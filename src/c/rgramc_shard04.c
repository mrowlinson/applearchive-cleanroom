/* rgramc_shard04.c -- generated verify shard 4/17 (rgram_gen.py; tier bodies verbatim). */
#include "rgramc_tab.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int rgram_shard4(const uint8_t *raw, long rawlen, long n) {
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
    long r = 0;
    long h = 0;
    long g = 0;
    char _s0[512];
    char _s1[169];
    pay = raw + 12;
    paylen = rawlen > 16 ? rawlen - 16 : rawlen - 12;
    /* T186204: T10P209C: 8x84B PBC8 (sig bfab0a00 NEW), m-tab b23,35,45-51,80-83, b5 const (raw lencode) */
    if ((89489) <= (n) && (n) <= (89496)) {
        off = (((n) - (89489)));
        if ((paylen) != (84)) {
            return failf("T10P209C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P209C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P209CM + (off) * 13), 13) == 0))) {
            return failf("T10P209C mtab");
        }
        for (long _i1314 = 0; _i1314 < _T10P209CC_N; _i1314++) {
            b = _T10P209CC[_i1314][0]; v = _T10P209CC[_i1314][1];
            if (((pay[b])) != (v)) {
                return failf("T10P209C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P209C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186220: T10P209Q: 4x16 84B-pay single-sig quad f7bbaa00 middle-paired, m-tab b6,7,76-79 + sigr9 b23,35,45-51/tails b80-83 (raw lencode, b5 const bb) */
    if ((89497) <= (n) && (n) <= (89560)) {
        off = (((n) - (89497)));
        if ((paylen) != (84)) {
            return failf("T10P209Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P209Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P209M + (m) * 6), 6) == 0))) {
            return failf("T10P209Q mtab");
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
        if (!((memcmp(_s0, (_hg__T10P209QR + (q) * 9), 9) == 0))) {
            return failf("T10P209Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P209QT + (q) * 4), 4) == 0))) {
            return failf("T10P209Q ttab");
        }
        for (long _i1315 = 0; _i1315 < _T10P209QC_N; _i1315++) {
            b = _T10P209QC[_i1315][0]; v = _T10P209QC[_i1315][1];
            if (((pay[b])) != (v)) {
                return failf("T10P209Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P209Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186243: T10P209R: 256x84B T-ring TRANSPOSED (sig 7cbfab0a) + value-crossover, M8 b13-15,17,76-79 by COL off&15 + Q6 b6,7,72-75 by ROW off>>4, b4=(0xb3+2off)&FF b5=0xbb+(off>=39)+(off>=167) */
    if ((89561) <= (n) && (n) <= (89816)) {
        off = (((n) - (89561)));
        if ((paylen) != (84)) {
            return failf("T10P209R paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((187) + ((off) >= (39)))) + ((off) >= (167))))) {
            return failf("T10P209R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[17]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P209RM + (c) * 8), 8) == 0))) {
            return failf("T10P209R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P209RQ + (r) * 6), 6) == 0))) {
            return failf("T10P209R qtab");
        }
        for (long _i1316 = 0; _i1316 < _T10P209RC_N; _i1316++) {
            b = _T10P209RC[_i1316][0]; v = _T10P209RC[_i1316][1];
            if (((pay[b])) != (v)) {
                return failf("T10P209R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P209R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186262: T10P2100 singleton 84B (PB0, sig f0070000 NEW) */
    if ((n) == (89817)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P210S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2100 const");
        }
        printf("CLOSED T10P2100 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T186267: T10P2101 singleton 84B (fat PB1, sig 96e10f00 NEW) */
    if ((n) == (89818)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P210S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2101 const");
        }
        printf("CLOSED T10P2101 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T186272: T10P210A: 16x84B 100B-PBA (sig 6819fe00), m-tab b20,21,76-79, b5 const (raw lencode) */
    if ((89819) <= (n) && (n) <= (89834)) {
        off = (((n) - (89819)));
        if ((paylen) != (84)) {
            return failf("T10P210A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P210A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P210AM + (off) * 6), 6) == 0))) {
            return failf("T10P210A mtab");
        }
        for (long _i1317 = 0; _i1317 < _T10P210AC_N; _i1317++) {
            b = _T10P210AC[_i1317][0]; v = _T10P210AC[_i1317][1];
            if (((pay[b])) != (v)) {
                return failf("T10P210A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P210A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186287: T10P210P: 2x84B PAIR (sig 43430e00 NEW), b80 tab + consts (raw lencode) */
    if ((89835) <= (n) && (n) <= (89836)) {
        off = (((n) - (89835)));
        if ((paylen) != (84)) {
            return failf("T10P210P paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P210P lencode");
        }
        if (((pay[80])) != ((_T10P210P80[off]))) {
            return failf("T10P210P b80");
        }
        for (long _i1318 = 0; _i1318 < _T10P210PC_N; _i1318++) {
            b = _T10P210PC[_i1318][0]; v = _T10P210PC[_i1318][1];
            if (((pay[b])) != (v)) {
                return failf("T10P210P const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P210P N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186301: T10P210C: 8x84B PBC8 MULTI-SIG 4 distinct, m-tab b0-2,11,18,19,24,25,80-83, b5 const (raw lencode) */
    if ((89837) <= (n) && (n) <= (89844)) {
        off = (((n) - (89837)));
        if ((paylen) != (84)) {
            return failf("T10P210C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P210C lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[18]));
        _s0[5] = (uint8_t)((pay[19]));
        _s0[6] = (uint8_t)((pay[24]));
        _s0[7] = (uint8_t)((pay[25]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P210CM + (off) * 12), 12) == 0))) {
            return failf("T10P210C mtab");
        }
        for (long _i1319 = 0; _i1319 < _T10P210CC_N; _i1319++) {
            b = _T10P210CC[_i1319][0]; v = _T10P210CC[_i1319][1];
            if (((pay[b])) != (v)) {
                return failf("T10P210C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P210C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186317: T10P210Q: 4x16 84B-pay MULTI-SIG quad (row sigs 07af7d00/4da87c00/91fa7e00/d1097c00), m-tab b20,26,27,76-79 + sigr8 b0-2,11,18,19,24,25/tails b80-83 (raw lencode, b5-carry @off10) */
    if ((89845) <= (n) && (n) <= (89908)) {
        off = (((n) - (89845)));
        if ((paylen) != (84)) {
            return failf("T10P210Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P210Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P210M + (m) * 7), 7) == 0))) {
            return failf("T10P210Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[18]));
        _s0[5] = (uint8_t)((pay[19]));
        _s0[6] = (uint8_t)((pay[24]));
        _s0[7] = (uint8_t)((pay[25]));
        if (!((memcmp(_s0, (_hg__T10P210QR + (q) * 8), 8) == 0))) {
            return failf("T10P210Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P210QT + (q) * 4), 4) == 0))) {
            return failf("T10P210Q ttab");
        }
        for (long _i1320 = 0; _i1320 < _T10P210QC_N; _i1320++) {
            b = _T10P210QC[_i1320][0]; v = _T10P210QC[_i1320][1];
            if (((pay[b])) != (v)) {
                return failf("T10P210Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P210Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186340: T10P210R: 256x84B T-ring STANDARD (sig 4da8f007), M8 b32-35,76-79 by COL off&15 + R6 b24,25,72-75 by ROW off>>4, b4=(0x6b+2off)&FF b5=0xbe+(off>=75)+(off>=203) */
    if ((89909) <= (n) && (n) <= (90164)) {
        off = (((n) - (89909)));
        if ((paylen) != (84)) {
            return failf("T10P210R paylen");
        }
        if (((pay[4])) != (((((107) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((190) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10P210R counter");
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
        if (!((memcmp(_s0, (_hg__T10P210RM + (c) * 8), 8) == 0))) {
            return failf("T10P210R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P210RQ + (r) * 6), 6) == 0))) {
            return failf("T10P210R qtab");
        }
        for (long _i1321 = 0; _i1321 < _T10P210RC_N; _i1321++) {
            b = _T10P210RC[_i1321][0]; v = _T10P210RC[_i1321][1];
            if (((pay[b])) != (v)) {
                return failf("T10P210R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P210R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186359: T10P2110 singleton 84B (PB0, sig f0070000 REPEAT P210) */
    if ((n) == (90165)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P211S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2110 const");
        }
        printf("CLOSED T10P2110 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T186364: T10P2111 singleton 84B (fat PB1, sig e96d0f00) */
    if ((n) == (90166)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P211S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2111 const");
        }
        printf("CLOSED T10P2111 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T186369: T10P211A: 16x84B 100B-PBA (sig e96dff00), m-tab b36-38,76-79, b5 const (raw lencode) */
    if ((90167) <= (n) && (n) <= (90182)) {
        off = (((n) - (90167)));
        if ((paylen) != (84)) {
            return failf("T10P211A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P211A lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P211AM + (off) * 7), 7) == 0))) {
            return failf("T10P211A mtab");
        }
        for (long _i1322 = 0; _i1322 < _T10P211AC_N; _i1322++) {
            b = _T10P211AC[_i1322][0]; v = _T10P211AC[_i1322][1];
            if (((pay[b])) != (v)) {
                return failf("T10P211A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P211A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186384: T10P211P: 2x84B PAIR full-tail (sig e96d0f00 == PB1), b80-83 tab + consts (raw lencode) */
    if ((90183) <= (n) && (n) <= (90184)) {
        off = (((n) - (90183)));
        if ((paylen) != (84)) {
            return failf("T10P211P paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P211P lencode");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P211PT + (off) * 4), 4) == 0))) {
            return failf("T10P211P ttab");
        }
        for (long _i1323 = 0; _i1323 < _T10P211PC_N; _i1323++) {
            b = _T10P211PC[_i1323][0]; v = _T10P211PC[_i1323][1];
            if (((pay[b])) != (v)) {
                return failf("T10P211P const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P211P N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186399: T10P211C: 8x84B PBC8 (sig e96d0700 NEW), m-tab b32,33,37-42,80-83, b5 const (raw lencode) */
    if ((90185) <= (n) && (n) <= (90192)) {
        off = (((n) - (90185)));
        if ((paylen) != (84)) {
            return failf("T10P211C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P211C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P211CM + (off) * 12), 12) == 0))) {
            return failf("T10P211C mtab");
        }
        for (long _i1324 = 0; _i1324 < _T10P211CC_N; _i1324++) {
            b = _T10P211CC[_i1324][0]; v = _T10P211CC[_i1324][1];
            if (((pay[b])) != (v)) {
                return failf("T10P211C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P211C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186415: T10P211Q: 4x16 84B-pay single-sig quad e96d6300 unpaired, m-tab b34,43,76-79 + b42 row-xor X=[00,02,03,07] + sigr6 b36-41/tails b80-83 (raw lencode, b5-carry @off46) */
    if ((90193) <= (n) && (n) <= (90256)) {
        off = (((n) - (90193)));
        if ((paylen) != (84)) {
            return failf("T10P211Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P211Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[43]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P211M + (m) * 6), 6) == 0))) {
            return failf("T10P211Q mtab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((((pay[42])) ^ (hexval((_T10P211X42_blob + _T10P211X42_off[q]), (long)strlen((_T10P211X42_blob + _T10P211X42_off[q])))))));
        strcpy(_s1, (_T10P211M42_blob + _T10P211M42_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P211Q b42xor");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[41]));
        if (!((memcmp(_s0, (_hg__T10P211QR + (q) * 6), 6) == 0))) {
            return failf("T10P211Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P211QT + (q) * 4), 4) == 0))) {
            return failf("T10P211Q ttab");
        }
        for (long _i1325 = 0; _i1325 < _T10P211QC_N; _i1325++) {
            b = _T10P211QC[_i1325][0]; v = _T10P211QC[_i1325][1];
            if (((pay[b])) != (v)) {
                return failf("T10P211Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P211Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186440: T10P211R: 256x84B T-ring ROLE-SWAP TRANSPOSED+TAILS-SWAPPED (sig e96de307), M8 b48-51,72-75 by COL off&15 + R7 b34,42,43,76-79 by ROW off>>4, b4=(0x23+2off)&FF b5=0xc1+(off>=111)+(off>=239) */
    if ((90257) <= (n) && (n) <= (90512)) {
        off = (((n) - (90257)));
        if ((paylen) != (84)) {
            return failf("T10P211R paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((193) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10P211R counter");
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
        if (!((memcmp(_s0, (_hg__T10P211RM + (c) * 8), 8) == 0))) {
            return failf("T10P211R mtab");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P211RQ + (r) * 7), 7) == 0))) {
            return failf("T10P211R qtab");
        }
        for (long _i1326 = 0; _i1326 < _T10P211RC_N; _i1326++) {
            b = _T10P211RC[_i1326][0]; v = _T10P211RC[_i1326][1];
            if (((pay[b])) != (v)) {
                return failf("T10P211R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P211R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186459: T10P2120 singleton 84B (PB0, sig f0070000 REPEAT x3) */
    if ((n) == (90513)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P212S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2120 const");
        }
        printf("CLOSED T10P2120 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T186464: T10P2121 singleton 84B (fat PB1, sig e96d0f00 == P211PB1) */
    if ((n) == (90514)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P212S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2121 const");
        }
        printf("CLOSED T10P2121 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T186469: T10P212A: 16x84B 100B-PBA (sig 96def600), m-tab b6,7,76-79, b5 const (raw lencode) */
    if ((90515) <= (n) && (n) <= (90530)) {
        off = (((n) - (90515)));
        if ((paylen) != (84)) {
            return failf("T10P212A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P212A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P212AM + (off) * 6), 6) == 0))) {
            return failf("T10P212A mtab");
        }
        for (long _i1327 = 0; _i1327 < _T10P212AC_N; _i1327++) {
            b = _T10P212AC[_i1327][0]; v = _T10P212AC[_i1327][1];
            if (((pay[b])) != (v)) {
                return failf("T10P212A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P212A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186484: T10P212B: 10x84B PBB10 single-sig (sig f2961000 NEW), m-tab b6,7,48-51,80-83, b5 const (raw lencode) */
    if ((90531) <= (n) && (n) <= (90540)) {
        off = (((n) - (90531)));
        if ((paylen) != (84)) {
            return failf("T10P212B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P212B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P212BM + (off) * 10), 10) == 0))) {
            return failf("T10P212B mtab");
        }
        for (long _i1328 = 0; _i1328 < _T10P212BC_N; _i1328++) {
            b = _T10P212BC[_i1328][0]; v = _T10P212BC[_i1328][1];
            if (((pay[b])) != (v)) {
                return failf("T10P212B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P212B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186500: T10P212Q: 4x16 84B-pay single-sig quad 986e0901 R-paired r0==r3, m-tab b9-11,76-79 + sigr6 b6,7,48-51/tails b80-83 (raw lencode, b5 const c3) */
    if ((90541) <= (n) && (n) <= (90604)) {
        off = (((n) - (90541)));
        if ((paylen) != (84)) {
            return failf("T10P212Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P212Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P212M + (m) * 7), 7) == 0))) {
            return failf("T10P212Q mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[48]));
        _s0[3] = (uint8_t)((pay[49]));
        _s0[4] = (uint8_t)((pay[50]));
        _s0[5] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P212QR + (q) * 6), 6) == 0))) {
            return failf("T10P212Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P212QT + (q) * 4), 4) == 0))) {
            return failf("T10P212Q ttab");
        }
        for (long _i1329 = 0; _i1329 < _T10P212QC_N; _i1329++) {
            b = _T10P212QC[_i1329][0]; v = _T10P212QC[_i1329][1];
            if (((pay[b])) != (v)) {
                return failf("T10P212Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P212Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186523: T10P212R: 256x84B T-ring ROLE-SWAP2 TRANSPOSED (sig b8e99610), M7 b16-18,72-75 by COL off&15 + R7 b9-11,76-79 by ROW off>>4, b4=(0xdb+2off)&FF b5=0xc3+(off>=19)+(off>=147) */
    if ((90605) <= (n) && (n) <= (90860)) {
        off = (((n) - (90605)));
        if ((paylen) != (84)) {
            return failf("T10P212R paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((195) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10P212R counter");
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
        if (!((memcmp(_s0, (_hg__T10P212RM + (c) * 7), 7) == 0))) {
            return failf("T10P212R mtab");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P212RQ + (r) * 7), 7) == 0))) {
            return failf("T10P212R qtab");
        }
        for (long _i1330 = 0; _i1330 < _T10P212RC_N; _i1330++) {
            b = _T10P212RC[_i1330][0]; v = _T10P212RC[_i1330][1];
            if (((pay[b])) != (v)) {
                return failf("T10P212R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P212R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186542: T10P2130 singleton 84B (PB0, sig 4b080000 NEW) */
    if ((n) == (90861)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P213S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2130 const");
        }
        printf("CLOSED T10P2130 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T186547: T10P2131 singleton 84B (fat PB1, sig 837b1300 NEW) */
    if ((n) == (90862)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P213S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2131 const");
        }
        printf("CLOSED T10P2131 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T186552: T10P213A: 16x84B 100B-PBA (sig 837b0b01), m-tab b24-27,76-79, b5 const (raw lencode) */
    if ((90863) <= (n) && (n) <= (90878)) {
        off = (((n) - (90863)));
        if ((paylen) != (84)) {
            return failf("T10P213A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P213A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P213AM + (off) * 8), 8) == 0))) {
            return failf("T10P213A mtab");
        }
        for (long _i1331 = 0; _i1331 < _T10P213AC_N; _i1331++) {
            b = _T10P213AC[_i1331][0]; v = _T10P213AC[_i1331][1];
            if (((pay[b])) != (v)) {
                return failf("T10P213A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P213A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186567: T10P213B: 10x84B PBB10 single-sig (sig 8f9b1100 NEW), m-tab b20,21,25-31,80-83, b5-carry @off0->1 (raw lencode) */
    if ((90879) <= (n) && (n) <= (90888)) {
        off = (((n) - (90879)));
        if ((paylen) != (84)) {
            return failf("T10P213B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P213B lencode");
        }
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
        if (!((memcmp(_s0, (_hg__T10P213BM + (off) * 13), 13) == 0))) {
            return failf("T10P213B mtab");
        }
        for (long _i1332 = 0; _i1332 < _T10P213BC_N; _i1332++) {
            b = _T10P213BC[_i1332][0]; v = _T10P213BC[_i1332][1];
            if (((pay[b])) != (v)) {
                return failf("T10P213B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P213B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186583: T10P213Q: 4x16 84B-pay single-sig quad 8f9b0901 unpaired, m-tab b32-35,76-79 + sigr7 b24-30/tails b80-83 (raw lencode, b5 const c6) */
    if ((90889) <= (n) && (n) <= (90952)) {
        off = (((n) - (90889)));
        if ((paylen) != (84)) {
            return failf("T10P213Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P213Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P213M + (m) * 8), 8) == 0))) {
            return failf("T10P213Q mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[29]));
        _s0[6] = (uint8_t)((pay[30]));
        if (!((memcmp(_s0, (_hg__T10P213QR + (q) * 7), 7) == 0))) {
            return failf("T10P213Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P213QT + (q) * 4), 4) == 0))) {
            return failf("T10P213Q ttab");
        }
        for (long _i1333 = 0; _i1333 < _T10P213QC_N; _i1333++) {
            b = _T10P213QC[_i1333][0]; v = _T10P213QC[_i1333][1];
            if (((pay[b])) != (v)) {
                return failf("T10P213Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P213Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186606: T10P213R: 256x84B T-ring STANDARD (sig d0cf4b1c), M8 b32,37-39,76-79 by COL off&15 + R10 b14,15,21-23,31,72-75 by ROW off>>4, b4=(0x93+2off)&FF b5=0xc6+(off>=55)+(off>=183) */
    if ((90953) <= (n) && (n) <= (91208)) {
        off = (((n) - (90953)));
        if ((paylen) != (84)) {
            return failf("T10P213R paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((198) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10P213R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P213RM + (c) * 8), 8) == 0))) {
            return failf("T10P213R mtab");
        }
        _s0[0] = (uint8_t)((pay[14]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[31]));
        _s0[6] = (uint8_t)((pay[72]));
        _s0[7] = (uint8_t)((pay[73]));
        _s0[8] = (uint8_t)((pay[74]));
        _s0[9] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P213RQ + (r) * 10), 10) == 0))) {
            return failf("T10P213R qtab");
        }
        for (long _i1334 = 0; _i1334 < _T10P213RC_N; _i1334++) {
            b = _T10P213RC[_i1334][0]; v = _T10P213RC[_i1334][1];
            if (((pay[b])) != (v)) {
                return failf("T10P213R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P213R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186626: T10P2140 singleton 84B (PB0, sig 4b080000 REPEAT) */
    if ((n) == (91209)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P214S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2140 const");
        }
        printf("CLOSED T10P2140 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T186631: T10P2141 singleton 84B (fat PB1, sig 8f9b1100 == P213B10sig) */
    if ((n) == (91210)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P214S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2141 const");
        }
        printf("CLOSED T10P2141 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T186636: T10P214A: 16x84B 100B-PBA (sig 8f9b3d01), m-tab b23,34,35,42,43,76-79, b5 const (raw lencode) */
    if ((91211) <= (n) && (n) <= (91226)) {
        off = (((n) - (91211)));
        if ((paylen) != (84)) {
            return failf("T10P214A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P214A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P214AM + (off) * 9), 9) == 0))) {
            return failf("T10P214A mtab");
        }
        for (long _i1335 = 0; _i1335 < _T10P214AC_N; _i1335++) {
            b = _T10P214AC[_i1335][0]; v = _T10P214AC[_i1335][1];
            if (((pay[b])) != (v)) {
                return failf("T10P214A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P214A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186651: T10P214B: 10x84B PBB10 single-sig (sig 8f9b1100 == PB1), m-tab b34,35,41-46,80-83, b5 const (raw lencode) */
    if ((91227) <= (n) && (n) <= (91236)) {
        off = (((n) - (91227)));
        if ((paylen) != (84)) {
            return failf("T10P214B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P214B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P214BM + (off) * 12), 12) == 0))) {
            return failf("T10P214B mtab");
        }
        for (long _i1336 = 0; _i1336 < _T10P214BC_N; _i1336++) {
            b = _T10P214BC[_i1336][0]; v = _T10P214BC[_i1336][1];
            if (((pay[b])) != (v)) {
                return failf("T10P214B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P214B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186667: T10P214Q: 4x16 84B-pay single-sig quad 8f9b0901 r1==r3 paired, m-tab b48-50,76-79 + sigr8 b34,35,41-46/tails b80-83 (raw lencode, b5-carry @off26->27) */
    if ((91237) <= (n) && (n) <= (91300)) {
        off = (((n) - (91237)));
        if ((paylen) != (84)) {
            return failf("T10P214Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P214Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P214M + (m) * 7), 7) == 0))) {
            return failf("T10P214Q mtab");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[45]));
        _s0[7] = (uint8_t)((pay[46]));
        if (!((memcmp(_s0, (_hg__T10P214QR + (q) * 8), 8) == 0))) {
            return failf("T10P214Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P214QT + (q) * 4), 4) == 0))) {
            return failf("T10P214Q ttab");
        }
        for (long _i1337 = 0; _i1337 < _T10P214QC_N; _i1337++) {
            b = _T10P214QC[_i1337][0]; v = _T10P214QC[_i1337][1];
            if (((pay[b])) != (v)) {
                return failf("T10P214Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P214Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186690: T10P214R: 256x84B T-ring STANDARD (sig f6b89910), M8 b6-9,76-79 by COL off&15 + R7 b48-50,72-75 by ROW off>>4, b4=(0x4b+2off)&FF b5=0xc9+(off>=91)+(off>=219) */
    if ((91301) <= (n) && (n) <= (91556)) {
        off = (((n) - (91301)));
        if ((paylen) != (84)) {
            return failf("T10P214R paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((201) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10P214R counter");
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
        if (!((memcmp(_s0, (_hg__T10P214RM + (c) * 8), 8) == 0))) {
            return failf("T10P214R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P214RQ + (r) * 7), 7) == 0))) {
            return failf("T10P214R qtab");
        }
        for (long _i1338 = 0; _i1338 < _T10P214RC_N; _i1338++) {
            b = _T10P214RC[_i1338][0]; v = _T10P214RC[_i1338][1];
            if (((pay[b])) != (v)) {
                return failf("T10P214R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P214R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186709: T10P2150 singleton 84B (PB0, sig 4b080000 REPEAT x3) */
    if ((n) == (91557)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P215S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2150 const");
        }
        printf("CLOSED T10P2150 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T186714: T10P2151 singleton 84B (fat PB1, sig f89f1000 NEW) */
    if ((n) == (91558)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P215S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2151 const");
        }
        printf("CLOSED T10P2151 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T186719: T10P215A: 16x84B 100B-PBA (sig 64ff0901), m-tab b9-11,76-79, b5 const (raw lencode) */
    if ((91559) <= (n) && (n) <= (91574)) {
        off = (((n) - (91559)));
        if ((paylen) != (84)) {
            return failf("T10P215A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P215A lencode");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P215AM + (off) * 7), 7) == 0))) {
            return failf("T10P215A mtab");
        }
        for (long _i1339 = 0; _i1339 < _T10P215AC_N; _i1339++) {
            b = _T10P215AC[_i1339][0]; v = _T10P215AC[_i1339][1];
            if (((pay[b])) != (v)) {
                return failf("T10P215A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P215A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186734: T10P215B: 10x84B PBB10 single-sig (sig ee3f2100 NEW), m-tab b13-19,80-83, b5 const (raw lencode) */
    if ((91575) <= (n) && (n) <= (91584)) {
        off = (((n) - (91575)));
        if ((paylen) != (84)) {
            return failf("T10P215B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P215B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P215BM + (off) * 11), 11) == 0))) {
            return failf("T10P215B mtab");
        }
        for (long _i1340 = 0; _i1340 < _T10P215BC_N; _i1340++) {
            b = _T10P215BC[_i1340][0]; v = _T10P215BC[_i1340][1];
            if (((pay[b])) != (v)) {
                return failf("T10P215B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P215B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186750: T10P215Q: 4x16 84B-pay single-sig quad e5fe1302 r2==r3 bottom-paired, m-tab b20-23,76-79 + sigr7 b13-19/tails b80-83 (raw lencode, b5-carry last-cell @off62->63) */
    if ((91585) <= (n) && (n) <= (91648)) {
        off = (((n) - (91585)));
        if ((paylen) != (84)) {
            return failf("T10P215Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P215Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P215M + (m) * 8), 8) == 0))) {
            return failf("T10P215Q mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        _s0[6] = (uint8_t)((pay[19]));
        if (!((memcmp(_s0, (_hg__T10P215QR + (q) * 7), 7) == 0))) {
            return failf("T10P215Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P215QT + (q) * 4), 4) == 0))) {
            return failf("T10P215Q ttab");
        }
        for (long _i1341 = 0; _i1341 < _T10P215QC_N; _i1341++) {
            b = _T10P215QC[_i1341][0]; v = _T10P215QC[_i1341][1];
            if (((pay[b])) != (v)) {
                return failf("T10P215Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P215Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186773: T10P215R: 256x84B T-ring STANDARD (sig 408b0738), M9 b20,21,25-27,76-79 by COL off&15 + R9 b12-15,19,72-75 by ROW off>>4, b4=(0x03+2off)&FF b5=0xcc+(off>=127)+(off>=255) */
    if ((91649) <= (n) && (n) <= (91904)) {
        off = (((n) - (91649)));
        if ((paylen) != (84)) {
            return failf("T10P215R paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((204) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10P215R counter");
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
        if (!((memcmp(_s0, (_hg__T10P215RM + (c) * 9), 9) == 0))) {
            return failf("T10P215R mtab");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[72]));
        _s0[6] = (uint8_t)((pay[73]));
        _s0[7] = (uint8_t)((pay[74]));
        _s0[8] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P215RQ + (r) * 9), 9) == 0))) {
            return failf("T10P215R qtab");
        }
        for (long _i1342 = 0; _i1342 < _T10P215RC_N; _i1342++) {
            b = _T10P215RC[_i1342][0]; v = _T10P215RC[_i1342][1];
            if (((pay[b])) != (v)) {
                return failf("T10P215R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P215R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186792: T10P2160 singleton 84B (PB0, sig 9f100000 NEW) */
    if ((n) == (91905)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P216S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2160 const");
        }
        printf("CLOSED T10P2160 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T186797: T10P2161 singleton 84B (fat PB1, sig 4ab22600 NEW) */
    if ((n) == (91906)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P216S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2161 const");
        }
        printf("CLOSED T10P2161 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T186802: T10P216A: 16x84B 100B-PBA (sig 4ab21602 == QUAD), m-tab b32-35,76-79, b5 const (raw lencode) */
    if ((91907) <= (n) && (n) <= (91922)) {
        off = (((n) - (91907)));
        if ((paylen) != (84)) {
            return failf("T10P216A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P216A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P216AM + (off) * 8), 8) == 0))) {
            return failf("T10P216A mtab");
        }
        for (long _i1343 = 0; _i1343 < _T10P216AC_N; _i1343++) {
            b = _T10P216AC[_i1343][0]; v = _T10P216AC[_i1343][1];
            if (((pay[b])) != (v)) {
                return failf("T10P216A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P216A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186817: T10P216B: 10x84B PBB10 single-sig (sig 4ab22600 == PB1), m-tab b22,23,30,31,36-38,80-83, b5 const (raw lencode) */
    if ((91923) <= (n) && (n) <= (91932)) {
        off = (((n) - (91923)));
        if ((paylen) != (84)) {
            return failf("T10P216B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P216B lencode");
        }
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
        if (!((memcmp(_s0, (_hg__T10P216BM + (off) * 11), 11) == 0))) {
            return failf("T10P216B mtab");
        }
        for (long _i1344 = 0; _i1344 < _T10P216BC_N; _i1344++) {
            b = _T10P216BC[_i1344][0]; v = _T10P216BC[_i1344][1];
            if (((pay[b])) != (v)) {
                return failf("T10P216B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P216B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186833: T10P216Q: 4x16 84B-pay single-sig quad 4ab21602 double-paired r0==r1+r2==r3, m-tab b36,37,76-79 + sigr6 b22,23,30,32-34/tails b80-83 (raw lencode, b5 const ce) */
    if ((91933) <= (n) && (n) <= (91996)) {
        off = (((n) - (91933)));
        if ((paylen) != (84)) {
            return failf("T10P216Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P216Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P216M + (m) * 6), 6) == 0))) {
            return failf("T10P216Q mtab");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[32]));
        _s0[4] = (uint8_t)((pay[33]));
        _s0[5] = (uint8_t)((pay[34]));
        if (!((memcmp(_s0, (_hg__T10P216QR + (q) * 6), 6) == 0))) {
            return failf("T10P216Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P216QT + (q) * 4), 4) == 0))) {
            return failf("T10P216Q ttab");
        }
        for (long _i1345 = 0; _i1345 < _T10P216QC_N; _i1345++) {
            b = _T10P216QC[_i1345][0]; v = _T10P216QC[_i1345][1];
            if (((pay[b])) != (v)) {
                return failf("T10P216Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P216Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186856: T10P216R: 256x84B T-ring STANDARD (sig 60850f3e), M10 b14,15,23,35,42,43,76-79 by COL off&15 + R6 b36,37,72-75 by ROW off>>4, b4=(0xbb+2off)&FF b5=0xce+(off>=35)+(off>=163) */
    if ((91997) <= (n) && (n) <= (92252)) {
        off = (((n) - (91997)));
        if ((paylen) != (84)) {
            return failf("T10P216R paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((206) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10P216R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[14]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[23]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[42]));
        _s0[5] = (uint8_t)((pay[43]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P216RM + (c) * 10), 10) == 0))) {
            return failf("T10P216R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P216RQ + (r) * 6), 6) == 0))) {
            return failf("T10P216R qtab");
        }
        for (long _i1346 = 0; _i1346 < _T10P216RC_N; _i1346++) {
            b = _T10P216RC[_i1346][0]; v = _T10P216RC[_i1346][1];
            if (((pay[b])) != (v)) {
                return failf("T10P216R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P216R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186876: T10P2170 singleton 84B (PB0, sig 9e100000 NEW) */
    if ((n) == (92253)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P217S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2170 const");
        }
        printf("CLOSED T10P2170 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T186881: T10P2171 singleton 84B (fat PB1, sig 4ab22600 == P216PB1) */
    if ((n) == (92254)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P217S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2171 const");
        }
        printf("CLOSED T10P2171 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T186886: T10P217A: 16x84B 100B-PBA (sig 4ab21602 == P216PBA), m-tab b48-50,76-79, b5 const (raw lencode) */
    if ((92255) <= (n) && (n) <= (92270)) {
        off = (((n) - (92255)));
        if ((paylen) != (84)) {
            return failf("T10P217A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P217A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P217AM + (off) * 7), 7) == 0))) {
            return failf("T10P217A mtab");
        }
        for (long _i1347 = 0; _i1347 < _T10P217AC_N; _i1347++) {
            b = _T10P217AC[_i1347][0]; v = _T10P217AC[_i1347][1];
            if (((pay[b])) != (v)) {
                return failf("T10P217A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P217A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186901: T10P217F: 10x84B FRAG UNEVEN 3-sig (2x 4ab22600 b80-pair + 7x 4ab21600 M13 + 1x 4ab21e00 singleton @off5), sig-tag + occurrence map, b5 const (raw lencode) */
    if ((92271) <= (n) && (n) <= (92280)) {
        off = (((n) - (92271)));
        if ((paylen) != (84)) {
            return failf("T10P217F paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P217F lencode");
        }
        if (((pay[2])) != ((_T10P217FS[off]))) {
            return failf("T10P217F sigtag");
        }
        k = ((_T10P217FO[off]));
        if (((pay[2])) == (38)) {
            snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[80])));
            strcpy(_s1, (_T10P217FM0_blob + _T10P217FM0_off[k]));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T10P217F mtab0");
            }
            for (long _i1348 = 0; _i1348 < _T10P217FC0_N; _i1348++) {
                b = _T10P217FC0[_i1348][0]; v = _T10P217FC0[_i1348][1];
                if (((pay[b])) != (v)) {
                    return failf("T10P217F const0 %ld", (long)(b));
                }
            }
        } else {
            if (((pay[2])) == (22)) {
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
                if (!((memcmp(_s0, (_hg__T10P217FM1 + (k) * 13), 13) == 0))) {
                    return failf("T10P217F mtab1");
                }
                for (long _i1349 = 0; _i1349 < _T10P217FC1_N; _i1349++) {
                    b = _T10P217FC1[_i1349][0]; v = _T10P217FC1[_i1349][1];
                    if (((pay[b])) != (v)) {
                        return failf("T10P217F const1 %ld", (long)(b));
                    }
                }
            } else {
                if (((pay[2])) == (30)) {
                    for (long _i1350 = 0; _i1350 < _T10P217FC2_N; _i1350++) {
                        b = _T10P217FC2[_i1350][0]; v = _T10P217FC2[_i1350][1];
                        if (((pay[b])) != (v)) {
                            return failf("T10P217F const2 %ld", (long)(b));
                        }
                    }
                } else {
                    return failf("T10P217F sig");
                }
            }
        }
        printf("CLOSED T10P217F N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186933: T10P217Q: 4x16 84B-pay single-sig quad ae246b01 r0==r2==r3 triple-paired, m-tab b6,7,76-79 + sigr7 b35,46,47,48-51/tails b80-83 (raw lencode, b5-carry @off6->7) */
    if ((92281) <= (n) && (n) <= (92344)) {
        off = (((n) - (92281)));
        if ((paylen) != (84)) {
            return failf("T10P217Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P217Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P217M + (m) * 6), 6) == 0))) {
            return failf("T10P217Q mtab");
        }
        _s0[0] = (uint8_t)((pay[35]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[48]));
        _s0[4] = (uint8_t)((pay[49]));
        _s0[5] = (uint8_t)((pay[50]));
        _s0[6] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P217QR + (q) * 7), 7) == 0))) {
            return failf("T10P217Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P217QT + (q) * 4), 4) == 0))) {
            return failf("T10P217Q ttab");
        }
        for (long _i1351 = 0; _i1351 < _T10P217QC_N; _i1351++) {
            b = _T10P217QC[_i1351][0]; v = _T10P217QC[_i1351][1];
            if (((pay[b])) != (v)) {
                return failf("T10P217Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P217Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186956: T10P217R: 256x84B T-ring STANDARD (sig fe4ab216), M6 b13,14,76-79 by COL off&15 + R6 b6,7,72-75 by ROW off>>4, b4=(0x73+2off)&FF b5=0xd1+(off>=71)+(off>=199) */
    if ((92345) <= (n) && (n) <= (92600)) {
        off = (((n) - (92345)));
        if ((paylen) != (84)) {
            return failf("T10P217R paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((209) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10P217R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P217RM + (c) * 6), 6) == 0))) {
            return failf("T10P217R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P217RQ + (r) * 6), 6) == 0))) {
            return failf("T10P217R qtab");
        }
        for (long _i1352 = 0; _i1352 < _T10P217RC_N; _i1352++) {
            b = _T10P217RC[_i1352][0]; v = _T10P217RC[_i1352][1];
            if (((pay[b])) != (v)) {
                return failf("T10P217R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P217R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T186975: T10P2180 singleton 84B (PB0, sig 56110000 NEW) */
    if ((n) == (92601)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P218S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2180 const");
        }
        printf("CLOSED T10P2180 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T186980: T10P2181 singleton 84B (fat PB1, sig 8aac2200 NEW) */
    if ((n) == (92602)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P218S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2181 const");
        }
        printf("CLOSED T10P2181 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T186985: T10P218A: 16x84B 100B-PBA (sig a1c82a02), m-tab b20-23,76-79, b5 const (raw lencode) */
    if ((92603) <= (n) && (n) <= (92618)) {
        off = (((n) - (92603)));
        if ((paylen) != (84)) {
            return failf("T10P218A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P218A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P218AM + (off) * 8), 8) == 0))) {
            return failf("T10P218A mtab");
        }
        for (long _i1353 = 0; _i1353 < _T10P218AC_N; _i1353++) {
            b = _T10P218AC[_i1353][0]; v = _T10P218AC[_i1353][1];
            if (((pay[b])) != (v)) {
                return failf("T10P218A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P218A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187000: T10P218F: 10x84B FRAG10 6-sig MULTI-SIG, m-tab b0-2,11,18-27,80-83 (sig bytes in tab), b5 const (raw lencode) */
    if ((92619) <= (n) && (n) <= (92628)) {
        off = (((n) - (92619)));
        if ((paylen) != (84)) {
            return failf("T10P218F paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P218F lencode");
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
        _s0[9] = (uint8_t)((pay[23]));
        _s0[10] = (uint8_t)((pay[24]));
        _s0[11] = (uint8_t)((pay[25]));
        _s0[12] = (uint8_t)((pay[26]));
        _s0[13] = (uint8_t)((pay[27]));
        _s0[14] = (uint8_t)((pay[80]));
        _s0[15] = (uint8_t)((pay[81]));
        _s0[16] = (uint8_t)((pay[82]));
        _s0[17] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P218FM + (off) * 18), 18) == 0))) {
            return failf("T10P218F mtab");
        }
        for (long _i1354 = 0; _i1354 < _T10P218FC_N; _i1354++) {
            b = _T10P218FC[_i1354][0]; v = _T10P218FC[_i1354][1];
            if (((pay[b])) != (v)) {
                return failf("T10P218F const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P218F N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187017: T10P218Q: 4x16 84B-pay MULTI-SIG quadms (row sigs d2a32d02/328b1001/02b92902x2) r2==r3 paired, m-tab b24-27,76-79 + sigr11 b0-3,11,18-23/tails b80-83 (raw lencode, b5-carry @off42->43) */
    if ((92629) <= (n) && (n) <= (92692)) {
        off = (((n) - (92629)));
        if ((paylen) != (84)) {
            return failf("T10P218Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P218Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P218M + (m) * 8), 8) == 0))) {
            return failf("T10P218Q mtab");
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
        if (!((memcmp(_s0, (_hg__T10P218QR + (q) * 11), 11) == 0))) {
            return failf("T10P218Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P218QT + (q) * 4), 4) == 0))) {
            return failf("T10P218Q ttab");
        }
        for (long _i1355 = 0; _i1355 < _T10P218QC_N; _i1355++) {
            b = _T10P218QC[_i1355][0]; v = _T10P218QC[_i1355][1];
            if (((pay[b])) != (v)) {
                return failf("T10P218Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P218Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187041: T10P218R: 256x84B T-ring STANDARD (sig 609ce72e), M8 b32-35,76-79 by COL off&15 + R8 b24-27,72-75 by ROW off>>4, b4=(0x2b+2off)&FF b5=0xd4+(off>=107)+(off>=235) */
    if ((92693) <= (n) && (n) <= (92948)) {
        off = (((n) - (92693)));
        if ((paylen) != (84)) {
            return failf("T10P218R paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((212) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10P218R counter");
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
        if (!((memcmp(_s0, (_hg__T10P218RM + (c) * 8), 8) == 0))) {
            return failf("T10P218R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P218RQ + (r) * 8), 8) == 0))) {
            return failf("T10P218R qtab");
        }
        for (long _i1356 = 0; _i1356 < _T10P218RC_N; _i1356++) {
            b = _T10P218RC[_i1356][0]; v = _T10P218RC[_i1356][1];
            if (((pay[b])) != (v)) {
                return failf("T10P218R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P218R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187060: T10P2190 singleton 84B (PB0, sig 56110000 REPEAT) */
    if ((n) == (92949)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P219S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2190 const");
        }
        printf("CLOSED T10P2190 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T187065: T10P2191 singleton 84B (fat PB1, sig 36bf2200 NEW) */
    if ((n) == (92950)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P219S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2191 const");
        }
        printf("CLOSED T10P2191 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T187070: T10P219A: 16x84B 100B-PBA (sig 36bf2a02), m-tab b36-38,76-79, b5 const (raw lencode) */
    if ((92951) <= (n) && (n) <= (92966)) {
        off = (((n) - (92951)));
        if ((paylen) != (84)) {
            return failf("T10P219A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P219A lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P219AM + (off) * 7), 7) == 0))) {
            return failf("T10P219A mtab");
        }
        for (long _i1357 = 0; _i1357 < _T10P219AC_N; _i1357++) {
            b = _T10P219AC[_i1357][0]; v = _T10P219AC[_i1357][1];
            if (((pay[b])) != (v)) {
                return failf("T10P219A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P219A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187085: T10P219P: 2x84B PAIR (sig 36bf2200 == PB1), b80 tab + consts (raw lencode) */
    if ((92967) <= (n) && (n) <= (92968)) {
        off = (((n) - (92967)));
        if ((paylen) != (84)) {
            return failf("T10P219P paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P219P lencode");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[80])));
        strcpy(_s1, (_T10P219PT_blob + _T10P219PT_off[off]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P219P ttab");
        }
        for (long _i1358 = 0; _i1358 < _T10P219PC_N; _i1358++) {
            b = _T10P219PC[_i1358][0]; v = _T10P219PC[_i1358][1];
            if (((pay[b])) != (v)) {
                return failf("T10P219P const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P219P N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187099: T10P219C: 8x84B PBC8 (sig 36bf1200 NEW), m-tab b32,33,37-42,80-83, b5 const (raw lencode) */
    if ((92969) <= (n) && (n) <= (92976)) {
        off = (((n) - (92969)));
        if ((paylen) != (84)) {
            return failf("T10P219C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P219C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P219CM + (off) * 12), 12) == 0))) {
            return failf("T10P219C mtab");
        }
        for (long _i1359 = 0; _i1359 < _T10P219CC_N; _i1359++) {
            b = _T10P219CC[_i1359][0]; v = _T10P219CC[_i1359][1];
            if (((pay[b])) != (v)) {
                return failf("T10P219C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P219C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187115: T10P219Q: 4x16 84B-pay single-sig quad 36bf1a01 r2==r3 paired, m-tab b23,34,35,43,76-79 + b42 row-xor X=[00,04,05,05] + sigr6 b36-41/tails b80-83 (raw lencode, b5 const d6) */
    if ((92977) <= (n) && (n) <= (93040)) {
        off = (((n) - (92977)));
        if ((paylen) != (84)) {
            return failf("T10P219Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P219Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P219M + (m) * 8), 8) == 0))) {
            return failf("T10P219Q mtab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((((pay[42])) ^ (hexval((_T10P219X42_blob + _T10P219X42_off[q]), (long)strlen((_T10P219X42_blob + _T10P219X42_off[q])))))));
        strcpy(_s1, (_T10P219M42_blob + _T10P219M42_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P219Q b42xor");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[41]));
        if (!((memcmp(_s0, (_hg__T10P219QR + (q) * 6), 6) == 0))) {
            return failf("T10P219Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P219QT + (q) * 4), 4) == 0))) {
            return failf("T10P219Q ttab");
        }
        for (long _i1360 = 0; _i1360 < _T10P219QC_N; _i1360++) {
            b = _T10P219QC[_i1360][0]; v = _T10P219QC[_i1360][1];
            if (((pay[b])) != (v)) {
                return failf("T10P219Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P219Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187140: T10P219R: 256x84B T-ring STANDARD (sig 36bf5a11), M6 b48,49,76-79 by COL off&15 + R9 b23,34,35,42,43,72-75 by ROW off>>4, b4=(0xe3+2off)&FF b5=0xd6+(off>=15)+(off>=143) */
    if ((93041) <= (n) && (n) <= (93296)) {
        off = (((n) - (93041)));
        if ((paylen) != (84)) {
            return failf("T10P219R paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((214) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10P219R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P219RM + (c) * 6), 6) == 0))) {
            return failf("T10P219R mtab");
        }
        _s0[0] = (uint8_t)((pay[23]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[72]));
        _s0[6] = (uint8_t)((pay[73]));
        _s0[7] = (uint8_t)((pay[74]));
        _s0[8] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P219RQ + (r) * 9), 9) == 0))) {
            return failf("T10P219R qtab");
        }
        for (long _i1361 = 0; _i1361 < _T10P219RC_N; _i1361++) {
            b = _T10P219RC[_i1361][0]; v = _T10P219RC[_i1361][1];
            if (((pay[b])) != (v)) {
                return failf("T10P219R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P219R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187159: T10P2200 singleton 84B (PB0, sig 56110000 REPEAT x3) */
    if ((n) == (93297)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P220S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2200 const");
        }
        printf("CLOSED T10P2200 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T187164: T10P2201 singleton 84B (fat PB1, sig 36bf1a00 NEW) */
    if ((n) == (93298)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P220S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2201 const");
        }
        printf("CLOSED T10P2201 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T187169: T10P220A: 16x84B 100B-PBA (sig 6ef3ab01), m-tab b6,7,76-79, b5-carry via raw lencode (ff->01 @93311->93312) */
    if ((93299) <= (n) && (n) <= (93314)) {
        off = (((n) - (93299)));
        if ((paylen) != (84)) {
            return failf("T10P220A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P220A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P220AM + (off) * 6), 6) == 0))) {
            return failf("T10P220A mtab");
        }
        for (long _i1362 = 0; _i1362 < _T10P220AC_N; _i1362++) {
            b = _T10P220AC[_i1362][0]; v = _T10P220AC[_i1362][1];
            if (((pay[b])) != (v)) {
                return failf("T10P220A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P220A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187184: T10P220P: 2x84B PAIR (sig 9d2d2400 NEW), b80 tab + consts (raw lencode) */
    if ((93315) <= (n) && (n) <= (93316)) {
        off = (((n) - (93315)));
        if ((paylen) != (84)) {
            return failf("T10P220P paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P220P lencode");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[80])));
        strcpy(_s1, (_T10P220PT_blob + _T10P220PT_off[off]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P220P ttab");
        }
        for (long _i1363 = 0; _i1363 < _T10P220PC_N; _i1363++) {
            b = _T10P220PC[_i1363][0]; v = _T10P220PC[_i1363][1];
            if (((pay[b])) != (v)) {
                return failf("T10P220P const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P220P N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187198: T10P220C: 8x84B PBC8 (sig ce161200 NEW), m-tab b6,7,48-51,80-83, b5 const (raw lencode) */
    if ((93317) <= (n) && (n) <= (93324)) {
        off = (((n) - (93317)));
        if ((paylen) != (84)) {
            return failf("T10P220C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P220C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P220CM + (off) * 10), 10) == 0))) {
            return failf("T10P220C mtab");
        }
        for (long _i1364 = 0; _i1364 < _T10P220CC_N; _i1364++) {
            b = _T10P220CC[_i1364][0]; v = _T10P220CC[_i1364][1];
            if (((pay[b])) != (v)) {
                return failf("T10P220C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P220C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187214: T10P220Q: 4x16 84B-pay single-sig quad 266d2101 r2==r3 paired, m-tab b9-11,76-79 + sigr6 b6,7,48-51/tails b80-83, NO b42-xor (raw lencode, b5 const d9) */
    if ((93325) <= (n) && (n) <= (93388)) {
        off = (((n) - (93325)));
        if ((paylen) != (84)) {
            return failf("T10P220Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P220Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P220M + (m) * 7), 7) == 0))) {
            return failf("T10P220Q mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[48]));
        _s0[3] = (uint8_t)((pay[49]));
        _s0[4] = (uint8_t)((pay[50]));
        _s0[5] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P220QR + (q) * 6), 6) == 0))) {
            return failf("T10P220Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P220QT + (q) * 4), 4) == 0))) {
            return failf("T10P220Q ttab");
        }
        for (long _i1365 = 0; _i1365 < _T10P220QC_N; _i1365++) {
            b = _T10P220QC[_i1365][0]; v = _T10P220QC[_i1365][1];
            if (((pay[b])) != (v)) {
                return failf("T10P220Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P220Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187237: T10P220R: 256x84B T-ring ROLE-SWAP3 (sig a6d31612), M6 b16,17,72-75 by COL off&15 + R7 b9-11,76-79 by ROW off>>4 (QM==TR), b4=(0x9b+2off)&FF b5=0xd9+(off>=51)+(off>=179) */
    if ((93389) <= (n) && (n) <= (93644)) {
        off = (((n) - (93389)));
        if ((paylen) != (84)) {
            return failf("T10P220R paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((217) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10P220R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P220RM + (c) * 6), 6) == 0))) {
            return failf("T10P220R mtab");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P220RQ + (r) * 7), 7) == 0))) {
            return failf("T10P220R qtab");
        }
        for (long _i1366 = 0; _i1366 < _T10P220RC_N; _i1366++) {
            b = _T10P220RC[_i1366][0]; v = _T10P220RC[_i1366][1];
            if (((pay[b])) != (v)) {
                return failf("T10P220R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P220R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187256: T10P2210 singleton 84B (PB0, sig 16120000 NEW, 5611 run ends) */
    if ((n) == (93645)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P221S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2210 const");
        }
        printf("CLOSED T10P2210 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T187261: T10P2211 singleton 84B (fat PB1, sig 3a072300 NEW) */
    if ((n) == (93646)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P221S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2211 const");
        }
        printf("CLOSED T10P2211 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T187266: T10P221A: 16x84B 100B-PBA (sig 3a074302), m-tab b24-27,76-79, b5 const (raw lencode) */
    if ((93647) <= (n) && (n) <= (93662)) {
        off = (((n) - (93647)));
        if ((paylen) != (84)) {
            return failf("T10P221A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P221A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P221AM + (off) * 8), 8) == 0))) {
            return failf("T10P221A mtab");
        }
        for (long _i1367 = 0; _i1367 < _T10P221AC_N; _i1367++) {
            b = _T10P221AC[_i1367][0]; v = _T10P221AC[_i1367][1];
            if (((pay[b])) != (v)) {
                return failf("T10P221A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P221A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187281: T10P221B: 10x84B PBB10 single-sig (sig 3a822100 NEW), m-tab b20,21,25-31,80-83, b5 const (raw lencode) */
    if ((93663) <= (n) && (n) <= (93672)) {
        off = (((n) - (93663)));
        if ((paylen) != (84)) {
            return failf("T10P221B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P221B lencode");
        }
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
        if (!((memcmp(_s0, (_hg__T10P221BM + (off) * 13), 13) == 0))) {
            return failf("T10P221B mtab");
        }
        for (long _i1368 = 0; _i1368 < _T10P221BC_N; _i1368++) {
            b = _T10P221BC[_i1368][0]; v = _T10P221BC[_i1368][1];
            if (((pay[b])) != (v)) {
                return failf("T10P221B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P221B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187297: T10P221Q: 4x16 84B-pay single-sig quad 3a824102 r1==r2==r3 triple, m-tab b32-37,76-79 + sigr7 b24-30/tails b80-83, b5-carry via raw lencode (ff->01 @93695->93696) */
    if ((93673) <= (n) && (n) <= (93736)) {
        off = (((n) - (93673)));
        if ((paylen) != (84)) {
            return failf("T10P221Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P221Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[37]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P221M + (m) * 10), 10) == 0))) {
            return failf("T10P221Q mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[29]));
        _s0[6] = (uint8_t)((pay[30]));
        if (!((memcmp(_s0, (_hg__T10P221QR + (q) * 7), 7) == 0))) {
            return failf("T10P221Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P221QT + (q) * 4), 4) == 0))) {
            return failf("T10P221Q ttab");
        }
        for (long _i1369 = 0; _i1369 < _T10P221QC_N; _i1369++) {
            b = _T10P221QC[_i1369][0]; v = _T10P221QC[_i1369][1];
            if (((pay[b])) != (v)) {
                return failf("T10P221Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P221Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187321: T10P221R: 256x84B T-ring ROLE-SWAP4 (sig a083873c), M9 b32,33,37-39,72-75 by COL off&15 + R11 b14,15,21-23,31,36,76-79 by ROW off>>4, b4=(0x53+2off)&FF b5=0xdc+(off>=87)+(off>=215) */
    if ((93737) <= (n) && (n) <= (93992)) {
        off = (((n) - (93737)));
        if ((paylen) != (84)) {
            return failf("T10P221R paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((220) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10P221R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[72]));
        _s0[6] = (uint8_t)((pay[73]));
        _s0[7] = (uint8_t)((pay[74]));
        _s0[8] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P221RM + (c) * 9), 9) == 0))) {
            return failf("T10P221R mtab");
        }
        _s0[0] = (uint8_t)((pay[14]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[31]));
        _s0[6] = (uint8_t)((pay[36]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P221RQ + (r) * 11), 11) == 0))) {
            return failf("T10P221R qtab");
        }
        for (long _i1370 = 0; _i1370 < _T10P221RC_N; _i1370++) {
            b = _T10P221RC[_i1370][0]; v = _T10P221RC[_i1370][1];
            if (((pay[b])) != (v)) {
                return failf("T10P221R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P221R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187341: T10P2220 singleton 84B (PB0, sig 17120000 NEW) */
    if ((n) == (93993)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P222S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2220 const");
        }
        printf("CLOSED T10P2220 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T187346: T10P2221 singleton 84B (fat PB1, sig 3a822100 ==P221B10) */
    if ((n) == (93994)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P222S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2221 const");
        }
        printf("CLOSED T10P2221 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T187351: T10P222A: 16x84B 100B-PBA (sig 3a820102 NEW), m-tab b34,35,42,43,76-79, b5 const (raw lencode) */
    if ((93995) <= (n) && (n) <= (94010)) {
        off = (((n) - (93995)));
        if ((paylen) != (84)) {
            return failf("T10P222A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P222A lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P222AM + (off) * 8), 8) == 0))) {
            return failf("T10P222A mtab");
        }
        for (long _i1371 = 0; _i1371 < _T10P222AC_N; _i1371++) {
            b = _T10P222AC[_i1371][0]; v = _T10P222AC[_i1371][1];
            if (((pay[b])) != (v)) {
                return failf("T10P222A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P222A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187366: T10P222B: 10x84B PBB10 single-sig (sig 3a822100 ==PB1), m-tab b34,35,41-46,80-83 == quad-R, b5 const (raw lencode) */
    if ((94011) <= (n) && (n) <= (94020)) {
        off = (((n) - (94011)));
        if ((paylen) != (84)) {
            return failf("T10P222B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P222B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P222BM + (off) * 12), 12) == 0))) {
            return failf("T10P222B mtab");
        }
        for (long _i1372 = 0; _i1372 < _T10P222BC_N; _i1372++) {
            b = _T10P222BC[_i1372][0]; v = _T10P222BC[_i1372][1];
            if (((pay[b])) != (v)) {
                return failf("T10P222B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P222B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187382: T10P222Q: 4x16 84B-pay quad 3a824102 (==P221Q) r2==r3 paired, m-tab b47-51,76-79 + sigr8 b34,35,41-46/tails b80-83, b5-carry via raw lencode (ff->01 @94079->94080) */
    if ((94021) <= (n) && (n) <= (94084)) {
        off = (((n) - (94021)));
        if ((paylen) != (84)) {
            return failf("T10P222Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P222Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[47]));
        _s0[1] = (uint8_t)((pay[48]));
        _s0[2] = (uint8_t)((pay[49]));
        _s0[3] = (uint8_t)((pay[50]));
        _s0[4] = (uint8_t)((pay[51]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P222M + (m) * 9), 9) == 0))) {
            return failf("T10P222Q mtab");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[45]));
        _s0[7] = (uint8_t)((pay[46]));
        if (!((memcmp(_s0, (_hg__T10P222QR + (q) * 8), 8) == 0))) {
            return failf("T10P222Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P222QT + (q) * 4), 4) == 0))) {
            return failf("T10P222Q ttab");
        }
        for (long _i1373 = 0; _i1373 < _T10P222QC_N; _i1373++) {
            b = _T10P222QC[_i1373][0]; v = _T10P222QC[_i1373][1];
            if (((pay[b])) != (v)) {
                return failf("T10P222Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P222Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187405: T10P222R: 256x84B T-ring STANDARD (sig ae231824 NEW), M6 b6,7,76-79 by COL off&15 + R9 b47-51,72-75 by ROW off>>4 (QM-heads), b4=(0x0b+2off)&FF b5=0xdf+(off>=123)+(off>=251) */
    if ((94085) <= (n) && (n) <= (94340)) {
        off = (((n) - (94085)));
        if ((paylen) != (84)) {
            return failf("T10P222R paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((223) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10P222R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P222RM + (c) * 6), 6) == 0))) {
            return failf("T10P222R mtab");
        }
        _s0[0] = (uint8_t)((pay[47]));
        _s0[1] = (uint8_t)((pay[48]));
        _s0[2] = (uint8_t)((pay[49]));
        _s0[3] = (uint8_t)((pay[50]));
        _s0[4] = (uint8_t)((pay[51]));
        _s0[5] = (uint8_t)((pay[72]));
        _s0[6] = (uint8_t)((pay[73]));
        _s0[7] = (uint8_t)((pay[74]));
        _s0[8] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P222RQ + (r) * 9), 9) == 0))) {
            return failf("T10P222R qtab");
        }
        for (long _i1374 = 0; _i1374 < _T10P222RC_N; _i1374++) {
            b = _T10P222RC[_i1374][0]; v = _T10P222RC[_i1374][1];
            if (((pay[b])) != (v)) {
                return failf("T10P222R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P222R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187424: T10P2230 singleton 84B (PB0, sig 17120000 REPEAT) */
    if ((n) == (94341)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P223S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2230 const");
        }
        printf("CLOSED T10P2230 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T187429: T10P2231 singleton 84B (fat PB1, sig 5c1f1200 NEW) */
    if ((n) == (94342)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P223S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2231 const");
        }
        printf("CLOSED T10P2231 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T187434: T10P223A: 16x84B 100B-PBA split-sig (94343 1ef42101 + 94344.. 00f42101), m-tab b0,9-12,76-79 covers split, b5 const (raw lencode) */
    if ((94343) <= (n) && (n) <= (94358)) {
        off = (((n) - (94343)));
        if ((paylen) != (84)) {
            return failf("T10P223A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P223A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P223AM + (off) * 9), 9) == 0))) {
            return failf("T10P223A mtab");
        }
        for (long _i1375 = 0; _i1375 < _T10P223AC_N; _i1375++) {
            b = _T10P223AC[_i1375][0]; v = _T10P223AC[_i1375][1];
            if (((pay[b])) != (v)) {
                return failf("T10P223A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P223A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187449: T10P223B: 10x84B PBB10 single-sig (sig 813e2400 NEW), m-tab b13-19,80-83 == quad-R, b5 const (raw lencode) */
    if ((94359) <= (n) && (n) <= (94368)) {
        off = (((n) - (94359)));
        if ((paylen) != (84)) {
            return failf("T10P223B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P223B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P223BM + (off) * 11), 11) == 0))) {
            return failf("T10P223B mtab");
        }
        for (long _i1376 = 0; _i1376 < _T10P223BC_N; _i1376++) {
            b = _T10P223BC[_i1376][0]; v = _T10P223BC[_i1376][1];
            if (((pay[b])) != (v)) {
                return failf("T10P223B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P223B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187465: T10P223Q: 4x16 84B-pay single-sig quad 1de84302 r2==r3 paired, m-tab b20-22,76-79 + sigr7 b13-19/tails b80-83 (raw lencode, b5 const e1) */
    if ((94369) <= (n) && (n) <= (94432)) {
        off = (((n) - (94369)));
        if ((paylen) != (84)) {
            return failf("T10P223Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P223Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P223M + (m) * 7), 7) == 0))) {
            return failf("T10P223Q mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        _s0[6] = (uint8_t)((pay[19]));
        if (!((memcmp(_s0, (_hg__T10P223QR + (q) * 7), 7) == 0))) {
            return failf("T10P223Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P223QT + (q) * 4), 4) == 0))) {
            return failf("T10P223Q ttab");
        }
        for (long _i1377 = 0; _i1377 < _T10P223QC_N; _i1377++) {
            b = _T10P223QC[_i1377][0]; v = _T10P223QC[_i1377][1];
            if (((pay[b])) != (v)) {
                return failf("T10P223Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P223Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187488: T10P223R: 256x84B T-ring STANDARD (sig 20827f28 NEW), M9 b20,21,25-27,76-79 by COL off&15 + R8 b12-14,19,72-75 by ROW off>>4, b4=(0xc3+2off)&FF b5=0xe1+(off>=31)+(off>=159) */
    if ((94433) <= (n) && (n) <= (94688)) {
        off = (((n) - (94433)));
        if ((paylen) != (84)) {
            return failf("T10P223R paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((225) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10P223R counter");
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
        if (!((memcmp(_s0, (_hg__T10P223RM + (c) * 9), 9) == 0))) {
            return failf("T10P223R mtab");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P223RQ + (r) * 8), 8) == 0))) {
            return failf("T10P223R qtab");
        }
        for (long _i1378 = 0; _i1378 < _T10P223RC_N; _i1378++) {
            b = _T10P223RC[_i1378][0]; v = _T10P223RC[_i1378][1];
            if (((pay[b])) != (v)) {
                return failf("T10P223R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P223R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187507: T10P2240 singleton 84B (PB0, sig 1f120000 NEW) */
    if ((n) == (94689)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P224S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2240 const");
        }
        printf("CLOSED T10P2240 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T187512: T10P2241 singleton 84B (fat PB1, sig fe042600 NEW) */
    if ((n) == (94690)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P224S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2241 const");
        }
        printf("CLOSED T10P2241 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T187517: T10P224A: 16x84B 100B-PBA (sig fe044602 NEW), m-tab b32-34,76-79, b5 const (raw lencode) */
    if ((94691) <= (n) && (n) <= (94706)) {
        off = (((n) - (94691)));
        if ((paylen) != (84)) {
            return failf("T10P224A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P224A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P224AM + (off) * 7), 7) == 0))) {
            return failf("T10P224A mtab");
        }
        for (long _i1379 = 0; _i1379 < _T10P224AC_N; _i1379++) {
            b = _T10P224AC[_i1379][0]; v = _T10P224AC[_i1379][1];
            if (((pay[b])) != (v)) {
                return failf("T10P224A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P224A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187532: T10P224B: 10x84B PBB10 single-sig (sig fe044e00 NEW), m-tab b22,23,30,31,36-38,80-83, b5 const (raw lencode) */
    if ((94707) <= (n) && (n) <= (94716)) {
        off = (((n) - (94707)));
        if ((paylen) != (84)) {
            return failf("T10P224B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P224B lencode");
        }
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
        if (!((memcmp(_s0, (_hg__T10P224BM + (off) * 11), 11) == 0))) {
            return failf("T10P224B mtab");
        }
        for (long _i1380 = 0; _i1380 < _T10P224BC_N; _i1380++) {
            b = _T10P224BC[_i1380][0]; v = _T10P224BC[_i1380][1];
            if (((pay[b])) != (v)) {
                return failf("T10P224B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P224B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187548: T10P224Q: 4x16 84B-pay single-sig quad fe048604 r0==r1+r2==r3 double, m-tab b36,37,76-79 + sigr7 b22,23,30-34/tails b80-83, b5-carry via raw lencode (ff->01 @94719->94720) */
    if ((94717) <= (n) && (n) <= (94780)) {
        off = (((n) - (94717)));
        if ((paylen) != (84)) {
            return failf("T10P224Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P224Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P224M + (m) * 6), 6) == 0))) {
            return failf("T10P224Q mtab");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[34]));
        if (!((memcmp(_s0, (_hg__T10P224QR + (q) * 7), 7) == 0))) {
            return failf("T10P224Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P224QT + (q) * 4), 4) == 0))) {
            return failf("T10P224Q ttab");
        }
        for (long _i1381 = 0; _i1381 < _T10P224QC_N; _i1381++) {
            b = _T10P224QC[_i1381][0]; v = _T10P224QC[_i1381][1];
            if (((pay[b])) != (v)) {
                return failf("T10P224Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P224Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187571: T10P224R: 256x84B T-ring STANDARD (sig 409dff48 NEW), M7 b35,42,43,76-79 by COL off&15 + R6 b36,37,72-75 by ROW off>>4, b4=(0x7b+2off)&FF b5=0xe4+(off>=67)+(off>=195) */
    if ((94781) <= (n) && (n) <= (95036)) {
        off = (((n) - (94781)));
        if ((paylen) != (84)) {
            return failf("T10P224R paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((228) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10P224R counter");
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
        if (!((memcmp(_s0, (_hg__T10P224RM + (c) * 7), 7) == 0))) {
            return failf("T10P224R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P224RQ + (r) * 6), 6) == 0))) {
            return failf("T10P224R qtab");
        }
        for (long _i1382 = 0; _i1382 < _T10P224RC_N; _i1382++) {
            b = _T10P224RC[_i1382][0]; v = _T10P224RC[_i1382][1];
            if (((pay[b])) != (v)) {
                return failf("T10P224R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P224R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187590: T10P2250 singleton 84B (PB0, sig 3f240000 NEW) */
    if ((n) == (95037)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P225S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2250 const");
        }
        printf("CLOSED T10P2250 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T187595: T10P2251 singleton 84B (fat PB1, sig fe044e00 ==P224B10) */
    if ((n) == (95038)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P225S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2251 const");
        }
        printf("CLOSED T10P2251 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T187600: T10P225A: 16x84B 100B-PBA (sig fe048604 ==P224Q), m-tab b48-50,76-79, b5 const (raw lencode) */
    if ((95039) <= (n) && (n) <= (95054)) {
        off = (((n) - (95039)));
        if ((paylen) != (84)) {
            return failf("T10P225A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P225A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P225AM + (off) * 7), 7) == 0))) {
            return failf("T10P225A mtab");
        }
        for (long _i1383 = 0; _i1383 < _T10P225AC_N; _i1383++) {
            b = _T10P225AC[_i1383][0]; v = _T10P225AC[_i1383][1];
            if (((pay[b])) != (v)) {
                return failf("T10P225A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P225A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187615: T10P225F: 10x84B FRAG UNEVEN 4-sig (2x fe044e00 tail-pair + 1x fe043e00 singleton @off2 + 1x fe042e00 singleton @off3 + 6x fe043600 M12), sig-tag + occurrence map, b5 const (raw lencode) */
    if ((95055) <= (n) && (n) <= (95064)) {
        off = (((n) - (95055)));
        if ((paylen) != (84)) {
            return failf("T10P225F paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P225F lencode");
        }
        if (((pay[2])) != ((_T10P225FS[off]))) {
            return failf("T10P225F sigtag");
        }
        k = ((_T10P225FO[off]));
        if (((pay[2])) == (78)) {
            _s0[0] = (uint8_t)((pay[80]));
            _s0[1] = (uint8_t)((pay[81]));
            _s0[2] = (uint8_t)((pay[82]));
            _s0[3] = (uint8_t)((pay[83]));
            if (!((memcmp(_s0, (_hg__T10P225FM0 + (k) * 4), 4) == 0))) {
                return failf("T10P225F mtab0");
            }
            for (long _i1384 = 0; _i1384 < _T10P225FC0_N; _i1384++) {
                b = _T10P225FC0[_i1384][0]; v = _T10P225FC0[_i1384][1];
                if (((pay[b])) != (v)) {
                    return failf("T10P225F const0 %ld", (long)(b));
                }
            }
        } else {
            if (((pay[2])) == (62)) {
                for (long _i1385 = 0; _i1385 < _T10P225FC1_N; _i1385++) {
                    b = _T10P225FC1[_i1385][0]; v = _T10P225FC1[_i1385][1];
                    if (((pay[b])) != (v)) {
                        return failf("T10P225F const1 %ld", (long)(b));
                    }
                }
            } else {
                if (((pay[2])) == (46)) {
                    for (long _i1386 = 0; _i1386 < _T10P225FC2_N; _i1386++) {
                        b = _T10P225FC2[_i1386][0]; v = _T10P225FC2[_i1386][1];
                        if (((pay[b])) != (v)) {
                            return failf("T10P225F const2 %ld", (long)(b));
                        }
                    }
                } else {
                    if (((pay[2])) == (54)) {
                        _s0[0] = (uint8_t)((pay[23]));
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
                        if (!((memcmp(_s0, (_hg__T10P225FM3 + (k) * 12), 12) == 0))) {
                            return failf("T10P225F mtab3");
                        }
                        for (long _i1387 = 0; _i1387 < _T10P225FC3_N; _i1387++) {
                            b = _T10P225FC3[_i1387][0]; v = _T10P225FC3[_i1387][1];
                            if (((pay[b])) != (v)) {
                                return failf("T10P225F const3 %ld", (long)(b));
                            }
                        }
                    } else {
                        return failf("T10P225F sig");
                    }
                }
            }
        }
        printf("CLOSED T10P225F N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187652: T10P225Q: 4x16 84B-pay single-sig quad ec4f6003 r2==r3 paired, m-tab b6,7,76-79 + sigr9 b23,35,45-51/tails b80-83, b5-carry via raw lencode (ff->01 @95103->95104) */
    if ((95065) <= (n) && (n) <= (95128)) {
        off = (((n) - (95065)));
        if ((paylen) != (84)) {
            return failf("T10P225Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P225Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P225M + (m) * 6), 6) == 0))) {
            return failf("T10P225Q mtab");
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
        if (!((memcmp(_s0, (_hg__T10P225QR + (q) * 9), 9) == 0))) {
            return failf("T10P225Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P225QT + (q) * 4), 4) == 0))) {
            return failf("T10P225Q ttab");
        }
        for (long _i1388 = 0; _i1388 < _T10P225QC_N; _i1388++) {
            b = _T10P225QC[_i1388][0]; v = _T10P225QC[_i1388][1];
            if (((pay[b])) != (v)) {
                return failf("T10P225Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P225Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187675: T10P225R: 256x84B T-ring STANDARD (sig dafe0436 NEW), M9 b13-17,76-79 by COL off&15 + R6 b6,7,72-75 by ROW off>>4, b4=(0x33+2off)&FF b5=0xe7+(off>=103)+(off>=231) */
    if ((95129) <= (n) && (n) <= (95384)) {
        off = (((n) - (95129)));
        if ((paylen) != (84)) {
            return failf("T10P225R paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((231) + ((off) >= (103)))) + ((off) >= (231))))) {
            return failf("T10P225R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P225RM + (c) * 9), 9) == 0))) {
            return failf("T10P225R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P225RQ + (r) * 6), 6) == 0))) {
            return failf("T10P225R qtab");
        }
        for (long _i1389 = 0; _i1389 < _T10P225RC_N; _i1389++) {
            b = _T10P225RC[_i1389][0]; v = _T10P225RC[_i1389][1];
            if (((pay[b])) != (v)) {
                return failf("T10P225R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P225R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187694: T10P2260 singleton 84B (PB0, sig bf250000 NEW) */
    if ((n) == (95385)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P226S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2260 const");
        }
        printf("CLOSED T10P2260 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T187699: T10P2261 singleton 84B (fat PB1, sig bb7e4b00 NEW) */
    if ((n) == (95386)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P226S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2261 const");
        }
        printf("CLOSED T10P2261 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T187704: T10P226A: 16x84B 100B-PBA (sig b8ebb704 NEW), m-tab b20-23,76-79, b5 const (raw lencode) */
    if ((95387) <= (n) && (n) <= (95402)) {
        off = (((n) - (95387)));
        if ((paylen) != (84)) {
            return failf("T10P226A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P226A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P226AM + (off) * 8), 8) == 0))) {
            return failf("T10P226A mtab");
        }
        for (long _i1390 = 0; _i1390 < _T10P226AC_N; _i1390++) {
            b = _T10P226AC[_i1390][0]; v = _T10P226AC[_i1390][1];
            if (((pay[b])) != (v)) {
                return failf("T10P226A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P226A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187719: T10P226F: 10x84B FRAG10 7-sig MULTI-SIG, m-tab b0-2,11,18,19,24-26,80-83 (sig bytes in tab), b5 const (raw lencode) */
    if ((95403) <= (n) && (n) <= (95412)) {
        off = (((n) - (95403)));
        if ((paylen) != (84)) {
            return failf("T10P226F paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P226F lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[18]));
        _s0[5] = (uint8_t)((pay[19]));
        _s0[6] = (uint8_t)((pay[24]));
        _s0[7] = (uint8_t)((pay[25]));
        _s0[8] = (uint8_t)((pay[26]));
        _s0[9] = (uint8_t)((pay[80]));
        _s0[10] = (uint8_t)((pay[81]));
        _s0[11] = (uint8_t)((pay[82]));
        _s0[12] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P226FM + (off) * 13), 13) == 0))) {
            return failf("T10P226F mtab");
        }
        for (long _i1391 = 0; _i1391 < _T10P226FC_N; _i1391++) {
            b = _T10P226FC[_i1391][0]; v = _T10P226FC[_i1391][1];
            if (((pay[b])) != (v)) {
                return failf("T10P226F const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P226F N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187735: T10P226Q: 4x16 84B-pay MULTI-SIG quadms (row sigs 3206b304/2a7bb704/76dbb004x2) r2==r3 paired, m-tab b24-26,76-79 + sigr9 b0-2,11,18-22/tails b80-83 (raw lencode, b5 const e9) */
    if ((95413) <= (n) && (n) <= (95476)) {
        off = (((n) - (95413)));
        if ((paylen) != (84)) {
            return failf("T10P226Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P226Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P226M + (m) * 7), 7) == 0))) {
            return failf("T10P226Q mtab");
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
        if (!((memcmp(_s0, (_hg__T10P226QR + (q) * 9), 9) == 0))) {
            return failf("T10P226Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P226QT + (q) * 4), 4) == 0))) {
            return failf("T10P226Q ttab");
        }
        for (long _i1392 = 0; _i1392 < _T10P226QC_N; _i1392++) {
            b = _T10P226QC[_i1392][0]; v = _T10P226QC[_i1392][1];
            if (((pay[b])) != (v)) {
                return failf("T10P226Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P226Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187758: T10P226R: 256x84B T-ring STANDARD (sig a0990745 NEW), M9 b32-36,76-79 by COL off&15 + R7 b24-26,72-75 by ROW off>>4 (QM-heads), b4=(0xeb+2off)&FF b5=0xe9+(off>=11)+(off>=139) */
    if ((95477) <= (n) && (n) <= (95732)) {
        off = (((n) - (95477)));
        if ((paylen) != (84)) {
            return failf("T10P226R paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((233) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10P226R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P226RM + (c) * 9), 9) == 0))) {
            return failf("T10P226R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[72]));
        _s0[4] = (uint8_t)((pay[73]));
        _s0[5] = (uint8_t)((pay[74]));
        _s0[6] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P226RQ + (r) * 7), 7) == 0))) {
            return failf("T10P226R qtab");
        }
        for (long _i1393 = 0; _i1393 < _T10P226RC_N; _i1393++) {
            b = _T10P226RC[_i1393][0]; v = _T10P226RC[_i1393][1];
            if (((pay[b])) != (v)) {
                return failf("T10P226R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P226R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187777: T10P2270 singleton 84B (PB0, sig bf250000 REPEAT ==P226PB0) */
    if ((n) == (95733)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P227S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2270 const");
        }
        printf("CLOSED T10P2270 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T187782: T10P2271 singleton 84B (fat PB1, sig 8e634e00 NEW) */
    if ((n) == (95734)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P227S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2271 const");
        }
        printf("CLOSED T10P2271 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T187787: T10P227A: 16x84B 100B-PBA (sig 8e63b604 NEW), m-tab b36,37,76-79, b5-carry via raw lencode (ff->01 @95743->95744) */
    if ((95735) <= (n) && (n) <= (95750)) {
        off = (((n) - (95735)));
        if ((paylen) != (84)) {
            return failf("T10P227A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P227A lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P227AM + (off) * 6), 6) == 0))) {
            return failf("T10P227A mtab");
        }
        for (long _i1394 = 0; _i1394 < _T10P227AC_N; _i1394++) {
            b = _T10P227AC[_i1394][0]; v = _T10P227AC[_i1394][1];
            if (((pay[b])) != (v)) {
                return failf("T10P227A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P227A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187802: T10P227B: 10x84B PBB10 2-sig (96x3 8e639600 + 4ex7 8e634e00==PB1), m-tab b2,23,32-43,80-83 (sig byte in tab), b5 const (raw lencode) */
    if ((95751) <= (n) && (n) <= (95760)) {
        off = (((n) - (95751)));
        if ((paylen) != (84)) {
            return failf("T10P227B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P227B lencode");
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
        _s0[10] = (uint8_t)((pay[40]));
        _s0[11] = (uint8_t)((pay[41]));
        _s0[12] = (uint8_t)((pay[42]));
        _s0[13] = (uint8_t)((pay[43]));
        _s0[14] = (uint8_t)((pay[80]));
        _s0[15] = (uint8_t)((pay[81]));
        _s0[16] = (uint8_t)((pay[82]));
        _s0[17] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P227BM + (off) * 18), 18) == 0))) {
            return failf("T10P227B mtab");
        }
        for (long _i1395 = 0; _i1395 < _T10P227BC_N; _i1395++) {
            b = _T10P227BC[_i1395][0]; v = _T10P227BC[_i1395][1];
            if (((pay[b])) != (v)) {
                return failf("T10P227B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P227B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187819: T10P227Q: 4x16 84B-pay QUADmotif 2-sig (ee04 cols0-10/f604 cols11-15) R6 unpaired, m-tab b2,34,35,43,76-79 + b42 row-xor X=[00,03,05,04] + sigr6 b36-41/tails b80-83 (raw lencode, b5 const ec) */
    if ((95761) <= (n) && (n) <= (95824)) {
        off = (((n) - (95761)));
        if ((paylen) != (84)) {
            return failf("T10P227Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P227Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P227M + (m) * 8), 8) == 0))) {
            return failf("T10P227Q mtab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((((pay[42])) ^ (hexval((_T10P227X42_blob + _T10P227X42_off[q]), (long)strlen((_T10P227X42_blob + _T10P227X42_off[q])))))));
        strcpy(_s1, (_T10P227M42_blob + _T10P227M42_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P227Q b42xor");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[41]));
        if (!((memcmp(_s0, (_hg__T10P227QR + (q) * 6), 6) == 0))) {
            return failf("T10P227Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P227QT + (q) * 4), 4) == 0))) {
            return failf("T10P227Q ttab");
        }
        for (long _i1396 = 0; _i1396 < _T10P227QC_N; _i1396++) {
            b = _T10P227QC[_i1396][0]; v = _T10P227QC[_i1396][1];
            if (((pay[b])) != (v)) {
                return failf("T10P227Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P227Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187844: T10P227R: 256x84B T-ring STANDARD (sig a0990745 ==P226T), M8 b48-51,76-79 by COL off&15 + R9 b14,34,35,42,43,72-75 by ROW off>>4, b4=(0xa3+2off)&FF b5=0xec+(off>=47)+(off>=175) */
    if ((95825) <= (n) && (n) <= (96080)) {
        off = (((n) - (95825)));
        if ((paylen) != (84)) {
            return failf("T10P227R paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((236) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10P227R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P227RM + (c) * 8), 8) == 0))) {
            return failf("T10P227R mtab");
        }
        _s0[0] = (uint8_t)((pay[14]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[72]));
        _s0[6] = (uint8_t)((pay[73]));
        _s0[7] = (uint8_t)((pay[74]));
        _s0[8] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P227RQ + (r) * 9), 9) == 0))) {
            return failf("T10P227R qtab");
        }
        for (long _i1397 = 0; _i1397 < _T10P227RC_N; _i1397++) {
            b = _T10P227RC[_i1397][0]; v = _T10P227RC[_i1397][1];
            if (((pay[b])) != (v)) {
                return failf("T10P227R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P227R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187863: T10P2280 singleton 84B (PB0, sig 794b0000 NEW) */
    if ((n) == (96081)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P228S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2280 const");
        }
        printf("CLOSED T10P2280 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T187868: T10P2281 singleton 84B (fat PB1, sig 8e638e00 NEW) */
    if ((n) == (96082)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P228S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2281 const");
        }
        printf("CLOSED T10P2281 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T187873: T10P228A: 16x84B 100B-PBA (sig ee38e608), m-tab b6-9,76-79, b5 const ee (raw lencode) */
    if ((96083) <= (n) && (n) <= (96098)) {
        off = (((n) - (96083)));
        if ((paylen) != (84)) {
            return failf("T10P228A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P228A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P228AM + (off) * 8), 8) == 0))) {
            return failf("T10P228A mtab");
        }
        for (long _i1398 = 0; _i1398 < _T10P228AC_N; _i1398++) {
            b = _T10P228AC[_i1398][0]; v = _T10P228AC[_i1398][1];
            if (((pay[b])) != (v)) {
                return failf("T10P228A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P228A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187888: T10P228P: 2x84B PAIR (sig 4a329d00 NEW), b80 tab + consts (raw lencode) */
    if ((96099) <= (n) && (n) <= (96100)) {
        off = (((n) - (96099)));
        if ((paylen) != (84)) {
            return failf("T10P228P paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P228P lencode");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[80])));
        strcpy(_s1, (_T10P228PT_blob + _T10P228PT_off[off]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P228P ttab");
        }
        for (long _i1399 = 0; _i1399 < _T10P228PC_N; _i1399++) {
            b = _T10P228PC[_i1399][0]; v = _T10P228PC[_i1399][1];
            if (((pay[b])) != (v)) {
                return failf("T10P228P const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P228P N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187902: T10P228C: 8x84B PBC8 (sig 25994e00 NEW), m-tab b6,7,48-51,80-83, b5 const (raw lencode) */
    if ((96101) <= (n) && (n) <= (96108)) {
        off = (((n) - (96101)));
        if ((paylen) != (84)) {
            return failf("T10P228C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P228C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P228CM + (off) * 10), 10) == 0))) {
            return failf("T10P228C mtab");
        }
        for (long _i1400 = 0; _i1400 < _T10P228CC_N; _i1400++) {
            b = _T10P228CC[_i1400][0]; v = _T10P228CC[_i1400][1];
            if (((pay[b])) != (v)) {
                return failf("T10P228C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P228C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187918: T10P228Q: 4x16 84B-pay QUADhalf 3093e904/2693e904 UNPAIRED, m-tab b0,9-12,76-79 + sigr6 b6,7,48-51/tails b80-83, NO b42-xor (raw lencode, b5-carry @96127->96128) */
    if ((96109) <= (n) && (n) <= (96172)) {
        off = (((n) - (96109)));
        if ((paylen) != (84)) {
            return failf("T10P228Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P228Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P228M + (m) * 9), 9) == 0))) {
            return failf("T10P228Q mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[48]));
        _s0[3] = (uint8_t)((pay[49]));
        _s0[4] = (uint8_t)((pay[50]));
        _s0[5] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P228QR + (q) * 6), 6) == 0))) {
            return failf("T10P228Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P228QT + (q) * 4), 4) == 0))) {
            return failf("T10P228Q ttab");
        }
        for (long _i1401 = 0; _i1401 < _T10P228QC_N; _i1401++) {
            b = _T10P228QC[_i1401][0]; v = _T10P228QC[_i1401][1];
            if (((pay[b])) != (v)) {
                return failf("T10P228Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P228Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187942: T10P228R: 256x84B T-ring DUAL (sigs f032994e/e632994e), flips b0/b12 by HALF off>>7 + M8 b16-19,72-75 by COL off&15 + R7 b9-11,76-79 by ROW off>>4, b4=(0x5b+2off)&FF b5=0xef+(off>=83)+(off>=211) */
    if ((96173) <= (n) && (n) <= (96428)) {
        off = (((n) - (96173)));
        if ((paylen) != (84)) {
            return failf("T10P228R paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((239) + ((off) >= (83)))) + ((off) >= (211))))) {
            return failf("T10P228R counter");
        }
        h = (((off) >> (7)));
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[12]));
        if (!((memcmp(_s0, (_hg__T10P228RF + (h) * 2), 2) == 0))) {
            return failf("T10P228R ftab");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P228RM + (c) * 8), 8) == 0))) {
            return failf("T10P228R mtab");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P228RQ + (r) * 7), 7) == 0))) {
            return failf("T10P228R qtab");
        }
        for (long _i1402 = 0; _i1402 < _T10P228RC_N; _i1402++) {
            b = _T10P228RC[_i1402][0]; v = _T10P228RC[_i1402][1];
            if (((pay[b])) != (v)) {
                return failf("T10P228R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P228R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187964: T10P2290 singleton 84B (PB0, sig 994e0000 NEW) */
    if ((n) == (96429)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P229S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2290 const");
        }
        printf("CLOSED T10P2290 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T187969: T10P2291 singleton 84B (fat PB1, sig e6969900 NEW) */
    if ((n) == (96430)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P229S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2291 const");
        }
        printf("CLOSED T10P2291 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T187974: T10P229A: 16x84B 100B-PBA (sig e696d109), m-tab b24,25,76-79, b5 const f1 (raw lencode) */
    if ((96431) <= (n) && (n) <= (96446)) {
        off = (((n) - (96431)));
        if ((paylen) != (84)) {
            return failf("T10P229A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P229A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P229AM + (off) * 6), 6) == 0))) {
            return failf("T10P229A mtab");
        }
        for (long _i1403 = 0; _i1403 < _T10P229AC_N; _i1403++) {
            b = _T10P229AC[_i1403][0]; v = _T10P229AC[_i1403][1];
            if (((pay[b])) != (v)) {
                return failf("T10P229A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P229A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T187989: T10P229P: 2x84B PAIR-3T (sig 32f79900 NEW), b80-82 tab + consts incl b83=0x60 (raw lencode) */
    if ((96447) <= (n) && (n) <= (96448)) {
        off = (((n) - (96447)));
        if ((paylen) != (84)) {
            return failf("T10P229P paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P229P lencode");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        if (!((memcmp(_s0, (_hg__T10P229PT + (off) * 3), 3) == 0))) {
            return failf("T10P229P ttab");
        }
        for (long _i1404 = 0; _i1404 < _T10P229PC_N; _i1404++) {
            b = _T10P229PC[_i1404][0]; v = _T10P229PC[_i1404][1];
            if (((pay[b])) != (v)) {
                return failf("T10P229P const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P229P N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188003: T10P229C: 8x84B PBC8 (sig 32f74900 NEW), m-tab b20,21,25-31,80-83, b5 const (raw lencode) */
    if ((96449) <= (n) && (n) <= (96456)) {
        off = (((n) - (96449)));
        if ((paylen) != (84)) {
            return failf("T10P229C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P229C lencode");
        }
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
        if (!((memcmp(_s0, (_hg__T10P229CM + (off) * 13), 13) == 0))) {
            return failf("T10P229C mtab");
        }
        for (long _i1405 = 0; _i1405 < _T10P229CC_N; _i1405++) {
            b = _T10P229CC[_i1405][0]; v = _T10P229CC[_i1405][1];
            if (((pay[b])) != (v)) {
                return failf("T10P229C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P229C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188019: T10P229Q: 4x16 84B-pay single-sig quad 32f7c107 r0==r2 paired, m-tab b21-23,76-79 + b31 row-add A=[0,1,0,0] + sigr7 b24-30/tails b80-83 (raw lencode, b5-carry @96511->96512) */
    if ((96457) <= (n) && (n) <= (96520)) {
        off = (((n) - (96457)));
        if ((paylen) != (84)) {
            return failf("T10P229Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P229Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[23]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P229M + (m) * 7), 7) == 0))) {
            return failf("T10P229Q mtab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((((((pay[31])) - (hexval((_T10P229XA_blob + _T10P229XA_off[q]), (long)strlen((_T10P229XA_blob + _T10P229XA_off[q])))))) & (255))));
        strcpy(_s1, (_T10P229M31_blob + _T10P229M31_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P229Q b31add");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[29]));
        _s0[6] = (uint8_t)((pay[30]));
        if (!((memcmp(_s0, (_hg__T10P229QR + (q) * 7), 7) == 0))) {
            return failf("T10P229Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P229QT + (q) * 4), 4) == 0))) {
            return failf("T10P229Q ttab");
        }
        for (long _i1406 = 0; _i1406 < _T10P229QC_N; _i1406++) {
            b = _T10P229QC[_i1406][0]; v = _T10P229QC[_i1406][1];
            if (((pay[b])) != (v)) {
                return failf("T10P229Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P229Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188044: T10P229R: 256x84B T-ring STANDARD (sig e096d758 NEW), M8 b32,33,38,39,72-75 by COL off&15 + R8 b21-23,31,76-79 by ROW off>>4, b4=(0x13+2off)&FF b5=0xf2+(off>=119)+(off>=247) */
    if ((96521) <= (n) && (n) <= (96776)) {
        off = (((n) - (96521)));
        if ((paylen) != (84)) {
            return failf("T10P229R paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((242) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10P229R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P229RM + (c) * 8), 8) == 0))) {
            return failf("T10P229R mtab");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[23]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P229RQ + (r) * 8), 8) == 0))) {
            return failf("T10P229R qtab");
        }
        for (long _i1407 = 0; _i1407 < _T10P229RC_N; _i1407++) {
            b = _T10P229RC[_i1407][0]; v = _T10P229RC[_i1407][1];
            if (((pay[b])) != (v)) {
                return failf("T10P229R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P229R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188063: T10P2300 singleton 84B (PB0, sig 984e0000 NEW) */
    if ((n) == (96777)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P230S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2300 const");
        }
        printf("CLOSED T10P2300 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T188068: T10P2301 singleton 84B (fat PB1, sig 32f79900 ==P229PAIR) */
    if ((n) == (96778)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P230S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2301 const");
        }
        printf("CLOSED T10P2301 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T188073: T10P230A: 16x84B 100B-PBA (sig 32f7f108), m-tab b34,35,42,43,76-79, b5 const f4 (raw lencode) */
    if ((96779) <= (n) && (n) <= (96794)) {
        off = (((n) - (96779)));
        if ((paylen) != (84)) {
            return failf("T10P230A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P230A lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P230AM + (off) * 8), 8) == 0))) {
            return failf("T10P230A mtab");
        }
        for (long _i1408 = 0; _i1408 < _T10P230AC_N; _i1408++) {
            b = _T10P230AC[_i1408][0]; v = _T10P230AC[_i1408][1];
            if (((pay[b])) != (v)) {
                return failf("T10P230A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P230A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188088: T10P230B: 10x84B PBB10 single-sig (sig 32f79900 ==PB1), m-tab b34,35,41-46,80-83 == quad-R, b5 const (raw lencode) */
    if ((96795) <= (n) && (n) <= (96804)) {
        off = (((n) - (96795)));
        if ((paylen) != (84)) {
            return failf("T10P230B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P230B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P230BM + (off) * 12), 12) == 0))) {
            return failf("T10P230B mtab");
        }
        for (long _i1409 = 0; _i1409 < _T10P230BC_N; _i1409++) {
            b = _T10P230BC[_i1409][0]; v = _T10P230BC[_i1409][1];
            if (((pay[b])) != (v)) {
                return failf("T10P230B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P230B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188104: T10P230Q: 4x16 84B-pay single-sig quad 32f7d109 UNPAIRED, m-tab b48-51,76-79 + sigr8 b34,35,41-46/tails b80-83, b5 const f4 (raw lencode) */
    if ((96805) <= (n) && (n) <= (96868)) {
        off = (((n) - (96805)));
        if ((paylen) != (84)) {
            return failf("T10P230Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P230Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P230M + (m) * 8), 8) == 0))) {
            return failf("T10P230Q mtab");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[45]));
        _s0[7] = (uint8_t)((pay[46]));
        if (!((memcmp(_s0, (_hg__T10P230QR + (q) * 8), 8) == 0))) {
            return failf("T10P230Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P230QT + (q) * 4), 4) == 0))) {
            return failf("T10P230Q ttab");
        }
        for (long _i1410 = 0; _i1410 < _T10P230QC_N; _i1410++) {
            b = _T10P230QC[_i1410][0]; v = _T10P230QC[_i1410][1];
            if (((pay[b])) != (v)) {
                return failf("T10P230Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P230Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188127: T10P230R: 256x84B T-ring STANDARD (sig 2e731f9d NEW), M6 b6,7,76-79 by COL off&15 + R8 b48-51,72-75 by ROW off>>4, b4=(0xcb+2off)&FF b5=0xf4+(off>=27)+(off>=155) */
    if ((96869) <= (n) && (n) <= (97124)) {
        off = (((n) - (96869)));
        if ((paylen) != (84)) {
            return failf("T10P230R paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((244) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10P230R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P230RM + (c) * 6), 6) == 0))) {
            return failf("T10P230R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[72]));
        _s0[5] = (uint8_t)((pay[73]));
        _s0[6] = (uint8_t)((pay[74]));
        _s0[7] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10P230RQ + (r) * 8), 8) == 0))) {
            return failf("T10P230R qtab");
        }
        for (long _i1411 = 0; _i1411 < _T10P230RC_N; _i1411++) {
            b = _T10P230RC[_i1411][0]; v = _T10P230RC[_i1411][1];
            if (((pay[b])) != (v)) {
                return failf("T10P230R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P230R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188146: T10P2310 singleton 84B (PB0, sig 329d0000 NEW) */
    if ((n) == (97125)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P231S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2310 const");
        }
        printf("CLOSED T10P2310 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T188151: T10P2311 singleton 84B (fat PB1, sig f1053b01 NEW) */
    if ((n) == (97126)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P231S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2311 const");
        }
        printf("CLOSED T10P2311 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T188156: T10P231A: 16x84B 100B-PBA (sig 2d5eb013), m-tab b9-11,76-79, b5 const f6 (raw lencode) */
    if ((97127) <= (n) && (n) <= (97142)) {
        off = (((n) - (97127)));
        if ((paylen) != (84)) {
            return failf("T10P231A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P231A lencode");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P231AM + (off) * 7), 7) == 0))) {
            return failf("T10P231A mtab");
        }
        for (long _i1412 = 0; _i1412 < _T10P231AC_N; _i1412++) {
            b = _T10P231AC[_i1412][0]; v = _T10P231AC[_i1412][1];
            if (((pay[b])) != (v)) {
                return failf("T10P231A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P231A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188171: T10P231B: 10x84B PBB10 single-sig (sig e0053b01 NEW), m-tab b13-19,80-83, b5-carry via raw lencode (ff->01 @97151->97152) */
    if ((97143) <= (n) && (n) <= (97152)) {
        off = (((n) - (97143)));
        if ((paylen) != (84)) {
            return failf("T10P231B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P231B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P231BM + (off) * 11), 11) == 0))) {
            return failf("T10P231B mtab");
        }
        for (long _i1413 = 0; _i1413 < _T10P231BC_N; _i1413++) {
            b = _T10P231BC[_i1413][0]; v = _T10P231BC[_i1413][1];
            if (((pay[b])) != (v)) {
                return failf("T10P231B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P231B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188187: T10P231Q: 4x16 84B-pay QUADms 15-sig r1==r2 paired, m-tab b0-2,11,76-79 + b19 row-add A=[0,9,9,-11] (XOR tie X=[00,0b,0b,1f] also fits; ADD staged) + sigr6 b13-18/tails b80-83, b5 const f7 (raw lencode) */
    if ((97153) <= (n) && (n) <= (97216)) {
        off = (((n) - (97153)));
        if ((paylen) != (84)) {
            return failf("T10P231Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P231Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P231M + (m) * 8), 8) == 0))) {
            return failf("T10P231Q mtab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((((((pay[19])) - (hexval((_T10P231XA19_blob + _T10P231XA19_off[q]), (long)strlen((_T10P231XA19_blob + _T10P231XA19_off[q])))))) & (255))));
        strcpy(_s1, (_T10P231M19_blob + _T10P231M19_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P231Q b19add");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        if (!((memcmp(_s0, (_hg__T10P231QR + (q) * 6), 6) == 0))) {
            return failf("T10P231Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P231QT + (q) * 4), 4) == 0))) {
            return failf("T10P231Q ttab");
        }
        for (long _i1414 = 0; _i1414 < _T10P231QC_N; _i1414++) {
            b = _T10P231QC[_i1414][0]; v = _T10P231QC[_i1414][1];
            if (((pay[b])) != (v)) {
                return failf("T10P231Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P231Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188212: T10P231R: 256x88B T88-ring STANDARD (sig 01000000 NEW), M7 b29-31,80-83 by COL off&15 + R9 b16-19,23,76-79 by ROW off>>4, b84-87 const, b4=(0x83+2off)&FF b5=0xf7+(off>=63)+(off>=191) */
    if ((97217) <= (n) && (n) <= (97472)) {
        off = (((n) - (97217)));
        if ((paylen) != (88)) {
            return failf("T10P231R paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((247) + ((off) >= (63)))) + ((off) >= (191))))) {
            return failf("T10P231R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P231RM + (c) * 7), 7) == 0))) {
            return failf("T10P231R mtab");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P231RQ + (r) * 9), 9) == 0))) {
            return failf("T10P231R qtab");
        }
        for (long _i1415 = 0; _i1415 < _T10P231RC_N; _i1415++) {
            b = _T10P231RC[_i1415][0]; v = _T10P231RC[_i1415][1];
            if (((pay[b])) != (v)) {
                return failf("T10P231R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P231R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188231: T10P2320 singleton 84B (PB0, sig 053b0100 NEW) */
    if ((n) == (97473)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P232S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2320 const");
        }
        printf("CLOSED T10P2320 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T188236: T10P2321 singleton 84B (fat PB1, sig dd1a3f01 NEW) */
    if ((n) == (97474)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P232S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2321 const");
        }
        printf("CLOSED T10P2321 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T188241: T10P232A: 16x84B 100B-PBA split-sig (97475..82 dd1adf14 + 97483..90 dd1a2f16), m-tab b2,3,21-23,31,76-79 covers split, b5 const f9 (raw lencode) */
    if ((97475) <= (n) && (n) <= (97490)) {
        off = (((n) - (97475)));
        if ((paylen) != (84)) {
            return failf("T10P232A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P232A lencode");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[3]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[31]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P232AM + (off) * 10), 10) == 0))) {
            return failf("T10P232A mtab");
        }
        for (long _i1416 = 0; _i1416 < _T10P232AC_N; _i1416++) {
            b = _T10P232AC[_i1416][0]; v = _T10P232AC[_i1416][1];
            if (((pay[b])) != (v)) {
                return failf("T10P232A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P232A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188257: T10P232P: 2x84B PAIR (sig dd1a7f02 NEW), b80 tab + consts (raw lencode) */
    if ((97491) <= (n) && (n) <= (97492)) {
        off = (((n) - (97491)));
        if ((paylen) != (84)) {
            return failf("T10P232P paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P232P lencode");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[80])));
        strcpy(_s1, (_T10P232PT_blob + _T10P232PT_off[off]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P232P ttab");
        }
        for (long _i1417 = 0; _i1417 < _T10P232PC_N; _i1417++) {
            b = _T10P232PC[_i1417][0]; v = _T10P232PC[_i1417][1];
            if (((pay[b])) != (v)) {
                return failf("T10P232P const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P232P N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188271: T10P232C: 8x84B PBC8 (sig dd1a3f01 ==PB1), m-tab b22,23,30-35,80-83, b5 const (raw lencode) */
    if ((97493) <= (n) && (n) <= (97500)) {
        off = (((n) - (97493)));
        if ((paylen) != (84)) {
            return failf("T10P232C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P232C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P232CM + (off) * 12), 12) == 0))) {
            return failf("T10P232C mtab");
        }
        for (long _i1418 = 0; _i1418 < _T10P232CC_N; _i1418++) {
            b = _T10P232CC[_i1418][0]; v = _T10P232CC[_i1418][1];
            if (((pay[b])) != (v)) {
                return failf("T10P232C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P232C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188287: T10P232Q: 4x16 84B-pay single-sig quad dd1abf13 r1==r2 paired, m-tab b36-39,76-79 + sigr8 b22,23,30-35/tails b80-83 (raw lencode, b5-carry @97535->97536) */
    if ((97501) <= (n) && (n) <= (97564)) {
        off = (((n) - (97501)));
        if ((paylen) != (84)) {
            return failf("T10P232Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P232Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P232M + (m) * 8), 8) == 0))) {
            return failf("T10P232Q mtab");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[34]));
        _s0[7] = (uint8_t)((pay[35]));
        if (!((memcmp(_s0, (_hg__T10P232QR + (q) * 8), 8) == 0))) {
            return failf("T10P232Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P232QT + (q) * 4), 4) == 0))) {
            return failf("T10P232Q ttab");
        }
        for (long _i1419 = 0; _i1419 < _T10P232QC_N; _i1419++) {
            b = _T10P232QC[_i1419][0]; v = _T10P232QC[_i1419][1];
            if (((pay[b])) != (v)) {
                return failf("T10P232Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P232Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188310: T10P232R: 256x88B T88-ring STANDARD (sig 01000000 ==P231T), M9 b18,27,39,46,47,80-83 by COL off&15 + R8 b40-43,76-79 by ROW off>>4, b84-87 const, b4=(0x3b+2off)&FF b5=0xfa+(off>=99)+(off>=227) */
    if ((97565) <= (n) && (n) <= (97820)) {
        off = (((n) - (97565)));
        if ((paylen) != (88)) {
            return failf("T10P232R paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((250) + ((off) >= (99)))) + ((off) >= (227))))) {
            return failf("T10P232R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P232RM + (c) * 9), 9) == 0))) {
            return failf("T10P232R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P232RQ + (r) * 8), 8) == 0))) {
            return failf("T10P232R qtab");
        }
        for (long _i1420 = 0; _i1420 < _T10P232RC_N; _i1420++) {
            b = _T10P232RC[_i1420][0]; v = _T10P232RC[_i1420][1];
            if (((pay[b])) != (v)) {
                return failf("T10P232R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P232R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188329: T10P2330 singleton 84B (PB0, sig 043b0100 NEW) */
    if ((n) == (97821)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P233S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2330 const");
        }
        printf("CLOSED T10P2330 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T188334: T10P2331 singleton 84B (fat PB1, sig dd1a3f01 ==P232PB1) */
    if ((n) == (97822)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P233S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2331 const");
        }
        printf("CLOSED T10P2331 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T188339: T10P233A: 16x84B 100B-PBA (sig dd1abf13 ==P232Q), m-tab b48-51,76-79, b5 const fc (raw lencode) */
    if ((97823) <= (n) && (n) <= (97838)) {
        off = (((n) - (97823)));
        if ((paylen) != (84)) {
            return failf("T10P233A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P233A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P233AM + (off) * 8), 8) == 0))) {
            return failf("T10P233A mtab");
        }
        for (long _i1421 = 0; _i1421 < _T10P233AC_N; _i1421++) {
            b = _T10P233AC[_i1421][0]; v = _T10P233AC[_i1421][1];
            if (((pay[b])) != (v)) {
                return failf("T10P233A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P233A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188354: T10P233P: 2x84B PAIR (sig dd1a7f02 ==P232PAIR), b80 tab + consts (raw lencode) */
    if ((97839) <= (n) && (n) <= (97840)) {
        off = (((n) - (97839)));
        if ((paylen) != (84)) {
            return failf("T10P233P paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P233P lencode");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[80])));
        strcpy(_s1, (_T10P233PT_blob + _T10P233PT_off[off]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P233P ttab");
        }
        for (long _i1422 = 0; _i1422 < _T10P233PC_N; _i1422++) {
            b = _T10P233PC[_i1422][0]; v = _T10P233PC[_i1422][1];
            if (((pay[b])) != (v)) {
                return failf("T10P233P const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P233P N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188368: T10P233F: 8x84B FRAG8 6-sig MULTI-SIG, m-tab b2,3,20,21,23-27,35,46-51,80-83 (sig bytes in tab), b5 const (raw lencode) */
    if ((97841) <= (n) && (n) <= (97848)) {
        off = (((n) - (97841)));
        if ((paylen) != (84)) {
            return failf("T10P233F paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P233F lencode");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[3]));
        _s0[2] = (uint8_t)((pay[20]));
        _s0[3] = (uint8_t)((pay[21]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[24]));
        _s0[6] = (uint8_t)((pay[25]));
        _s0[7] = (uint8_t)((pay[26]));
        _s0[8] = (uint8_t)((pay[27]));
        _s0[9] = (uint8_t)((pay[35]));
        _s0[10] = (uint8_t)((pay[46]));
        _s0[11] = (uint8_t)((pay[47]));
        _s0[12] = (uint8_t)((pay[48]));
        _s0[13] = (uint8_t)((pay[49]));
        _s0[14] = (uint8_t)((pay[50]));
        _s0[15] = (uint8_t)((pay[51]));
        _s0[16] = (uint8_t)((pay[80]));
        _s0[17] = (uint8_t)((pay[81]));
        _s0[18] = (uint8_t)((pay[82]));
        _s0[19] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P233FM + (off) * 20), 20) == 0))) {
            return failf("T10P233F mtab");
        }
        for (long _i1423 = 0; _i1423 < _T10P233FC_N; _i1423++) {
            b = _T10P233FC[_i1423][0]; v = _T10P233FC[_i1423][1];
            if (((pay[b])) != (v)) {
                return failf("T10P233F const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P233F N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188386: T10P233Q: 4x16 84B-pay QUADms row-pair-sig daadf11c/daadf11e r1==r2 paired, m-tab b6,7,76-79 + sigr9 b3,23,35,46-51/tails b80-83 (raw lencode, b5 const fc) */
    if ((97849) <= (n) && (n) <= (97912)) {
        off = (((n) - (97849)));
        if ((paylen) != (84)) {
            return failf("T10P233Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P233Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P233M + (m) * 6), 6) == 0))) {
            return failf("T10P233Q mtab");
        }
        _s0[0] = (uint8_t)((pay[3]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[48]));
        _s0[6] = (uint8_t)((pay[49]));
        _s0[7] = (uint8_t)((pay[50]));
        _s0[8] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P233QR + (q) * 9), 9) == 0))) {
            return failf("T10P233Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P233QT + (q) * 4), 4) == 0))) {
            return failf("T10P233Q ttab");
        }
        for (long _i1424 = 0; _i1424 < _T10P233QC_N; _i1424++) {
            b = _T10P233QC[_i1424][0]; v = _T10P233QC[_i1424][1];
            if (((pay[b])) != (v)) {
                return failf("T10P233Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P233Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188409: T10P233R: 256x88B T88-ring STANDARD (sig 01000000 ==P231/232T), M7 b17-19,80-83 by COL off&15 + R6 b6,7,76-79 by ROW off>>4 (QM==TR), b84-87 const, b4=(0xf3+2off)&FF b5=0xfc+(off>=7)+(off>=135) */
    if ((97913) <= (n) && (n) <= (98168)) {
        off = (((n) - (97913)));
        if ((paylen) != (88)) {
            return failf("T10P233R paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((252) + ((off) >= (7)))) + ((off) >= (135))))) {
            return failf("T10P233R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[17]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P233RM + (c) * 7), 7) == 0))) {
            return failf("T10P233R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P233RQ + (r) * 6), 6) == 0))) {
            return failf("T10P233R qtab");
        }
        for (long _i1425 = 0; _i1425 < _T10P233RC_N; _i1425++) {
            b = _T10P233RC[_i1425][0]; v = _T10P233RC[_i1425][1];
            if (((pay[b])) != (v)) {
                return failf("T10P233R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P233R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188428: T10P2340 singleton 84B (PB0, sig 8c470100 NEW) */
    if ((n) == (98169)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P234S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2340 const");
        }
        printf("CLOSED T10P2340 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T188433: T10P2341 singleton 84B (fat PB1, sig ee8c4701 NEW) */
    if ((n) == (98170)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P234S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2341 const");
        }
        printf("CLOSED T10P2341 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T188438: T10P234A: 16x84B 100B-PBA-MS 13-sig, m-tab b0-2,11,19,76-79 (sig bytes in tab), b5-carry via raw lencode (ff->01 @98175->98176) */
    if ((98171) <= (n) && (n) <= (98186)) {
        off = (((n) - (98171)));
        if ((paylen) != (84)) {
            return failf("T10P234A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P234A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P234AM + (off) * 9), 9) == 0))) {
            return failf("T10P234A mtab");
        }
        for (long _i1426 = 0; _i1426 < _T10P234AC_N; _i1426++) {
            b = _T10P234AC[_i1426][0]; v = _T10P234AC[_i1426][1];
            if (((pay[b])) != (v)) {
                return failf("T10P234A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P234A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188453: T10P234F: 10x84B FRAG10 7-sig MULTI-SIG, m-tab b0-2,11,18-22,80-83 (sig bytes in tab), b5 const (raw lencode) */
    if ((98187) <= (n) && (n) <= (98196)) {
        off = (((n) - (98187)));
        if ((paylen) != (84)) {
            return failf("T10P234F paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P234F lencode");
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
        if (!((memcmp(_s0, (_hg__T10P234FM + (off) * 13), 13) == 0))) {
            return failf("T10P234F mtab");
        }
        for (long _i1427 = 0; _i1427 < _T10P234FC_N; _i1427++) {
            b = _T10P234FC[_i1427][0]; v = _T10P234FC[_i1427][1];
            if (((pay[b])) != (v)) {
                return failf("T10P234F const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P234F N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188469: T10P234Q: 4x16 84B-pay single-sig quad 40806734 r0==r3 outer-paired, m-tab b24-26,76-79 + sigr7 b13,14,18-22/tails b80-83, b5 const ff (raw lencode) */
    if ((98197) <= (n) && (n) <= (98260)) {
        off = (((n) - (98197)));
        if ((paylen) != (84)) {
            return failf("T10P234Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P234Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P234M + (m) * 7), 7) == 0))) {
            return failf("T10P234Q mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[20]));
        _s0[5] = (uint8_t)((pay[21]));
        _s0[6] = (uint8_t)((pay[22]));
        if (!((memcmp(_s0, (_hg__T10P234QR + (q) * 7), 7) == 0))) {
            return failf("T10P234Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P234QT + (q) * 4), 4) == 0))) {
            return failf("T10P234Q ttab");
        }
        for (long _i1428 = 0; _i1428 < _T10P234QC_N; _i1428++) {
            b = _T10P234QC[_i1428][0]; v = _T10P234QC[_i1428][1];
            if (((pay[b])) != (v)) {
                return failf("T10P234Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P234Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188492: T10P234R: 256x88B T88-STEP-ring STANDARD (sig 02000000 NEW), b6 step 0x66+(off>=43) + M7 b27,34,35,80-83 by COL off&15 + R7 b28-30,76-79 by ROW off>>4, b84-87 const, b4=(0xab+2off)&FF b5=(0xff+(off>=43)+(off>=171))&FF WRAP */
    if ((98261) <= (n) && (n) <= (98516)) {
        off = (((n) - (98261)));
        if ((paylen) != (88)) {
            return failf("T10P234R paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((((255) + ((off) >= (43)))) + ((off) >= (171)))) & (255)))) {
            return failf("T10P234R counter");
        }
        if (((pay[6])) != (((102) + ((off) >= (43))))) {
            return failf("T10P234R b6step");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[27]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P234RM + (c) * 7), 7) == 0))) {
            return failf("T10P234R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P234RQ + (r) * 7), 7) == 0))) {
            return failf("T10P234R qtab");
        }
        for (long _i1429 = 0; _i1429 < _T10P234RC_N; _i1429++) {
            b = _T10P234RC[_i1429][0]; v = _T10P234RC[_i1429][1];
            if (((pay[b])) != (v)) {
                return failf("T10P234R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P234R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188513: T10P2350 singleton 84B (PB0, sig 8c470100 ==P234PB0 REPEAT) */
    if ((n) == (98517)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P235S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2350 const");
        }
        printf("CLOSED T10P2350 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T188518: T10P2351 singleton 84B (fat PB1, sig 45f44701 NEW) */
    if ((n) == (98518)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P235S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2351 const");
        }
        printf("CLOSED T10P2351 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T188523: T10P235A: 16x84B 100B-PBA (sig 45f47714), m-tab b36-38,76-79, b5 const 01 (raw lencode) */
    if ((98519) <= (n) && (n) <= (98534)) {
        off = (((n) - (98519)));
        if ((paylen) != (84)) {
            return failf("T10P235A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P235A lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P235AM + (off) * 7), 7) == 0))) {
            return failf("T10P235A mtab");
        }
        for (long _i1430 = 0; _i1430 < _T10P235AC_N; _i1430++) {
            b = _T10P235AC[_i1430][0]; v = _T10P235AC[_i1430][1];
            if (((pay[b])) != (v)) {
                return failf("T10P235A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P235A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188538: T10P235C: 10x84B C10 2-sig (sigs 45f48702/45f44701), m-tab b2,3,20,23-27,34-43,80-83 (sig bytes in tab), b5 const (raw lencode) */
    if ((98535) <= (n) && (n) <= (98544)) {
        off = (((n) - (98535)));
        if ((paylen) != (84)) {
            return failf("T10P235C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P235C lencode");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[3]));
        _s0[2] = (uint8_t)((pay[20]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        _s0[6] = (uint8_t)((pay[26]));
        _s0[7] = (uint8_t)((pay[27]));
        _s0[8] = (uint8_t)((pay[34]));
        _s0[9] = (uint8_t)((pay[35]));
        _s0[10] = (uint8_t)((pay[36]));
        _s0[11] = (uint8_t)((pay[37]));
        _s0[12] = (uint8_t)((pay[38]));
        _s0[13] = (uint8_t)((pay[39]));
        _s0[14] = (uint8_t)((pay[40]));
        _s0[15] = (uint8_t)((pay[41]));
        _s0[16] = (uint8_t)((pay[42]));
        _s0[17] = (uint8_t)((pay[43]));
        _s0[18] = (uint8_t)((pay[80]));
        _s0[19] = (uint8_t)((pay[81]));
        _s0[20] = (uint8_t)((pay[82]));
        _s0[21] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P235CM + (off) * 22), 22) == 0))) {
            return failf("T10P235C mtab");
        }
        for (long _i1431 = 0; _i1431 < _T10P235CC_N; _i1431++) {
            b = _T10P235CC[_i1431][0]; v = _T10P235CC[_i1431][1];
            if (((pay[b])) != (v)) {
                return failf("T10P235C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P235C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188556: T10P235Q: 4x16 84B-pay single-sig quad 40806734 r1==r2 paired, m-tab b34,35,43,76-79 + b42 row-xor X=[00,05,05,03] (ADD tie A=[0,3,3,1] also fits; XOR staged) + sigr6 b36-41/tails b80-83 (raw lencode, b5-carry @98559->98560) */
    if ((98545) <= (n) && (n) <= (98608)) {
        off = (((n) - (98545)));
        if ((paylen) != (84)) {
            return failf("T10P235Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P235Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P235M + (m) * 7), 7) == 0))) {
            return failf("T10P235Q mtab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((((pay[42])) ^ (hexval((_T10P235X42_blob + _T10P235X42_off[q]), (long)strlen((_T10P235X42_blob + _T10P235X42_off[q])))))));
        strcpy(_s1, (_T10P235M42_blob + _T10P235M42_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P235Q b42xor");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[41]));
        if (!((memcmp(_s0, (_hg__T10P235QR + (q) * 6), 6) == 0))) {
            return failf("T10P235Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P235QT + (q) * 4), 4) == 0))) {
            return failf("T10P235Q ttab");
        }
        for (long _i1432 = 0; _i1432 < _T10P235QC_N; _i1432++) {
            b = _T10P235QC[_i1432][0]; v = _T10P235QC[_i1432][1];
            if (((pay[b])) != (v)) {
                return failf("T10P235Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P235Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188581: T10P235R: 256x88B T88-ring STANDARD (sig 02000000 ==P234T), M9 b50,52-55,80-83 by COL off&15 + R8 b38,39,46,47,76-79 by ROW off>>4, b84-87 const, b4=(0x63+2off)&FF b5=0x02+(off>=79)+(off>=207) */
    if ((98609) <= (n) && (n) <= (98864)) {
        off = (((n) - (98609)));
        if ((paylen) != (88)) {
            return failf("T10P235R paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((2) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10P235R counter");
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
        if (!((memcmp(_s0, (_hg__T10P235RM + (c) * 9), 9) == 0))) {
            return failf("T10P235R mtab");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P235RQ + (r) * 8), 8) == 0))) {
            return failf("T10P235R qtab");
        }
        for (long _i1433 = 0; _i1433 < _T10P235RC_N; _i1433++) {
            b = _T10P235RC[_i1433][0]; v = _T10P235RC[_i1433][1];
            if (((pay[b])) != (v)) {
                return failf("T10P235R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P235R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188600: T10P2360 singleton 84B (PB0, sig 83470100 NEW) */
    if ((n) == (98865)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P236S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2360 const");
        }
        printf("CLOSED T10P2360 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T188605: T10P2361 singleton 84B (fat PB1, sig 45f45702 NEW) */
    if ((n) == (98866)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P236S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2361 const");
        }
        printf("CLOSED T10P2361 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T188610: T10P236A: 16x84B 100B-PBA (sig 5c447f25), m-tab b6,7,76-79, b5 const 04 (raw lencode) */
    if ((98867) <= (n) && (n) <= (98882)) {
        off = (((n) - (98867)));
        if ((paylen) != (84)) {
            return failf("T10P236A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P236A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P236AM + (off) * 6), 6) == 0))) {
            return failf("T10P236A mtab");
        }
        for (long _i1434 = 0; _i1434 < _T10P236AC_N; _i1434++) {
            b = _T10P236AC[_i1434][0]; v = _T10P236AC[_i1434][1];
            if (((pay[b])) != (v)) {
                return failf("T10P236A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P236A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188625: T10P236C: 10x84B C10 2-sig (sigs a826a902/54935401), m-tab b0-3,6-11,48-51,80-83 (sig bytes in tab), b5 const (raw lencode) */
    if ((98883) <= (n) && (n) <= (98892)) {
        off = (((n) - (98883)));
        if ((paylen) != (84)) {
            return failf("T10P236C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P236C lencode");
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
        _s0[10] = (uint8_t)((pay[48]));
        _s0[11] = (uint8_t)((pay[49]));
        _s0[12] = (uint8_t)((pay[50]));
        _s0[13] = (uint8_t)((pay[51]));
        _s0[14] = (uint8_t)((pay[80]));
        _s0[15] = (uint8_t)((pay[81]));
        _s0[16] = (uint8_t)((pay[82]));
        _s0[17] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P236CM + (off) * 18), 18) == 0))) {
            return failf("T10P236C mtab");
        }
        for (long _i1435 = 0; _i1435 < _T10P236CC_N; _i1435++) {
            b = _T10P236CC[_i1435][0]; v = _T10P236CC[_i1435][1];
            if (((pay[b])) != (v)) {
                return failf("T10P236C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P236C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188642: T10P236Q: 4x16 84B-pay single-sig quad f4344915 r1==r2==r3 triple, m-tab b9-11,76-79 + sigr6 b6,7,48-51/tails b80-83 + b42 const 0x06 via consts (NO b42 leg; raw lencode, b5-carry @98943->98944) */
    if ((98893) <= (n) && (n) <= (98956)) {
        off = (((n) - (98893)));
        if ((paylen) != (84)) {
            return failf("T10P236Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P236Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P236M + (m) * 7), 7) == 0))) {
            return failf("T10P236Q mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[48]));
        _s0[3] = (uint8_t)((pay[49]));
        _s0[4] = (uint8_t)((pay[50]));
        _s0[5] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P236QR + (q) * 6), 6) == 0))) {
            return failf("T10P236Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P236QT + (q) * 4), 4) == 0))) {
            return failf("T10P236Q ttab");
        }
        for (long _i1436 = 0; _i1436 < _T10P236QC_N; _i1436++) {
            b = _T10P236QC[_i1436][0]; v = _T10P236QC[_i1436][1];
            if (((pay[b])) != (v)) {
                return failf("T10P236Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P236Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188665: T10P236R: 256x88B T88-ring STANDARD (sig 01000000 ==P231T), M9 b8-11,19,76-79 by COL off&15 + R6 b13,14,80-83 by ROW off>>4 (INVERTED tails), b84-87 const, b4=(0x1b+2off)&FF b5=0x05+(off>=115)+(off>=243) */
    if ((98957) <= (n) && (n) <= (99212)) {
        off = (((n) - (98957)));
        if ((paylen) != (88)) {
            return failf("T10P236R paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((5) + ((off) >= (115)))) + ((off) >= (243))))) {
            return failf("T10P236R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P236RM + (c) * 9), 9) == 0))) {
            return failf("T10P236R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P236RQ + (r) * 6), 6) == 0))) {
            return failf("T10P236R qtab");
        }
        for (long _i1437 = 0; _i1437 < _T10P236RC_N; _i1437++) {
            b = _T10P236RC[_i1437][0]; v = _T10P236RC[_i1437][1];
            if (((pay[b])) != (v)) {
                return failf("T10P236R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P236R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188684: T10P2370 singleton 84B (PB0, sig 93540100 NEW) */
    if ((n) == (99213)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P237S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2370 const");
        }
        printf("CLOSED T10P2370 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T188689: T10P2371 singleton 84B (fat PB1, sig b590ac02 NEW) */
    if ((n) == (99214)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P237S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2371 const");
        }
        printf("CLOSED T10P2371 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T188694: T10P237A: 16x84B 100B-PBA (sig 609bd720), m-tab b24,25,76-79, b5 const 07 (raw lencode) */
    if ((99215) <= (n) && (n) <= (99230)) {
        off = (((n) - (99215)));
        if ((paylen) != (84)) {
            return failf("T10P237A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P237A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P237AM + (off) * 6), 6) == 0))) {
            return failf("T10P237A mtab");
        }
        for (long _i1438 = 0; _i1438 < _T10P237AC_N; _i1438++) {
            b = _T10P237AC[_i1438][0]; v = _T10P237AC[_i1438][1];
            if (((pay[b])) != (v)) {
                return failf("T10P237A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P237A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188709: T10P237C: 10x84B C10 2-sig (sigs ad52a702/ad525701), m-tab b2,3,20-31,80-83 (sig bytes in tab), b5 const (raw lencode) */
    if ((99231) <= (n) && (n) <= (99240)) {
        off = (((n) - (99231)));
        if ((paylen) != (84)) {
            return failf("T10P237C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P237C lencode");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[3]));
        _s0[2] = (uint8_t)((pay[20]));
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
        _s0[14] = (uint8_t)((pay[80]));
        _s0[15] = (uint8_t)((pay[81]));
        _s0[16] = (uint8_t)((pay[82]));
        _s0[17] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P237CM + (off) * 18), 18) == 0))) {
            return failf("T10P237C mtab");
        }
        for (long _i1439 = 0; _i1439 < _T10P237CC_N; _i1439++) {
            b = _T10P237CC[_i1439][0]; v = _T10P237CC[_i1439][1];
            if (((pay[b])) != (v)) {
                return failf("T10P237C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P237C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188726: T10P237Q: 4x16 84B-pay single-sig quad ad520714 r1==r2==r3 triple, m-tab b21-23,31,76-79 + sigr7 b24-30/tails b80-83 + b42 const 0x14 via consts (NO b42 leg; raw lencode, b5 const 07 no carry) */
    if ((99241) <= (n) && (n) <= (99304)) {
        off = (((n) - (99241)));
        if ((paylen) != (84)) {
            return failf("T10P237Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P237Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P237M + (m) * 8), 8) == 0))) {
            return failf("T10P237Q mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[29]));
        _s0[6] = (uint8_t)((pay[30]));
        if (!((memcmp(_s0, (_hg__T10P237QR + (q) * 7), 7) == 0))) {
            return failf("T10P237Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P237QT + (q) * 4), 4) == 0))) {
            return failf("T10P237Q ttab");
        }
        for (long _i1440 = 0; _i1440 < _T10P237QC_N; _i1440++) {
            b = _T10P237QC[_i1440][0]; v = _T10P237QC[_i1440][1];
            if (((pay[b])) != (v)) {
                return failf("T10P237Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P237Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188749: T10P237R: 256x88B T88-ring STANDARD (sig 01000000 ==P231T), M7 b40-42,76-79 by COL off&15 + R8 b25-27,35,80-83 by ROW off>>4 (INVERTED tails), b84-87 const, b4=(0xd3+2off)&FF b5=0x07+(off>=23)+(off>=151) */
    if ((99305) <= (n) && (n) <= (99560)) {
        off = (((n) - (99305)));
        if ((paylen) != (88)) {
            return failf("T10P237R paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((7) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10P237R counter");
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
        if (!((memcmp(_s0, (_hg__T10P237RM + (c) * 7), 7) == 0))) {
            return failf("T10P237R mtab");
        }
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P237RQ + (r) * 8), 8) == 0))) {
            return failf("T10P237R qtab");
        }
        for (long _i1441 = 0; _i1441 < _T10P237RC_N; _i1441++) {
            b = _T10P237RC[_i1441][0]; v = _T10P237RC[_i1441][1];
            if (((pay[b])) != (v)) {
                return failf("T10P237R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P237R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188768: T10P2380 singleton 84B (PB0, sig 93540100 ==P237PB0 REPEAT) */
    if ((n) == (99561)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P238S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2380 const");
        }
        printf("CLOSED T10P2380 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T188773: T10P2381 singleton 84B (fat PB1, sig ad52a702 ==P237C10 sig) */
    if ((n) == (99562)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P238S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2381 const");
        }
        printf("CLOSED T10P2381 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T188778: T10P238A: 16x84B 100B-PBA (sig 609bd720 ==P237PBA), m-tab b34,35,42,43,76-79, b5 const 09 (raw lencode) */
    if ((99563) <= (n) && (n) <= (99578)) {
        off = (((n) - (99563)));
        if ((paylen) != (84)) {
            return failf("T10P238A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P238A lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P238AM + (off) * 8), 8) == 0))) {
            return failf("T10P238A mtab");
        }
        for (long _i1442 = 0; _i1442 < _T10P238AC_N; _i1442++) {
            b = _T10P238AC[_i1442][0]; v = _T10P238AC[_i1442][1];
            if (((pay[b])) != (v)) {
                return failf("T10P238A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P238A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188793: T10P238C: 10x84B C10 2-sig (sigs ad52a702/ad525701), m-tab b2,3,20,21,23-27,34,35,41-47,80-83 b22-skipped (sig bytes in tab), b5-carry @99583->99584 (raw lencode) */
    if ((99579) <= (n) && (n) <= (99588)) {
        off = (((n) - (99579)));
        if ((paylen) != (84)) {
            return failf("T10P238C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P238C lencode");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[3]));
        _s0[2] = (uint8_t)((pay[20]));
        _s0[3] = (uint8_t)((pay[21]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[24]));
        _s0[6] = (uint8_t)((pay[25]));
        _s0[7] = (uint8_t)((pay[26]));
        _s0[8] = (uint8_t)((pay[27]));
        _s0[9] = (uint8_t)((pay[34]));
        _s0[10] = (uint8_t)((pay[35]));
        _s0[11] = (uint8_t)((pay[41]));
        _s0[12] = (uint8_t)((pay[42]));
        _s0[13] = (uint8_t)((pay[43]));
        _s0[14] = (uint8_t)((pay[44]));
        _s0[15] = (uint8_t)((pay[45]));
        _s0[16] = (uint8_t)((pay[46]));
        _s0[17] = (uint8_t)((pay[47]));
        _s0[18] = (uint8_t)((pay[80]));
        _s0[19] = (uint8_t)((pay[81]));
        _s0[20] = (uint8_t)((pay[82]));
        _s0[21] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P238CM + (off) * 22), 22) == 0))) {
            return failf("T10P238C mtab");
        }
        for (long _i1443 = 0; _i1443 < _T10P238CC_N; _i1443++) {
            b = _T10P238CC[_i1443][0]; v = _T10P238CC[_i1443][1];
            if (((pay[b])) != (v)) {
                return failf("T10P238C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P238C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188811: T10P238Q: 4x16 84B-pay single-sig quad ad524715 r1==r2==r3 triple, m-tab b48-51,76-79 + sigr8 b34,35,41-46/tails b80-83 (b42 row-split 0x84/0x85 inside R8, NO coupling leg; raw lencode, b5 const 0a) */
    if ((99589) <= (n) && (n) <= (99652)) {
        off = (((n) - (99589)));
        if ((paylen) != (84)) {
            return failf("T10P238Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P238Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P238M + (m) * 8), 8) == 0))) {
            return failf("T10P238Q mtab");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[45]));
        _s0[7] = (uint8_t)((pay[46]));
        if (!((memcmp(_s0, (_hg__T10P238QR + (q) * 8), 8) == 0))) {
            return failf("T10P238Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P238QT + (q) * 4), 4) == 0))) {
            return failf("T10P238Q ttab");
        }
        for (long _i1444 = 0; _i1444 < _T10P238QC_N; _i1444++) {
            b = _T10P238QC[_i1444][0]; v = _T10P238QC[_i1444][1];
            if (((pay[b])) != (v)) {
                return failf("T10P238Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P238Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188834: T10P238R: 256x88B T88-ring STANDARD (sig 01000000 ==P231T), M6 b6,7,80-83 by COL off&15 + R8 b52-55,76-79 by ROW off>>4 (SPLIT tails), b84-87 const, b4=(0x8b+2off)&FF b5=0x0a+(off>=59)+(off>=187) */
    if ((99653) <= (n) && (n) <= (99908)) {
        off = (((n) - (99653)));
        if ((paylen) != (88)) {
            return failf("T10P238R paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((10) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10P238R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P238RM + (c) * 6), 6) == 0))) {
            return failf("T10P238R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P238RQ + (r) * 8), 8) == 0))) {
            return failf("T10P238R qtab");
        }
        for (long _i1445 = 0; _i1445 < _T10P238RC_N; _i1445++) {
            b = _T10P238RC[_i1445][0]; v = _T10P238RC[_i1445][1];
            if (((pay[b])) != (v)) {
                return failf("T10P238R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P238R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188853: T10P2390 singleton 84B (PB0, sig 9f540100 NEW) */
    if ((n) == (99909)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P239S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2390 const");
        }
        printf("CLOSED T10P2390 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T188858: T10P2391 singleton 84B (fat PB1, sig 417faa02 NEW) */
    if ((n) == (99910)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P239S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2391 const");
        }
        printf("CLOSED T10P2391 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T188863: T10P239A: 16x84B 100B-PBA split-sig (99911..19 c9f5a72a + 99920..26 eaf5a72a), m-tab b0,9-13,76-79 covers split (group triples c9d644/ea9645), b5 const 0c (raw lencode) */
    if ((99911) <= (n) && (n) <= (99926)) {
        off = (((n) - (99911)));
        if ((paylen) != (84)) {
            return failf("T10P239A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P239A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P239AM + (off) * 10), 10) == 0))) {
            return failf("T10P239A mtab");
        }
        for (long _i1446 = 0; _i1446 < _T10P239AC_N; _i1446++) {
            b = _T10P239AC[_i1446][0]; v = _T10P239AC[_i1446][1];
            if (((pay[b])) != (v)) {
                return failf("T10P239A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P239A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188879: T10P239C: 10x84B C10 2-sig (sigs 5e7faa02/af3f5501), m-tab b0-3,13-19,80-83 (sig bytes in tab), b5 const (raw lencode) */
    if ((99927) <= (n) && (n) <= (99936)) {
        off = (((n) - (99927)));
        if ((paylen) != (84)) {
            return failf("T10P239C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P239C lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[3]));
        _s0[4] = (uint8_t)((pay[13]));
        _s0[5] = (uint8_t)((pay[14]));
        _s0[6] = (uint8_t)((pay[15]));
        _s0[7] = (uint8_t)((pay[16]));
        _s0[8] = (uint8_t)((pay[17]));
        _s0[9] = (uint8_t)((pay[18]));
        _s0[10] = (uint8_t)((pay[19]));
        _s0[11] = (uint8_t)((pay[80]));
        _s0[12] = (uint8_t)((pay[81]));
        _s0[13] = (uint8_t)((pay[82]));
        _s0[14] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P239CM + (off) * 15), 15) == 0))) {
            return failf("T10P239C mtab");
        }
        for (long _i1447 = 0; _i1447 < _T10P239CC_N; _i1447++) {
            b = _T10P239CC[_i1447][0]; v = _T10P239CC[_i1447][1];
            if (((pay[b])) != (v)) {
                return failf("T10P239C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P239C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188896: T10P239Q: 4x16 84B-pay QUADms 15-sig r2==r3 paired, m-tab b0,11,76-79 + b19 row-add A=[0,9,9,9] (XOR tie X=[00,0b,0b,0b] also fits; ADD staged) + sigr6 b13-18/tails b80-83 (raw lencode, b5-carry @99967->99968) */
    if ((99937) <= (n) && (n) <= (100000)) {
        off = (((n) - (99937)));
        if ((paylen) != (84)) {
            return failf("T10P239Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P239Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P239M + (m) * 6), 6) == 0))) {
            return failf("T10P239Q mtab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((((((pay[19])) - (hexval((_T10P239XA19_blob + _T10P239XA19_off[q]), (long)strlen((_T10P239XA19_blob + _T10P239XA19_off[q])))))) & (255))));
        strcpy(_s1, (_T10P239M19_blob + _T10P239M19_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P239Q b19add");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        if (!((memcmp(_s0, (_hg__T10P239QR + (q) * 6), 6) == 0))) {
            return failf("T10P239Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P239QT + (q) * 4), 4) == 0))) {
            return failf("T10P239Q ttab");
        }
        for (long _i1448 = 0; _i1448 < _T10P239QC_N; _i1448++) {
            b = _T10P239QC[_i1448][0]; v = _T10P239QC[_i1448][1];
            if (((pay[b])) != (v)) {
                return failf("T10P239Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P239Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188921: T10P239R: 256x88B T88-ring STANDARD (sig 01000000 ==P231T), M7 b29-31,80-83 by COL off&15 + R7 b16,17,23,76-79 by ROW off>>4 (SPLIT tails), b84-87 const, b4=(0x43+2off)&FF b5=0x0d+(off>=95)+(off>=223) */
    if ((100001) <= (n) && (n) <= (100256)) {
        off = (((n) - (100001)));
        if ((paylen) != (88)) {
            return failf("T10P239R paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((13) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10P239R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P239RM + (c) * 7), 7) == 0))) {
            return failf("T10P239R mtab");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[23]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P239RQ + (r) * 7), 7) == 0))) {
            return failf("T10P239R qtab");
        }
        for (long _i1449 = 0; _i1449 < _T10P239RC_N; _i1449++) {
            b = _T10P239RC[_i1449][0]; v = _T10P239RC[_i1449][1];
            if (((pay[b])) != (v)) {
                return failf("T10P239R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P239R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188940: T10P2400 singleton 84B (PB0, sig 3f550100 NEW) */
    if ((n) == (100257)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P240S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2400 const");
        }
        printf("CLOSED T10P2400 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T188945: T10P2401 singleton 84B (fat PB1, sig 4dc2a402 NEW) */
    if ((n) == (100258)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P240S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2401 const");
        }
        printf("CLOSED T10P2401 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T188950: T10P240A: 16x84B 100B-PBA (sig a0955736), m-tab b14,15,21-23,31,76-79, b5 const 0f (raw lencode) */
    if ((100259) <= (n) && (n) <= (100274)) {
        off = (((n) - (100259)));
        if ((paylen) != (84)) {
            return failf("T10P240A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P240A lencode");
        }
        _s0[0] = (uint8_t)((pay[14]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[31]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P240AM + (off) * 10), 10) == 0))) {
            return failf("T10P240A mtab");
        }
        for (long _i1450 = 0; _i1450 < _T10P240AC_N; _i1450++) {
            b = _T10P240AC[_i1450][0]; v = _T10P240AC[_i1450][1];
            if (((pay[b])) != (v)) {
                return failf("T10P240A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P240A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188966: T10P240C: 10x84B C10 2-sig (sigs 4dc2a402/4dc25401), m-tab b2,3,20-27,30-35,80-83 (sig bytes in tab), b5 const (raw lencode) */
    if ((100275) <= (n) && (n) <= (100284)) {
        off = (((n) - (100275)));
        if ((paylen) != (84)) {
            return failf("T10P240C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P240C lencode");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[3]));
        _s0[2] = (uint8_t)((pay[20]));
        _s0[3] = (uint8_t)((pay[21]));
        _s0[4] = (uint8_t)((pay[22]));
        _s0[5] = (uint8_t)((pay[23]));
        _s0[6] = (uint8_t)((pay[24]));
        _s0[7] = (uint8_t)((pay[25]));
        _s0[8] = (uint8_t)((pay[26]));
        _s0[9] = (uint8_t)((pay[27]));
        _s0[10] = (uint8_t)((pay[30]));
        _s0[11] = (uint8_t)((pay[31]));
        _s0[12] = (uint8_t)((pay[32]));
        _s0[13] = (uint8_t)((pay[33]));
        _s0[14] = (uint8_t)((pay[34]));
        _s0[15] = (uint8_t)((pay[35]));
        _s0[16] = (uint8_t)((pay[80]));
        _s0[17] = (uint8_t)((pay[81]));
        _s0[18] = (uint8_t)((pay[82]));
        _s0[19] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P240CM + (off) * 20), 20) == 0))) {
            return failf("T10P240C mtab");
        }
        for (long _i1451 = 0; _i1451 < _T10P240CC_N; _i1451++) {
            b = _T10P240CC[_i1451][0]; v = _T10P240CC[_i1451][1];
            if (((pay[b])) != (v)) {
                return failf("T10P240C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P240C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T188984: T10P240Q: 4x16 84B-pay single-sig quad 4dc25415 r1==r2==r3 triple, m-tab b36,37,76-79 + sigr6 b22,23,30,32-34/tails b80-83 + b42 const 0x9f via consts (NO b42 leg; raw lencode, b5 const 0f) */
    if ((100285) <= (n) && (n) <= (100348)) {
        off = (((n) - (100285)));
        if ((paylen) != (84)) {
            return failf("T10P240Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P240Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P240M + (m) * 6), 6) == 0))) {
            return failf("T10P240Q mtab");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[32]));
        _s0[4] = (uint8_t)((pay[33]));
        _s0[5] = (uint8_t)((pay[34]));
        if (!((memcmp(_s0, (_hg__T10P240QR + (q) * 6), 6) == 0))) {
            return failf("T10P240Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P240QT + (q) * 4), 4) == 0))) {
            return failf("T10P240Q ttab");
        }
        for (long _i1452 = 0; _i1452 < _T10P240QC_N; _i1452++) {
            b = _T10P240QC[_i1452][0]; v = _T10P240QC[_i1452][1];
            if (((pay[b])) != (v)) {
                return failf("T10P240Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P240Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189007: T10P240R: 256x88B T88-ring STANDARD (sig 01000000 ==P231T), M9 b19,27,39,46,47,80-83 by COL off&15 + R6 b40,41,76-79 by ROW off>>4 (SPLIT tails), b84-87 const, b4=(0xfb+2off)&FF b5=0x0f+(off>=3)+(off>=131) */
    if ((100349) <= (n) && (n) <= (100604)) {
        off = (((n) - (100349)));
        if ((paylen) != (88)) {
            return failf("T10P240R paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((15) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10P240R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[19]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P240RM + (c) * 9), 9) == 0))) {
            return failf("T10P240R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P240RQ + (r) * 6), 6) == 0))) {
            return failf("T10P240R qtab");
        }
        for (long _i1453 = 0; _i1453 < _T10P240RC_N; _i1453++) {
            b = _T10P240RC[_i1453][0]; v = _T10P240RC[_i1453][1];
            if (((pay[b])) != (v)) {
                return failf("T10P240R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P240R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189026: T10P2410 singleton 84B (PB0, sig 3f550100 ==P240PB0 REPEAT) */
    if ((n) == (100605)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P241S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2410 const");
        }
        printf("CLOSED T10P2410 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T189031: T10P2411 singleton 84B (fat PB1, sig 4dc2a402 ==P240PB1 REPEAT) */
    if ((n) == (100606)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P241S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2411 const");
        }
        printf("CLOSED T10P2411 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T189036: T10P241A: 16x84B 100B-PBA (sig a0955736 ==P240PBA), m-tab b47-51,76-79, b5-carry @100607->100608 (raw lencode) */
    if ((100607) <= (n) && (n) <= (100622)) {
        off = (((n) - (100607)));
        if ((paylen) != (84)) {
            return failf("T10P241A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P241A lencode");
        }
        _s0[0] = (uint8_t)((pay[47]));
        _s0[1] = (uint8_t)((pay[48]));
        _s0[2] = (uint8_t)((pay[49]));
        _s0[3] = (uint8_t)((pay[50]));
        _s0[4] = (uint8_t)((pay[51]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P241AM + (off) * 9), 9) == 0))) {
            return failf("T10P241A mtab");
        }
        for (long _i1454 = 0; _i1454 < _T10P241AC_N; _i1454++) {
            b = _T10P241AC[_i1454][0]; v = _T10P241AC[_i1454][1];
            if (((pay[b])) != (v)) {
                return failf("T10P241A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P241A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189051: T10P241C: 10x84B C10-MS 6-sig, m-tab b2,3,20,21,23-27,35,46-51,80-83 b22-skipped (sig bytes in tab), b5 const (raw lencode) */
    if ((100623) <= (n) && (n) <= (100632)) {
        off = (((n) - (100623)));
        if ((paylen) != (84)) {
            return failf("T10P241C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P241C lencode");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[3]));
        _s0[2] = (uint8_t)((pay[20]));
        _s0[3] = (uint8_t)((pay[21]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[24]));
        _s0[6] = (uint8_t)((pay[25]));
        _s0[7] = (uint8_t)((pay[26]));
        _s0[8] = (uint8_t)((pay[27]));
        _s0[9] = (uint8_t)((pay[35]));
        _s0[10] = (uint8_t)((pay[46]));
        _s0[11] = (uint8_t)((pay[47]));
        _s0[12] = (uint8_t)((pay[48]));
        _s0[13] = (uint8_t)((pay[49]));
        _s0[14] = (uint8_t)((pay[50]));
        _s0[15] = (uint8_t)((pay[51]));
        _s0[16] = (uint8_t)((pay[80]));
        _s0[17] = (uint8_t)((pay[81]));
        _s0[18] = (uint8_t)((pay[82]));
        _s0[19] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P241CM + (off) * 20), 20) == 0))) {
            return failf("T10P241C mtab");
        }
        for (long _i1455 = 0; _i1455 < _T10P241CC_N; _i1455++) {
            b = _T10P241CC[_i1455][0]; v = _T10P241CC[_i1455][1];
            if (((pay[b])) != (v)) {
                return failf("T10P241C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P241C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189069: T10P241Q: 4x16 84B-pay QUADms row-led de244c1f/de244c20 r1==r2==r3 triple, m-tab b6,7,76-79 + sigr13 b3,20,21,24-27,35,46,47,49-51 b48-skipped/tails b80-83 (raw lencode, b5 const 12) */
    if ((100633) <= (n) && (n) <= (100696)) {
        off = (((n) - (100633)));
        if ((paylen) != (84)) {
            return failf("T10P241Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P241Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P241M + (m) * 6), 6) == 0))) {
            return failf("T10P241Q mtab");
        }
        _s0[0] = (uint8_t)((pay[3]));
        _s0[1] = (uint8_t)((pay[20]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[24]));
        _s0[4] = (uint8_t)((pay[25]));
        _s0[5] = (uint8_t)((pay[26]));
        _s0[6] = (uint8_t)((pay[27]));
        _s0[7] = (uint8_t)((pay[35]));
        _s0[8] = (uint8_t)((pay[46]));
        _s0[9] = (uint8_t)((pay[47]));
        _s0[10] = (uint8_t)((pay[49]));
        _s0[11] = (uint8_t)((pay[50]));
        _s0[12] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P241QR + (q) * 13), 13) == 0))) {
            return failf("T10P241Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P241QT + (q) * 4), 4) == 0))) {
            return failf("T10P241Q ttab");
        }
        for (long _i1456 = 0; _i1456 < _T10P241QC_N; _i1456++) {
            b = _T10P241QC[_i1456][0]; v = _T10P241QC[_i1456][1];
            if (((pay[b])) != (v)) {
                return failf("T10P241Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P241Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189093: T10P241R: 256x88B T88-ring STANDARD (sig 03000000 NEW), M7 b9-11,80-83 by COL off&15 + R6 b6,7,76-79 by ROW off>>4 (SPLIT tails), b84-87 const, b4=(0xb3+2off)&FF b5=0x12+(off>=39)+(off>=167) */
    if ((100697) <= (n) && (n) <= (100952)) {
        off = (((n) - (100697)));
        if ((paylen) != (88)) {
            return failf("T10P241R paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((18) + ((off) >= (39)))) + ((off) >= (167))))) {
            return failf("T10P241R counter");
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
        if (!((memcmp(_s0, (_hg__T10P241RM + (c) * 7), 7) == 0))) {
            return failf("T10P241R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P241RQ + (r) * 6), 6) == 0))) {
            return failf("T10P241R qtab");
        }
        for (long _i1457 = 0; _i1457 < _T10P241RC_N; _i1457++) {
            b = _T10P241RC[_i1457][0]; v = _T10P241RC[_i1457][1];
            if (((pay[b])) != (v)) {
                return failf("T10P241R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P241R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189112: T10P2420 singleton 84B (PB0, sig 4b620100 NEW) */
    if ((n) == (100953)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P242S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2420 const");
        }
        printf("CLOSED T10P2420 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T189117: T10P2421 singleton 84B (fat PB1, sig 6197c402 NEW) */
    if ((n) == (100954)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P242S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2421 const");
        }
        printf("CLOSED T10P2421 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T189122: T10P242A: 16x84B 100B-PBA (sig 608fd732), m-tab b12-15,19,76-79, b5 const 14 (raw lencode) */
    if ((100955) <= (n) && (n) <= (100970)) {
        off = (((n) - (100955)));
        if ((paylen) != (84)) {
            return failf("T10P242A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P242A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P242AM + (off) * 9), 9) == 0))) {
            return failf("T10P242A mtab");
        }
        for (long _i1458 = 0; _i1458 < _T10P242AC_N; _i1458++) {
            b = _T10P242AC[_i1458][0]; v = _T10P242AC[_i1458][1];
            if (((pay[b])) != (v)) {
                return failf("T10P242A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P242A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189137: T10P242C: 10x84B C10-MS 6-sig, m-tab b0-2,11,18-22,80-83 (sig bytes in tab), b5 const (raw lencode) */
    if ((100971) <= (n) && (n) <= (100980)) {
        off = (((n) - (100971)));
        if ((paylen) != (84)) {
            return failf("T10P242C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P242C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P242CM + (off) * 13), 13) == 0))) {
            return failf("T10P242C mtab");
        }
        for (long _i1459 = 0; _i1459 < _T10P242CC_N; _i1459++) {
            b = _T10P242CC[_i1459][0]; v = _T10P242CC[_i1459][1];
            if (((pay[b])) != (v)) {
                return failf("T10P242C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P242C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189153: T10P242Q: 4x16 84B-pay single-sig quad 0080773c r2==r3 paired, m-tab b24-27,76-79 + sigr7 b12-14,18,19,21,22 b20-skipped/tails b80-83 (raw lencode, b5-carry @100991->100992) */
    if ((100981) <= (n) && (n) <= (101044)) {
        off = (((n) - (100981)));
        if ((paylen) != (84)) {
            return failf("T10P242Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P242Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P242M + (m) * 8), 8) == 0))) {
            return failf("T10P242Q mtab");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[21]));
        _s0[6] = (uint8_t)((pay[22]));
        if (!((memcmp(_s0, (_hg__T10P242QR + (q) * 7), 7) == 0))) {
            return failf("T10P242Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P242QT + (q) * 4), 4) == 0))) {
            return failf("T10P242Q ttab");
        }
        for (long _i1460 = 0; _i1460 < _T10P242QC_N; _i1460++) {
            b = _T10P242QC[_i1460][0]; v = _T10P242QC[_i1460][1];
            if (((pay[b])) != (v)) {
                return failf("T10P242Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P242Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189176: T10P242R: 256x88B T88-ring STANDARD (sig 02000000 ==P234/235T), M9 b18,19,27,34,35,80-83 by COL off&15 + R8 b28-31,76-79 by ROW off>>4 (SPLIT tails), b84-87 const, b4=(0x6b+2off)&FF b5=0x15+(off>=75)+(off>=203) */
    if ((101045) <= (n) && (n) <= (101300)) {
        off = (((n) - (101045)));
        if ((paylen) != (88)) {
            return failf("T10P242R paylen");
        }
        if (((pay[4])) != (((((107) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((21) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10P242R counter");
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
        if (!((memcmp(_s0, (_hg__T10P242RM + (c) * 9), 9) == 0))) {
            return failf("T10P242R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P242RQ + (r) * 8), 8) == 0))) {
            return failf("T10P242R qtab");
        }
        for (long _i1461 = 0; _i1461 < _T10P242RC_N; _i1461++) {
            b = _T10P242RC[_i1461][0]; v = _T10P242RC[_i1461][1];
            if (((pay[b])) != (v)) {
                return failf("T10P242R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P242R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189195: T10P2430 singleton 84B (PB0, sig 4b620100 ==P242PB0 REPEAT) */
    if ((n) == (101301)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P243S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2430 const");
        }
        printf("CLOSED T10P2430 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T189200: T10P2431 singleton 84B (fat PB1, sig 3d31c602 NEW) */
    if ((n) == (101302)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P243S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2431 const");
        }
        printf("CLOSED T10P2431 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T189205: T10P243A: 16x84B 100B-PBA (sig 0080773c ==P242Q), m-tab b36,37,76-79, b5 const 17 (raw lencode) */
    if ((101303) <= (n) && (n) <= (101318)) {
        off = (((n) - (101303)));
        if ((paylen) != (84)) {
            return failf("T10P243A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P243A lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P243AM + (off) * 6), 6) == 0))) {
            return failf("T10P243A mtab");
        }
        for (long _i1462 = 0; _i1462 < _T10P243AC_N; _i1462++) {
            b = _T10P243AC[_i1462][0]; v = _T10P243AC[_i1462][1];
            if (((pay[b])) != (v)) {
                return failf("T10P243A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P243A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189220: T10P243B: 10x84B B10 single-sig (sig 3d31c602 ==PB1), m-tab b36-42,80-83 (b42 in M-range), b5 const (raw lencode) */
    if ((101319) <= (n) && (n) <= (101328)) {
        off = (((n) - (101319)));
        if ((paylen) != (84)) {
            return failf("T10P243B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P243B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P243BM + (off) * 11), 11) == 0))) {
            return failf("T10P243B mtab");
        }
        for (long _i1463 = 0; _i1463 < _T10P243BC_N; _i1463++) {
            b = _T10P243BC[_i1463][0]; v = _T10P243BC[_i1463][1];
            if (((pay[b])) != (v)) {
                return failf("T10P243B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P243B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189236: T10P243Q: 4x16 84B-pay single-sig quad 0080773c r1==r2==r3 triple, m-tab b14,15,23,34,35,43,76-79 + b42 row-xor X=[00,0c,0c,0c] (ADD tie A=[0,4,4,4] also fits; XOR staged) + sigr6 b36-41/tails b80-83 (raw lencode, b5-carry @101375->101376) */
    if ((101329) <= (n) && (n) <= (101392)) {
        off = (((n) - (101329)));
        if ((paylen) != (84)) {
            return failf("T10P243Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P243Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[14]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[23]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[43]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P243M + (m) * 10), 10) == 0))) {
            return failf("T10P243Q mtab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((((pay[42])) ^ (hexval((_T10P243X42_blob + _T10P243X42_off[q]), (long)strlen((_T10P243X42_blob + _T10P243X42_off[q])))))));
        strcpy(_s1, (_T10P243M42_blob + _T10P243M42_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P243Q b42xor");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[41]));
        if (!((memcmp(_s0, (_hg__T10P243QR + (q) * 6), 6) == 0))) {
            return failf("T10P243Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P243QT + (q) * 4), 4) == 0))) {
            return failf("T10P243Q ttab");
        }
        for (long _i1464 = 0; _i1464 < _T10P243QC_N; _i1464++) {
            b = _T10P243QC[_i1464][0]; v = _T10P243QC[_i1464][1];
            if (((pay[b])) != (v)) {
                return failf("T10P243Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P243Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189262: T10P243R: 256x88B T88-ring STANDARD (sig 02000000 ==P242T), TM8 b52-55,80-83 by COL off&15 + TR11 b18,19,27,38,39,46,47,76-79 by ROW off>>4 (SPLIT tails), b84-87 const, b4=(0x23+2off)&FF b5=0x18+(off>=111)+(off>=239) */
    if ((101393) <= (n) && (n) <= (101648)) {
        off = (((n) - (101393)));
        if ((paylen) != (88)) {
            return failf("T10P243R paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((24) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10P243R counter");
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
        if (!((memcmp(_s0, (_hg__T10P243RM + (c) * 8), 8) == 0))) {
            return failf("T10P243R mtab");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[46]));
        _s0[6] = (uint8_t)((pay[47]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P243RQ + (r) * 11), 11) == 0))) {
            return failf("T10P243R qtab");
        }
        for (long _i1465 = 0; _i1465 < _T10P243RC_N; _i1465++) {
            b = _T10P243RC[_i1465][0]; v = _T10P243RC[_i1465][1];
            if (((pay[b])) != (v)) {
                return failf("T10P243R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P243R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189282: T10P2440 singleton 84B (PB0, sig 44620100 NEW) */
    if ((n) == (101649)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P244S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2440 const");
        }
        printf("CLOSED T10P2440 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T189287: T10P2441 singleton 84B (fat PB1, sig 3d319602 NEW) */
    if ((n) == (101650)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P244S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2441 const");
        }
        printf("CLOSED T10P2441 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T189292: T10P244A: 16x84B 100B-PBA (sig de136329 NEW), m-tab b6,7,76-79, b5 const 1a (raw lencode) */
    if ((101651) <= (n) && (n) <= (101666)) {
        off = (((n) - (101651)));
        if ((paylen) != (84)) {
            return failf("T10P244A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P244A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P244AM + (off) * 6), 6) == 0))) {
            return failf("T10P244A mtab");
        }
        for (long _i1466 = 0; _i1466 < _T10P244AC_N; _i1466++) {
            b = _T10P244AC[_i1466][0]; v = _T10P244AC[_i1466][1];
            if (((pay[b])) != (v)) {
                return failf("T10P244A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P244A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189307: T10P244C: 10x84B C10 2-sig sandwich (sigs b8a9df02x4/dcd46f01x2/b8a9df02x4), m-tab b0-3,6-8,10,11,48-51,80-83 (sig bytes in tab, b9 skipped), b5 const (raw lencode) */
    if ((101667) <= (n) && (n) <= (101676)) {
        off = (((n) - (101667)));
        if ((paylen) != (84)) {
            return failf("T10P244C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P244C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P244CM + (off) * 17), 17) == 0))) {
            return failf("T10P244C mtab");
        }
        for (long _i1467 = 0; _i1467 < _T10P244CC_N; _i1467++) {
            b = _T10P244CC[_i1467][0]; v = _T10P244CC[_i1467][1];
            if (((pay[b])) != (v)) {
                return failf("T10P244C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P244C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189324: T10P244Q: 4x16 84B-pay QUAD-FRAG (row-led sigs d04d/c24d row0, a09b/859b rows1-3; 11+5 col split) r1==r2==r3 triple, m-tab b12,76-79 + b0/b9/b10/b11 dual-coltabs (r0 vs r123) + sigr10 b1-3,6-8,48-51/tails b80-83 (raw lencode, b5 const 1a) */
    if ((101677) <= (n) && (n) <= (101740)) {
        off = (((n) - (101677)));
        if ((paylen) != (84)) {
            return failf("T10P244Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P244Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[76]));
        _s0[2] = (uint8_t)((pay[77]));
        _s0[3] = (uint8_t)((pay[78]));
        _s0[4] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P244M + (m) * 5), 5) == 0))) {
            return failf("T10P244Q mtab");
        }
        g = ((((q) == (0)) ? (0) : (16)));
        snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[0])));
        strcpy(_s1, (_T10P244QB0_blob + _T10P244QB0_off[((g) + (m))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P244Q b0frag");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[9])));
        strcpy(_s1, (_T10P244QB9_blob + _T10P244QB9_off[((g) + (m))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P244Q b9tab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[10])));
        strcpy(_s1, (_T10P244QB10_blob + _T10P244QB10_off[((g) + (m))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P244Q b10tab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[11])));
        strcpy(_s1, (_T10P244QB11_blob + _T10P244QB11_off[((g) + (m))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P244Q b11tab");
        }
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[2]));
        _s0[2] = (uint8_t)((pay[3]));
        _s0[3] = (uint8_t)((pay[6]));
        _s0[4] = (uint8_t)((pay[7]));
        _s0[5] = (uint8_t)((pay[8]));
        _s0[6] = (uint8_t)((pay[48]));
        _s0[7] = (uint8_t)((pay[49]));
        _s0[8] = (uint8_t)((pay[50]));
        _s0[9] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P244QR + (q) * 10), 10) == 0))) {
            return failf("T10P244Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P244QT + (q) * 4), 4) == 0))) {
            return failf("T10P244Q ttab");
        }
        for (long _i1468 = 0; _i1468 < _T10P244QC_N; _i1468++) {
            b = _T10P244QC[_i1468][0]; v = _T10P244QC[_i1468][1];
            if (((pay[b])) != (v)) {
                return failf("T10P244Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P244Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189357: T10P244R: 256x88B T88-ring (sig 02000000 ==P243T), TM8 b9-11,19,76-79 by COL off&15 + TR8 b13-16,80-83 by ROW off>>4 (SPLIT tails, UNPAIRED) + b8 row-xor X=[00x11,20x5] (ADD tie A=[0x11,e0x5] also fits; XOR staged) + b84-87 const, b4=(0xdb+2off)&FF b5=0x1a+(off>=19)+(off>=147) */
    if ((101741) <= (n) && (n) <= (101996)) {
        off = (((n) - (101741)));
        if ((paylen) != (88)) {
            return failf("T10P244R paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((26) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10P244R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P244RM + (c) * 8), 8) == 0))) {
            return failf("T10P244R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P244RQ + (r) * 8), 8) == 0))) {
            return failf("T10P244R qtab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((((pay[8])) ^ (hexval((_T10P244X8_blob + _T10P244X8_off[r]), (long)strlen((_T10P244X8_blob + _T10P244X8_off[r])))))));
        strcpy(_s1, (_T10P244M8_blob + _T10P244M8_off[c]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P244R b8xor");
        }
        for (long _i1469 = 0; _i1469 < _T10P244RC_N; _i1469++) {
            b = _T10P244RC[_i1469][0]; v = _T10P244RC[_i1469][1];
            if (((pay[b])) != (v)) {
                return failf("T10P244R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P244R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189378: T10P2450 singleton 84B (PB0, sig d46f0100 NEW) */
    if ((n) == (101997)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P245S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2450 const");
        }
        printf("CLOSED T10P2450 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T189383: T10P2451 singleton 84B (fat PB1, sig b553d702 NEW) */
    if ((n) == (101998)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P245S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2451 const");
        }
        printf("CLOSED T10P2451 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T189388: T10P245A: 16x84B 100B-PBA (sig 2085c72e NEW), m-tab b24,25,76-79, b5 const 1c (raw lencode) */
    if ((101999) <= (n) && (n) <= (102014)) {
        off = (((n) - (101999)));
        if ((paylen) != (84)) {
            return failf("T10P245A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P245A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P245AM + (off) * 6), 6) == 0))) {
            return failf("T10P245A mtab");
        }
        for (long _i1470 = 0; _i1470 < _T10P245AC_N; _i1470++) {
            b = _T10P245AC[_i1470][0]; v = _T10P245AC[_i1470][1];
            if (((pay[b])) != (v)) {
                return failf("T10P245A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P245A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189403: T10P245C: 10x84B C10 2-sig 3+7 (sigs 7d38be05x3/7d38de02x7), m-tab b2,3,21-31,80-83 (sig bytes in tab), b5-carry 1c->1d @102015->102016 (raw lencode) */
    if ((102015) <= (n) && (n) <= (102024)) {
        off = (((n) - (102015)));
        if ((paylen) != (84)) {
            return failf("T10P245C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P245C lencode");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[3]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[24]));
        _s0[6] = (uint8_t)((pay[25]));
        _s0[7] = (uint8_t)((pay[26]));
        _s0[8] = (uint8_t)((pay[27]));
        _s0[9] = (uint8_t)((pay[28]));
        _s0[10] = (uint8_t)((pay[29]));
        _s0[11] = (uint8_t)((pay[30]));
        _s0[12] = (uint8_t)((pay[31]));
        _s0[13] = (uint8_t)((pay[80]));
        _s0[14] = (uint8_t)((pay[81]));
        _s0[15] = (uint8_t)((pay[82]));
        _s0[16] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P245CM + (off) * 17), 17) == 0))) {
            return failf("T10P245C mtab");
        }
        for (long _i1471 = 0; _i1471 < _T10P245CC_N; _i1471++) {
            b = _T10P245CC[_i1471][0]; v = _T10P245CC[_i1471][1];
            if (((pay[b])) != (v)) {
                return failf("T10P245C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P245C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189420: T10P245Q: 4x16 84B-pay single-sig quad 2085c72e (==PBA sig) r1==r2==r3 triple, m-tab b21-23,31,76-79 + sigr7 b24-30/tails b80-83 + b42 const 0x95 via consts (NO b42 leg; raw lencode, b5 const 1d) */
    if ((102025) <= (n) && (n) <= (102088)) {
        off = (((n) - (102025)));
        if ((paylen) != (84)) {
            return failf("T10P245Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P245Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P245M + (m) * 8), 8) == 0))) {
            return failf("T10P245Q mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[29]));
        _s0[6] = (uint8_t)((pay[30]));
        if (!((memcmp(_s0, (_hg__T10P245QR + (q) * 7), 7) == 0))) {
            return failf("T10P245Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P245QT + (q) * 4), 4) == 0))) {
            return failf("T10P245Q ttab");
        }
        for (long _i1472 = 0; _i1472 < _T10P245QC_N; _i1472++) {
            b = _T10P245QC[_i1472][0]; v = _T10P245QC[_i1472][1];
            if (((pay[b])) != (v)) {
                return failf("T10P245Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P245Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189443: T10P245R: 256x88B T88-ring STANDARD (sig 02000000 ==P244T), TM7 b40-42,76-79 by COL off&15 + TR8 b25-27,35,80-83 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x93+2off)&FF b5=0x1d+(off>=55)+(off>=183) */
    if ((102089) <= (n) && (n) <= (102344)) {
        off = (((n) - (102089)));
        if ((paylen) != (88)) {
            return failf("T10P245R paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((29) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10P245R counter");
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
        if (!((memcmp(_s0, (_hg__T10P245RM + (c) * 7), 7) == 0))) {
            return failf("T10P245R mtab");
        }
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P245RQ + (r) * 8), 8) == 0))) {
            return failf("T10P245R qtab");
        }
        for (long _i1473 = 0; _i1473 < _T10P245RC_N; _i1473++) {
            b = _T10P245RC[_i1473][0]; v = _T10P245RC[_i1473][1];
            if (((pay[b])) != (v)) {
                return failf("T10P245R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P245R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189462: T10P2460 singleton 84B (PB0, sig acdf0200 NEW) */
    if ((n) == (102345)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P246S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2460 const");
        }
        printf("CLOSED T10P2460 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T189467: T10P2461 singleton 84B (fat PB1, sig 7d38be05 ==P245C10a) */
    if ((n) == (102346)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P246S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2461 const");
        }
        printf("CLOSED T10P2461 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T189472: T10P246A: 16x84B 100B-PBA (sig 2085c74e NEW), m-tab b34,35,42,43,76-79, b5 const 1f (raw lencode) */
    if ((102347) <= (n) && (n) <= (102362)) {
        off = (((n) - (102347)));
        if ((paylen) != (84)) {
            return failf("T10P246A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P246A lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P246AM + (off) * 8), 8) == 0))) {
            return failf("T10P246A mtab");
        }
        for (long _i1474 = 0; _i1474 < _T10P246AC_N; _i1474++) {
            b = _T10P246AC[_i1474][0]; v = _T10P246AC[_i1474][1];
            if (((pay[b])) != (v)) {
                return failf("T10P246A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P246A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189487: T10P246C: 10x84B C10 2-sig 3+7 (sigs 7d38be05x3/7d38de02x7, ==P245C10 map), m-tab b2,3,34,35,41-47,80-83 (sig bytes in tab), b5 const (raw lencode) */
    if ((102363) <= (n) && (n) <= (102372)) {
        off = (((n) - (102363)));
        if ((paylen) != (84)) {
            return failf("T10P246C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P246C lencode");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[3]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[41]));
        _s0[5] = (uint8_t)((pay[42]));
        _s0[6] = (uint8_t)((pay[43]));
        _s0[7] = (uint8_t)((pay[44]));
        _s0[8] = (uint8_t)((pay[45]));
        _s0[9] = (uint8_t)((pay[46]));
        _s0[10] = (uint8_t)((pay[47]));
        _s0[11] = (uint8_t)((pay[80]));
        _s0[12] = (uint8_t)((pay[81]));
        _s0[13] = (uint8_t)((pay[82]));
        _s0[14] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P246CM + (off) * 15), 15) == 0))) {
            return failf("T10P246C mtab");
        }
        for (long _i1475 = 0; _i1475 < _T10P246CC_N; _i1475++) {
            b = _T10P246CC[_i1475][0]; v = _T10P246CC[_i1475][1];
            if (((pay[b])) != (v)) {
                return failf("T10P246C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P246C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189504: T10P246Q: 4x16 84B-pay single-sig quad 2085c72e (==P245PBA) r1==r2==r3 triple, m-tab b48-51,76-79 + sigr8 b34,35,41-46 (b42 row-led 159/152)/tails b80-83 (raw lencode, b5-carry @102399->102400) */
    if ((102373) <= (n) && (n) <= (102436)) {
        off = (((n) - (102373)));
        if ((paylen) != (84)) {
            return failf("T10P246Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P246Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P246M + (m) * 8), 8) == 0))) {
            return failf("T10P246Q mtab");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[45]));
        _s0[7] = (uint8_t)((pay[46]));
        if (!((memcmp(_s0, (_hg__T10P246QR + (q) * 8), 8) == 0))) {
            return failf("T10P246Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P246QT + (q) * 4), 4) == 0))) {
            return failf("T10P246Q ttab");
        }
        for (long _i1476 = 0; _i1476 < _T10P246QC_N; _i1476++) {
            b = _T10P246QC[_i1476][0]; v = _T10P246QC[_i1476][1];
            if (((pay[b])) != (v)) {
                return failf("T10P246Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P246Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189527: T10P246R: 256x88B T88-ring STANDARD (sig 02000000 ==P245T), TM6 b6,7,80-83 by COL off&15 + TR8 b52-55,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x4b+2off)&FF b5=0x20+(off>=91)+(off>=219) */
    if ((102437) <= (n) && (n) <= (102692)) {
        off = (((n) - (102437)));
        if ((paylen) != (88)) {
            return failf("T10P246R paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((32) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10P246R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P246RM + (c) * 6), 6) == 0))) {
            return failf("T10P246R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P246RQ + (r) * 8), 8) == 0))) {
            return failf("T10P246R qtab");
        }
        for (long _i1477 = 0; _i1477 < _T10P246RC_N; _i1477++) {
            b = _T10P246RC[_i1477][0]; v = _T10P246RC[_i1477][1];
            if (((pay[b])) != (v)) {
                return failf("T10P246R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P246R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189546: T10P2470 singleton 84B (PB0, sig bcdf0200 NEW) */
    if ((n) == (102693)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P247S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2470 const");
        }
        printf("CLOSED T10P2470 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T189551: T10P2471 singleton 84B (fat PB1, sig dd39c205 NEW) */
    if ((n) == (102694)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P247S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2471 const");
        }
        printf("CLOSED T10P2471 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T189556: T10P247A: 16x84B 100B-PBA split-sig (102695..97 b59d235c + 102698..709 b69d235c + 102710 989d235c), m-tab b0,9-12,76-79 covers split, b5 const 22 (raw lencode) */
    if ((102695) <= (n) && (n) <= (102710)) {
        off = (((n) - (102695)));
        if ((paylen) != (84)) {
            return failf("T10P247A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P247A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P247AM + (off) * 9), 9) == 0))) {
            return failf("T10P247A mtab");
        }
        for (long _i1478 = 0; _i1478 < _T10P247AC_N; _i1478++) {
            b = _T10P247AC[_i1478][0]; v = _T10P247AC[_i1478][1];
            if (((pay[b])) != (v)) {
                return failf("T10P247A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P247A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189572: T10P247C: 10x84B C10 2-sig 3+7 (sigs d939c205x3/ec1ce102x7), m-tab b0-3,11,13-19,80-83 (sig bytes in tab, b12 skipped), b5 const (raw lencode) */
    if ((102711) <= (n) && (n) <= (102720)) {
        off = (((n) - (102711)));
        if ((paylen) != (84)) {
            return failf("T10P247C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P247C lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[3]));
        _s0[4] = (uint8_t)((pay[11]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[14]));
        _s0[7] = (uint8_t)((pay[15]));
        _s0[8] = (uint8_t)((pay[16]));
        _s0[9] = (uint8_t)((pay[17]));
        _s0[10] = (uint8_t)((pay[18]));
        _s0[11] = (uint8_t)((pay[19]));
        _s0[12] = (uint8_t)((pay[80]));
        _s0[13] = (uint8_t)((pay[81]));
        _s0[14] = (uint8_t)((pay[82]));
        _s0[15] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P247CM + (off) * 16), 16) == 0))) {
            return failf("T10P247C mtab");
        }
        for (long _i1479 = 0; _i1479 < _T10P247CC_N; _i1479++) {
            b = _T10P247CC[_i1479][0]; v = _T10P247CC[_i1479][1];
            if (((pay[b])) != (v)) {
                return failf("T10P247C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P247C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189589: T10P247Q: 4x16 84B-pay QUADms row-led (408b072e row0 + 409ad720 rows1-3) r1==r2==r3 triple, m-tab b12-14,19,76-79 + sigr6 b1-3,16-18/tails b80-83 + b0 const 0x40 via consts (raw lencode, b5-carry @102783->102784) */
    if ((102721) <= (n) && (n) <= (102784)) {
        off = (((n) - (102721)));
        if ((paylen) != (84)) {
            return failf("T10P247Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P247Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P247M + (m) * 8), 8) == 0))) {
            return failf("T10P247Q mtab");
        }
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[2]));
        _s0[2] = (uint8_t)((pay[3]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        if (!((memcmp(_s0, (_hg__T10P247QR + (q) * 6), 6) == 0))) {
            return failf("T10P247Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P247QT + (q) * 4), 4) == 0))) {
            return failf("T10P247Q ttab");
        }
        for (long _i1480 = 0; _i1480 < _T10P247QC_N; _i1480++) {
            b = _T10P247QC[_i1480][0]; v = _T10P247QC[_i1480][1];
            if (((pay[b])) != (v)) {
                return failf("T10P247Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P247Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189612: T10P247R: 256x88B T88-ring STANDARD (sig 02000000 ==P246T), TM8 b28-31,80-83 by COL off&15 + TR8 b16-18,23,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x03+2off)&FF b5=0x23+(off>=127)+(off>=255) */
    if ((102785) <= (n) && (n) <= (103040)) {
        off = (((n) - (102785)));
        if ((paylen) != (88)) {
            return failf("T10P247R paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((35) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10P247R counter");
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
        if (!((memcmp(_s0, (_hg__T10P247RM + (c) * 8), 8) == 0))) {
            return failf("T10P247R mtab");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P247RQ + (r) * 8), 8) == 0))) {
            return failf("T10P247R qtab");
        }
        for (long _i1481 = 0; _i1481 < _T10P247RC_N; _i1481++) {
            b = _T10P247RC[_i1481][0]; v = _T10P247RC[_i1481][1];
            if (((pay[b])) != (v)) {
                return failf("T10P247R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P247R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189631: T10P2480 singleton 84B (PB0, sig 1ce10200 NEW) */
    if ((n) == (103041)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P248S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2480 const");
        }
        printf("CLOSED T10P2480 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T189636: T10P2481 singleton 84B (fat PB1, sig c503ce05 NEW) */
    if ((n) == (103042)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P248S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2481 const");
        }
        printf("CLOSED T10P2481 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T189641: T10P248A: 16x84B 100B-PBA (sig 809a1f4a NEW), m-tab b21-23,31,76-79, b5 const 25 (raw lencode) */
    if ((103043) <= (n) && (n) <= (103058)) {
        off = (((n) - (103043)));
        if ((paylen) != (84)) {
            return failf("T10P248A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P248A lencode");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[23]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P248AM + (off) * 8), 8) == 0))) {
            return failf("T10P248A mtab");
        }
        for (long _i1482 = 0; _i1482 < _T10P248AC_N; _i1482++) {
            b = _T10P248AC[_i1482][0]; v = _T10P248AC[_i1482][1];
            if (((pay[b])) != (v)) {
                return failf("T10P248A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P248A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189656: T10P248C: 10x84B C10 2-sig 4+6 (sigs c503ce05x4(==PB1)/c503ee02x6), m-tab b2,3,22,23,30-35,80-83 (sig bytes in tab), b5 const (raw lencode) */
    if ((103059) <= (n) && (n) <= (103068)) {
        off = (((n) - (103059)));
        if ((paylen) != (84)) {
            return failf("T10P248C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P248C lencode");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[3]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[30]));
        _s0[5] = (uint8_t)((pay[31]));
        _s0[6] = (uint8_t)((pay[32]));
        _s0[7] = (uint8_t)((pay[33]));
        _s0[8] = (uint8_t)((pay[34]));
        _s0[9] = (uint8_t)((pay[35]));
        _s0[10] = (uint8_t)((pay[80]));
        _s0[11] = (uint8_t)((pay[81]));
        _s0[12] = (uint8_t)((pay[82]));
        _s0[13] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P248CM + (off) * 14), 14) == 0))) {
            return failf("T10P248C mtab");
        }
        for (long _i1483 = 0; _i1483 < _T10P248CC_N; _i1483++) {
            b = _T10P248CC[_i1483][0]; v = _T10P248CC[_i1483][1];
            if (((pay[b])) != (v)) {
                return failf("T10P248C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P248C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189673: T10P248Q: 4x16 84B-pay QUAD-2T single-sig 809a1f2a (PBA-adjacent), m-tab b36-38,76-79 + tails-2B b80,81 (r0/r1 2nd-B 36, r2/r3 2nd-B ea) + b82,83 const 3664 via consts (NO R-block, first R-less quad; raw lencode, b5 const 25) */
    if ((103069) <= (n) && (n) <= (103132)) {
        off = (((n) - (103069)));
        if ((paylen) != (84)) {
            return failf("T10P248Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P248Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P248M + (m) * 7), 7) == 0))) {
            return failf("T10P248Q mtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        if (!((memcmp(_s0, (_hg__T10P248QT + (q) * 2), 2) == 0))) {
            return failf("T10P248Q ttab");
        }
        for (long _i1484 = 0; _i1484 < _T10P248QC_N; _i1484++) {
            b = _T10P248QC[_i1484][0]; v = _T10P248QC[_i1484][1];
            if (((pay[b])) != (v)) {
                return failf("T10P248Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P248Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189692: T10P248R: 256x88B T88-ring STANDARD (sig 02000000 ==P247T), TM8 b19,39,46,47,80-83 by COL off&15 + TR7 b40-42,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED, b42 in T-R), b84-87 const, b4=(0xbb+2off)&FF b5=0x25+(off>=35)+(off>=163) */
    if ((103133) <= (n) && (n) <= (103388)) {
        off = (((n) - (103133)));
        if ((paylen) != (88)) {
            return failf("T10P248R paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((37) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10P248R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[19]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P248RM + (c) * 8), 8) == 0))) {
            return failf("T10P248R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P248RQ + (r) * 7), 7) == 0))) {
            return failf("T10P248R qtab");
        }
        for (long _i1485 = 0; _i1485 < _T10P248RC_N; _i1485++) {
            b = _T10P248RC[_i1485][0]; v = _T10P248RC[_i1485][1];
            if (((pay[b])) != (v)) {
                return failf("T10P248R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P248R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189711: T10P2490 singleton 84B (PB0, sig 18e10200 NEW) */
    if ((n) == (103389)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P249S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2490 const");
        }
        printf("CLOSED T10P2490 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T189716: T10P2491 singleton 84B (fat PB1, sig c503ce05 ==P248PB1) */
    if ((n) == (103390)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P249S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2491 const");
        }
        printf("CLOSED T10P2491 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T189721: T10P249A: 16x84B 100B-PBA (sig 809a1f4a ==P248PBA, NEW geometry), m-tab b48-51,76-79, b5 const 27 (raw lencode) */
    if ((103391) <= (n) && (n) <= (103406)) {
        off = (((n) - (103391)));
        if ((paylen) != (84)) {
            return failf("T10P249A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P249A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P249AM + (off) * 8), 8) == 0))) {
            return failf("T10P249A mtab");
        }
        for (long _i1486 = 0; _i1486 < _T10P249AC_N; _i1486++) {
            b = _T10P249AC[_i1486][0]; v = _T10P249AC[_i1486][1];
            if (((pay[b])) != (v)) {
                return failf("T10P249A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P249A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189736: T10P249C: 10x84B C10-MS 7-sig (c503ce05x3(==PB1)/c5034e05/c5030e04/c5034e04/c5036e04/c5037e04/c503be04x2), m-tab b2,3,35,46-51,80-83 (sig bytes in tab), b5 const (raw lencode) */
    if ((103407) <= (n) && (n) <= (103416)) {
        off = (((n) - (103407)));
        if ((paylen) != (84)) {
            return failf("T10P249C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P249C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P249CM + (off) * 13), 13) == 0))) {
            return failf("T10P249C mtab");
        }
        for (long _i1487 = 0; _i1487 < _T10P249CC_N; _i1487++) {
            b = _T10P249CC[_i1487][0]; v = _T10P249CC[_i1487][1];
            if (((pay[b])) != (v)) {
                return failf("T10P249C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P249C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189752: T10P249Q: 4x16 84B-pay QUADms 1B-off row-led (5c3ce047 row0 + 5c3ce046 rows1-3) r1==r2==r3 triple, m-tab b6-9,76-79 + sigr8 b3,35,46-51 (b3 47/46)/tails b80-83 (raw lencode, b5-carry @103423->103424) */
    if ((103417) <= (n) && (n) <= (103480)) {
        off = (((n) - (103417)));
        if ((paylen) != (84)) {
            return failf("T10P249Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P249Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P249M + (m) * 8), 8) == 0))) {
            return failf("T10P249Q mtab");
        }
        _s0[0] = (uint8_t)((pay[3]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[49]));
        _s0[6] = (uint8_t)((pay[50]));
        _s0[7] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P249QR + (q) * 8), 8) == 0))) {
            return failf("T10P249Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P249QT + (q) * 4), 4) == 0))) {
            return failf("T10P249Q ttab");
        }
        for (long _i1488 = 0; _i1488 < _T10P249QC_N; _i1488++) {
            b = _T10P249QC[_i1488][0]; v = _T10P249QC[_i1488][1];
            if (((pay[b])) != (v)) {
                return failf("T10P249Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P249Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189775: T10P249R: 256x88B T88-ring STANDARD (sig 05000000 NEW, breaks 02000000 run), TM7 b9-11,80-83 by COL off&15 + TR7 b6,7,12,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x73+2off)&FF b5=0x28+(off>=71)+(off>=199) */
    if ((103481) <= (n) && (n) <= (103736)) {
        off = (((n) - (103481)));
        if ((paylen) != (88)) {
            return failf("T10P249R paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((40) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10P249R counter");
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
        if (!((memcmp(_s0, (_hg__T10P249RM + (c) * 7), 7) == 0))) {
            return failf("T10P249R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[12]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P249RQ + (r) * 7), 7) == 0))) {
            return failf("T10P249R qtab");
        }
        for (long _i1489 = 0; _i1489 < _T10P249RC_N; _i1489++) {
            b = _T10P249RC[_i1489][0]; v = _T10P249RC[_i1489][1];
            if (((pay[b])) != (v)) {
                return failf("T10P249R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P249R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189794: T10P2500 singleton 84B (PB0, sig 90fc0200 NEW) */
    if ((n) == (103737)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P250S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2500 const");
        }
        printf("CLOSED T10P2500 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T189799: T10P2501 singleton 84B (fat PB1, sig 3420f905 NEW) */
    if ((n) == (103738)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P250S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2501 const");
        }
        printf("CLOSED T10P2501 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T189804: T10P250A: 16x84B 100B-PBA (sig a08fbf52 NEW), m-tab b12-15,19,76-79, b5 const 2a (raw lencode) */
    if ((103739) <= (n) && (n) <= (103754)) {
        off = (((n) - (103739)));
        if ((paylen) != (84)) {
            return failf("T10P250A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P250A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P250AM + (off) * 9), 9) == 0))) {
            return failf("T10P250A mtab");
        }
        for (long _i1490 = 0; _i1490 < _T10P250AC_N; _i1490++) {
            b = _T10P250AC[_i1490][0]; v = _T10P250AC[_i1490][1];
            if (((pay[b])) != (v)) {
                return failf("T10P250A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P250A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189820: T10P250C: 10x84B C10-MS 7-sig (8506f905x3/fd85f602/8510f602/6dbcf002/9deaf302/bd2bf902/7d9ff902x2), m-tab b0-3,11,18-23,80-83 (sig bytes in tab), b5 const (raw lencode) */
    if ((103755) <= (n) && (n) <= (103764)) {
        off = (((n) - (103755)));
        if ((paylen) != (84)) {
            return failf("T10P250C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P250C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P250CM + (off) * 15), 15) == 0))) {
            return failf("T10P250C mtab");
        }
        for (long _i1491 = 0; _i1491 < _T10P250CC_N; _i1491++) {
            b = _T10P250CC[_i1491][0]; v = _T10P250CC[_i1491][1];
            if (((pay[b])) != (v)) {
                return failf("T10P250C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P250C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189837: T10P250Q: 4x16 84B-pay single-sig quad 00882f26 r1==r2==r3 triple, m-tab b24-27,76-79 + sigr6 b13,14,18-20,22 (b21 skipped)/tails b80-83 (r2/r3 share 3B, r1 1B-off) (raw lencode, b5-carry @103807->103808) */
    if ((103765) <= (n) && (n) <= (103828)) {
        off = (((n) - (103765)));
        if ((paylen) != (84)) {
            return failf("T10P250Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P250Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P250M + (m) * 8), 8) == 0))) {
            return failf("T10P250Q mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[20]));
        _s0[5] = (uint8_t)((pay[22]));
        if (!((memcmp(_s0, (_hg__T10P250QR + (q) * 6), 6) == 0))) {
            return failf("T10P250Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P250QT + (q) * 4), 4) == 0))) {
            return failf("T10P250Q ttab");
        }
        for (long _i1492 = 0; _i1492 < _T10P250QC_N; _i1492++) {
            b = _T10P250QC[_i1492][0]; v = _T10P250QC[_i1492][1];
            if (((pay[b])) != (v)) {
                return failf("T10P250Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P250Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189860: T10P250R: 256x88B T88-ring STANDARD (sig 02000000 back-to-02), TM8 b18,27,34,35,80-83 by COL off&15 + TR8 b28-31,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x2b+2off)&FF b5=0x2b+(off>=107)+(off>=235) */
    if ((103829) <= (n) && (n) <= (104084)) {
        off = (((n) - (103829)));
        if ((paylen) != (88)) {
            return failf("T10P250R paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((43) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10P250R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P250RM + (c) * 8), 8) == 0))) {
            return failf("T10P250R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P250RQ + (r) * 8), 8) == 0))) {
            return failf("T10P250R qtab");
        }
        for (long _i1493 = 0; _i1493 < _T10P250RC_N; _i1493++) {
            b = _T10P250RC[_i1493][0]; v = _T10P250RC[_i1493][1];
            if (((pay[b])) != (v)) {
                return failf("T10P250R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P250R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189879: T10P2510 singleton 84B (PB0, sig 90fc0200 ==P250PB0 REPEAT) */
    if ((n) == (104085)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P251S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2510 const");
        }
        printf("CLOSED T10P2510 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T189884: T10P2511 singleton 84B (fat PB1, sig 5d16fd05 NEW) */
    if ((n) == (104086)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P251S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2511 const");
        }
        printf("CLOSED T10P2511 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T189889: T10P251A: 16x84B 100B-PBA (sig 00882f46 NEW, P250Q-adjacent), m-tab b36-38,76-79, b5 const 2d (raw lencode) */
    if ((104087) <= (n) && (n) <= (104102)) {
        off = (((n) - (104087)));
        if ((paylen) != (84)) {
            return failf("T10P251A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P251A lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P251AM + (off) * 7), 7) == 0))) {
            return failf("T10P251A mtab");
        }
        for (long _i1494 = 0; _i1494 < _T10P251AC_N; _i1494++) {
            b = _T10P251AC[_i1494][0]; v = _T10P251AC[_i1494][1];
            if (((pay[b])) != (v)) {
                return failf("T10P251A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P251A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189904: T10P251B: 10x84B B10 single-sig (sig 5d16fd05 ==PB1), m-tab b36-42,80-83 (b42 in M-range), b5 const (raw lencode) */
    if ((104103) <= (n) && (n) <= (104112)) {
        off = (((n) - (104103)));
        if ((paylen) != (84)) {
            return failf("T10P251B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P251B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P251BM + (off) * 11), 11) == 0))) {
            return failf("T10P251B mtab");
        }
        for (long _i1495 = 0; _i1495 < _T10P251BC_N; _i1495++) {
            b = _T10P251BC[_i1495][0]; v = _T10P251BC[_i1495][1];
            if (((pay[b])) != (v)) {
                return failf("T10P251B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P251B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189920: T10P251Q: 4x16 84B-pay single-sig quad 00882f46 (==PBA sig) r1==r2==r3 triple, m-tab b34,35,43,76-79 + b42 row-xor X=[00,06,06,06] (ADD tie A=[0,fa,fa,fa] also fits; XOR staged) + sigr6 b36-41/tails b80-83 (raw lencode, b5 const 2d) */
    if ((104113) <= (n) && (n) <= (104176)) {
        off = (((n) - (104113)));
        if ((paylen) != (84)) {
            return failf("T10P251Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P251Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P251M + (m) * 7), 7) == 0))) {
            return failf("T10P251Q mtab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((((pay[42])) ^ (hexval((_T10P251X42_blob + _T10P251X42_off[q]), (long)strlen((_T10P251X42_blob + _T10P251X42_off[q])))))));
        strcpy(_s1, (_T10P251M42_blob + _T10P251M42_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P251Q b42xor");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[41]));
        if (!((memcmp(_s0, (_hg__T10P251QR + (q) * 6), 6) == 0))) {
            return failf("T10P251Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P251QT + (q) * 4), 4) == 0))) {
            return failf("T10P251Q ttab");
        }
        for (long _i1496 = 0; _i1496 < _T10P251QC_N; _i1496++) {
            b = _T10P251QC[_i1496][0]; v = _T10P251QC[_i1496][1];
            if (((pay[b])) != (v)) {
                return failf("T10P251Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P251Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189945: T10P251R: 256x88B T88-ring STANDARD (sig 05000000 ==P249T), TM7 b52-54,80-83 by COL off&15 + TR8 b38,39,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xe3+2off)&FF b5=0x2d+(off>=15)+(off>=143) */
    if ((104177) <= (n) && (n) <= (104432)) {
        off = (((n) - (104177)));
        if ((paylen) != (88)) {
            return failf("T10P251R paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((45) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10P251R counter");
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
        if (!((memcmp(_s0, (_hg__T10P251RM + (c) * 7), 7) == 0))) {
            return failf("T10P251R mtab");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P251RQ + (r) * 8), 8) == 0))) {
            return failf("T10P251R qtab");
        }
        for (long _i1497 = 0; _i1497 < _T10P251RC_N; _i1497++) {
            b = _T10P251RC[_i1497][0]; v = _T10P251RC[_i1497][1];
            if (((pay[b])) != (v)) {
                return failf("T10P251R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P251R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189964: T10P2520 singleton 84B (PB0, sig 80fc0200 NEW) */
    if ((n) == (104433)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P252S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2520 const");
        }
        printf("CLOSED T10P2520 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T189969: T10P2521 singleton 84B (fat PB1, sig 5d169d05 NEW) */
    if ((n) == (104434)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P252S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2521 const");
        }
        printf("CLOSED T10P2521 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T189974: T10P252A: 16x84B 100B-PBA (sig dc65d159 NEW), m-tab b6,7,76-79, b5-carry 2f->30 @104447->104448 ff->01 (raw lencode) */
    if ((104435) <= (n) && (n) <= (104450)) {
        off = (((n) - (104435)));
        if ((paylen) != (84)) {
            return failf("T10P252A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P252A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P252AM + (off) * 6), 6) == 0))) {
            return failf("T10P252A mtab");
        }
        for (long _i1498 = 0; _i1498 < _T10P252AC_N; _i1498++) {
            b = _T10P252AC[_i1498][0]; v = _T10P252AC[_i1498][1];
            if (((pay[b])) != (v)) {
                return failf("T10P252A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P252A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189989: T10P252C: 10x84B C10-2SIG sandwich (8cc03106x4/46e01803/8cc03106x5), m-tab b0-3,6-8,10,11,48-51,80-83 (b9 skipped, sig bytes in tab), b5 const (raw lencode) */
    if ((104451) <= (n) && (n) <= (104460)) {
        off = (((n) - (104451)));
        if ((paylen) != (84)) {
            return failf("T10P252C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P252C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P252CM + (off) * 17), 17) == 0))) {
            return failf("T10P252C mtab");
        }
        for (long _i1499 = 0; _i1499 < _T10P252CC_N; _i1499++) {
            b = _T10P252CC[_i1499][0]; v = _T10P252CC[_i1499][1];
            if (((pay[b])) != (v)) {
                return failf("T10P252C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P252C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190006: T10P252Q: 4x16 84B-pay QUADms col-15-frag 7d091c63x15+69091c63@c15 per row, m-tab sig-led b0,9-12,76-79 + sigr6 b6,7,48-51 (r1==r2 paired; r0 distinct; r3 1B-off)/tails b80-83 (r1/r2 share 3B 2ac0e5) (raw lencode, b5 const 30) */
    if ((104461) <= (n) && (n) <= (104524)) {
        off = (((n) - (104461)));
        if ((paylen) != (84)) {
            return failf("T10P252Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P252Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P252M + (m) * 9), 9) == 0))) {
            return failf("T10P252Q mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[48]));
        _s0[3] = (uint8_t)((pay[49]));
        _s0[4] = (uint8_t)((pay[50]));
        _s0[5] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P252QR + (q) * 6), 6) == 0))) {
            return failf("T10P252Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P252QT + (q) * 4), 4) == 0))) {
            return failf("T10P252Q ttab");
        }
        for (long _i1500 = 0; _i1500 < _T10P252QC_N; _i1500++) {
            b = _T10P252QC[_i1500][0]; v = _T10P252QC[_i1500][1];
            if (((pay[b])) != (v)) {
                return failf("T10P252Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P252Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190030: T10P252R: 256x88B T88-ring STANDARD (sig 06000000 NEW), TM8 b8-10,19,76-79 by COL off&15 + TR8 b13-16,80-83 by ROW off>>4 (SPLIT tails SWAPPED, UNPAIRED), b84-87 const, b4=(0x9b+2off)&FF b5=0x30+(off>=51)+(off>=179) */
    if ((104525) <= (n) && (n) <= (104780)) {
        off = (((n) - (104525)));
        if ((paylen) != (88)) {
            return failf("T10P252R paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((48) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10P252R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P252RM + (c) * 8), 8) == 0))) {
            return failf("T10P252R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P252RQ + (r) * 8), 8) == 0))) {
            return failf("T10P252R qtab");
        }
        for (long _i1501 = 0; _i1501 < _T10P252RC_N; _i1501++) {
            b = _T10P252RC[_i1501][0]; v = _T10P252RC[_i1501][1];
            if (((pay[b])) != (v)) {
                return failf("T10P252R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P252R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190049: T10P2530 singleton 84B (PB0, sig e0180300 NEW) */
    if ((n) == (104781)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P253S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2530 const");
        }
        printf("CLOSED T10P2530 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T190054: T10P2531 singleton 84B (fat PB1, sig 0d4a3706 NEW) */
    if ((n) == (104782)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P253S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2531 const");
        }
        printf("CLOSED T10P2531 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T190059: T10P253A: 16x84B 100B-PBA (sig a096b766 NEW), m-tab b24-26,76-79, b5 const 32 (raw lencode) */
    if ((104783) <= (n) && (n) <= (104798)) {
        off = (((n) - (104783)));
        if ((paylen) != (84)) {
            return failf("T10P253A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P253A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P253AM + (off) * 7), 7) == 0))) {
            return failf("T10P253A mtab");
        }
        for (long _i1502 = 0; _i1502 < _T10P253AC_N; _i1502++) {
            b = _T10P253AC[_i1502][0]; v = _T10P253AC[_i1502][1];
            if (((pay[b])) != (v)) {
                return failf("T10P253A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P253A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190074: T10P253C: 10x84B C10-2SIG sandwich (6d4b3306x4/6d4b1303x3/6d4b3306x3), m-tab b2,3,22-31,80-83 (b0,b1 const; sig b2,b3 in tab), b5 const (raw lencode) */
    if ((104799) <= (n) && (n) <= (104808)) {
        off = (((n) - (104799)));
        if ((paylen) != (84)) {
            return failf("T10P253C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P253C lencode");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[3]));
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
        _s0[12] = (uint8_t)((pay[80]));
        _s0[13] = (uint8_t)((pay[81]));
        _s0[14] = (uint8_t)((pay[82]));
        _s0[15] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P253CM + (off) * 16), 16) == 0))) {
            return failf("T10P253C mtab");
        }
        for (long _i1503 = 0; _i1503 < _T10P253CC_N; _i1503++) {
            b = _T10P253CC[_i1503][0]; v = _T10P253CC[_i1503][1];
            if (((pay[b])) != (v)) {
                return failf("T10P253C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P253C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190091: T10P253Q: 4x16 84B-pay QUADms pair-led a096b766-rows01/a096b726-rows23, m-tab tails-only b76-79 + b21/b22/b23/b31 pair-coltabs (r01 vs r23) + sigr9 b3,15,24-30 (r2==r3 paired; r0/r1 distinct)/tails b80-83 (r2/r3 share 2B 27fc) (raw lencode, b5-carry @104831->104832) */
    if ((104809) <= (n) && (n) <= (104872)) {
        off = (((n) - (104809)));
        if ((paylen) != (84)) {
            return failf("T10P253Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P253Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[76]));
        _s0[1] = (uint8_t)((pay[77]));
        _s0[2] = (uint8_t)((pay[78]));
        _s0[3] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P253M + (m) * 4), 4) == 0))) {
            return failf("T10P253Q mtab");
        }
        g = ((((q) < (2)) ? (0) : (16)));
        snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[21])));
        strcpy(_s1, (_T10P253QB21_blob + _T10P253QB21_off[((g) + (m))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P253Q b21tab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[22])));
        strcpy(_s1, (_T10P253QB22_blob + _T10P253QB22_off[((g) + (m))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P253Q b22tab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[23])));
        strcpy(_s1, (_T10P253QB23_blob + _T10P253QB23_off[((g) + (m))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P253Q b23tab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[31])));
        strcpy(_s1, (_T10P253QB31_blob + _T10P253QB31_off[((g) + (m))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P253Q b31tab");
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
        if (!((memcmp(_s0, (_hg__T10P253QR + (q) * 9), 9) == 0))) {
            return failf("T10P253Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P253QT + (q) * 4), 4) == 0))) {
            return failf("T10P253Q ttab");
        }
        for (long _i1504 = 0; _i1504 < _T10P253QC_N; _i1504++) {
            b = _T10P253QC[_i1504][0]; v = _T10P253QC[_i1504][1];
            if (((pay[b])) != (v)) {
                return failf("T10P253Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P253Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190124: T10P253R: 256x88B T88-ring STANDARD (sig 06000000 ==P252T), TM6 b40,41,76-79 by COL off&15 + TR8 b25-27,35,80-83 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x53+2off)&FF b5=0x33+(off>=87)+(off>=215) */
    if ((104873) <= (n) && (n) <= (105128)) {
        off = (((n) - (104873)));
        if ((paylen) != (88)) {
            return failf("T10P253R paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((51) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10P253R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P253RM + (c) * 6), 6) == 0))) {
            return failf("T10P253R mtab");
        }
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P253RQ + (r) * 8), 8) == 0))) {
            return failf("T10P253R qtab");
        }
        for (long _i1505 = 0; _i1505 < _T10P253RC_N; _i1505++) {
            b = _T10P253RC[_i1505][0]; v = _T10P253RC[_i1505][1];
            if (((pay[b])) != (v)) {
                return failf("T10P253R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P253R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190143: T10P2540 singleton 84B (PB0, sig e4180300 NEW) */
    if ((n) == (105129)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P254S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2540 const");
        }
        printf("CLOSED T10P2540 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T190148: T10P2541 singleton 84B (fat PB1, sig 6d4b3306 ==P253C10a) */
    if ((n) == (105130)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P254S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2541 const");
        }
        printf("CLOSED T10P2541 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T190153: T10P254A: 16x84B 100B-PBA (sig a096b766 ==P253PBA), m-tab b34,42,43,76-79 (b42 in M-range), b5 const 35 (raw lencode) */
    if ((105131) <= (n) && (n) <= (105146)) {
        off = (((n) - (105131)));
        if ((paylen) != (84)) {
            return failf("T10P254A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P254A lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P254AM + (off) * 7), 7) == 0))) {
            return failf("T10P254A mtab");
        }
        for (long _i1506 = 0; _i1506 < _T10P254AC_N; _i1506++) {
            b = _T10P254AC[_i1506][0]; v = _T10P254AC[_i1506][1];
            if (((pay[b])) != (v)) {
                return failf("T10P254A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P254A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190168: T10P254C: 10x84B C10-2SIG sandwich (6d4b3306x4/6d4b1303x4/6d4b3306x2), m-tab b2,3,34,35,41-47,80-83 (b0,b1 const; sig b2,b3 in tab), b5 const (raw lencode) */
    if ((105147) <= (n) && (n) <= (105156)) {
        off = (((n) - (105147)));
        if ((paylen) != (84)) {
            return failf("T10P254C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P254C lencode");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[3]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[41]));
        _s0[5] = (uint8_t)((pay[42]));
        _s0[6] = (uint8_t)((pay[43]));
        _s0[7] = (uint8_t)((pay[44]));
        _s0[8] = (uint8_t)((pay[45]));
        _s0[9] = (uint8_t)((pay[46]));
        _s0[10] = (uint8_t)((pay[47]));
        _s0[11] = (uint8_t)((pay[80]));
        _s0[12] = (uint8_t)((pay[81]));
        _s0[13] = (uint8_t)((pay[82]));
        _s0[14] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P254CM + (off) * 15), 15) == 0))) {
            return failf("T10P254C mtab");
        }
        for (long _i1507 = 0; _i1507 < _T10P254CC_N; _i1507++) {
            b = _T10P254CC[_i1507][0]; v = _T10P254CC[_i1507][1];
            if (((pay[b])) != (v)) {
                return failf("T10P254C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P254C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190185: T10P254Q: 4x16 84B-pay QUADms row-led a096b766-r0/a096b726-r123, m-tab b48-51,76-79 + b47 2x2-frag dual-coltab (r0 vs r123) + sigr11 b3,14,15,34,35,41-46 (r2==r3 paired; r0/r1 distinct)/tails b80-83 (r2/r3 share 2B 38db) (raw lencode, b5-carry @105215->105216) */
    if ((105157) <= (n) && (n) <= (105220)) {
        off = (((n) - (105157)));
        if ((paylen) != (84)) {
            return failf("T10P254Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P254Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P254M + (m) * 8), 8) == 0))) {
            return failf("T10P254Q mtab");
        }
        g = ((((q) == (0)) ? (0) : (16)));
        snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[47])));
        strcpy(_s1, (_T10P254QB47_blob + _T10P254QB47_off[((g) + (m))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P254Q b47tab");
        }
        _s0[0] = (uint8_t)((pay[3]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[41]));
        _s0[6] = (uint8_t)((pay[42]));
        _s0[7] = (uint8_t)((pay[43]));
        _s0[8] = (uint8_t)((pay[44]));
        _s0[9] = (uint8_t)((pay[45]));
        _s0[10] = (uint8_t)((pay[46]));
        if (!((memcmp(_s0, (_hg__T10P254QR + (q) * 11), 11) == 0))) {
            return failf("T10P254Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P254QT + (q) * 4), 4) == 0))) {
            return failf("T10P254Q ttab");
        }
        for (long _i1508 = 0; _i1508 < _T10P254QC_N; _i1508++) {
            b = _T10P254QC[_i1508][0]; v = _T10P254QC[_i1508][1];
            if (((pay[b])) != (v)) {
                return failf("T10P254Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P254Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190212: T10P254R: 256x88B T88-ring STANDARD (sig 02000000 back-to-02), TM6 b6,7,80-83 by COL off&15 + TR9 b51-55,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED, widest R: 9), b84-87 const, b4=(0x0b+2off)&FF b5=0x36+(off>=123)+(off>=251) */
    if ((105221) <= (n) && (n) <= (105476)) {
        off = (((n) - (105221)));
        if ((paylen) != (88)) {
            return failf("T10P254R paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((54) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10P254R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P254RM + (c) * 6), 6) == 0))) {
            return failf("T10P254R mtab");
        }
        _s0[0] = (uint8_t)((pay[51]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P254RQ + (r) * 9), 9) == 0))) {
            return failf("T10P254R qtab");
        }
        for (long _i1509 = 0; _i1509 < _T10P254RC_N; _i1509++) {
            b = _T10P254RC[_i1509][0]; v = _T10P254RC[_i1509][1];
            if (((pay[b])) != (v)) {
                return failf("T10P254R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P254R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190232: T10P2550 singleton 84B (PB0, sig e4180300 ==P254PB0 REPEAT) */
    if ((n) == (105477)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P255S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2550 const");
        }
        printf("CLOSED T10P2550 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T190237: T10P2551 singleton 84B (fat PB1, sig 0dc83406 NEW) */
    if ((n) == (105478)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P255S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2551 const");
        }
        printf("CLOSED T10P2551 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T190242: T10P255A: 16x84B 100B-PBA (sig 79824c63 NEW), m-tab b9-11,76-79, b5 const 38 (raw lencode) */
    if ((105479) <= (n) && (n) <= (105494)) {
        off = (((n) - (105479)));
        if ((paylen) != (84)) {
            return failf("T10P255A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P255A lencode");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P255AM + (off) * 7), 7) == 0))) {
            return failf("T10P255A mtab");
        }
        for (long _i1510 = 0; _i1510 < _T10P255AC_N; _i1510++) {
            b = _T10P255AC[_i1510][0]; v = _T10P255AC[_i1510][1];
            if (((pay[b])) != (v)) {
                return failf("T10P255A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P255A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190257: T10P255C: 10x84B C10-2SIG sandwich (26c83406x4/13641a03x4/26c83406x2), m-tab b0-3,11,13-19,80-83 (b12 skipped, sig bytes in tab), b5 const (raw lencode) */
    if ((105495) <= (n) && (n) <= (105504)) {
        off = (((n) - (105495)));
        if ((paylen) != (84)) {
            return failf("T10P255C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P255C lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[3]));
        _s0[4] = (uint8_t)((pay[11]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[14]));
        _s0[7] = (uint8_t)((pay[15]));
        _s0[8] = (uint8_t)((pay[16]));
        _s0[9] = (uint8_t)((pay[17]));
        _s0[10] = (uint8_t)((pay[18]));
        _s0[11] = (uint8_t)((pay[19]));
        _s0[12] = (uint8_t)((pay[80]));
        _s0[13] = (uint8_t)((pay[81]));
        _s0[14] = (uint8_t)((pay[82]));
        _s0[15] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P255CM + (off) * 16), 16) == 0))) {
            return failf("T10P255C mtab");
        }
        for (long _i1511 = 0; _i1511 < _T10P255CC_N; _i1511++) {
            b = _T10P255CC[_i1511][0]; v = _T10P255CC[_i1511][1];
            if (((pay[b])) != (v)) {
                return failf("T10P255C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P255C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190274: T10P255Q: 4x16 84B-pay QUADms 3-sig 009e1f76-r0/608fcf66-r1/4089bf36-r23, m-tab tails-only b76-79 + b12/b13/b14/b15/b19 pair-coltabs (r01 vs r23) + sigr7 full-sig b0-3,16-18 (r2==r3 paired; r0/r1 distinct)/tails b80-83 (r2/r3 share 2B 9ebb) (raw lencode, b5 const 38) */
    if ((105505) <= (n) && (n) <= (105568)) {
        off = (((n) - (105505)));
        if ((paylen) != (84)) {
            return failf("T10P255Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P255Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[76]));
        _s0[1] = (uint8_t)((pay[77]));
        _s0[2] = (uint8_t)((pay[78]));
        _s0[3] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P255M + (m) * 4), 4) == 0))) {
            return failf("T10P255Q mtab");
        }
        g = ((((q) < (2)) ? (0) : (16)));
        snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[12])));
        strcpy(_s1, (_T10P255QB12_blob + _T10P255QB12_off[((g) + (m))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P255Q b12tab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[13])));
        strcpy(_s1, (_T10P255QB13_blob + _T10P255QB13_off[((g) + (m))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P255Q b13tab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[14])));
        strcpy(_s1, (_T10P255QB14_blob + _T10P255QB14_off[((g) + (m))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P255Q b14tab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[15])));
        strcpy(_s1, (_T10P255QB15_blob + _T10P255QB15_off[((g) + (m))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P255Q b15tab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[19])));
        strcpy(_s1, (_T10P255QB19_blob + _T10P255QB19_off[((g) + (m))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P255Q b19tab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[3]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[17]));
        _s0[6] = (uint8_t)((pay[18]));
        if (!((memcmp(_s0, (_hg__T10P255QR + (q) * 7), 7) == 0))) {
            return failf("T10P255Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P255QT + (q) * 4), 4) == 0))) {
            return failf("T10P255Q ttab");
        }
        for (long _i1512 = 0; _i1512 < _T10P255QC_N; _i1512++) {
            b = _T10P255QC[_i1512][0]; v = _T10P255QC[_i1512][1];
            if (((pay[b])) != (v)) {
                return failf("T10P255Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P255Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190308: T10P255R: 256x88B T88-ring STANDARD (sig 03000000 ==P241T), TM7 b28-30,80-83 by COL off&15 + TR9 b16-19,23,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xc3+2off)&FF b5=0x38+(off>=31)+(off>=159) */
    if ((105569) <= (n) && (n) <= (105824)) {
        off = (((n) - (105569)));
        if ((paylen) != (88)) {
            return failf("T10P255R paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((56) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10P255R counter");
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
        if (!((memcmp(_s0, (_hg__T10P255RM + (c) * 7), 7) == 0))) {
            return failf("T10P255R mtab");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P255RQ + (r) * 9), 9) == 0))) {
            return failf("T10P255R qtab");
        }
        for (long _i1513 = 0; _i1513 < _T10P255RC_N; _i1513++) {
            b = _T10P255RC[_i1513][0]; v = _T10P255RC[_i1513][1];
            if (((pay[b])) != (v)) {
                return failf("T10P255R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P255R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190328: T10P2560 singleton 84B (PB0, sig 641a0300 NEW) */
    if ((n) == (105825)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P256S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2560 const");
        }
        printf("CLOSED T10P2560 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T190333: T10P2561 singleton 84B (fat PB1, sig e58c3506 NEW) */
    if ((n) == (105826)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P256S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2561 const");
        }
        printf("CLOSED T10P2561 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T190338: T10P256A: 16x84B 100B-PBA (sig a0802f7c NEW), m-tab b14,15,21-23,31,76-79 (widest PBA M: 10), b5 const 3a (raw lencode) */
    if ((105827) <= (n) && (n) <= (105842)) {
        off = (((n) - (105827)));
        if ((paylen) != (84)) {
            return failf("T10P256A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P256A lencode");
        }
        _s0[0] = (uint8_t)((pay[14]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[31]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P256AM + (off) * 10), 10) == 0))) {
            return failf("T10P256A mtab");
        }
        for (long _i1514 = 0; _i1514 < _T10P256AC_N; _i1514++) {
            b = _T10P256AC[_i1514][0]; v = _T10P256AC[_i1514][1];
            if (((pay[b])) != (v)) {
                return failf("T10P256A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P256A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190354: T10P256C: 10x84B C10-2SIG sandwich (e58c3506x4/e58c1503x3/e58c3506x3), m-tab b2,3,22,23,30-35,80-83 (b0,b1 const; sig b2,b3 in tab), b5 const (raw lencode) */
    if ((105843) <= (n) && (n) <= (105852)) {
        off = (((n) - (105843)));
        if ((paylen) != (84)) {
            return failf("T10P256C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P256C lencode");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[3]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[30]));
        _s0[5] = (uint8_t)((pay[31]));
        _s0[6] = (uint8_t)((pay[32]));
        _s0[7] = (uint8_t)((pay[33]));
        _s0[8] = (uint8_t)((pay[34]));
        _s0[9] = (uint8_t)((pay[35]));
        _s0[10] = (uint8_t)((pay[80]));
        _s0[11] = (uint8_t)((pay[81]));
        _s0[12] = (uint8_t)((pay[82]));
        _s0[13] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P256CM + (off) * 14), 14) == 0))) {
            return failf("T10P256C mtab");
        }
        for (long _i1515 = 0; _i1515 < _T10P256CC_N; _i1515++) {
            b = _T10P256CC[_i1515][0]; v = _T10P256CC[_i1515][1];
            if (((pay[b])) != (v)) {
                return failf("T10P256C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P256C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190371: T10P256Q: 4x16 84B-pay QUADms pair-led 1B-off a0802f7c-r01/a0802f3c-r23, m-tab b36-38,76-79 + sigr10 b3,15,22,23,30-35 (r0==r1 paired; r2/r3 1B-off)/tails b80-83 (r0/r1 share 3B 299170) (raw lencode, b5-carry @105855->105856 EARLY) */
    if ((105853) <= (n) && (n) <= (105916)) {
        off = (((n) - (105853)));
        if ((paylen) != (84)) {
            return failf("T10P256Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P256Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P256M + (m) * 7), 7) == 0))) {
            return failf("T10P256Q mtab");
        }
        _s0[0] = (uint8_t)((pay[3]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[30]));
        _s0[5] = (uint8_t)((pay[31]));
        _s0[6] = (uint8_t)((pay[32]));
        _s0[7] = (uint8_t)((pay[33]));
        _s0[8] = (uint8_t)((pay[34]));
        _s0[9] = (uint8_t)((pay[35]));
        if (!((memcmp(_s0, (_hg__T10P256QR + (q) * 10), 10) == 0))) {
            return failf("T10P256Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P256QT + (q) * 4), 4) == 0))) {
            return failf("T10P256Q ttab");
        }
        for (long _i1516 = 0; _i1516 < _T10P256QC_N; _i1516++) {
            b = _T10P256QC[_i1516][0]; v = _T10P256QC[_i1516][1];
            if (((pay[b])) != (v)) {
                return failf("T10P256Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P256Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190395: T10P256R: 256x88B T88-ring STANDARD (sig 06000000 ==P252/253T), TM7 b39,46,47,80-83 by COL off&15 + TR7 b40-42,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED, b42 in T-R), b84-87 const, b4=(0x7b+2off)&FF b5=0x3b+(off>=67)+(off>=195) */
    if ((105917) <= (n) && (n) <= (106172)) {
        off = (((n) - (105917)));
        if ((paylen) != (88)) {
            return failf("T10P256R paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((59) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10P256R counter");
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
        if (!((memcmp(_s0, (_hg__T10P256RM + (c) * 7), 7) == 0))) {
            return failf("T10P256R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P256RQ + (r) * 7), 7) == 0))) {
            return failf("T10P256R qtab");
        }
        for (long _i1517 = 0; _i1517 < _T10P256RC_N; _i1517++) {
            b = _T10P256RC[_i1517][0]; v = _T10P256RC[_i1517][1];
            if (((pay[b])) != (v)) {
                return failf("T10P256R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P256R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190414: T10P2570 singleton 84B (PB0, sig 601a0300 NEW) */
    if ((n) == (106173)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P257S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2570 const");
        }
        printf("CLOSED T10P2570 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T190419: T10P2571 singleton 84B (fat PB1, sig e58c3506 ==P256PB1) */
    if ((n) == (106174)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P257S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2571 const");
        }
        printf("CLOSED T10P2571 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T190424: T10P257A: 16x84B 100B-PBA (sig a0802f7c ==P256PBA), m-tab b47-51,76-79, b5 const 3d (raw lencode) */
    if ((106175) <= (n) && (n) <= (106190)) {
        off = (((n) - (106175)));
        if ((paylen) != (84)) {
            return failf("T10P257A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P257A lencode");
        }
        _s0[0] = (uint8_t)((pay[47]));
        _s0[1] = (uint8_t)((pay[48]));
        _s0[2] = (uint8_t)((pay[49]));
        _s0[3] = (uint8_t)((pay[50]));
        _s0[4] = (uint8_t)((pay[51]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P257AM + (off) * 9), 9) == 0))) {
            return failf("T10P257A mtab");
        }
        for (long _i1518 = 0; _i1518 < _T10P257AC_N; _i1518++) {
            b = _T10P257AC[_i1518][0]; v = _T10P257AC[_i1518][1];
            if (((pay[b])) != (v)) {
                return failf("T10P257A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P257A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190440: T10P257C: 10x84B C10-MS 5-sig (e58c3506x4/e58cd504/e58c9504/e58cb504/e58cd504/e58c1505x2), m-tab b2,3,35,46-51,80-83 (b0,b1 const; sig b2,b3 in tab), b5 const (raw lencode) */
    if ((106191) <= (n) && (n) <= (106200)) {
        off = (((n) - (106191)));
        if ((paylen) != (84)) {
            return failf("T10P257C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P257C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P257CM + (off) * 13), 13) == 0))) {
            return failf("T10P257C mtab");
        }
        for (long _i1519 = 0; _i1519 < _T10P257CC_N; _i1519++) {
            b = _T10P257CC[_i1519][0]; v = _T10P257CC[_i1519][1];
            if (((pay[b])) != (v)) {
                return failf("T10P257C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P257C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190456: T10P257Q: 4x16 84B-pay QUADms 3-sig row-led 5fce5853-r0/5fce5855-r1/5fce584b-r23, m-tab b6-9,76-79 + sigr8 b3,35,46-51 (r2==r3 paired; r0/r1 distinct)/tails b80-83 (r2/r3 share 3B 28f87f) (raw lencode, b5-carry @106239->106240) */
    if ((106201) <= (n) && (n) <= (106264)) {
        off = (((n) - (106201)));
        if ((paylen) != (84)) {
            return failf("T10P257Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P257Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P257M + (m) * 8), 8) == 0))) {
            return failf("T10P257Q mtab");
        }
        _s0[0] = (uint8_t)((pay[3]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[49]));
        _s0[6] = (uint8_t)((pay[50]));
        _s0[7] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P257QR + (q) * 8), 8) == 0))) {
            return failf("T10P257Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P257QT + (q) * 4), 4) == 0))) {
            return failf("T10P257Q ttab");
        }
        for (long _i1520 = 0; _i1520 < _T10P257QC_N; _i1520++) {
            b = _T10P257QC[_i1520][0]; v = _T10P257QC[_i1520][1];
            if (((pay[b])) != (v)) {
                return failf("T10P257Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P257Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190479: T10P257R: 256x88B T88-ring STANDARD (sig 05000000 ==P249/251T), TM7 b9-11,80-83 by COL off&15 + TR7 b6,7,12,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x33+2off)&FF b5=0x3e+(off>=103)+(off>=231) */
    if ((106265) <= (n) && (n) <= (106520)) {
        off = (((n) - (106265)));
        if ((paylen) != (88)) {
            return failf("T10P257R paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((62) + ((off) >= (103)))) + ((off) >= (231))))) {
            return failf("T10P257R counter");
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
        if (!((memcmp(_s0, (_hg__T10P257RM + (c) * 7), 7) == 0))) {
            return failf("T10P257R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[12]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P257RQ + (r) * 7), 7) == 0))) {
            return failf("T10P257R qtab");
        }
        for (long _i1521 = 0; _i1521 < _T10P257RC_N; _i1521++) {
            b = _T10P257RC[_i1521][0]; v = _T10P257RC[_i1521][1];
            if (((pay[b])) != (v)) {
                return failf("T10P257R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P257R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190498: T10P2580 singleton 84B (PB0, sig 20370300 NEW) */
    if ((n) == (106521)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P258S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2580 const");
        }
        printf("CLOSED T10P2580 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T190503: T10P2581 singleton 84B (fat PB1, sig f8416e06 NEW) */
    if ((n) == (106522)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P258S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2581 const");
        }
        printf("CLOSED T10P2581 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T190508: T10P258A: 16x84B 100B-PBA (sig 40811f74 NEW), m-tab b12-14,19,76-79, b5 const 40 (raw lencode) */
    if ((106523) <= (n) && (n) <= (106538)) {
        off = (((n) - (106523)));
        if ((paylen) != (84)) {
            return failf("T10P258A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P258A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P258AM + (off) * 8), 8) == 0))) {
            return failf("T10P258A mtab");
        }
        for (long _i1522 = 0; _i1522 < _T10P258AC_N; _i1522++) {
            b = _T10P258AC[_i1522][0]; v = _T10P258AC[_i1522][1];
            if (((pay[b])) != (v)) {
                return failf("T10P258A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P258A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190523: T10P258C: 10x84B C10-MS 6-sig (85c86106x4/2dbe3b03/8d963a03/5d533103/7d053403/851a3e03x2), m-tab b0-3,11,18-23,80-83 (sig bytes in tab), b5 const (raw lencode) */
    if ((106539) <= (n) && (n) <= (106548)) {
        off = (((n) - (106539)));
        if ((paylen) != (84)) {
            return failf("T10P258C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P258C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P258CM + (off) * 15), 15) == 0))) {
            return failf("T10P258C mtab");
        }
        for (long _i1523 = 0; _i1523 < _T10P258CC_N; _i1523++) {
            b = _T10P258CC[_i1523][0]; v = _T10P258CC[_i1523][1];
            if (((pay[b])) != (v)) {
                return failf("T10P258C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P258C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190540: T10P258Q: 4x16 84B-pay QUAD single-sig e0921f3a x64, m-tab b24,25,76-79 + sigr7 b13,14,18-22 UNPAIRED 4/4/tails b80-83 (no shared suffix, all-pairs lcs=0) (raw lencode, b5 const 40) */
    if ((106549) <= (n) && (n) <= (106612)) {
        off = (((n) - (106549)));
        if ((paylen) != (84)) {
            return failf("T10P258Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P258Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P258M + (m) * 6), 6) == 0))) {
            return failf("T10P258Q mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[20]));
        _s0[5] = (uint8_t)((pay[21]));
        _s0[6] = (uint8_t)((pay[22]));
        if (!((memcmp(_s0, (_hg__T10P258QR + (q) * 7), 7) == 0))) {
            return failf("T10P258Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P258QT + (q) * 4), 4) == 0))) {
            return failf("T10P258Q ttab");
        }
        for (long _i1524 = 0; _i1524 < _T10P258QC_N; _i1524++) {
            b = _T10P258QC[_i1524][0]; v = _T10P258QC[_i1524][1];
            if (((pay[b])) != (v)) {
                return failf("T10P258Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P258Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190563: T10P258R: 256x88B T88-ring STANDARD (sig 03000000 ==P255T), TM9 b18,19,27,34,35,80-83 by COL off&15 + TR6 b28,29,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xeb+2off)&FF b5=0x40+(off>=11)+(off>=139) */
    if ((106613) <= (n) && (n) <= (106868)) {
        off = (((n) - (106613)));
        if ((paylen) != (88)) {
            return failf("T10P258R paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((64) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10P258R counter");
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
        if (!((memcmp(_s0, (_hg__T10P258RM + (c) * 9), 9) == 0))) {
            return failf("T10P258R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P258RQ + (r) * 6), 6) == 0))) {
            return failf("T10P258R qtab");
        }
        for (long _i1525 = 0; _i1525 < _T10P258RC_N; _i1525++) {
            b = _T10P258RC[_i1525][0]; v = _T10P258RC[_i1525][1];
            if (((pay[b])) != (v)) {
                return failf("T10P258R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P258R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190583: T10P2590 singleton 84B (PB0, sig 20370300 ==P258PB0 REPEAT) */
    if ((n) == (106869)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P259S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2590 const");
        }
        printf("CLOSED T10P2590 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T190588: T10P2591 singleton 84B (fat PB1, sig 05016206 NEW) */
    if ((n) == (106870)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P259S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2591 const");
        }
        printf("CLOSED T10P2591 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T190593: T10P259A: 16x84B 100B-PBA (sig e0921f7a NEW, P258Q-adjacent), m-tab b36-39,76-79, b5-carry 42->43 @106879->106880 ff->01 (raw lencode) */
    if ((106871) <= (n) && (n) <= (106886)) {
        off = (((n) - (106871)));
        if ((paylen) != (84)) {
            return failf("T10P259A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P259A lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P259AM + (off) * 8), 8) == 0))) {
            return failf("T10P259A mtab");
        }
        for (long _i1526 = 0; _i1526 < _T10P259AC_N; _i1526++) {
            b = _T10P259AC[_i1526][0]; v = _T10P259AC[_i1526][1];
            if (((pay[b])) != (v)) {
                return failf("T10P259A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P259A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190608: T10P259B: 10x84B B10 single-sig (sig 05016206 ==PB1), m-tab b36-42,80-83 (b42 in M-range), b5 const (raw lencode) */
    if ((106887) <= (n) && (n) <= (106896)) {
        off = (((n) - (106887)));
        if ((paylen) != (84)) {
            return failf("T10P259B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P259B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P259BM + (off) * 11), 11) == 0))) {
            return failf("T10P259B mtab");
        }
        for (long _i1527 = 0; _i1527 < _T10P259BC_N; _i1527++) {
            b = _T10P259BC[_i1527][0]; v = _T10P259BC[_i1527][1];
            if (((pay[b])) != (v)) {
                return failf("T10P259B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P259B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190624: T10P259Q: 4x16 84B-pay single-sig quad e0921f7a (==PBA sig) R6 UNPAIRED 4/4, m-tab b34,35,43,76-79 + b42 row-xor X=[00,3e,05,09] (ADD tie A=[0,02,fb,f7] also fits; XOR staged) + sigr6 b36-41/tails b80-83 (no shared suffix) (raw lencode, b5 const 43) */
    if ((106897) <= (n) && (n) <= (106960)) {
        off = (((n) - (106897)));
        if ((paylen) != (84)) {
            return failf("T10P259Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P259Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P259M + (m) * 7), 7) == 0))) {
            return failf("T10P259Q mtab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((((pay[42])) ^ (hexval((_T10P259X42_blob + _T10P259X42_off[q]), (long)strlen((_T10P259X42_blob + _T10P259X42_off[q])))))));
        strcpy(_s1, (_T10P259M42_blob + _T10P259M42_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P259Q b42xor");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[41]));
        if (!((memcmp(_s0, (_hg__T10P259QR + (q) * 6), 6) == 0))) {
            return failf("T10P259Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P259QT + (q) * 4), 4) == 0))) {
            return failf("T10P259Q ttab");
        }
        for (long _i1528 = 0; _i1528 < _T10P259QC_N; _i1528++) {
            b = _T10P259QC[_i1528][0]; v = _T10P259QC[_i1528][1];
            if (((pay[b])) != (v)) {
                return failf("T10P259Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P259Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190649: T10P259R: 256x88B T88-ring STANDARD (sig 06000000 ==P252/253/256T), TM8 b52-55,80-83 by COL off&15 + TR8 b38,39,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xa3+2off)&FF b5=0x43+(off>=47)+(off>=175) */
    if ((106961) <= (n) && (n) <= (107216)) {
        off = (((n) - (106961)));
        if ((paylen) != (88)) {
            return failf("T10P259R paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((67) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10P259R counter");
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
        if (!((memcmp(_s0, (_hg__T10P259RM + (c) * 8), 8) == 0))) {
            return failf("T10P259R mtab");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P259RQ + (r) * 8), 8) == 0))) {
            return failf("T10P259R qtab");
        }
        for (long _i1529 = 0; _i1529 < _T10P259RC_N; _i1529++) {
            b = _T10P259RC[_i1529][0]; v = _T10P259RC[_i1529][1];
            if (((pay[b])) != (v)) {
                return failf("T10P259R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P259R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190668: T10P2600 singleton 84B (PB0, sig 2f370300 NEW) */
    if ((n) == (107217)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P260S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2600 const");
        }
        printf("CLOSED T10P2600 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T190673: T10P2601 singleton 84B (fat PB1, sig 05010206 NEW) */
    if ((n) == (107218)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P260S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2601 const");
        }
        printf("CLOSED T10P2601 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T190678: T10P260A: 16x84B 100B-PBA (sig 5d102060 NEW), m-tab b6,7,76-79, b5 const (raw lencode) */
    if ((107219) <= (n) && (n) <= (107234)) {
        off = (((n) - (107219)));
        if ((paylen) != (84)) {
            return failf("T10P260A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P260A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P260AM + (off) * 6), 6) == 0))) {
            return failf("T10P260A mtab");
        }
        for (long _i1530 = 0; _i1530 < _T10P260AC_N; _i1530++) {
            b = _T10P260AC[_i1530][0]; v = _T10P260AC[_i1530][1];
            if (((pay[b])) != (v)) {
                return failf("T10P260A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P260A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190693: T10P260B: 10x84B B10 single-sig (sig b41eaa06), m-tab b6-8,48-51,80-83, b5 const (raw lencode) */
    if ((107235) <= (n) && (n) <= (107244)) {
        off = (((n) - (107235)));
        if ((paylen) != (84)) {
            return failf("T10P260B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P260B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P260BM + (off) * 11), 11) == 0))) {
            return failf("T10P260B mtab");
        }
        for (long _i1531 = 0; _i1531 < _T10P260BC_N; _i1531++) {
            b = _T10P260BC[_i1531][0]; v = _T10P260BC[_i1531][1];
            if (((pay[b])) != (v)) {
                return failf("T10P260B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P260B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190709: T10P260Q: 4x16 84B-pay QUADms col-frag (b0 1c x9 + 1d @c9-15 in m-tab b0,9-11,76-79) R6 UNPAIRED 4/4, sigr6 b6,7,48-51/tails b80-83 (no shared suffix) (raw lencode, b5-carry 45->46 @107263->107264) */
    if ((107245) <= (n) && (n) <= (107308)) {
        off = (((n) - (107245)));
        if ((paylen) != (84)) {
            return failf("T10P260Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P260Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P260M + (m) * 8), 8) == 0))) {
            return failf("T10P260Q mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[48]));
        _s0[3] = (uint8_t)((pay[49]));
        _s0[4] = (uint8_t)((pay[50]));
        _s0[5] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P260QR + (q) * 6), 6) == 0))) {
            return failf("T10P260Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P260QT + (q) * 4), 4) == 0))) {
            return failf("T10P260Q ttab");
        }
        for (long _i1532 = 0; _i1532 < _T10P260QC_N; _i1532++) {
            b = _T10P260QC[_i1532][0]; v = _T10P260QC[_i1532][1];
            if (((pay[b])) != (v)) {
                return failf("T10P260Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P260Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190732: T10P260R: 256x88B T88-ring STANDARD-swapped (sig 07000000 NEW), TM9 b8-11,19,76-79 by COL off&15 + TR7 b13-15,80-83 by ROW off>>4 (SPLIT tails swapped, UNPAIRED), b84-87 const, b4=(0x5b+2off)&FF b5=0x46+(off>=83)+(off>=211) */
    if ((107309) <= (n) && (n) <= (107564)) {
        off = (((n) - (107309)));
        if ((paylen) != (88)) {
            return failf("T10P260R paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((70) + ((off) >= (83)))) + ((off) >= (211))))) {
            return failf("T10P260R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P260RM + (c) * 9), 9) == 0))) {
            return failf("T10P260R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P260RQ + (r) * 7), 7) == 0))) {
            return failf("T10P260R qtab");
        }
        for (long _i1533 = 0; _i1533 < _T10P260RC_N; _i1533++) {
            b = _T10P260RC[_i1533][0]; v = _T10P260RC[_i1533][1];
            if (((pay[b])) != (v)) {
                return failf("T10P260R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P260R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190751: T10P2610 singleton 84B (PB0, sig 0f550300 NEW) */
    if ((n) == (107565)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P261S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2610 const");
        }
        printf("CLOSED T10P2610 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T190756: T10P2611 singleton 84B (fat PB1, sig adecad06 NEW) */
    if ((n) == (107566)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P261S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2611 const");
        }
        printf("CLOSED T10P2611 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T190761: T10P261A: 16x84B 100B-PBA (sig e08ad76e NEW), m-tab b24-27,76-79, b5 const (raw lencode) */
    if ((107567) <= (n) && (n) <= (107582)) {
        off = (((n) - (107567)));
        if ((paylen) != (84)) {
            return failf("T10P261A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P261A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P261AM + (off) * 8), 8) == 0))) {
            return failf("T10P261A mtab");
        }
        for (long _i1534 = 0; _i1534 < _T10P261AC_N; _i1534++) {
            b = _T10P261AC[_i1534][0]; v = _T10P261AC[_i1534][1];
            if (((pay[b])) != (v)) {
                return failf("T10P261A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P261A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190776: T10P261B: 10x84B B10 single-sig (sig 35fda506), m-tab b24-31,80-83, b5 const (raw lencode) */
    if ((107583) <= (n) && (n) <= (107592)) {
        off = (((n) - (107583)));
        if ((paylen) != (84)) {
            return failf("T10P261B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P261B lencode");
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
        if (!((memcmp(_s0, (_hg__T10P261BM + (off) * 12), 12) == 0))) {
            return failf("T10P261B mtab");
        }
        for (long _i1535 = 0; _i1535 < _T10P261BC_N; _i1535++) {
            b = _T10P261BC[_i1535][0]; v = _T10P261BC[_i1535][1];
            if (((pay[b])) != (v)) {
                return failf("T10P261B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P261B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190792: T10P261Q: 4x16 84B-pay single-sig quad e08ad76e (==PBA sig) R7 r0==r2 EVEN-PAIRED (first), m-tab b21-23,31,76-79 + sigr7 b24-30/tails b80-83 (r0/r2 share 3B a0e666) (raw lencode, b5-carry 48->49 @107647->107648) */
    if ((107593) <= (n) && (n) <= (107656)) {
        off = (((n) - (107593)));
        if ((paylen) != (84)) {
            return failf("T10P261Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P261Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P261M + (m) * 8), 8) == 0))) {
            return failf("T10P261Q mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[29]));
        _s0[6] = (uint8_t)((pay[30]));
        if (!((memcmp(_s0, (_hg__T10P261QR + (q) * 7), 7) == 0))) {
            return failf("T10P261Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P261QT + (q) * 4), 4) == 0))) {
            return failf("T10P261Q ttab");
        }
        for (long _i1536 = 0; _i1536 < _T10P261QC_N; _i1536++) {
            b = _T10P261QC[_i1536][0]; v = _T10P261QC[_i1536][1];
            if (((pay[b])) != (v)) {
                return failf("T10P261Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P261Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190815: T10P261R: 256x88B T88-ring STANDARD (sig 06000000 ==P252/253/256/259T), TM7 b40-42,76-79 by COL off&15 + TR8 b25-27,35,80-83 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x13+2off)&FF b5=0x49+(off>=119)+(off>=247) */
    if ((107657) <= (n) && (n) <= (107912)) {
        off = (((n) - (107657)));
        if ((paylen) != (88)) {
            return failf("T10P261R paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((73) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10P261R counter");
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
        if (!((memcmp(_s0, (_hg__T10P261RM + (c) * 7), 7) == 0))) {
            return failf("T10P261R mtab");
        }
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P261RQ + (r) * 8), 8) == 0))) {
            return failf("T10P261R qtab");
        }
        for (long _i1537 = 0; _i1537 < _T10P261RC_N; _i1537++) {
            b = _T10P261RC[_i1537][0]; v = _T10P261RC[_i1537][1];
            if (((pay[b])) != (v)) {
                return failf("T10P261R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P261R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190834: T10P2620 singleton 84B (PB0, sig 0a550300 NEW) */
    if ((n) == (107913)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P262S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2620 const");
        }
        printf("CLOSED T10P2620 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T190839: T10P2621 singleton 84B (fat PB1, sig 35fda506 ==P261B10) */
    if ((n) == (107914)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P262S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2621 const");
        }
        printf("CLOSED T10P2621 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T190844: T10P262A: 16x84B 100B-PBA (sig e08ad76e ==P261PBA), m-tab b15,34,35,42,43,76-79, b5 const (raw lencode) */
    if ((107915) <= (n) && (n) <= (107930)) {
        off = (((n) - (107915)));
        if ((paylen) != (84)) {
            return failf("T10P262A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P262A lencode");
        }
        _s0[0] = (uint8_t)((pay[15]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P262AM + (off) * 9), 9) == 0))) {
            return failf("T10P262A mtab");
        }
        for (long _i1538 = 0; _i1538 < _T10P262AC_N; _i1538++) {
            b = _T10P262AC[_i1538][0]; v = _T10P262AC[_i1538][1];
            if (((pay[b])) != (v)) {
                return failf("T10P262A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P262A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190859: T10P262C: 10x84B C10-2SIG sandwich (35fda506x5/35fd5503x1/35fda506x4), m-tab b2,3,34,35,41-47,80-83 (sig b2,b3 in tab), b5 const (raw lencode) */
    if ((107931) <= (n) && (n) <= (107940)) {
        off = (((n) - (107931)));
        if ((paylen) != (84)) {
            return failf("T10P262C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P262C lencode");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[3]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[41]));
        _s0[5] = (uint8_t)((pay[42]));
        _s0[6] = (uint8_t)((pay[43]));
        _s0[7] = (uint8_t)((pay[44]));
        _s0[8] = (uint8_t)((pay[45]));
        _s0[9] = (uint8_t)((pay[46]));
        _s0[10] = (uint8_t)((pay[47]));
        _s0[11] = (uint8_t)((pay[80]));
        _s0[12] = (uint8_t)((pay[81]));
        _s0[13] = (uint8_t)((pay[82]));
        _s0[14] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P262CM + (off) * 15), 15) == 0))) {
            return failf("T10P262C mtab");
        }
        for (long _i1539 = 0; _i1539 < _T10P262CC_N; _i1539++) {
            b = _T10P262CC[_i1539][0]; v = _T10P262CC[_i1539][1];
            if (((pay[b])) != (v)) {
                return failf("T10P262C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P262C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190876: T10P262Q: 4x16 84B-pay single-sig quad e08ad76e (==PBA sig) R8 r1==r2 PAIRED, m-tab b48,49,76-79 + sigr8 b34,35,41-46/tails b80-83 (r1/r2 share 3B c02fdf) (raw lencode, b5 const 4b) */
    if ((107941) <= (n) && (n) <= (108004)) {
        off = (((n) - (107941)));
        if ((paylen) != (84)) {
            return failf("T10P262Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P262Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P262M + (m) * 6), 6) == 0))) {
            return failf("T10P262Q mtab");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[45]));
        _s0[7] = (uint8_t)((pay[46]));
        if (!((memcmp(_s0, (_hg__T10P262QR + (q) * 8), 8) == 0))) {
            return failf("T10P262Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P262QT + (q) * 4), 4) == 0))) {
            return failf("T10P262Q ttab");
        }
        for (long _i1540 = 0; _i1540 < _T10P262QC_N; _i1540++) {
            b = _T10P262QC[_i1540][0]; v = _T10P262QC[_i1540][1];
            if (((pay[b])) != (v)) {
                return failf("T10P262Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P262Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190899: T10P262R: 256x88B T88-ring STANDARD (sig 06000000), TM6 b6,7,76-79 by COL off&15 + TR6 b52,53,80-83 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xcb+2off)&FF b5=0x4b+(off>=27)+(off>=155) */
    if ((108005) <= (n) && (n) <= (108260)) {
        off = (((n) - (108005)));
        if ((paylen) != (88)) {
            return failf("T10P262R paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((75) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10P262R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P262RM + (c) * 6), 6) == 0))) {
            return failf("T10P262R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P262RQ + (r) * 6), 6) == 0))) {
            return failf("T10P262R qtab");
        }
        for (long _i1541 = 0; _i1541 < _T10P262RC_N; _i1541++) {
            b = _T10P262RC[_i1541][0]; v = _T10P262RC[_i1541][1];
            if (((pay[b])) != (v)) {
                return failf("T10P262R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P262R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190918: T10P2630 singleton 84B (PB0, sig 02550300 NEW) */
    if ((n) == (108261)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P263S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2630 const");
        }
        printf("CLOSED T10P2630 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T190923: T10P2631 singleton 84B (fat PB1, sig 5d45ad06 NEW) */
    if ((n) == (108262)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P263S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2631 const");
        }
        printf("CLOSED T10P2631 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T190928: T10P263A: 16x84B 100B-PBA split-sig (108263..68 6a56d46a + 108269..70 6c56d46a + 108271..78 5056d46a), m-tab b0,9-12,76-79 covers split, b5 const (raw lencode) */
    if ((108263) <= (n) && (n) <= (108278)) {
        off = (((n) - (108263)));
        if ((paylen) != (84)) {
            return failf("T10P263A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P263A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P263AM + (off) * 9), 9) == 0))) {
            return failf("T10P263A mtab");
        }
        for (long _i1542 = 0; _i1542 < _T10P263AC_N; _i1542++) {
            b = _T10P263AC[_i1542][0]; v = _T10P263AC[_i1542][1];
            if (((pay[b])) != (v)) {
                return failf("T10P263A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P263A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190944: T10P263C: 10x84B C10-2SIG sandwich (6645ad06x5/b3a25603x1/6645ad06x4), m-tab b0-3,11,13-19,80-83 (full sig in tab), b5-carry 4d->4e @108287->108288 LAST-INTERNAL (raw lencode) */
    if ((108279) <= (n) && (n) <= (108288)) {
        off = (((n) - (108279)));
        if ((paylen) != (84)) {
            return failf("T10P263C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P263C lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[3]));
        _s0[4] = (uint8_t)((pay[11]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[14]));
        _s0[7] = (uint8_t)((pay[15]));
        _s0[8] = (uint8_t)((pay[16]));
        _s0[9] = (uint8_t)((pay[17]));
        _s0[10] = (uint8_t)((pay[18]));
        _s0[11] = (uint8_t)((pay[19]));
        _s0[12] = (uint8_t)((pay[80]));
        _s0[13] = (uint8_t)((pay[81]));
        _s0[14] = (uint8_t)((pay[82]));
        _s0[15] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P263CM + (off) * 16), 16) == 0))) {
            return failf("T10P263C mtab");
        }
        for (long _i1543 = 0; _i1543 < _T10P263CC_N; _i1543++) {
            b = _T10P263CC[_i1543][0]; v = _T10P263CC[_i1543][1];
            if (((pay[b])) != (v)) {
                return failf("T10P263C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P263C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190961: T10P263Q: 4x16 84B-pay QUADms 3-sig row-led (e08e177f/00825f6e/60857f72) R7 sig-led r1==r2 MID-PAIRED, m-tab b12-14,76-79 + b19 row-add A=[0,1,1,0] (XOR tie X=[00,01,01,00] also fits; ADD staged) + sigr7 b0-3,16-18/tails b80-83 (r1/r2 share 2B) (raw lencode, b5 const 4e) */
    if ((108289) <= (n) && (n) <= (108352)) {
        off = (((n) - (108289)));
        if ((paylen) != (84)) {
            return failf("T10P263Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P263Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P263M + (m) * 7), 7) == 0))) {
            return failf("T10P263Q mtab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((((((pay[19])) - (hexval((_T10P263XA19_blob + _T10P263XA19_off[q]), (long)strlen((_T10P263XA19_blob + _T10P263XA19_off[q])))))) & (255))));
        strcpy(_s1, (_T10P263M19_blob + _T10P263M19_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P263Q b19add");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[3]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[17]));
        _s0[6] = (uint8_t)((pay[18]));
        if (!((memcmp(_s0, (_hg__T10P263QR + (q) * 7), 7) == 0))) {
            return failf("T10P263Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P263QT + (q) * 4), 4) == 0))) {
            return failf("T10P263Q ttab");
        }
        for (long _i1544 = 0; _i1544 < _T10P263QC_N; _i1544++) {
            b = _T10P263QC[_i1544][0]; v = _T10P263QC[_i1544][1];
            if (((pay[b])) != (v)) {
                return failf("T10P263Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P263Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190986: T10P263R: 256x88B T88-ring STANDARD (sig 06000000), TM8 b28-31,80-83 by COL off&15 + TR7 b20-22,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x83+2off)&FF b5=0x4e+(off>=63)+(off>=191) */
    if ((108353) <= (n) && (n) <= (108608)) {
        off = (((n) - (108353)));
        if ((paylen) != (88)) {
            return failf("T10P263R paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((78) + ((off) >= (63)))) + ((off) >= (191))))) {
            return failf("T10P263R counter");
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
        if (!((memcmp(_s0, (_hg__T10P263RM + (c) * 8), 8) == 0))) {
            return failf("T10P263R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P263RQ + (r) * 7), 7) == 0))) {
            return failf("T10P263R qtab");
        }
        for (long _i1545 = 0; _i1545 < _T10P263RC_N; _i1545++) {
            b = _T10P263RC[_i1545][0]; v = _T10P263RC[_i1545][1];
            if (((pay[b])) != (v)) {
                return failf("T10P263R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P263R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191005: T10P2640 singleton 84B (PB0, sig a2560300 NEW) */
    if ((n) == (108609)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P264S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2640 const");
        }
        printf("CLOSED T10P2640 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T191010: T10P2641 singleton 84B (fat PB1, sig bdcfaa06 NEW) */
    if ((n) == (108610)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P264S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2641 const");
        }
        printf("CLOSED T10P2641 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T191015: T10P264A: 16x84B 100B-PBA PLAIN (sig e0932f72 NEW, b0 const e0), m-tab b21-23,31,76-79, b5 const (raw lencode) */
    if ((108611) <= (n) && (n) <= (108626)) {
        off = (((n) - (108611)));
        if ((paylen) != (84)) {
            return failf("T10P264A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P264A lencode");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[23]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P264AM + (off) * 8), 8) == 0))) {
            return failf("T10P264A mtab");
        }
        for (long _i1546 = 0; _i1546 < _T10P264AC_N; _i1546++) {
            b = _T10P264AC[_i1546][0]; v = _T10P264AC[_i1546][1];
            if (((pay[b])) != (v)) {
                return failf("T10P264A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P264A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191030: T10P264C: 10x84B C10-1SIG (sig bdcfaa06 ==PB1), m-tab b22,23,30-35,80-83, b5 const (raw lencode) */
    if ((108627) <= (n) && (n) <= (108636)) {
        off = (((n) - (108627)));
        if ((paylen) != (84)) {
            return failf("T10P264C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P264C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P264CM + (off) * 12), 12) == 0))) {
            return failf("T10P264C mtab");
        }
        for (long _i1547 = 0; _i1547 < _T10P264CC_N; _i1547++) {
            b = _T10P264CC[_i1547][0]; v = _T10P264CC[_i1547][1];
            if (((pay[b])) != (v)) {
                return failf("T10P264C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P264C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191046: T10P264Q: 4x16 84B-pay QUAD1s single-sig e0932f72 R-LESS (R7 all64 singleton const-folded, NO rtab per P248Q), m-tab b36-38,76-79 + F6 row-add b22/23/30/32/33/34 (all six ADD 64/64 staged, all six XOR 64/64 tie; r1==r2 mid-paired; row-0 col-const degenerate) + tails b80-83 (r1/r2 share 3B fadb1d) (raw lencode, b5 step off>=35) */
    if ((108637) <= (n) && (n) <= (108700)) {
        off = (((n) - (108637)));
        if ((paylen) != (84)) {
            return failf("T10P264Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P264Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P264M + (m) * 7), 7) == 0))) {
            return failf("T10P264Q mtab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((((((pay[22])) - (hexval((_T10P264XA22_blob + _T10P264XA22_off[q]), (long)strlen((_T10P264XA22_blob + _T10P264XA22_off[q])))))) & (255))));
        strcpy(_s1, (_T10P264M22_blob + _T10P264M22_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P264Q b22add");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((((((pay[23])) - (hexval((_T10P264XA23_blob + _T10P264XA23_off[q]), (long)strlen((_T10P264XA23_blob + _T10P264XA23_off[q])))))) & (255))));
        strcpy(_s1, (_T10P264M23_blob + _T10P264M23_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P264Q b23add");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((((((pay[30])) - (hexval((_T10P264XA30_blob + _T10P264XA30_off[q]), (long)strlen((_T10P264XA30_blob + _T10P264XA30_off[q])))))) & (255))));
        strcpy(_s1, (_T10P264M30_blob + _T10P264M30_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P264Q b30add");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((((((pay[32])) - (hexval((_T10P264XA32_blob + _T10P264XA32_off[q]), (long)strlen((_T10P264XA32_blob + _T10P264XA32_off[q])))))) & (255))));
        strcpy(_s1, (_T10P264M32_blob + _T10P264M32_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P264Q b32add");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((((((pay[33])) - (hexval((_T10P264XA33_blob + _T10P264XA33_off[q]), (long)strlen((_T10P264XA33_blob + _T10P264XA33_off[q])))))) & (255))));
        strcpy(_s1, (_T10P264M33_blob + _T10P264M33_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P264Q b33add");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((((((pay[34])) - (hexval((_T10P264XA34_blob + _T10P264XA34_off[q]), (long)strlen((_T10P264XA34_blob + _T10P264XA34_off[q])))))) & (255))));
        strcpy(_s1, (_T10P264M34_blob + _T10P264M34_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P264Q b34add");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P264QT + (q) * 4), 4) == 0))) {
            return failf("T10P264Q ttab");
        }
        for (long _i1548 = 0; _i1548 < _T10P264QC_N; _i1548++) {
            b = _T10P264QC[_i1548][0]; v = _T10P264QC[_i1548][1];
            if (((pay[b])) != (v)) {
                return failf("T10P264Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P264Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191078: T10P264R: 256x88B T88-ring NONSTD (sig 06000000), TM9 b18,19,39,46,47,80-83 by COL off&15 + TR7 b40-42,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x3b+2off)&FF b5=0x51+(off>=99)+(off>=227) */
    if ((108701) <= (n) && (n) <= (108956)) {
        off = (((n) - (108701)));
        if ((paylen) != (88)) {
            return failf("T10P264R paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((81) + ((off) >= (99)))) + ((off) >= (227))))) {
            return failf("T10P264R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P264RM + (c) * 9), 9) == 0))) {
            return failf("T10P264R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P264RQ + (r) * 7), 7) == 0))) {
            return failf("T10P264R qtab");
        }
        for (long _i1549 = 0; _i1549 < _T10P264RC_N; _i1549++) {
            b = _T10P264RC[_i1549][0]; v = _T10P264RC[_i1549][1];
            if (((pay[b])) != (v)) {
                return failf("T10P264R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P264R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191097: T10P2650 singleton 84B (PB0, sig a0560300 NEW) */
    if ((n) == (108957)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P265S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2650 const");
        }
        printf("CLOSED T10P2650 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T191102: T10P2651 singleton 84B (fat PB1, sig bdcfaa06 ==P264PB1) */
    if ((n) == (108958)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P265S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2651 const");
        }
        printf("CLOSED T10P2651 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T191107: T10P265A: 16x84B 100B-PBA PLAIN (sig e0932f72 ==P264PBA/QUAD, b0 const e0), m-tab b48,49,76-79, b5 const (raw lencode) */
    if ((108959) <= (n) && (n) <= (108974)) {
        off = (((n) - (108959)));
        if ((paylen) != (84)) {
            return failf("T10P265A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P265A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P265AM + (off) * 6), 6) == 0))) {
            return failf("T10P265A mtab");
        }
        for (long _i1550 = 0; _i1550 < _T10P265AC_N; _i1550++) {
            b = _T10P265AC[_i1550][0]; v = _T10P265AC[_i1550][1];
            if (((pay[b])) != (v)) {
                return failf("T10P265A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P265A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191122: T10P265C: 10x84B C10-6SIG (bdcfaa06x4 + 5 distinct + last-x2; b0,b1 const bd,cf), m-tab b2,3,35,46-51,80-83 (sig b2,b3 in tab), b5 const (raw lencode) */
    if ((108975) <= (n) && (n) <= (108984)) {
        off = (((n) - (108975)));
        if ((paylen) != (84)) {
            return failf("T10P265C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P265C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P265CM + (off) * 13), 13) == 0))) {
            return failf("T10P265C mtab");
        }
        for (long _i1551 = 0; _i1551 < _T10P265CC_N; _i1551++) {
            b = _T10P265CC[_i1551][0]; v = _T10P265CC[_i1551][1];
            if (((pay[b])) != (v)) {
                return failf("T10P265C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P265C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191138: T10P265Q: 4x16 84B-pay QUADms 3-sig row-led (dffbac59/5c/57) R8 r1==r2 MID-PAIRED, m-tab b6,7,76-79 (NO frags: b6,7 COL-pure, R ROW-pure) + sigr8 b3,35,46-51/tails b80-83 (no shared suffix) (raw lencode, b5 const 53) */
    if ((108985) <= (n) && (n) <= (109048)) {
        off = (((n) - (108985)));
        if ((paylen) != (84)) {
            return failf("T10P265Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P265Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P265M + (m) * 6), 6) == 0))) {
            return failf("T10P265Q mtab");
        }
        _s0[0] = (uint8_t)((pay[3]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[49]));
        _s0[6] = (uint8_t)((pay[50]));
        _s0[7] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10P265QR + (q) * 8), 8) == 0))) {
            return failf("T10P265Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P265QT + (q) * 4), 4) == 0))) {
            return failf("T10P265Q ttab");
        }
        for (long _i1552 = 0; _i1552 < _T10P265QC_N; _i1552++) {
            b = _T10P265QC[_i1552][0]; v = _T10P265QC[_i1552][1];
            if (((pay[b])) != (v)) {
                return failf("T10P265Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P265Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191161: T10P265R: 256x88B T88-ring SPLIT-b0 (b0 = 05 iff col<3 else 04, 48x05+208x04; b1-3 const 000000; FIRST split ring), TM8 b9-11,20,80-83 by COL off&15 + TR6 b6,7,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xf3+2off)&FF b5=0x53+(off>=7)+(off>=135) */
    if ((109049) <= (n) && (n) <= (109304)) {
        off = (((n) - (109049)));
        if ((paylen) != (88)) {
            return failf("T10P265R paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((83) + ((off) >= (7)))) + ((off) >= (135))))) {
            return failf("T10P265R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        if (((pay[0])) != ((((c) < (3)) ? (5) : (4)))) {
            return failf("T10P265R b0split");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[20]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P265RM + (c) * 8), 8) == 0))) {
            return failf("T10P265R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P265RQ + (r) * 6), 6) == 0))) {
            return failf("T10P265R qtab");
        }
        for (long _i1553 = 0; _i1553 < _T10P265RC_N; _i1553++) {
            b = _T10P265RC[_i1553][0]; v = _T10P265RC[_i1553][1];
            if (((pay[b])) != (v)) {
                return failf("T10P265R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P265R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191182: T10P2660 singleton 84B (PB0, sig a0740300 NEW) */
    if ((n) == (109305)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P266S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2660 const");
        }
        printf("CLOSED T10P2660 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T191187: T10P2661 singleton 84B (fat PB1, sig 2a40e906 NEW) */
    if ((n) == (109306)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P266S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2661 const");
        }
        printf("CLOSED T10P2661 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T191192: T10P266A: 16x84B 100B-PBA CARRY (sig 8087f776 NEW, b0 const 80), m-tab b12-15,19,76-79, b5 step 55->56 @109311->109312 (raw lencode) */
    if ((109307) <= (n) && (n) <= (109322)) {
        off = (((n) - (109307)));
        if ((paylen) != (84)) {
            return failf("T10P266A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P266A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P266AM + (off) * 9), 9) == 0))) {
            return failf("T10P266A mtab");
        }
        for (long _i1554 = 0; _i1554 < _T10P266AC_N; _i1554++) {
            b = _T10P266AC[_i1554][0]; v = _T10P266AC[_i1554][1];
            if (((pay[b])) != (v)) {
                return failf("T10P266A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P266A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191207: T10P266C: 10x84B C10-5SIG (958dec06x5 + 4 distinct, last x2), m-tab b0-3,11,18-23,80-83 (full sig in tab), b5 const (raw lencode) */
    if ((109323) <= (n) && (n) <= (109332)) {
        off = (((n) - (109323)));
        if ((paylen) != (84)) {
            return failf("T10P266C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P266C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P266CM + (off) * 15), 15) == 0))) {
            return failf("T10P266C mtab");
        }
        for (long _i1555 = 0; _i1555 < _T10P266CC_N; _i1555++) {
            b = _T10P266CC[_i1555][0]; v = _T10P266CC[_i1555][1];
            if (((pay[b])) != (v)) {
                return failf("T10P266C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P266C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191224: T10P266Q: 4x16 84B-pay QUAD1s single-sig c0822772 R8 r0==r3 AND r1==r2 DOUBLE-PAIRED (first), m-tab b24-26,76-79 (NO frags) + sigr8 b12-14,18-22/tails b80-83 (r1/r2 share 3B b7d61f + r0/r3 share 2B 7d33) (raw lencode, b5 const 56) */
    if ((109333) <= (n) && (n) <= (109396)) {
        off = (((n) - (109333)));
        if ((paylen) != (84)) {
            return failf("T10P266Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P266Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P266M + (m) * 7), 7) == 0))) {
            return failf("T10P266Q mtab");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[20]));
        _s0[6] = (uint8_t)((pay[21]));
        _s0[7] = (uint8_t)((pay[22]));
        if (!((memcmp(_s0, (_hg__T10P266QR + (q) * 8), 8) == 0))) {
            return failf("T10P266Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P266QT + (q) * 4), 4) == 0))) {
            return failf("T10P266Q ttab");
        }
        for (long _i1556 = 0; _i1556 < _T10P266QC_N; _i1556++) {
            b = _T10P266QC[_i1556][0]; v = _T10P266QC[_i1556][1];
            if (((pay[b])) != (v)) {
                return failf("T10P266Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P266Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191247: T10P266R: 256x88B T88-ring STANDARD (sig 03000000 NEW), TM7 b27,34,35,80-83 by COL off&15 + TR7 b28-30,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xab+2off)&FF b5=0x56+(off>=43)+(off>=171) */
    if ((109397) <= (n) && (n) <= (109652)) {
        off = (((n) - (109397)));
        if ((paylen) != (88)) {
            return failf("T10P266R paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((86) + ((off) >= (43)))) + ((off) >= (171))))) {
            return failf("T10P266R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[27]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P266RM + (c) * 7), 7) == 0))) {
            return failf("T10P266R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P266RQ + (r) * 7), 7) == 0))) {
            return failf("T10P266R qtab");
        }
        for (long _i1557 = 0; _i1557 < _T10P266RC_N; _i1557++) {
            b = _T10P266RC[_i1557][0]; v = _T10P266RC[_i1557][1];
            if (((pay[b])) != (v)) {
                return failf("T10P266R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P266R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191266: T10P2670 singleton 84B (PB0, sig a0740300 ==P266PB0 REPEAT) */
    if ((n) == (109653)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P267S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2670 const");
        }
        printf("CLOSED T10P2670 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T191271: T10P2671 singleton 84B (fat PB1, sig 1d18e406 NEW) */
    if ((n) == (109654)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P267S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2671 const");
        }
        printf("CLOSED T10P2671 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T191276: T10P267A: 16x84B 100B-PBA PLAIN (sig c0822772 ==P266QUAD, b0 const c0), m-tab b36,37,76-79, b5 const (raw lencode) */
    if ((109655) <= (n) && (n) <= (109670)) {
        off = (((n) - (109655)));
        if ((paylen) != (84)) {
            return failf("T10P267A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P267A lencode");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P267AM + (off) * 6), 6) == 0))) {
            return failf("T10P267A mtab");
        }
        for (long _i1558 = 0; _i1558 < _T10P267AC_N; _i1558++) {
            b = _T10P267AC[_i1558][0]; v = _T10P267AC[_i1558][1];
            if (((pay[b])) != (v)) {
                return failf("T10P267A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P267A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191291: T10P267C: 10x84B C10-1SIG (sig 1d18e406 ==PB1), m-tab b36-42,80-83 (b42 in M-range), b5 const (raw lencode) */
    if ((109671) <= (n) && (n) <= (109680)) {
        off = (((n) - (109671)));
        if ((paylen) != (84)) {
            return failf("T10P267C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P267C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P267CM + (off) * 11), 11) == 0))) {
            return failf("T10P267C mtab");
        }
        for (long _i1559 = 0; _i1559 < _T10P267CC_N; _i1559++) {
            b = _T10P267CC[_i1559][0]; v = _T10P267CC[_i1559][1];
            if (((pay[b])) != (v)) {
                return failf("T10P267C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P267C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191307: T10P267Q: 4x16 84B-pay QUAD1s single-sig c0822772 R6 r1==r2==r3 LAST3-PAIRED (first), m-tab b34,35,43,76-79 + b42 row-xor X=[00,0f,0f,0f] (ADD tie A=[0,3,3,3] also fits; XOR staged) + sigr6 b36-41/tails b80-83 (r1/r2/r3 share 3B bf4a51) (raw lencode, b5 step off>=15) */
    if ((109681) <= (n) && (n) <= (109744)) {
        off = (((n) - (109681)));
        if ((paylen) != (84)) {
            return failf("T10P267Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P267Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P267M + (m) * 7), 7) == 0))) {
            return failf("T10P267Q mtab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((((pay[42])) ^ (hexval((_T10P267X42_blob + _T10P267X42_off[q]), (long)strlen((_T10P267X42_blob + _T10P267X42_off[q])))))));
        strcpy(_s1, (_T10P267M42_blob + _T10P267M42_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P267Q b42xor");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[41]));
        if (!((memcmp(_s0, (_hg__T10P267QR + (q) * 6), 6) == 0))) {
            return failf("T10P267Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P267QT + (q) * 4), 4) == 0))) {
            return failf("T10P267Q ttab");
        }
        for (long _i1560 = 0; _i1560 < _T10P267QC_N; _i1560++) {
            b = _T10P267QC[_i1560][0]; v = _T10P267QC[_i1560][1];
            if (((pay[b])) != (v)) {
                return failf("T10P267Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P267Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191332: T10P267R: 256x88B T88-ring STANDARD (sig 06000000), TM8 b52-55,80-83 by COL off&15 + TR8 b38,39,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x63+2off)&FF b5=0x59+(off>=79)+(off>=207) */
    if ((109745) <= (n) && (n) <= (110000)) {
        off = (((n) - (109745)));
        if ((paylen) != (88)) {
            return failf("T10P267R paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((89) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10P267R counter");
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
        if (!((memcmp(_s0, (_hg__T10P267RM + (c) * 8), 8) == 0))) {
            return failf("T10P267R mtab");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P267RQ + (r) * 8), 8) == 0))) {
            return failf("T10P267R qtab");
        }
        for (long _i1561 = 0; _i1561 < _T10P267RC_N; _i1561++) {
            b = _T10P267RC[_i1561][0]; v = _T10P267RC[_i1561][1];
            if (((pay[b])) != (v)) {
                return failf("T10P267R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P267R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191351: T10P2680 singleton 84B (PB0, sig a4740300 NEW) */
    if ((n) == (110001)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P268S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2680 const");
        }
        printf("CLOSED T10P2680 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T191356: T10P2681 singleton 84B (fat PB1, sig 1d188406 NEW) */
    if ((n) == (110002)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P268S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2681 const");
        }
        printf("CLOSED T10P2681 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T191361: T10P268A: 16x84B 100B-PBA PLAIN (sig db814168 NEW, b0 const db), m-tab b6-9,76-79, b5 const (raw lencode) */
    if ((110003) <= (n) && (n) <= (110018)) {
        off = (((n) - (110003)));
        if ((paylen) != (84)) {
            return failf("T10P268A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P268A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P268AM + (off) * 8), 8) == 0))) {
            return failf("T10P268A mtab");
        }
        for (long _i1562 = 0; _i1562 < _T10P268AC_N; _i1562++) {
            b = _T10P268AC[_i1562][0]; v = _T10P268AC[_i1562][1];
            if (((pay[b])) != (v)) {
                return failf("T10P268A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P268A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191376: T10P268C: 10x84B C10-1SIG (sig e4492707), m-tab b6-8,48-51,80-83, b5 const (raw lencode) */
    if ((110019) <= (n) && (n) <= (110028)) {
        off = (((n) - (110019)));
        if ((paylen) != (84)) {
            return failf("T10P268C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P268C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P268CM + (off) * 11), 11) == 0))) {
            return failf("T10P268C mtab");
        }
        for (long _i1563 = 0; _i1563 < _T10P268CC_N; _i1563++) {
            b = _T10P268CC[_i1563][0]; v = _T10P268CC[_i1563][1];
            if (((pay[b])) != (v)) {
                return failf("T10P268C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P268C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191392: T10P268Q: 4x16 84B-pay QUAD2s col-split 899c7472-x20/8a9c7472-x44, split-b0 (89 iff col<5, FIRST in quad) + m-tab b9-11,76-79 + sigr4 b6,7,48,50 (b49 const 5a) r1==r2==r3 LAST3-PAIRED + tails b80-83 (r1/r2 TRUE 3B e31656, r3 2B 1656) (raw lencode, b5 step off>=51) */
    if ((110029) <= (n) && (n) <= (110092)) {
        off = (((n) - (110029)));
        if ((paylen) != (84)) {
            return failf("T10P268Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P268Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[0])) != ((((m) < (5)) ? (137) : (138)))) {
            return failf("T10P268Q b0split");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P268M + (m) * 7), 7) == 0))) {
            return failf("T10P268Q mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[48]));
        _s0[3] = (uint8_t)((pay[50]));
        if (!((memcmp(_s0, (_hg__T10P268QR + (q) * 4), 4) == 0))) {
            return failf("T10P268Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P268QT + (q) * 4), 4) == 0))) {
            return failf("T10P268Q ttab");
        }
        for (long _i1564 = 0; _i1564 < _T10P268QC_N; _i1564++) {
            b = _T10P268QC[_i1564][0]; v = _T10P268QC[_i1564][1];
            if (((pay[b])) != (v)) {
                return failf("T10P268Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P268Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191417: T10P268R: 256x88B T88-ring STANDARD (sig 06000000), TM8 b8-10,19,80-83 by COL off&15 + TR7 b13-15,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x1b+2off)&FF b5=0x5c+(off>=115)+(off>=243) */
    if ((110093) <= (n) && (n) <= (110348)) {
        off = (((n) - (110093)));
        if ((paylen) != (88)) {
            return failf("T10P268R paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((92) + ((off) >= (115)))) + ((off) >= (243))))) {
            return failf("T10P268R counter");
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
        if (!((memcmp(_s0, (_hg__T10P268RM + (c) * 8), 8) == 0))) {
            return failf("T10P268R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P268RQ + (r) * 7), 7) == 0))) {
            return failf("T10P268R qtab");
        }
        for (long _i1565 = 0; _i1565 < _T10P268RC_N; _i1565++) {
            b = _T10P268RC[_i1565][0]; v = _T10P268RC[_i1565][1];
            if (((pay[b])) != (v)) {
                return failf("T10P268R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P268R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191436: T10P2690 singleton 84B (PB0, sig a4930300 NEW) */
    if ((n) == (110349)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P269S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2690 const");
        }
        printf("CLOSED T10P2690 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T191441: T10P2691 singleton 84B (fat PB1, sig 3d502907 NEW) */
    if ((n) == (110350)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P269S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2691 const");
        }
        printf("CLOSED T10P2691 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T191446: T10P269A: 16x84B 100B-PBA PLAIN (sig 208c277e, b0 const 20), m-tab b24,25,76-79, b5 const (raw lencode) */
    if ((110351) <= (n) && (n) <= (110366)) {
        off = (((n) - (110351)));
        if ((paylen) != (84)) {
            return failf("T10P269A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P269A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P269AM + (off) * 6), 6) == 0))) {
            return failf("T10P269A mtab");
        }
        for (long _i1566 = 0; _i1566 < _T10P269AC_N; _i1566++) {
            b = _T10P269AC[_i1566][0]; v = _T10P269AC[_i1566][1];
            if (((pay[b])) != (v)) {
                return failf("T10P269A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P269A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191461: T10P269C: 10x84B C10-1SIG (sig a5322507), m-tab b24-31,80-83, b5 const (raw lencode) */
    if ((110367) <= (n) && (n) <= (110376)) {
        off = (((n) - (110367)));
        if ((paylen) != (84)) {
            return failf("T10P269C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P269C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P269CM + (off) * 12), 12) == 0))) {
            return failf("T10P269C mtab");
        }
        for (long _i1567 = 0; _i1567 < _T10P269CC_N; _i1567++) {
            b = _T10P269CC[_i1567][0]; v = _T10P269CC[_i1567][1];
            if (((pay[b])) != (v)) {
                return failf("T10P269C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P269C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191477: T10P269Q: 4x16 84B-pay QUAD1s single-sig 208c277e R7 r1==r2==r3 LAST3-PAIRED, m-tab b14,15,21-23,31,76-79 + sigr7 b24-30/tails b80-83 (r1/r2/r3 share 3B 559c98) (raw lencode, b5 const 5e) */
    if ((110377) <= (n) && (n) <= (110440)) {
        off = (((n) - (110377)));
        if ((paylen) != (84)) {
            return failf("T10P269Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P269Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[14]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[31]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P269M + (m) * 10), 10) == 0))) {
            return failf("T10P269Q mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[29]));
        _s0[6] = (uint8_t)((pay[30]));
        if (!((memcmp(_s0, (_hg__T10P269QR + (q) * 7), 7) == 0))) {
            return failf("T10P269Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P269QT + (q) * 4), 4) == 0))) {
            return failf("T10P269Q ttab");
        }
        for (long _i1568 = 0; _i1568 < _T10P269QC_N; _i1568++) {
            b = _T10P269QC[_i1568][0]; v = _T10P269QC[_i1568][1];
            if (((pay[b])) != (v)) {
                return failf("T10P269Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P269Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191501: T10P269R: 256x88B T88-ROWTAIL (sig 07000000, FIRST row-led T88 tail tab), TM7 b40-42,76-79 by COL off&15 + TR6 b18,19,25-27,35 by ROW off>>4 (r14==r15 PAIRED, tails disambiguate) + TT4 b80-83 ROW-led by q, b84-87 const, b4=(0xd3+2off)&FF b5=0x5e+(off>=23)+(off>=151) */
    if ((110441) <= (n) && (n) <= (110696)) {
        off = (((n) - (110441)));
        if ((paylen) != (88)) {
            return failf("T10P269R paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((94) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10P269R counter");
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
        if (!((memcmp(_s0, (_hg__T10P269RM + (c) * 7), 7) == 0))) {
            return failf("T10P269R mtab");
        }
        _s0[0] = (uint8_t)((pay[18]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[35]));
        if (!((memcmp(_s0, (_hg__T10P269RQ + (r) * 6), 6) == 0))) {
            return failf("T10P269R qtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P269RT + (r) * 4), 4) == 0))) {
            return failf("T10P269R ttab");
        }
        for (long _i1569 = 0; _i1569 < _T10P269RC_N; _i1569++) {
            b = _T10P269RC[_i1569][0]; v = _T10P269RC[_i1569][1];
            if (((pay[b])) != (v)) {
                return failf("T10P269R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P269R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191523: T10P2700 singleton 84B (PB0, sig a6930300 NEW) */
    if ((n) == (110697)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P270S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2700 const");
        }
        printf("CLOSED T10P2700 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T191528: T10P2701 singleton 84B (fat PB1, sig a5322507 ==P269C10sig) */
    if ((n) == (110698)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P270S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2701 const");
        }
        printf("CLOSED T10P2701 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T191533: T10P270A: 16x84B 100B-PBA PLAIN (sig 208c277e, b0 const 20), m-tab b34,42,43,76-79, b5 const (raw lencode) */
    if ((110699) <= (n) && (n) <= (110714)) {
        off = (((n) - (110699)));
        if ((paylen) != (84)) {
            return failf("T10P270A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P270A lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P270AM + (off) * 7), 7) == 0))) {
            return failf("T10P270A mtab");
        }
        for (long _i1570 = 0; _i1570 < _T10P270AC_N; _i1570++) {
            b = _T10P270AC[_i1570][0]; v = _T10P270AC[_i1570][1];
            if (((pay[b])) != (v)) {
                return failf("T10P270A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P270A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191548: T10P270C: 10x84B C10-CARRY (sig a532450e), m-tab b34,35,41-46,80-83, b5 60+step5 (raw lencode, edge 110719->110720) */
    if ((110715) <= (n) && (n) <= (110724)) {
        off = (((n) - (110715)));
        if ((paylen) != (84)) {
            return failf("T10P270C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P270C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P270CM + (off) * 12), 12) == 0))) {
            return failf("T10P270C mtab");
        }
        for (long _i1571 = 0; _i1571 < _T10P270CC_N; _i1571++) {
            b = _T10P270CC[_i1571][0]; v = _T10P270CC[_i1571][1];
            if (((pay[b])) != (v)) {
                return failf("T10P270C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P270C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191564: T10P270Q: 4x16 84B-pay QUAD1s single-sig 208c27fe R6 r1==r2==r3 LAST3-PAIRED (b44-skipped const 54), m-tab b47-51,76-79 + sigr6 b34,35,42,43,45,46/tails b80-83 (r1/r2/r3 share 3B 664444) (raw lencode, b5 const 61) */
    if ((110725) <= (n) && (n) <= (110788)) {
        off = (((n) - (110725)));
        if ((paylen) != (84)) {
            return failf("T10P270Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P270Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[47]));
        _s0[1] = (uint8_t)((pay[48]));
        _s0[2] = (uint8_t)((pay[49]));
        _s0[3] = (uint8_t)((pay[50]));
        _s0[4] = (uint8_t)((pay[51]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P270M + (m) * 9), 9) == 0))) {
            return failf("T10P270Q mtab");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[45]));
        _s0[5] = (uint8_t)((pay[46]));
        if (!((memcmp(_s0, (_hg__T10P270QR + (q) * 6), 6) == 0))) {
            return failf("T10P270Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P270QT + (q) * 4), 4) == 0))) {
            return failf("T10P270Q ttab");
        }
        for (long _i1572 = 0; _i1572 < _T10P270QC_N; _i1572++) {
            b = _T10P270QC[_i1572][0]; v = _T10P270QC[_i1572][1];
            if (((pay[b])) != (v)) {
                return failf("T10P270Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P270Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191588: T10P270R: 256x88B T88-ROWTAIL (sig 0f000000, 2nd rowtail T88), TM7 b6,7,12,76-79 by COL off&15 + TR5 b51-55 by ROW off>>4 UNPAIRED + TT4 b80-83 ROW-led by q, b84-87 const bd664444 (shares 664444 w/ quad r123 tails), b4=(0x8b+2off)&FF b5=0x61+(off>=59)+(off>=187) */
    if ((110789) <= (n) && (n) <= (111044)) {
        off = (((n) - (110789)));
        if ((paylen) != (88)) {
            return failf("T10P270R paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((97) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10P270R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[12]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P270RM + (c) * 7), 7) == 0))) {
            return failf("T10P270R mtab");
        }
        _s0[0] = (uint8_t)((pay[51]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        if (!((memcmp(_s0, (_hg__T10P270RQ + (r) * 5), 5) == 0))) {
            return failf("T10P270R qtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P270RT + (r) * 4), 4) == 0))) {
            return failf("T10P270R ttab");
        }
        for (long _i1573 = 0; _i1573 < _T10P270RC_N; _i1573++) {
            b = _T10P270RC[_i1573][0]; v = _T10P270RC[_i1573][1];
            if (((pay[b])) != (v)) {
                return failf("T10P270R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P270R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191610: T10P2710 singleton 84B (PB0, sig 76270700 NEW 7627-family) */
    if ((n) == (111045)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P271S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2710 const");
        }
        printf("CLOSED T10P2710 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T191615: T10P2711 singleton 84B (fat PB1, sig fcec550e NEW) */
    if ((n) == (111046)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P271S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2711 const");
        }
        printf("CLOSED T10P2711 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T191620: T10P271A: 16x84B 100B-PBA split-sig (111047..56 34cc5ee5 + 111057..62 20cc5ee5), m-tab b0,9-12,76-79 covers split, b5 const (raw lencode) */
    if ((111047) <= (n) && (n) <= (111062)) {
        off = (((n) - (111047)));
        if ((paylen) != (84)) {
            return failf("T10P271A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P271A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P271AM + (off) * 9), 9) == 0))) {
            return failf("T10P271A mtab");
        }
        for (long _i1574 = 0; _i1574 < _T10P271AC_N; _i1574++) {
            b = _T10P271AC[_i1574][0]; v = _T10P271AC[_i1574][1];
            if (((pay[b])) != (v)) {
                return failf("T10P271A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P271A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191636: T10P271C: 10x84B C10-1SIG (sig c3ec550e), m-tab b13-19,80-83, b5 const (raw lencode) */
    if ((111063) <= (n) && (n) <= (111072)) {
        off = (((n) - (111063)));
        if ((paylen) != (84)) {
            return failf("T10P271C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P271C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P271CM + (off) * 11), 11) == 0))) {
            return failf("T10P271C mtab");
        }
        for (long _i1575 = 0; _i1575 < _T10P271CC_N; _i1575++) {
            b = _T10P271CC[_i1575][0]; v = _T10P271CC[_i1575][1];
            if (((pay[b])) != (v)) {
                return failf("T10P271C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P271C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191652: T10P271Q: 4x16 84B-pay QUAD2s row-split c09ba7f8-x16(row0)+009d17f8-x48(rows1-3), m-tab b12-14,19,76-79 + sig-led sigr6 b0-2,16-18 r1==r2==r3 LAST3-PAIRED/tails b80-83 (r1/r2/r3 share 3B d84934) (raw lencode, b5 step off>=31) */
    if ((111073) <= (n) && (n) <= (111136)) {
        off = (((n) - (111073)));
        if ((paylen) != (84)) {
            return failf("T10P271Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P271Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P271M + (m) * 8), 8) == 0))) {
            return failf("T10P271Q mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        if (!((memcmp(_s0, (_hg__T10P271QR + (q) * 6), 6) == 0))) {
            return failf("T10P271Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P271QT + (q) * 4), 4) == 0))) {
            return failf("T10P271Q ttab");
        }
        for (long _i1576 = 0; _i1576 < _T10P271QC_N; _i1576++) {
            b = _T10P271QC[_i1576][0]; v = _T10P271QC[_i1576][1];
            if (((pay[b])) != (v)) {
                return failf("T10P271Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P271Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191675: T10P271R: 256x88B T88-ring STANDARD (sig 0e000000), TM6 b28,29,80-83 by COL off&15 + TR7 b20-22,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x43+2off)&FF b5=0x64+(off>=95)+(off>=223) */
    if ((111137) <= (n) && (n) <= (111392)) {
        off = (((n) - (111137)));
        if ((paylen) != (88)) {
            return failf("T10P271R paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((100) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10P271R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P271RM + (c) * 6), 6) == 0))) {
            return failf("T10P271R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P271RQ + (r) * 7), 7) == 0))) {
            return failf("T10P271R qtab");
        }
        for (long _i1577 = 0; _i1577 < _T10P271RC_N; _i1577++) {
            b = _T10P271RC[_i1577][0]; v = _T10P271RC[_i1577][1];
            if (((pay[b])) != (v)) {
                return failf("T10P271R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P271R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191694: T10P2720 singleton 84B (PB0, sig f62a0700 NEW f62a-family) */
    if ((n) == (111393)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P272S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2720 const");
        }
        printf("CLOSED T10P2720 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T191699: T10P2721 singleton 84B (fat PB1, sig 25bd5c0e NEW) */
    if ((n) == (111394)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P272S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2721 const");
        }
        printf("CLOSED T10P2721 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T191704: T10P272A: 16x84B 100B-PBA PLAIN (sig c0935ff8, b0 const c0), m-tab b21,22,31,76-79, b5 const (raw lencode) */
    if ((111395) <= (n) && (n) <= (111410)) {
        off = (((n) - (111395)));
        if ((paylen) != (84)) {
            return failf("T10P272A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P272A lencode");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P272AM + (off) * 7), 7) == 0))) {
            return failf("T10P272A mtab");
        }
        for (long _i1578 = 0; _i1578 < _T10P272AC_N; _i1578++) {
            b = _T10P272AC[_i1578][0]; v = _T10P272AC[_i1578][1];
            if (((pay[b])) != (v)) {
                return failf("T10P272A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P272A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191719: T10P272C: 10x84B C10-1SIG (sig 25bd5c0e ==PB1 sig-repeat), m-tab b22,23,30-35,80-83, b5 const (raw lencode) */
    if ((111411) <= (n) && (n) <= (111420)) {
        off = (((n) - (111411)));
        if ((paylen) != (84)) {
            return failf("T10P272C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P272C lencode");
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
        if (!((memcmp(_s0, (_hg__T10P272CM + (off) * 12), 12) == 0))) {
            return failf("T10P272C mtab");
        }
        for (long _i1579 = 0; _i1579 < _T10P272CC_N; _i1579++) {
            b = _T10P272CC[_i1579][0]; v = _T10P272CC[_i1579][1];
            if (((pay[b])) != (v)) {
                return failf("T10P272C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P272C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191735: T10P272Q: 4x16 84B-pay QUAD1s single-sig c0935ff8 R7 r1==r2==r3 LAST3-PAIRED, m-tab b36-38,76-79 (P264 positions) + sigr7 b22,23,30-34/tails b80-83 (r1/r2 TRUE 3B 398e25, r3 1B) (raw lencode, b5 const 66) */
    if ((111421) <= (n) && (n) <= (111484)) {
        off = (((n) - (111421)));
        if ((paylen) != (84)) {
            return failf("T10P272Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P272Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P272M + (m) * 7), 7) == 0))) {
            return failf("T10P272Q mtab");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[23]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[34]));
        if (!((memcmp(_s0, (_hg__T10P272QR + (q) * 7), 7) == 0))) {
            return failf("T10P272Q rtab");
        }
        _s0[0] = (uint8_t)((pay[80]));
        _s0[1] = (uint8_t)((pay[81]));
        _s0[2] = (uint8_t)((pay[82]));
        _s0[3] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P272QT + (q) * 4), 4) == 0))) {
            return failf("T10P272Q ttab");
        }
        for (long _i1580 = 0; _i1580 < _T10P272QC_N; _i1580++) {
            b = _T10P272QC[_i1580][0]; v = _T10P272QC[_i1580][1];
            if (((pay[b])) != (v)) {
                return failf("T10P272Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P272Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191758: T10P272R: 256x88B T88-ring STANDARD (sig 0a000000), TM7 b39,46,47,80-83 by COL off&15 + TR7 b40-42,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xfb+2off)&FF b5=0x66+(off>=3)+(off>=131) */
    if ((111485) <= (n) && (n) <= (111740)) {
        off = (((n) - (111485)));
        if ((paylen) != (88)) {
            return failf("T10P272R paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((102) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10P272R counter");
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
        if (!((memcmp(_s0, (_hg__T10P272RM + (c) * 7), 7) == 0))) {
            return failf("T10P272R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P272RQ + (r) * 7), 7) == 0))) {
            return failf("T10P272R qtab");
        }
        for (long _i1581 = 0; _i1581 < _T10P272RC_N; _i1581++) {
            b = _T10P272RC[_i1581][0]; v = _T10P272RC[_i1581][1];
            if (((pay[b])) != (v)) {
                return failf("T10P272R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P272R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191777: T10P2730 singleton 84B (PB0, sig f22a0700 NEW f2-variant) */
    if ((n) == (111741)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P273S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2730 const");
        }
        printf("CLOSED T10P2730 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T191782: T10P2731 singleton 84B (fat PB1, sig 25bd5c0e sig-repeat of P272PB1 sig, NOT byte-equal 48/84) */
    if ((n) == (111742)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P273S1);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P2731 const");
        }
        printf("CLOSED T10P2731 N=%ld off=1\n", (long)(n));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
