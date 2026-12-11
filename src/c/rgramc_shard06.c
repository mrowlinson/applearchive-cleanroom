/* rgramc_shard06.c -- generated verify shard 6/17 (rgram_gen.py; tier bodies verbatim). */
#include "rgramc_tab.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int rgram_shard6(const uint8_t *raw, long rawlen, long n) {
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
    char _s1[177];
    pay = raw + 12;
    paylen = rawlen > 16 ? rawlen - 16 : rawlen - 12;
    /* T197418: T10P3410 singleton 84B (PB0, sig ee4a0a07 sig-SAME-as-P340PB0, 32/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (135405)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P341S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3410 const");
        }
        printf("CLOSED T10P3410 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T197423: T10P3411 singleton 88B (fat PB1, sig 0e000000 NEW-sig, 66/88 payload diff vs n135058 first-hand, NOT byte-equal; sig SAME-as-own-C10, 26/88 diff vs n135423, NOT byte-equal) */
    if ((n) == (135406)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P341S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3411 const");
        }
        printf("CLOSED T10P3411 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T197428: T10P341A: 16x88B 104B-PBA88 PLAIN-M8b28 (sig ea000000, b0 const ea), m-tab b28-31,80-83, raw lencode b4=(0xdf+2off)&FF b5 const 21 NO step NO edge */
    if ((135407) <= (n) && (n) <= (135422)) {
        off = (((n) - (135407)));
        if ((paylen) != (88)) {
            return failf("T10P341A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P341A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P341AM + (off) * 8), 8) == 0))) {
            return failf("T10P341A mtab");
        }
        for (long _i1856 = 0; _i1856 < _T10P341AC_N; _i1856++) {
            b = _T10P341AC[_i1856][0]; v = _T10P341AC[_i1856][1];
            if (((pay[b])) != (v)) {
                return failf("T10P341A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P341A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197443: T10P341C: 10x88B C10-1SIG-88-TAIL-M3-B5EDGE (0e000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-86, b87 const 83, b5 step 21->22 @off0/1 ff->01 edge (raw lencode) */
    if ((135423) <= (n) && (n) <= (135432)) {
        off = (((n) - (135423)));
        if ((paylen) != (88)) {
            return failf("T10P341C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P341C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P341CM + (off) * 3), 3) == 0))) {
            return failf("T10P341C mtab");
        }
        for (long _i1857 = 0; _i1857 < _T10P341CC_N; _i1857++) {
            b = _T10P341CC[_i1857][0]; v = _T10P341CC[_i1857][1];
            if (((pay[b])) != (v)) {
                return failf("T10P341C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P341C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197458: T10P341Q: 4x16 88B-pay QUAD88-1SIG-QM9/R4-NOEDGE 1-sig f7000000 DIFFERS-from-PBA, m-tab b29,30,31,34,35,80-83 (QM9) + r4 b84-87 R4 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r23 trailing-suffix lcs=1, all other pairs trailing-suffix lcs=0, b87 NOT const) (raw lencode, b5 const 22 NO edge) */
    if ((135433) <= (n) && (n) <= (135496)) {
        off = (((n) - (135433)));
        if ((paylen) != (88)) {
            return failf("T10P341Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P341Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P341M + (m) * 9), 9) == 0))) {
            return failf("T10P341Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P341QR + (q) * 4), 4) == 0))) {
            return failf("T10P341Q rtab");
        }
        for (long _i1858 = 0; _i1858 < _T10P341QC_N; _i1858++) {
            b = _T10P341QC[_i1858][0]; v = _T10P341QC[_i1858][1];
            if (((pay[b])) != (v)) {
                return failf("T10P341Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P341Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197479: T10P341R: 256x88B T88-ring STANDARD-split (sig 770d0000), TM7 b40-42,80-83 by COL off&15 + TR9 b29-31,34,35,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const 77, b84-87 const, b4=(0x93+2off)&FF b5=0x22+(off>=55)+(off>=183) */
    if ((135497) <= (n) && (n) <= (135752)) {
        off = (((n) - (135497)));
        if ((paylen) != (88)) {
            return failf("T10P341R paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((34) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10P341R counter");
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
        if (!((memcmp(_s0, (_hg__T10P341RM + (c) * 7), 7) == 0))) {
            return failf("T10P341R mtab");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P341RQ + (r) * 9), 9) == 0))) {
            return failf("T10P341R qtab");
        }
        for (long _i1859 = 0; _i1859 < _T10P341RC_N; _i1859++) {
            b = _T10P341RC[_i1859][0]; v = _T10P341RC[_i1859][1];
            if (((pay[b])) != (v)) {
                return failf("T10P341R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P341R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197498: T10P3420 singleton 84B (PB0, sig aec45307 NEW-sig NEW family, 31/84 payload diff vs n135405 first-hand, NOT byte-equal) */
    if ((n) == (135753)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P342S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3420 const");
        }
        printf("CLOSED T10P3420 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T197503: T10P3421 singleton 88B (fat PB1, sig 0d000000 NEW-sig, 49/88 payload diff vs n135406 first-hand, NOT byte-equal; sig DIFFERS-from-own-C10, 46/88 diff vs n135771, NOT byte-equal) */
    if ((n) == (135754)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P342S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3421 const");
        }
        printf("CLOSED T10P3421 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T197508: T10P342A: 16x88B 104B-PBA88 PLAIN-M8b38 (sig a1000000, b0 const a1), m-tab b38,39,46,47,80-83, raw lencode b4=(0x97+2off)&FF b5 const 24 NO step NO edge */
    if ((135755) <= (n) && (n) <= (135770)) {
        off = (((n) - (135755)));
        if ((paylen) != (88)) {
            return failf("T10P342A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P342A lencode");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P342AM + (off) * 8), 8) == 0))) {
            return failf("T10P342A mtab");
        }
        for (long _i1860 = 0; _i1860 < _T10P342AC_N; _i1860++) {
            b = _T10P342AC[_i1860][0]; v = _T10P342AC[_i1860][1];
            if (((pay[b])) != (v)) {
                return failf("T10P342A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P342A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197523: T10P342C: 10x88B C10-DIFFSIG-M5b45 (0c000000 x10 DIFFERS-from-PB1-sig, pay88), m-tab b45,84-87, b5 const (raw lencode) */
    if ((135771) <= (n) && (n) <= (135780)) {
        off = (((n) - (135771)));
        if ((paylen) != (88)) {
            return failf("T10P342C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P342C lencode");
        }
        _s0[0] = (uint8_t)((pay[45]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P342CM + (off) * 5), 5) == 0))) {
            return failf("T10P342C mtab");
        }
        for (long _i1861 = 0; _i1861 < _T10P342CC_N; _i1861++) {
            b = _T10P342CC[_i1861][0]; v = _T10P342CC[_i1861][1];
            if (((pay[b])) != (v)) {
                return failf("T10P342C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P342C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197538: T10P342Q: 4x16 88B-pay QUAD88-1SIG-QM9/R5-B5EDGE 1-sig a1000000 SAME-sig-as-PBA, m-tab b51-55,80-83 (QM9) + r5 b45,84-87 R5 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r12 TRUE 3B 6e46bb, r13/r23 trailing-suffix lcs=2, r0 trailing-suffix lcs=0 vs all, b87 NOT const; b45-paired r123 still unequal full tuples) (raw lencode, b5=24+(off>=27), edge 135807->135808 r1c10/c11) */
    if ((135781) <= (n) && (n) <= (135844)) {
        off = (((n) - (135781)));
        if ((paylen) != (88)) {
            return failf("T10P342Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P342Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P342M + (m) * 9), 9) == 0))) {
            return failf("T10P342Q mtab");
        }
        _s0[0] = (uint8_t)((pay[45]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P342QR + (q) * 5), 5) == 0))) {
            return failf("T10P342Q rtab");
        }
        for (long _i1862 = 0; _i1862 < _T10P342QC_N; _i1862++) {
            b = _T10P342QC[_i1862][0]; v = _T10P342QC[_i1862][1];
            if (((pay[b])) != (v)) {
                return failf("T10P342Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P342Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197559: T10P342R: 256x88B T88-ring SWAPPED (sig 140a0000), RM7 b6,7,9,76-79 by COL off&15 + RQ9 b51-55,80-83 by ROW off>>4 (SWAPPED tails b80-83 row / b76-79 col, UNPAIRED), b0 const 14, b84-87 const, b4=(0x4b+2off)&FF b5=0x25+(off>=91)+(off>=219) */
    if ((135845) <= (n) && (n) <= (136100)) {
        off = (((n) - (135845)));
        if ((paylen) != (88)) {
            return failf("T10P342R paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((37) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10P342R counter");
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
        if (!((memcmp(_s0, (_hg__T10P342RM + (c) * 7), 7) == 0))) {
            return failf("T10P342R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P342RQ + (r) * 9), 9) == 0))) {
            return failf("T10P342R qtab");
        }
        for (long _i1863 = 0; _i1863 < _T10P342RC_N; _i1863++) {
            b = _T10P342RC[_i1863][0]; v = _T10P342RC[_i1863][1];
            if (((pay[b])) != (v)) {
                return failf("T10P342R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P342R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197578: T10P3430 singleton 84B (PB0, sig aec4d307 NEW-sig 1B-off vs P342PB0, 32/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (136101)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P343S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3430 const");
        }
        printf("CLOSED T10P3430 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T197583: T10P3431 singleton 88B (fat PB1, sig 0f000000 NEW-sig, 69/88 payload diff vs n135754 first-hand, NOT byte-equal; sig SAME-as-own-C10, 79/88 diff vs n136119, NOT byte-equal) */
    if ((n) == (136102)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P343S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3431 const");
        }
        printf("CLOSED T10P3431 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T197588: T10P343A: 16x88B 104B-PBA88 PLAIN-M6b13 (sig fa000000, b0 const fa), m-tab b13,14,80-83, raw lencode b4=(0x4f+2off)&FF b5 const 27 NO step NO edge */
    if ((136103) <= (n) && (n) <= (136118)) {
        off = (((n) - (136103)));
        if ((paylen) != (88)) {
            return failf("T10P343A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P343A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P343AM + (off) * 6), 6) == 0))) {
            return failf("T10P343A mtab");
        }
        for (long _i1864 = 0; _i1864 < _T10P343AC_N; _i1864++) {
            b = _T10P343AC[_i1864][0]; v = _T10P343AC[_i1864][1];
            if (((pay[b])) != (v)) {
                return failf("T10P343A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P343A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197603: T10P343C: 10x88B C10-1SIG-88-TAIL-M5b8 (0f000000 x10 SAME-as-PB1-sig, pay88), m-tab b8,84-87, b5 const (raw lencode) */
    if ((136119) <= (n) && (n) <= (136128)) {
        off = (((n) - (136119)));
        if ((paylen) != (88)) {
            return failf("T10P343C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P343C lencode");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P343CM + (off) * 5), 5) == 0))) {
            return failf("T10P343C mtab");
        }
        for (long _i1865 = 0; _i1865 < _T10P343CC_N; _i1865++) {
            b = _T10P343CC[_i1865][0]; v = _T10P343CC[_i1865][1];
            if (((pay[b])) != (v)) {
                return failf("T10P343C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P343C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197618: T10P343Q: 4x16 88B-pay QUAD88-1SIG-QM7/R1-B5EDGE-C87 1-sig f2000000 DIFFERS-from-PBA, m-tab b20,21,22,80-83 (QM7) + r1 b84 R1 4/4 UNPAIRED + NO frags (tails b84-87 TRUE 3B 46927c ALL pairs, b85-87 const quad-wide) (raw lencode, b5=27+(off>=63), edge 136191->136192 r3c14/c15) */
    if ((136129) <= (n) && (n) <= (136192)) {
        off = (((n) - (136129)));
        if ((paylen) != (88)) {
            return failf("T10P343Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P343Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P343M + (m) * 7), 7) == 0))) {
            return failf("T10P343Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P343QR + (q) * 1), 1) == 0))) {
            return failf("T10P343Q rtab");
        }
        for (long _i1866 = 0; _i1866 < _T10P343QC_N; _i1866++) {
            b = _T10P343QC[_i1866][0]; v = _T10P343QC[_i1866][1];
            if (((pay[b])) != (v)) {
                return failf("T10P343Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P343Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197637: T10P343R: 256x88B T88-ring SWAPPED (sig 210f0000), RM9 b28-32,76-79 by COL off&15 + RQ7 b20-22,80-83 by ROW off>>4 (SWAPPED tails b80-83 row / b76-79 col, UNPAIRED), b0 const 21, b84-87 const, b4=(0x03+2off)&FF b5=0x28+(off>=127)+(off>=255) */
    if ((136193) <= (n) && (n) <= (136448)) {
        off = (((n) - (136193)));
        if ((paylen) != (88)) {
            return failf("T10P343R paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((40) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10P343R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P343RM + (c) * 9), 9) == 0))) {
            return failf("T10P343R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P343RQ + (r) * 7), 7) == 0))) {
            return failf("T10P343R qtab");
        }
        for (long _i1867 = 0; _i1867 < _T10P343RC_N; _i1867++) {
            b = _T10P343RC[_i1867][0]; v = _T10P343RC[_i1867][1];
            if (((pay[b])) != (v)) {
                return failf("T10P343R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P343R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197656: T10P3440 singleton 84B (PB0, sig aec4d307 sig-SAME-as-P343PB0, 31/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (136449)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P344S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3440 const");
        }
        printf("CLOSED T10P3440 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T197661: T10P3441 singleton 88B (fat PB1, sig 0f000000 sig-SAME-as-P343PB1, 80/88 payload diff first-hand, NOT byte-equal; sig DIFFERS-from-own-C10, 28/88 diff vs n136467, NOT byte-equal) */
    if ((n) == (136450)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P344S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3441 const");
        }
        printf("CLOSED T10P3441 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T197666: T10P344A: 16x88B 104B-PBA88 PLAIN-M9b29 (sig a8000000, b0 const a8), m-tab b29-31,34,35,80-83, raw lencode b4=(0x07+2off)&FF b5 const 2a NO step NO edge */
    if ((136451) <= (n) && (n) <= (136466)) {
        off = (((n) - (136451)));
        if ((paylen) != (88)) {
            return failf("T10P344A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P344A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P344AM + (off) * 9), 9) == 0))) {
            return failf("T10P344A mtab");
        }
        for (long _i1868 = 0; _i1868 < _T10P344AC_N; _i1868++) {
            b = _T10P344AC[_i1868][0]; v = _T10P344AC[_i1868][1];
            if (((pay[b])) != (v)) {
                return failf("T10P344A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P344A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197681: T10P344C: 10x88B C10-DIFFSIG-M4 (0d000000 x10 DIFFERS-from-PB1-sig, pay88), m-tab b84-87, b5 const (raw lencode) */
    if ((136467) <= (n) && (n) <= (136476)) {
        off = (((n) - (136467)));
        if ((paylen) != (88)) {
            return failf("T10P344C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P344C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P344CM + (off) * 4), 4) == 0))) {
            return failf("T10P344C mtab");
        }
        for (long _i1869 = 0; _i1869 < _T10P344CC_N; _i1869++) {
            b = _T10P344CC[_i1869][0]; v = _T10P344CC[_i1869][1];
            if (((pay[b])) != (v)) {
                return failf("T10P344C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P344C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197696: T10P344Q: 4x16 88B-pay QUAD88-1SIG-QM8/R1-NOEDGE-C87 1-sig c5000000 DIFFERS-from-PBA, m-tab b40-43,80-83 (QM8) + r1 b84 R1 4/4 UNPAIRED + NO frags (tails b84-87 TRUE 3B 2219df ALL pairs, b85-87 const quad-wide) (raw lencode, b5 const 2a NO edge) */
    if ((136477) <= (n) && (n) <= (136540)) {
        off = (((n) - (136477)));
        if ((paylen) != (88)) {
            return failf("T10P344Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P344Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P344M + (m) * 8), 8) == 0))) {
            return failf("T10P344Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P344QR + (q) * 1), 1) == 0))) {
            return failf("T10P344Q rtab");
        }
        for (long _i1870 = 0; _i1870 < _T10P344QC_N; _i1870++) {
            b = _T10P344QC[_i1870][0]; v = _T10P344QC[_i1870][1];
            if (((pay[b])) != (v)) {
                return failf("T10P344Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P344Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197715: T10P344R: 256x88B T88-ring STANDARD-split (sig c50c0000), TM7 b39,46,47,80-83 by COL off&15 + TR8 b40-43,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const c5, b84-87 const, b4=(0xbb+2off)&FF b5=0x2a+(off>=35)+(off>=163) */
    if ((136541) <= (n) && (n) <= (136796)) {
        off = (((n) - (136541)));
        if ((paylen) != (88)) {
            return failf("T10P344R paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((42) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10P344R counter");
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
        if (!((memcmp(_s0, (_hg__T10P344RM + (c) * 7), 7) == 0))) {
            return failf("T10P344R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P344RQ + (r) * 8), 8) == 0))) {
            return failf("T10P344R qtab");
        }
        for (long _i1871 = 0; _i1871 < _T10P344RC_N; _i1871++) {
            b = _T10P344RC[_i1871][0]; v = _T10P344RC[_i1871][1];
            if (((pay[b])) != (v)) {
                return failf("T10P344R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P344R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197734: T10P3450 singleton 84B (PB0, sig adcf0b07 NEW-sig NEW family, 31/84 payload diff vs n136449 first-hand, NOT byte-equal) */
    if ((n) == (136797)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P345S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3450 const");
        }
        printf("CLOSED T10P3450 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T197739: T10P3451 singleton 88B (fat PB1, sig 0c000000 NEW-sig, 59/88 payload diff vs n136450 first-hand, NOT byte-equal; sig SAME-as-own-C10, 41/88 diff vs n136815, NOT byte-equal) */
    if ((n) == (136798)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P345S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3451 const");
        }
        printf("CLOSED T10P3451 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T197744: T10P345A: 16x88B 104B-PBA88 PLAIN-M6b52 (sig c5000000, b0 const c5), m-tab b52,53,80-83, raw lencode b4=(0xbf+2off)&FF b5 const 2c NO step NO edge */
    if ((136799) <= (n) && (n) <= (136814)) {
        off = (((n) - (136799)));
        if ((paylen) != (88)) {
            return failf("T10P345A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P345A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P345AM + (off) * 6), 6) == 0))) {
            return failf("T10P345A mtab");
        }
        for (long _i1872 = 0; _i1872 < _T10P345AC_N; _i1872++) {
            b = _T10P345AC[_i1872][0]; v = _T10P345AC[_i1872][1];
            if (((pay[b])) != (v)) {
                return failf("T10P345A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P345A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197759: T10P345C: 10x88B C10-1SIG-88-TAIL-M4 (0c000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87, b5 const (raw lencode) */
    if ((136815) <= (n) && (n) <= (136824)) {
        off = (((n) - (136815)));
        if ((paylen) != (88)) {
            return failf("T10P345C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P345C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P345CM + (off) * 4), 4) == 0))) {
            return failf("T10P345C mtab");
        }
        for (long _i1873 = 0; _i1873 < _T10P345CC_N; _i1873++) {
            b = _T10P345CC[_i1873][0]; v = _T10P345CC[_i1873][1];
            if (((pay[b])) != (v)) {
                return failf("T10P345C mtab");
            }
        }
        printf("CLOSED T10P345C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197774: T10P345Q: 4x16 88B-pay QUAD88-1SIG-QM9/R4-B5EDGE 1-sig cc000000 DIFFERS-from-PBA, m-tab b6-10,80-83 (QM9) + r4 b84-87 R4 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r01 TRUE 3B 150c62, r23 TRUE 3B 0e3565, else trailing-suffix lcs=0, b87 NOT const) (raw lencode, b5=2c+(off>=7), edge 136831->136832 r0c6/c7) */
    if ((136825) <= (n) && (n) <= (136888)) {
        off = (((n) - (136825)));
        if ((paylen) != (88)) {
            return failf("T10P345Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P345Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[10]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P345M + (m) * 9), 9) == 0))) {
            return failf("T10P345Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P345QR + (q) * 4), 4) == 0))) {
            return failf("T10P345Q rtab");
        }
        for (long _i1874 = 0; _i1874 < _T10P345QC_N; _i1874++) {
            b = _T10P345QC[_i1874][0]; v = _T10P345QC[_i1874][1];
            if (((pay[b])) != (v)) {
                return failf("T10P345Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P345Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197795: T10P345R: 256x88B T88-ring STANDARD-split (sig e40c0000), TM6 b13,14,80-83 by COL off&15 + TR9 b6-10,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const e4, b84-87 const, b4=(0x73+2off)&FF b5=0x2d+(off>=71)+(off>=199) */
    if ((136889) <= (n) && (n) <= (137144)) {
        off = (((n) - (136889)));
        if ((paylen) != (88)) {
            return failf("T10P345R paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((45) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10P345R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P345RM + (c) * 6), 6) == 0))) {
            return failf("T10P345R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P345RQ + (r) * 9), 9) == 0))) {
            return failf("T10P345R qtab");
        }
        for (long _i1875 = 0; _i1875 < _T10P345RC_N; _i1875++) {
            b = _T10P345RC[_i1875][0]; v = _T10P345RC[_i1875][1];
            if (((pay[b])) != (v)) {
                return failf("T10P345R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P345R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197814: T10P3460 singleton 84B (PB0, sig adcf0b07 sig-SAME-as-P345PB0, 32/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (137145)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P346S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3460 const");
        }
        printf("CLOSED T10P3460 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T197819: T10P3461 singleton 88B (fat PB1, sig 0e000000 NEW-sig, 60/88 payload diff vs n136798 first-hand, NOT byte-equal; sig SAME-as-own-C10, 29/88 diff vs n137163, NOT byte-equal) */
    if ((n) == (137146)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P346S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3461 const");
        }
        printf("CLOSED T10P3461 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T197824: T10P346A: 16x88B 104B-PBA88 PLAIN-M7b20 (sig ed000000, b0 const ed), m-tab b20-22,80-83, raw lencode b4=(0x77+2off)&FF b5 const 2f NO step NO edge */
    if ((137147) <= (n) && (n) <= (137162)) {
        off = (((n) - (137147)));
        if ((paylen) != (88)) {
            return failf("T10P346A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P346A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P346AM + (off) * 7), 7) == 0))) {
            return failf("T10P346A mtab");
        }
        for (long _i1876 = 0; _i1876 < _T10P346AC_N; _i1876++) {
            b = _T10P346AC[_i1876][0]; v = _T10P346AC[_i1876][1];
            if (((pay[b])) != (v)) {
                return failf("T10P346A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P346A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197839: T10P346C: 10x88B C10-1SIG-88-TAIL-M3 (0e000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-86, b87 const 52, b5 const (raw lencode) */
    if ((137163) <= (n) && (n) <= (137172)) {
        off = (((n) - (137163)));
        if ((paylen) != (88)) {
            return failf("T10P346C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P346C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P346CM + (off) * 3), 3) == 0))) {
            return failf("T10P346C mtab");
        }
        for (long _i1877 = 0; _i1877 < _T10P346CC_N; _i1877++) {
            b = _T10P346CC[_i1877][0]; v = _T10P346CC[_i1877][1];
            if (((pay[b])) != (v)) {
                return failf("T10P346C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P346C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197854: T10P346Q: 4x16 88B-pay QUAD88-1SIG-QM8/R4-B5EDGE 1-sig ed000000 SAME-sig-as-PBA, m-tab b28-31,80-83 (QM8) + r4 b84-87 R4 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r012 TRUE 3B 437b852, r3 trailing-suffix lcs=0 vs all, b87 NOT const) (raw lencode, b5=2f+(off>=43), edge 137215->137216 r2c10/c11) */
    if ((137173) <= (n) && (n) <= (137236)) {
        off = (((n) - (137173)));
        if ((paylen) != (88)) {
            return failf("T10P346Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P346Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P346M + (m) * 8), 8) == 0))) {
            return failf("T10P346Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P346QR + (q) * 4), 4) == 0))) {
            return failf("T10P346Q rtab");
        }
        for (long _i1878 = 0; _i1878 < _T10P346QC_N; _i1878++) {
            b = _T10P346QC[_i1878][0]; v = _T10P346QC[_i1878][1];
            if (((pay[b])) != (v)) {
                return failf("T10P346Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P346Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197874: T10P346R: 256x88B T88-ring STANDARD-split (sig c90d0000), TM8 b19,27,34,35,80-83 by COL off&15 + TR8 b28-31,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const c9, b84-87 const, b4=(0x2b+2off)&FF b5=0x30+(off>=107)+(off>=235) */
    if ((137237) <= (n) && (n) <= (137492)) {
        off = (((n) - (137237)));
        if ((paylen) != (88)) {
            return failf("T10P346R paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((48) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10P346R counter");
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
        if (!((memcmp(_s0, (_hg__T10P346RM + (c) * 8), 8) == 0))) {
            return failf("T10P346R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P346RQ + (r) * 8), 8) == 0))) {
            return failf("T10P346R qtab");
        }
        for (long _i1879 = 0; _i1879 < _T10P346RC_N; _i1879++) {
            b = _T10P346RC[_i1879][0]; v = _T10P346RC[_i1879][1];
            if (((pay[b])) != (v)) {
                return failf("T10P346R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P346R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197893: T10P3470 singleton 84B (PB0, sig ef496f07 NEW-sig NEW family, 31/84 payload diff vs n137145 first-hand, NOT byte-equal) */
    if ((n) == (137493)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P347S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3470 const");
        }
        printf("CLOSED T10P3470 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T197898: T10P3471 singleton 88B (fat PB1, sig 0d000000 NEW-sig, 51/88 payload diff vs n137146 first-hand, NOT byte-equal; sig SAME-as-own-C10, 26/88 diff vs n137511, NOT byte-equal) */
    if ((n) == (137494)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P347S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3471 const");
        }
        printf("CLOSED T10P3471 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T197903: T10P347A: 16x88B 104B-PBA88 PLAIN-M8b40 (sig e8000000, b0 const e8), m-tab b40-43,80-83, raw lencode b4=(0x2f+2off)&FF b5 const 32 NO step NO edge */
    if ((137495) <= (n) && (n) <= (137510)) {
        off = (((n) - (137495)));
        if ((paylen) != (88)) {
            return failf("T10P347A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P347A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P347AM + (off) * 8), 8) == 0))) {
            return failf("T10P347A mtab");
        }
        for (long _i1880 = 0; _i1880 < _T10P347AC_N; _i1880++) {
            b = _T10P347AC[_i1880][0]; v = _T10P347AC[_i1880][1];
            if (((pay[b])) != (v)) {
                return failf("T10P347A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P347A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197918: T10P347C: 10x88B C10-1SIG-88-TAIL-M4 (0d000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87, b5 const (raw lencode) */
    if ((137511) <= (n) && (n) <= (137520)) {
        off = (((n) - (137511)));
        if ((paylen) != (88)) {
            return failf("T10P347C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P347C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P347CM + (off) * 4), 4) == 0))) {
            return failf("T10P347C mtab");
        }
        for (long _i1881 = 0; _i1881 < _T10P347CC_N; _i1881++) {
            b = _T10P347CC[_i1881][0]; v = _T10P347CC[_i1881][1];
            if (((pay[b])) != (v)) {
                return failf("T10P347C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P347C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197933: T10P347Q: 4x16 88B-pay QUAD88-1SIG-QM9/R4-NOEDGE 1-sig e8000000 SAME-sig-as-PBA, m-tab b30,38,39,46,47,80-83 (QM9) + r4 b84-87 R4 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r012 TRUE 3B e34f1c8, r3 trailing-suffix lcs=0 vs all, b87 NOT const) (raw lencode, b5 const 32 NO edge) */
    if ((137521) <= (n) && (n) <= (137584)) {
        off = (((n) - (137521)));
        if ((paylen) != (88)) {
            return failf("T10P347Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P347Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P347M + (m) * 9), 9) == 0))) {
            return failf("T10P347Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P347QR + (q) * 4), 4) == 0))) {
            return failf("T10P347Q rtab");
        }
        for (long _i1882 = 0; _i1882 < _T10P347QC_N; _i1882++) {
            b = _T10P347QC[_i1882][0]; v = _T10P347QC[_i1882][1];
            if (((pay[b])) != (v)) {
                return failf("T10P347Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P347Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197954: T10P347R: 256x88B T88-ring STANDARD-split (sig 680d0000), TM7 b52-54,80-83 by COL off&15 + TR8 b40,41,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const 68, b84-87 const, b4=(0xe3+2off)&FF b5=0x32+(off>=15)+(off>=143) */
    if ((137585) <= (n) && (n) <= (137840)) {
        off = (((n) - (137585)));
        if ((paylen) != (88)) {
            return failf("T10P347R paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((50) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10P347R counter");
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
        if (!((memcmp(_s0, (_hg__T10P347RM + (c) * 7), 7) == 0))) {
            return failf("T10P347R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P347RQ + (r) * 8), 8) == 0))) {
            return failf("T10P347R qtab");
        }
        for (long _i1883 = 0; _i1883 < _T10P347RC_N; _i1883++) {
            b = _T10P347RC[_i1883][0]; v = _T10P347RC[_i1883][1];
            if (((pay[b])) != (v)) {
                return failf("T10P347R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P347R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197973: T10P3480 singleton 84B (PB0, sig ef49ef07 NEW-sig 1B-off vs P347PB0, 33/84 payload diff vs n137493 first-hand, NOT byte-equal) */
    if ((n) == (137841)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P348S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3480 const");
        }
        printf("CLOSED T10P3480 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T197978: T10P3481 singleton 88B (fat PB1, sig 0d000000 SAME-as-P347PB1, 44/88 payload diff vs n137494 first-hand, NOT byte-equal; sig DIFFERS from own C10) */
    if ((n) == (137842)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P348S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3481 const");
        }
        printf("CLOSED T10P3481 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T197983: T10P348A: 16x88B 104B-PBA88 PLAIN-M7b6 (sig d4000000, b0 const d4), m-tab b6-8,80-83, raw lencode b4=(0xe7+2off)&FF b5=0x34+(off>=13) + edge 137855->137856 */
    if ((137843) <= (n) && (n) <= (137858)) {
        off = (((n) - (137843)));
        if ((paylen) != (88)) {
            return failf("T10P348A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P348A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P348AM + (off) * 7), 7) == 0))) {
            return failf("T10P348A mtab");
        }
        for (long _i1884 = 0; _i1884 < _T10P348AC_N; _i1884++) {
            b = _T10P348AC[_i1884][0]; v = _T10P348AC[_i1884][1];
            if (((pay[b])) != (v)) {
                return failf("T10P348A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P348A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197998: T10P348C: 10x88B C10-1SIG-88-TAIL-M4 (0f000000 x10 DIFFERS-from-PB1-sig, pay88), m-tab b84-87, b5 const (raw lencode) */
    if ((137859) <= (n) && (n) <= (137868)) {
        off = (((n) - (137859)));
        if ((paylen) != (88)) {
            return failf("T10P348C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P348C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P348CM + (off) * 4), 4) == 0))) {
            return failf("T10P348C mtab");
        }
        for (long _i1885 = 0; _i1885 < _T10P348CC_N; _i1885++) {
            b = _T10P348CC[_i1885][0]; v = _T10P348CC[_i1885][1];
            if (((pay[b])) != (v)) {
                return failf("T10P348C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P348C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198013: T10P348Q: 4x16 88B-pay QUAD88-1SIG-QM6/R4-NOEDGE 1-sig fd000000 DIFFERS-from-PBA-sig, m-tab b13,14,80-83 (QM6) + r4 b84-87 R4 4/4 UNPAIRED + NO frags (tails pairs (0,1,2),(2,3,3) rest 0, b87 NOT const) (raw lencode, b5 const 35 NO edge) */
    if ((137869) <= (n) && (n) <= (137932)) {
        off = (((n) - (137869)));
        if ((paylen) != (88)) {
            return failf("T10P348Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P348Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P348M + (m) * 6), 6) == 0))) {
            return failf("T10P348Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P348QR + (q) * 4), 4) == 0))) {
            return failf("T10P348Q rtab");
        }
        for (long _i1886 = 0; _i1886 < _T10P348QC_N; _i1886++) {
            b = _T10P348QC[_i1886][0]; v = _T10P348QC[_i1886][1];
            if (((pay[b])) != (v)) {
                return failf("T10P348Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P348Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198033: T10P348R: 256x88B T88-ring STANDARD-split (sig 800f0000), TM7 b12,18,19,80-83 by COL off&15 + TR6 b10,11,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const 80, b84-87 const, b4=(0x9b+2off)&FF b5=0x35+(off>=51)+(off>=179) */
    if ((137933) <= (n) && (n) <= (138188)) {
        off = (((n) - (137933)));
        if ((paylen) != (88)) {
            return failf("T10P348R paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((53) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10P348R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P348RM + (c) * 7), 7) == 0))) {
            return failf("T10P348R mtab");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P348RQ + (r) * 6), 6) == 0))) {
            return failf("T10P348R qtab");
        }
        for (long _i1887 = 0; _i1887 < _T10P348RC_N; _i1887++) {
            b = _T10P348RC[_i1887][0]; v = _T10P348RC[_i1887][1];
            if (((pay[b])) != (v)) {
                return failf("T10P348R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P348R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198052: T10P3490 singleton 84B (PB0, sig ef49ef07 SAME-as-P348PB0, 32/84 payload diff vs n137841 first-hand, NOT byte-equal) */
    if ((n) == (138189)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P349S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3490 const");
        }
        printf("CLOSED T10P3490 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T198057: T10P3491 singleton 88B (fat PB1, sig 0f000000 NEW-sig, 67/88 payload diff vs n137842 first-hand, NOT byte-equal; sig SAME-as-own-C10, 25/88 diff vs n138207, NOT byte-equal) */
    if ((n) == (138190)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P349S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3491 const");
        }
        printf("CLOSED T10P3491 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T198062: T10P349A: 16x88B 104B-PBA88 PLAIN-M7b28 (sig f4000000, b0 const f4), m-tab b28-30,80-83, raw lencode b4=(0x9f+2off)&FF b5 const 37 NO step NO edge */
    if ((138191) <= (n) && (n) <= (138206)) {
        off = (((n) - (138191)));
        if ((paylen) != (88)) {
            return failf("T10P349A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P349A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P349AM + (off) * 7), 7) == 0))) {
            return failf("T10P349A mtab");
        }
        for (long _i1888 = 0; _i1888 < _T10P349AC_N; _i1888++) {
            b = _T10P349AC[_i1888][0]; v = _T10P349AC[_i1888][1];
            if (((pay[b])) != (v)) {
                return failf("T10P349A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P349A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198077: T10P349C: 10x88B C10-1SIG-88-TAIL-M3 (0f000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-86, b87 const, b5 const (raw lencode) */
    if ((138207) <= (n) && (n) <= (138216)) {
        off = (((n) - (138207)));
        if ((paylen) != (88)) {
            return failf("T10P349C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P349C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P349CM + (off) * 3), 3) == 0))) {
            return failf("T10P349C mtab");
        }
        for (long _i1889 = 0; _i1889 < _T10P349CC_N; _i1889++) {
            b = _T10P349CC[_i1889][0]; v = _T10P349CC[_i1889][1];
            if (((pay[b])) != (v)) {
                return failf("T10P349C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P349C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198092: T10P349Q: 4x16 88B-pay QUAD88-1SIG-QM9/R4-NOEDGE 1-sig e7000000 DIFFERS-from-PBA-sig, m-tab b29,30,31,34,35,80-83 (QM9) + r4 b84-87 R4 4/4 UNPAIRED + NO frags (tails pairs (2,3,3) rest 0, b87 NOT const) (raw lencode, b5=0x37+(off>=23) + edge 138239->138240) */
    if ((138217) <= (n) && (n) <= (138280)) {
        off = (((n) - (138217)));
        if ((paylen) != (88)) {
            return failf("T10P349Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P349Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P349M + (m) * 9), 9) == 0))) {
            return failf("T10P349Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P349QR + (q) * 4), 4) == 0))) {
            return failf("T10P349Q rtab");
        }
        for (long _i1890 = 0; _i1890 < _T10P349QC_N; _i1890++) {
            b = _T10P349QC[_i1890][0]; v = _T10P349QC[_i1890][1];
            if (((pay[b])) != (v)) {
                return failf("T10P349Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P349Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198113: T10P349R: 256x88B T88-ring STANDARD-split (sig 670c0000), TM8 b40-43,80-83 by COL off&15 + TR9 b29,30,31,34,35,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const 67, b84-87 const, b4=(0x53+2off)&FF b5=0x38+(off>=87)+(off>=215) */
    if ((138281) <= (n) && (n) <= (138536)) {
        off = (((n) - (138281)));
        if ((paylen) != (88)) {
            return failf("T10P349R paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((56) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10P349R counter");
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
        if (!((memcmp(_s0, (_hg__T10P349RM + (c) * 8), 8) == 0))) {
            return failf("T10P349R mtab");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P349RQ + (r) * 9), 9) == 0))) {
            return failf("T10P349R qtab");
        }
        for (long _i1891 = 0; _i1891 < _T10P349RC_N; _i1891++) {
            b = _T10P349RC[_i1891][0]; v = _T10P349RC[_i1891][1];
            if (((pay[b])) != (v)) {
                return failf("T10P349R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P349R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198133: T10P3500 singleton 84B (PB0, sig ae40e407 NEW-sig, 32/84 payload diff vs n138189 first-hand, NOT byte-equal) */
    if ((n) == (138537)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P350S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3500 const");
        }
        printf("CLOSED T10P3500 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T198138: T10P3501 singleton 88B (fat PB1, sig 0c000000 NEW-sig, 48/88 payload diff vs n138190 first-hand, NOT byte-equal; sig DIFFERS from own PB0 and own C10) */
    if ((n) == (138538)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P350S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3501 const");
        }
        printf("CLOSED T10P3501 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T198143: T10P350A: 16x88B 104B-PBA88 PLAIN-M8b38 (sig 94000000, b0 const 94; positions staged P342), m-tab b38,39,46,47,80-83, raw lencode b4=(0x57+2off)&FF b5 const 3a NO step NO edge */
    if ((138539) <= (n) && (n) <= (138554)) {
        off = (((n) - (138539)));
        if ((paylen) != (88)) {
            return failf("T10P350A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P350A lencode");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P350AM + (off) * 8), 8) == 0))) {
            return failf("T10P350A mtab");
        }
        for (long _i1892 = 0; _i1892 < _T10P350AC_N; _i1892++) {
            b = _T10P350AC[_i1892][0]; v = _T10P350AC[_i1892][1];
            if (((pay[b])) != (v)) {
                return failf("T10P350A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P350A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198158: T10P350C: 10x88B C10-1SIG-88-TAIL-M4 (0d000000 x10 DIFFERS-from-PB1-sig, pay88), m-tab b84-87, b5 const (raw lencode) */
    if ((138555) <= (n) && (n) <= (138564)) {
        off = (((n) - (138555)));
        if ((paylen) != (88)) {
            return failf("T10P350C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P350C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P350CM + (off) * 4), 4) == 0))) {
            return failf("T10P350C mtab");
        }
        for (long _i1893 = 0; _i1893 < _T10P350CC_N; _i1893++) {
            b = _T10P350CC[_i1893][0]; v = _T10P350CC[_i1893][1];
            if (((pay[b])) != (v)) {
                return failf("T10P350C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P350C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198173: T10P350Q: 4x16 88B-pay QUAD88-1SIG-QM9/R2-B5EDGE 1-sig 94000000 SAME-sig-as-PBA, m-tab b51-55,80-83 (QM9 staged P342Q) + r2 b84,85 R2 4/4 UNPAIRED + NO frags (b86 const ae, b87 const d9; full-tail pairs (0,1,3),(2,3,3) rest 2) (raw lencode, b5=0x3a+(off>=59) + edge 138623->138624) */
    if ((138565) <= (n) && (n) <= (138628)) {
        off = (((n) - (138565)));
        if ((paylen) != (88)) {
            return failf("T10P350Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P350Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P350M + (m) * 9), 9) == 0))) {
            return failf("T10P350Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P350QR + (q) * 2), 2) == 0))) {
            return failf("T10P350Q rtab");
        }
        for (long _i1894 = 0; _i1894 < _T10P350QC_N; _i1894++) {
            b = _T10P350QC[_i1894][0]; v = _T10P350QC[_i1894][1];
            if (((pay[b])) != (v)) {
                return failf("T10P350Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P350Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198194: T10P350R: 256x88B T88-ring SWAPPED (sig 4d090000), RM8 b6,7,9,10,76-79 by COL off&15 + RQ9 b51-55,80-83 by ROW off>>4 (SWAPPED tails b80-83 row / b76-79 col, UNPAIRED), b0 const 4d, b84-87 const, b4=(0x0b+2off)&FF b5=0x3b+(off>=123)+(off>=251) */
    if ((138629) <= (n) && (n) <= (138884)) {
        off = (((n) - (138629)));
        if ((paylen) != (88)) {
            return failf("T10P350R paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((59) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10P350R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[10]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P350RM + (c) * 8), 8) == 0))) {
            return failf("T10P350R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P350RQ + (r) * 9), 9) == 0))) {
            return failf("T10P350R qtab");
        }
        for (long _i1895 = 0; _i1895 < _T10P350RC_N; _i1895++) {
            b = _T10P350RC[_i1895][0]; v = _T10P350RC[_i1895][1];
            if (((pay[b])) != (v)) {
                return failf("T10P350R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P350R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198214: T10P3510 singleton 84B (PB0, sig ae40e406 NEW-sig 1B-off vs P350PB0, 31/84 payload diff vs n138537 first-hand, NOT byte-equal) */
    if ((n) == (138885)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P351S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3510 const");
        }
        printf("CLOSED T10P3510 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T198219: T10P3511 singleton 88B (fat PB1, sig 0d000000 NEW-sig, 69/88 payload diff vs n138538 first-hand, NOT byte-equal; sig SAME-as-own-C10, 79/88 diff vs n138903, NOT byte-equal) */
    if ((n) == (138886)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P351S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3511 const");
        }
        printf("CLOSED T10P3511 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T198224: T10P351A: 16x88B 104B-PBA88 PLAIN-M6b13 (sig dc000000, b0 const dc), m-tab b13,14,80-83, raw lencode b4=(0x0f+2off)&FF b5 const 3d NO step NO edge */
    if ((138887) <= (n) && (n) <= (138902)) {
        off = (((n) - (138887)));
        if ((paylen) != (88)) {
            return failf("T10P351A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P351A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P351AM + (off) * 6), 6) == 0))) {
            return failf("T10P351A mtab");
        }
        for (long _i1896 = 0; _i1896 < _T10P351AC_N; _i1896++) {
            b = _T10P351AC[_i1896][0]; v = _T10P351AC[_i1896][1];
            if (((pay[b])) != (v)) {
                return failf("T10P351A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P351A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198239: T10P351C: 10x88B C10-1SIG-88-TAIL-M4 (0d000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87, b5 const (raw lencode) */
    if ((138903) <= (n) && (n) <= (138912)) {
        off = (((n) - (138903)));
        if ((paylen) != (88)) {
            return failf("T10P351C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P351C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P351CM + (off) * 4), 4) == 0))) {
            return failf("T10P351C mtab");
        }
        for (long _i1897 = 0; _i1897 < _T10P351CC_N; _i1897++) {
            b = _T10P351CC[_i1897][0]; v = _T10P351CC[_i1897][1];
            if (((pay[b])) != (v)) {
                return failf("T10P351C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P351C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198254: T10P351Q: 4x16 88B-pay QUAD88-1SIG-QM7/R3-NOEDGE 1-sig d2000000 DIFFERS-from-PBA-sig, m-tab b20,21,22,80-83 (QM7) + r3 b84,85,86 R3 4/4 UNPAIRED + NO frags (b87 const 6f; full-tail pairs (0,x,1),(1,2,3),(1,3,3),(2,3,3)) (raw lencode, b5 const 3d NO edge) */
    if ((138913) <= (n) && (n) <= (138976)) {
        off = (((n) - (138913)));
        if ((paylen) != (88)) {
            return failf("T10P351Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P351Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P351M + (m) * 7), 7) == 0))) {
            return failf("T10P351Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P351QR + (q) * 3), 3) == 0))) {
            return failf("T10P351Q rtab");
        }
        for (long _i1898 = 0; _i1898 < _T10P351QC_N; _i1898++) {
            b = _T10P351QC[_i1898][0]; v = _T10P351QC[_i1898][1];
            if (((pay[b])) != (v)) {
                return failf("T10P351Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P351Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198274: T10P351R: 256x88B T88-ring SWAPPED (sig 270d0000), RM7 b28,29,30,76-79 by COL off&15 + RQ7 b20,21,22,80-83 by ROW off>>4 (positions staged P343; SWAPPED tails b80-83 row / b76-79 col, UNPAIRED), b0 const 27, b84-87 const, b4=(0xc3+2off)&FF b5=0x3d+(off>=31)+(off>=159) */
    if ((138977) <= (n) && (n) <= (139232)) {
        off = (((n) - (138977)));
        if ((paylen) != (88)) {
            return failf("T10P351R paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((61) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10P351R counter");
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
        if (!((memcmp(_s0, (_hg__T10P351RM + (c) * 7), 7) == 0))) {
            return failf("T10P351R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P351RQ + (r) * 7), 7) == 0))) {
            return failf("T10P351R qtab");
        }
        for (long _i1899 = 0; _i1899 < _T10P351RC_N; _i1899++) {
            b = _T10P351RC[_i1899][0]; v = _T10P351RC[_i1899][1];
            if (((pay[b])) != (v)) {
                return failf("T10P351R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P351R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198293: T10P3520 singleton 84B (PB0, sig ae40e406 SAME-as-P351PB0, 31/84 payload diff vs n138885 first-hand, NOT byte-equal) */
    if ((n) == (139233)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P352S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3520 const");
        }
        printf("CLOSED T10P3520 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T198298: T10P3521 singleton 88B (fat PB1, sig 0d000000 SAME-as-P351PB1, 80/88 payload diff vs n138886 first-hand, NOT byte-equal; sig SAME-as-own-C10, 29/88 diff vs n139251, NOT byte-equal) */
    if ((n) == (139234)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P352S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3521 const");
        }
        printf("CLOSED T10P3521 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T198303: T10P352A: 16x88B 104B-PBA88 PLAIN-M8b29 (sig b2000000, b0 const b2), m-tab b29,30,34,35,80-83, raw lencode b4=(0xc7+2off)&FF b5 const 3f NO step NO edge */
    if ((139235) <= (n) && (n) <= (139250)) {
        off = (((n) - (139235)));
        if ((paylen) != (88)) {
            return failf("T10P352A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P352A lencode");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P352AM + (off) * 8), 8) == 0))) {
            return failf("T10P352A mtab");
        }
        for (long _i1900 = 0; _i1900 < _T10P352AC_N; _i1900++) {
            b = _T10P352AC[_i1900][0]; v = _T10P352AC[_i1900][1];
            if (((pay[b])) != (v)) {
                return failf("T10P352A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P352A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198318: T10P352C: 10x88B C10-1SIG-88-TAIL-M4 (0d000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87, b5 const (raw lencode) */
    if ((139251) <= (n) && (n) <= (139260)) {
        off = (((n) - (139251)));
        if ((paylen) != (88)) {
            return failf("T10P352C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P352C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P352CM + (off) * 4), 4) == 0))) {
            return failf("T10P352C mtab");
        }
        for (long _i1901 = 0; _i1901 < _T10P352CC_N; _i1901++) {
            b = _T10P352CC[_i1901][0]; v = _T10P352CC[_i1901][1];
            if (((pay[b])) != (v)) {
                return failf("T10P352C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P352C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198333: T10P352Q: 4x16 88B-pay QUAD88-1SIG-QM8/R1-B5EDGE 1-sig 9d000000 DIFFERS-from-PBA-sig, m-tab b40-43,80-83 (QM8 staged P344) + r1 b84 R1 4/4 UNPAIRED + NO frags (tails TRUE 3B 2f3fd0 ALL pairs, b85-87 const quad-wide) (raw lencode, b5=0x3f+(off>=3) + edge 139263->139264) */
    if ((139261) <= (n) && (n) <= (139324)) {
        off = (((n) - (139261)));
        if ((paylen) != (88)) {
            return failf("T10P352Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P352Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P352M + (m) * 8), 8) == 0))) {
            return failf("T10P352Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P352QR + (q) * 1), 1) == 0))) {
            return failf("T10P352Q rtab");
        }
        for (long _i1902 = 0; _i1902 < _T10P352QC_N; _i1902++) {
            b = _T10P352QC[_i1902][0]; v = _T10P352QC[_i1902][1];
            if (((pay[b])) != (v)) {
                return failf("T10P352Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P352Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198352: T10P352R: 256x88B T88-ring STANDARD-split (sig 9d0d0000), TM9 b30,31,39,46,47,80-83 by COL off&15 + TR8 b40-43,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const 9d, b84-87 const, b4=(0x7b+2off)&FF b5=0x40+(off>=67)+(off>=195) */
    if ((139325) <= (n) && (n) <= (139580)) {
        off = (((n) - (139325)));
        if ((paylen) != (88)) {
            return failf("T10P352R paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((64) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10P352R counter");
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
        if (!((memcmp(_s0, (_hg__T10P352RM + (c) * 9), 9) == 0))) {
            return failf("T10P352R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P352RQ + (r) * 8), 8) == 0))) {
            return failf("T10P352R qtab");
        }
        for (long _i1903 = 0; _i1903 < _T10P352RC_N; _i1903++) {
            b = _T10P352RC[_i1903][0]; v = _T10P352RC[_i1903][1];
            if (((pay[b])) != (v)) {
                return failf("T10P352R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P352R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198372: T10P3530 singleton 84B (PB0, sig ede93f07 NEW-sig, 34/84 payload diff vs n139233 first-hand, NOT byte-equal) */
    if ((n) == (139581)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P353S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3530 const");
        }
        printf("CLOSED T10P3530 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T198377: T10P3531 singleton 88B (fat PB1, sig 0d000000 SAME-as-P352PB1, 57/88 payload diff vs n139234 first-hand, NOT byte-equal; sig SAME-as-own-C10, 41/88 diff vs n139599, NOT byte-equal) */
    if ((n) == (139582)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P353S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3531 const");
        }
        printf("CLOSED T10P3531 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T198382: T10P353A: 16x88B 104B-PBA88 PLAIN-M8b52 (sig 9d000000, b0 const 9d), m-tab b52-55,80-83, raw lencode b4=(0x7f+2off)&FF b5 const 42 NO step NO edge */
    if ((139583) <= (n) && (n) <= (139598)) {
        off = (((n) - (139583)));
        if ((paylen) != (88)) {
            return failf("T10P353A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P353A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P353AM + (off) * 8), 8) == 0))) {
            return failf("T10P353A mtab");
        }
        for (long _i1904 = 0; _i1904 < _T10P353AC_N; _i1904++) {
            b = _T10P353AC[_i1904][0]; v = _T10P353AC[_i1904][1];
            if (((pay[b])) != (v)) {
                return failf("T10P353A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P353A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198397: T10P353C: 10x88B C10-1SIG-88-M5b52 (0d000000 x10 SAME-as-PB1-sig, pay88), m-tab b52,84-87 (b52 2-valued mid-body M), b5 const (raw lencode) */
    if ((139599) <= (n) && (n) <= (139608)) {
        off = (((n) - (139599)));
        if ((paylen) != (88)) {
            return failf("T10P353C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P353C lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P353CM + (off) * 5), 5) == 0))) {
            return failf("T10P353C mtab");
        }
        for (long _i1905 = 0; _i1905 < _T10P353CC_N; _i1905++) {
            b = _T10P353CC[_i1905][0]; v = _T10P353CC[_i1905][1];
            if (((pay[b])) != (v)) {
                return failf("T10P353C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P353C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198412: T10P353Q: 4x16 88B-pay QUAD88-1SIG-QM8/R3-B5EDGE 1-sig dd000000 DIFFERS-from-PBA-sig, m-tab b6-9,80-83 (QM8) + r3 b84,85,86 R3 4/4 UNPAIRED + NO frags (b87 const a8; full-tail pairs (0,x,1),(1,2,3),(1,3,2),(2,3,2)) (raw lencode, b5=0x42+(off>=39) + edge 139647->139648) */
    if ((139609) <= (n) && (n) <= (139672)) {
        off = (((n) - (139609)));
        if ((paylen) != (88)) {
            return failf("T10P353Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P353Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P353M + (m) * 8), 8) == 0))) {
            return failf("T10P353Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P353QR + (q) * 3), 3) == 0))) {
            return failf("T10P353Q rtab");
        }
        for (long _i1906 = 0; _i1906 < _T10P353QC_N; _i1906++) {
            b = _T10P353QC[_i1906][0]; v = _T10P353QC[_i1906][1];
            if (((pay[b])) != (v)) {
                return failf("T10P353Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P353Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198432: T10P353R: 256x88B T88-ring STANDARD-split (sig b50d0000), TM7 b13,15,16,80-83 by COL off&15 + TR8 b6-9,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED; b14 const gap), b0 const b5, b84-87 const, b4=(0x33+2off)&FF b5=0x43+(off>=103)+(off>=231) */
    if ((139673) <= (n) && (n) <= (139928)) {
        off = (((n) - (139673)));
        if ((paylen) != (88)) {
            return failf("T10P353R paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((67) + ((off) >= (103)))) + ((off) >= (231))))) {
            return failf("T10P353R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[16]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P353RM + (c) * 7), 7) == 0))) {
            return failf("T10P353R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P353RQ + (r) * 8), 8) == 0))) {
            return failf("T10P353R qtab");
        }
        for (long _i1907 = 0; _i1907 < _T10P353RC_N; _i1907++) {
            b = _T10P353RC[_i1907][0]; v = _T10P353RC[_i1907][1];
            if (((pay[b])) != (v)) {
                return failf("T10P353R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P353R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198451: T10P3540 singleton 84B (PB0, sig ede93f07 SAME-as-P353PB0, 33/84 payload diff vs n139581 first-hand, NOT byte-equal) */
    if ((n) == (139929)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P354S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3540 const");
        }
        printf("CLOSED T10P3540 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T198456: T10P3541 singleton 88B (fat PB1, sig 0e000000 NEW-sig, 60/88 payload diff vs n139582 first-hand, NOT byte-equal; sig SAME-as-own-C10, 29/88 diff vs n139947, NOT byte-equal) */
    if ((n) == (139930)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P354S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3541 const");
        }
        printf("CLOSED T10P3541 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T198461: T10P354A: 16x88B 104B-PBA88 PLAIN-M6b20 (sig e3000000, b0 const e3), m-tab b20,21,80-83, raw lencode b4=(0x37+2off)&FF b5 const 45 NO step NO edge */
    if ((139931) <= (n) && (n) <= (139946)) {
        off = (((n) - (139931)));
        if ((paylen) != (88)) {
            return failf("T10P354A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P354A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P354AM + (off) * 6), 6) == 0))) {
            return failf("T10P354A mtab");
        }
        for (long _i1908 = 0; _i1908 < _T10P354AC_N; _i1908++) {
            b = _T10P354AC[_i1908][0]; v = _T10P354AC[_i1908][1];
            if (((pay[b])) != (v)) {
                return failf("T10P354A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P354A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198476: T10P354C: 10x88B C10-1SIG-88-M5b22 (0e000000 x10 SAME-as-PB1-sig, pay88), m-tab b22,84-87 (b22 2-valued mid-body M), b5 const (raw lencode) */
    if ((139947) <= (n) && (n) <= (139956)) {
        off = (((n) - (139947)));
        if ((paylen) != (88)) {
            return failf("T10P354C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P354C lencode");
        }
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P354CM + (off) * 5), 5) == 0))) {
            return failf("T10P354C mtab");
        }
        for (long _i1909 = 0; _i1909 < _T10P354CC_N; _i1909++) {
            b = _T10P354CC[_i1909][0]; v = _T10P354CC[_i1909][1];
            if (((pay[b])) != (v)) {
                return failf("T10P354C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P354C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198491: T10P354Q: 4x16 88B-pay QUAD88-1SIG-QM7/R2-NOEDGE 1-sig e3000000 SAME-sig-as-PBA, m-tab b28,29,30,80-83 (QM7) + r2 b84,85 R2 4/4 UNPAIRED + NO frags (b86 const da, b87 const 09; full-tail pairs (0,1,3),(2,3,3) rest 2) (raw lencode, b5 const 45 NO edge) */
    if ((139957) <= (n) && (n) <= (140020)) {
        off = (((n) - (139957)));
        if ((paylen) != (88)) {
            return failf("T10P354Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P354Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P354M + (m) * 7), 7) == 0))) {
            return failf("T10P354Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P354QR + (q) * 2), 2) == 0))) {
            return failf("T10P354Q rtab");
        }
        for (long _i1910 = 0; _i1910 < _T10P354QC_N; _i1910++) {
            b = _T10P354QC[_i1910][0]; v = _T10P354QC[_i1910][1];
            if (((pay[b])) != (v)) {
                return failf("T10P354Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P354Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198511: T10P354R: 256x88B T88-2SIG ring COL-SPLIT (b0=14 iff col<10 else 15; 160+96), TM9 b0,19,27,34,35,80-83 by COL off&15 + TR7 b28,29,30,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b1 const 0f, b84-87 const, b4=(0xeb+2off)&FF b5=0x45+(off>=11)+(off>=139) */
    if ((140021) <= (n) && (n) <= (140276)) {
        off = (((n) - (140021)));
        if ((paylen) != (88)) {
            return failf("T10P354R paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((69) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10P354R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        if (((pay[0])) != ((((c) < (10)) ? (20) : (21)))) {
            return failf("T10P354R colsplit");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P354RM + (c) * 9), 9) == 0))) {
            return failf("T10P354R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P354RQ + (r) * 7), 7) == 0))) {
            return failf("T10P354R qtab");
        }
        for (long _i1911 = 0; _i1911 < _T10P354RC_N; _i1911++) {
            b = _T10P354RC[_i1911][0]; v = _T10P354RC[_i1911][1];
            if (((pay[b])) != (v)) {
                return failf("T10P354R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P354R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198532: T10P3550 singleton 84B (PB0, sig aefa6007 NEW-sig, 31/84 payload diff vs n139929 first-hand, NOT byte-equal) */
    if ((n) == (140277)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P355S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3550 const");
        }
        printf("CLOSED T10P3550 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T198537: T10P3551 singleton 88B (fat PB1, sig 0f000000 NEW-sig, 51/88 payload diff vs n139930 first-hand, NOT byte-equal; sig SAME-as-own-C10, 27/88 diff vs n140295, NOT byte-equal) */
    if ((n) == (140278)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P355S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3551 const");
        }
        printf("CLOSED T10P3551 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T198542: T10P355A: 16x88B 104B-PBA88 PLAIN-M8b40 (sig f5000000, b0 const f5; positions staged P347), m-tab b40-43,80-83, raw lencode b4=(0xef+2off)&FF b5=0x47+(off>=9) + edge 140287->140288 */
    if ((140279) <= (n) && (n) <= (140294)) {
        off = (((n) - (140279)));
        if ((paylen) != (88)) {
            return failf("T10P355A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P355A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P355AM + (off) * 8), 8) == 0))) {
            return failf("T10P355A mtab");
        }
        for (long _i1912 = 0; _i1912 < _T10P355AC_N; _i1912++) {
            b = _T10P355AC[_i1912][0]; v = _T10P355AC[_i1912][1];
            if (((pay[b])) != (v)) {
                return failf("T10P355A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P355A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198557: T10P355C: 10x88B C10-1SIG-88-TAIL-M3 (0f000000 x10 SAME-as-PB1-sig, pay88; positions staged P349), m-tab b84-86, b87 const, b5 const (raw lencode) */
    if ((140295) <= (n) && (n) <= (140304)) {
        off = (((n) - (140295)));
        if ((paylen) != (88)) {
            return failf("T10P355C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P355C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P355CM + (off) * 3), 3) == 0))) {
            return failf("T10P355C mtab");
        }
        for (long _i1913 = 0; _i1913 < _T10P355CC_N; _i1913++) {
            b = _T10P355CC[_i1913][0]; v = _T10P355CC[_i1913][1];
            if (((pay[b])) != (v)) {
                return failf("T10P355C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P355C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198572: T10P355Q: 4x16 88B-pay QUAD88-1SIG-QM8/R2-NOEDGE 1-sig f5000000 SAME-sig-as-PBA, m-tab b38,39,46,47,80-83 (QM8) + r2 b84,85 R2 4/4 UNPAIRED + NO frags (b86 const 59, b87 const 41; full-tail pairs (0,1,3),(2,3,3) rest 2) (raw lencode, b5 const 48 NO edge) */
    if ((140305) <= (n) && (n) <= (140368)) {
        off = (((n) - (140305)));
        if ((paylen) != (88)) {
            return failf("T10P355Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P355Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P355M + (m) * 8), 8) == 0))) {
            return failf("T10P355Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P355QR + (q) * 2), 2) == 0))) {
            return failf("T10P355Q rtab");
        }
        for (long _i1914 = 0; _i1914 < _T10P355QC_N; _i1914++) {
            b = _T10P355QC[_i1914][0]; v = _T10P355QC[_i1914][1];
            if (((pay[b])) != (v)) {
                return failf("T10P355Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P355Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198592: T10P355R: 256x88B T88-ring STANDARD-split (sig 750b0000), TM8 b52-55,80-83 by COL off&15 + TR8 b40,41,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const 75, b84-87 const, b4=(0xa3+2off)&FF b5=0x48+(off>=47)+(off>=175) */
    if ((140369) <= (n) && (n) <= (140624)) {
        off = (((n) - (140369)));
        if ((paylen) != (88)) {
            return failf("T10P355R paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((72) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10P355R counter");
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
        if (!((memcmp(_s0, (_hg__T10P355RM + (c) * 8), 8) == 0))) {
            return failf("T10P355R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P355RQ + (r) * 8), 8) == 0))) {
            return failf("T10P355R qtab");
        }
        for (long _i1915 = 0; _i1915 < _T10P355RC_N; _i1915++) {
            b = _T10P355RC[_i1915][0]; v = _T10P355RC[_i1915][1];
            if (((pay[b])) != (v)) {
                return failf("T10P355R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P355R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198611: T10P3560 singleton 84B (PB0, sig aefa600f NEW-sig 1B-off vs n140277, 36/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (140625)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P356S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3560 const");
        }
        printf("CLOSED T10P3560 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T198616: T10P3561 singleton 88B (fat PB1, sig 1c000000 NEW-sig, 50/88 payload diff vs n140278 first-hand, NOT byte-equal; differs vs own PB0 AND own C10-sig) */
    if ((n) == (140626)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P356S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3561 const");
        }
        printf("CLOSED T10P3561 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T198621: T10P356A: 16x88B 104B-PBA88 PLAIN-M7b6 (sig c5010000, b0 const c5, b5 CONST 4a NO step NO edge; positions FIRST this lane), m-tab b6,7,9,80-83, raw lencode b4=(0xa7+2off)&FF */
    if ((140627) <= (n) && (n) <= (140642)) {
        off = (((n) - (140627)));
        if ((paylen) != (88)) {
            return failf("T10P356A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P356A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P356AM + (off) * 7), 7) == 0))) {
            return failf("T10P356A mtab");
        }
        for (long _i1916 = 0; _i1916 < _T10P356AC_N; _i1916++) {
            b = _T10P356AC[_i1916][0]; v = _T10P356AC[_i1916][1];
            if (((pay[b])) != (v)) {
                return failf("T10P356A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P356A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198636: T10P356C: 10x88B C10-1SIG-88-TAIL-M2 (1a000000 x10 DIFFERS-from-PB1-sig, pay88; positions staged P333/P335), m-tab b84,85, b86,87 const, b5 const (raw lencode) */
    if ((140643) <= (n) && (n) <= (140652)) {
        off = (((n) - (140643)));
        if ((paylen) != (88)) {
            return failf("T10P356C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P356C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P356CM + (off) * 2), 2) == 0))) {
            return failf("T10P356C mtab");
        }
        for (long _i1917 = 0; _i1917 < _T10P356CC_N; _i1917++) {
            b = _T10P356CC[_i1917][0]; v = _T10P356CC[_i1917][1];
            if (((pay[b])) != (v)) {
                return failf("T10P356C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P356C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198651: T10P356Q: 4x16 88B-pay QUAD88-2SIG-QM7/R1-COLSPLIT 2-sig b0=70-iff-col<5 (20x70+44x71), m-tab b0,10,11,80-83 (QM7) + r1 b84 R1 4/4 UNPAIRED + NO frags (b85 const 7c, b86 const 9c, b87 const c5; full-tail pairs all lcs 3) (raw lencode, b5=0x4a+(off>=19) edge 140671->140672) */
    if ((140653) <= (n) && (n) <= (140716)) {
        off = (((n) - (140653)));
        if ((paylen) != (88)) {
            return failf("T10P356Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P356Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P356M + (m) * 7), 7) == 0))) {
            return failf("T10P356Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P356QR + (q) * 1), 1) == 0))) {
            return failf("T10P356Q rtab");
        }
        for (long _i1918 = 0; _i1918 < _T10P356QC_N; _i1918++) {
            b = _T10P356QC[_i1918][0]; v = _T10P356QC[_i1918][1];
            if (((pay[b])) != (v)) {
                return failf("T10P356Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P356Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198670: T10P356R: 256x88B T88-2SIG ROWSPLIT (rows0-4 701a0000 x80 + rows5-15 711a0000 x176; b0 row-led rows0-4 iff 70), TM8 b12,13,18,19,80-83 by COL off&15 + TR7 b0,10,11,76-79 by ROW off>>4 (UNPAIRED 16/16), b84-87 const, b4=(0x5b+2off)&FF b5=0x4b+(off>=83)+(off>=211) */
    if ((140717) <= (n) && (n) <= (140972)) {
        off = (((n) - (140717)));
        if ((paylen) != (88)) {
            return failf("T10P356R paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((75) + ((off) >= (83)))) + ((off) >= (211))))) {
            return failf("T10P356R counter");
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
        if (!((memcmp(_s0, (_hg__T10P356RM + (c) * 8), 8) == 0))) {
            return failf("T10P356R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P356RQ + (r) * 7), 7) == 0))) {
            return failf("T10P356R qtab");
        }
        for (long _i1919 = 0; _i1919 < _T10P356RC_N; _i1919++) {
            b = _T10P356RC[_i1919][0]; v = _T10P356RC[_i1919][1];
            if (((pay[b])) != (v)) {
                return failf("T10P356R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P356R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198689: T10P3570 singleton 84B (PB0, sig aefa600d NEW-sig 1B-off vs n140625, 31/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (140973)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P357S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3570 const");
        }
        printf("CLOSED T10P3570 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T198694: T10P3571 singleton 88B (fat PB1, sig 1a000000 NEW-sig, 66/88 payload diff vs n140626 first-hand, NOT byte-equal; sig SAME-as-own-C10, 24/88 diff vs n140991, NOT byte-equal) */
    if ((n) == (140974)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P357S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3571 const");
        }
        printf("CLOSED T10P3571 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T198699: T10P357A: 16x88B 104B-PBA88 PLAIN-M8b28 (sig a6010000, b0 const a6, b5 CONST 4d NO step NO edge; positions staged P341), m-tab b28-31,80-83, raw lencode b4=(0x5f+2off)&FF */
    if ((140975) <= (n) && (n) <= (140990)) {
        off = (((n) - (140975)));
        if ((paylen) != (88)) {
            return failf("T10P357A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P357A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P357AM + (off) * 8), 8) == 0))) {
            return failf("T10P357A mtab");
        }
        for (long _i1920 = 0; _i1920 < _T10P357AC_N; _i1920++) {
            b = _T10P357AC[_i1920][0]; v = _T10P357AC[_i1920][1];
            if (((pay[b])) != (v)) {
                return failf("T10P357A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P357A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198714: T10P357C: 10x88B C10-1SIG-88-TAIL-M2 (1a000000 x10 SAME-as-PB1-sig, pay88; positions staged P333/P335), m-tab b84,85, b86,87 const, b5 const (raw lencode) */
    if ((140991) <= (n) && (n) <= (141000)) {
        off = (((n) - (140991)));
        if ((paylen) != (88)) {
            return failf("T10P357C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P357C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P357CM + (off) * 2), 2) == 0))) {
            return failf("T10P357C mtab");
        }
        for (long _i1921 = 0; _i1921 < _T10P357CC_N; _i1921++) {
            b = _T10P357CC[_i1921][0]; v = _T10P357CC[_i1921][1];
            if (((pay[b])) != (v)) {
                return failf("T10P357C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P357C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198729: T10P357Q: 4x16 88B-pay QUAD88-1SIG-QM9/R2-B5EDGE 1-sig f8010000, m-tab b29,30,31,34,35,80-83 (QM9 staged P349Q) + r2 b84,85 R2 4/4 UNPAIRED + NO frags (b86 const b8, b87 const ae; full-tail pairs (0,1,3),(0,2,3),(1,2,3) rest 2) (raw lencode, b5=0x4d+(off>=55) + edge 141055->141056) */
    if ((141001) <= (n) && (n) <= (141064)) {
        off = (((n) - (141001)));
        if ((paylen) != (88)) {
            return failf("T10P357Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P357Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P357M + (m) * 9), 9) == 0))) {
            return failf("T10P357Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P357QR + (q) * 2), 2) == 0))) {
            return failf("T10P357Q rtab");
        }
        for (long _i1922 = 0; _i1922 < _T10P357QC_N; _i1922++) {
            b = _T10P357QC[_i1922][0]; v = _T10P357QC[_i1922][1];
            if (((pay[b])) != (v)) {
                return failf("T10P357Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P357Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198749: T10P357R: 256x88B T88-ring STANDARD-split (sig f8180000), TM8 b40-43,80-83 by COL off&15 (staged P349R) + TR8 b32-35,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED; positions FIRST this lane), b0 const f8, b84-87 const, b4=(0x13+2off)&FF b5=0x4e+(off>=119)+(off>=247) */
    if ((141065) <= (n) && (n) <= (141320)) {
        off = (((n) - (141065)));
        if ((paylen) != (88)) {
            return failf("T10P357R paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((78) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10P357R counter");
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
        if (!((memcmp(_s0, (_hg__T10P357RM + (c) * 8), 8) == 0))) {
            return failf("T10P357R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P357RQ + (r) * 8), 8) == 0))) {
            return failf("T10P357R qtab");
        }
        for (long _i1923 = 0; _i1923 < _T10P357RC_N; _i1923++) {
            b = _T10P357RC[_i1923][0]; v = _T10P357RC[_i1923][1];
            if (((pay[b])) != (v)) {
                return failf("T10P357R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P357R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198768: T10P3580 singleton 84B (PB0, sig ada6240d NEW-sig sigdiff-3 vs n140973 NOT 1B-off, 31/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (141321)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P358S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3580 const");
        }
        printf("CLOSED T10P3580 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T198773: T10P3581 singleton 88B (fat PB1, sig 18000000 NEW-sig, 49/88 payload diff vs n140974 first-hand, NOT byte-equal; differs vs own PB0 AND own C10-sig) */
    if ((n) == (141322)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P358S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3581 const");
        }
        printf("CLOSED T10P3581 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T198778: T10P358A: 16x88B 104B-PBA88 PLAIN-M7b30 (sig e0010000, b0 const e0, b5 CONST 50 NO step NO edge; positions FIRST this lane), m-tab b30,39,47,80-83, raw lencode b4=(0x17+2off)&FF */
    if ((141323) <= (n) && (n) <= (141338)) {
        off = (((n) - (141323)));
        if ((paylen) != (88)) {
            return failf("T10P358A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P358A lencode");
        }
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P358AM + (off) * 7), 7) == 0))) {
            return failf("T10P358A mtab");
        }
        for (long _i1924 = 0; _i1924 < _T10P358AC_N; _i1924++) {
            b = _T10P358AC[_i1924][0]; v = _T10P358AC[_i1924][1];
            if (((pay[b])) != (v)) {
                return failf("T10P358A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P358A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198793: T10P358C: 10x88B C10-1SIG-88-TAIL-M4 (1d000000 x10 DIFFERS-from-PB1-sig, pay88; positions staged P348), m-tab b84-87, b5 const (raw lencode) */
    if ((141339) <= (n) && (n) <= (141348)) {
        off = (((n) - (141339)));
        if ((paylen) != (88)) {
            return failf("T10P358C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P358C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P358CM + (off) * 4), 4) == 0))) {
            return failf("T10P358C mtab");
        }
        for (long _i1925 = 0; _i1925 < _T10P358CC_N; _i1925++) {
            b = _T10P358CC[_i1925][0]; v = _T10P358CC[_i1925][1];
            if (((pay[b])) != (v)) {
                return failf("T10P358C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P358C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198808: T10P358Q: 4x16 88B-pay QUAD88-1SIG-QM7/R1-NOEDGE 1-sig e0010000 SAME-sig-as-PBA, m-tab b52,53,54,80-83 (QM7; positions staged P313A/P315R-TM7, first quad use) + r1 b84 R1 4/4 UNPAIRED + NO frags (b85 const 3f, b86 const 2b, b87 const a9; full-tail pairs all lcs 3) (raw lencode, b5 const 50 NO edge) */
    if ((141349) <= (n) && (n) <= (141412)) {
        off = (((n) - (141349)));
        if ((paylen) != (88)) {
            return failf("T10P358Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P358Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P358M + (m) * 7), 7) == 0))) {
            return failf("T10P358Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P358QR + (q) * 1), 1) == 0))) {
            return failf("T10P358Q rtab");
        }
        for (long _i1926 = 0; _i1926 < _T10P358QC_N; _i1926++) {
            b = _T10P358QC[_i1926][0]; v = _T10P358QC[_i1926][1];
            if (((pay[b])) != (v)) {
                return failf("T10P358Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P358Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198827: T10P358R: 256x88B T88-ring SWAPPED (sig 051e0000), RM8 b6,7,8,9,76-79 by COL off&15 (staged P310R) + RQ7 b52,53,54,80-83 by ROW off>>4 (SWAPPED tails b80-83 row / b76-79 col, UNPAIRED; positions staged P313A/P315R-TM7, first SWAPPED-RQ use), b0 const 05, b84-87 const, b4=(0xcb+2off)&FF b5=0x50+(off>=27)+(off>=155) */
    if ((141413) <= (n) && (n) <= (141668)) {
        off = (((n) - (141413)));
        if ((paylen) != (88)) {
            return failf("T10P358R paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((80) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10P358R counter");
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
        if (!((memcmp(_s0, (_hg__T10P358RM + (c) * 8), 8) == 0))) {
            return failf("T10P358R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P358RQ + (r) * 7), 7) == 0))) {
            return failf("T10P358R qtab");
        }
        for (long _i1927 = 0; _i1927 < _T10P358RC_N; _i1927++) {
            b = _T10P358RC[_i1927][0]; v = _T10P358RC[_i1927][1];
            if (((pay[b])) != (v)) {
                return failf("T10P358R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P358R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198846: T10P3590 singleton 84B (PB0, sig ada6a40c NEW-sig sigdiff-2 vs n141321, 32/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (141669)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P359S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3590 const");
        }
        printf("CLOSED T10P3590 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T198851: T10P3591 singleton 88B (fat PB1, sig 19000000 NEW-sig, 66/88 payload diff vs n141322 first-hand, NOT byte-equal; sig SAME-as-own-C10, 78/88 diff vs n141687, NOT byte-equal) */
    if ((n) == (141670)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P359S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3591 const");
        }
        printf("CLOSED T10P3591 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T198856: T10P359A: 16x88B 104B-PBA88 2SIG-M7b0 (d4010000 x4 + d5010000 x12 ORDERED off<4 iff d4; b5 CONST 52 NO step NO edge; FIRST this lane), m-tab b0,10,11,80-83, raw lencode b4=(0xcf+2off)&FF */
    if ((141671) <= (n) && (n) <= (141686)) {
        off = (((n) - (141671)));
        if ((paylen) != (88)) {
            return failf("T10P359A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P359A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P359AM + (off) * 7), 7) == 0))) {
            return failf("T10P359A mtab");
        }
        for (long _i1928 = 0; _i1928 < _T10P359AC_N; _i1928++) {
            b = _T10P359AC[_i1928][0]; v = _T10P359AC[_i1928][1];
            if (((pay[b])) != (v)) {
                return failf("T10P359A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P359A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198871: T10P359C: 10x88B C10-1SIG-88-M6b8-B5EDGE (19000000 x10 SAME-as-PB1-sig, pay88; FIRST this lane), m-tab b8,9,84-87, b5=0x52+(off>=9) + edge 141695->141696 (raw lencode) */
    if ((141687) <= (n) && (n) <= (141696)) {
        off = (((n) - (141687)));
        if ((paylen) != (88)) {
            return failf("T10P359C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P359C lencode");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P359CM + (off) * 6), 6) == 0))) {
            return failf("T10P359C mtab");
        }
        for (long _i1929 = 0; _i1929 < _T10P359CC_N; _i1929++) {
            b = _T10P359CC[_i1929][0]; v = _T10P359CC[_i1929][1];
            if (((pay[b])) != (v)) {
                return failf("T10P359C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P359C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198886: T10P359Q: 4x16 88B-pay QUAD88-1SIG-QM7/R4-NOEDGE 1-sig 9f010000, m-tab b20,21,22,80-83 (QM7 staged P351Q) + r4 b84-87 R4 4/4 UNPAIRED + NO frags (full-tail pairs (0,1,3),(0,2,3),(1,2,3) rest 0) (raw lencode, b5 const 53 NO edge) */
    if ((141697) <= (n) && (n) <= (141760)) {
        off = (((n) - (141697)));
        if ((paylen) != (88)) {
            return failf("T10P359Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P359Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P359M + (m) * 7), 7) == 0))) {
            return failf("T10P359Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P359QR + (q) * 4), 4) == 0))) {
            return failf("T10P359Q rtab");
        }
        for (long _i1930 = 0; _i1930 < _T10P359QC_N; _i1930++) {
            b = _T10P359QC[_i1930][0]; v = _T10P359QC[_i1930][1];
            if (((pay[b])) != (v)) {
                return failf("T10P359Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P359Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198906: T10P359R: 256x88B T88-ring SWAPPED (sig f4190000), RM8 b28,29,30,31,76-79 by COL off&15 (positions FIRST this lane) + RQ7 b20,21,22,80-83 by ROW off>>4 (SWAPPED tails b80-83 row / b76-79 col, UNPAIRED; positions staged P351R), b0 const f4, b84-87 const, b4=(0x83+2off)&FF b5=0x53+(off>=63)+(off>=191) */
    if ((141761) <= (n) && (n) <= (142016)) {
        off = (((n) - (141761)));
        if ((paylen) != (88)) {
            return failf("T10P359R paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((83) + ((off) >= (63)))) + ((off) >= (191))))) {
            return failf("T10P359R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P359RM + (c) * 8), 8) == 0))) {
            return failf("T10P359R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P359RQ + (r) * 7), 7) == 0))) {
            return failf("T10P359R qtab");
        }
        for (long _i1931 = 0; _i1931 < _T10P359RC_N; _i1931++) {
            b = _T10P359RC[_i1931][0]; v = _T10P359RC[_i1931][1];
            if (((pay[b])) != (v)) {
                return failf("T10P359R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P359R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198925: T10P3600 singleton 84B (PB0, sig ada6a40c SIG-REPEAT of n141669, 32/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (142017)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P360S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3600 const");
        }
        printf("CLOSED T10P3600 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T198930: T10P3601 singleton 88B (fat PB1, sig 19000000 SIG-REPEAT of n141670, 79/88 payload diff first-hand, NOT byte-equal; differs vs own PB0 AND own C10-sig) */
    if ((n) == (142018)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P360S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3601 const");
        }
        printf("CLOSED T10P3601 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T198935: T10P360A: 16x88B 104B-PBA88 PLAIN-M9b29 (sig b6010000, b0 const b6, b5 CONST 55 NO step NO edge; positions staged P344A), m-tab b29-31,34,35,80-83, raw lencode b4=(0x87+2off)&FF */
    if ((142019) <= (n) && (n) <= (142034)) {
        off = (((n) - (142019)));
        if ((paylen) != (88)) {
            return failf("T10P360A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P360A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P360AM + (off) * 9), 9) == 0))) {
            return failf("T10P360A mtab");
        }
        for (long _i1932 = 0; _i1932 < _T10P360AC_N; _i1932++) {
            b = _T10P360AC[_i1932][0]; v = _T10P360AC[_i1932][1];
            if (((pay[b])) != (v)) {
                return failf("T10P360A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P360A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198950: T10P360C: 10x88B C10-1SIG-88-M7b26 (18000000 x10 DIFFERS-from-PB1-sig, pay88; FIRST this lane), m-tab b26,34,35,84-87, b5 const (raw lencode) */
    if ((142035) <= (n) && (n) <= (142044)) {
        off = (((n) - (142035)));
        if ((paylen) != (88)) {
            return failf("T10P360C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P360C lencode");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P360CM + (off) * 7), 7) == 0))) {
            return failf("T10P360C mtab");
        }
        for (long _i1933 = 0; _i1933 < _T10P360CC_N; _i1933++) {
            b = _T10P360CC[_i1933][0]; v = _T10P360CC[_i1933][1];
            if (((pay[b])) != (v)) {
                return failf("T10P360C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P360C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198965: T10P360Q: 4x16 88B-pay QUAD88-1SIG-QM6/R1-B5EDGE 1-sig ff010000, m-tab b40,41,80-83 (QM6 staged P312Q) + r1 b84 R1 4/4 UNPAIRED + NO frags (b85 const 61, b86 const 8b, b87 const a7; full-tail pairs all lcs 3) (raw lencode, b5=0x55+(off>=35) + edge 142079->142080) */
    if ((142045) <= (n) && (n) <= (142108)) {
        off = (((n) - (142045)));
        if ((paylen) != (88)) {
            return failf("T10P360Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P360Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P360M + (m) * 6), 6) == 0))) {
            return failf("T10P360Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P360QR + (q) * 1), 1) == 0))) {
            return failf("T10P360Q rtab");
        }
        for (long _i1934 = 0; _i1934 < _T10P360QC_N; _i1934++) {
            b = _T10P360QC[_i1934][0]; v = _T10P360QC[_i1934][1];
            if (((pay[b])) != (v)) {
                return failf("T10P360Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P360Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198984: T10P360R: 256x88B T88-ring SWAPPED (sig 7f1d0000), RM9 b30,31,39,46,47,76-79 by COL off&15 (positions FIRST this lane) + RQ6 b40,41,80-83 by ROW off>>4 (SWAPPED tails b80-83 row / b76-79 col, UNPAIRED; positions staged P288Q/P312Q, first SWAPPED-RQ use), b0 const 7f, b84-87 const, b4=(0x3b+2off)&FF b5=0x56+(off>=99)+(off>=227) */
    if ((142109) <= (n) && (n) <= (142364)) {
        off = (((n) - (142109)));
        if ((paylen) != (88)) {
            return failf("T10P360R paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((86) + ((off) >= (99)))) + ((off) >= (227))))) {
            return failf("T10P360R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P360RM + (c) * 9), 9) == 0))) {
            return failf("T10P360R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P360RQ + (r) * 6), 6) == 0))) {
            return failf("T10P360R qtab");
        }
        for (long _i1935 = 0; _i1935 < _T10P360RC_N; _i1935++) {
            b = _T10P360RC[_i1935][0]; v = _T10P360RC[_i1935][1];
            if (((pay[b])) != (v)) {
                return failf("T10P360R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P360R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199003: T10P3610 singleton 84B (PB0, sig ef9ea60c NEW-sig, 32/84 payload diff vs n142017 first-hand, NOT byte-equal) */
    if ((n) == (142365)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P361S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3610 const");
        }
        printf("CLOSED T10P3610 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T199008: T10P3611 singleton 88B (fat PB1, sig 1d000000 NEW-sig, 58/88 payload diff vs n142018 first-hand, NOT byte-equal; sig SAME-as-own-C10, 40/88 diff vs n142383, NOT byte-equal) */
    if ((n) == (142366)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P361S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3611 const");
        }
        printf("CLOSED T10P3611 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T199013: T10P361A: 16x88B 104B-PBA88 PLAIN-M8b52 (sig ff010000, b0 const ff, b5 CONST 58 NO step NO edge; positions staged P353A), m-tab b52-55,80-83, raw lencode b4=(0x3f+2off)&FF */
    if ((142367) <= (n) && (n) <= (142382)) {
        off = (((n) - (142367)));
        if ((paylen) != (88)) {
            return failf("T10P361A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P361A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P361AM + (off) * 8), 8) == 0))) {
            return failf("T10P361A mtab");
        }
        for (long _i1936 = 0; _i1936 < _T10P361AC_N; _i1936++) {
            b = _T10P361AC[_i1936][0]; v = _T10P361AC[_i1936][1];
            if (((pay[b])) != (v)) {
                return failf("T10P361A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P361A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199028: T10P361C: 10x88B C10-1SIG-88-M5b52 (1d000000 x10 SAME-as-PB1-sig, pay88; positions staged P353C), m-tab b52,84-87 (b52 2-valued mid-body M), b5 const (raw lencode) */
    if ((142383) <= (n) && (n) <= (142392)) {
        off = (((n) - (142383)));
        if ((paylen) != (88)) {
            return failf("T10P361C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P361C lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P361CM + (off) * 5), 5) == 0))) {
            return failf("T10P361C mtab");
        }
        for (long _i1937 = 0; _i1937 < _T10P361CC_N; _i1937++) {
            b = _T10P361CC[_i1937][0]; v = _T10P361CC[_i1937][1];
            if (((pay[b])) != (v)) {
                return failf("T10P361C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P361C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199043: T10P361Q: 4x16 88B-pay QUAD88-1SIG-QM8/R2-NOEDGE 1-sig d6010000, m-tab b6,7,9,10,80-83 (QM8 FIRST this lane) + r2 b84,85 R2 4/4 UNPAIRED + NO frags (b86 const f9, b87 const 5d; full-tail pairs (0,1,3),(0,2,3),(1,2,3) rest 2) (raw lencode, b5 const 58 NO edge) */
    if ((142393) <= (n) && (n) <= (142456)) {
        off = (((n) - (142393)));
        if ((paylen) != (88)) {
            return failf("T10P361Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P361Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[10]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P361M + (m) * 8), 8) == 0))) {
            return failf("T10P361Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P361QR + (q) * 2), 2) == 0))) {
            return failf("T10P361Q rtab");
        }
        for (long _i1938 = 0; _i1938 < _T10P361QC_N; _i1938++) {
            b = _T10P361QC[_i1938][0]; v = _T10P361QC[_i1938][1];
            if (((pay[b])) != (v)) {
                return failf("T10P361Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P361Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199063: T10P361R: 256x88B T88-ring STANDARD-split (sig 261d0000), TM7 b13,14,15,80-83 by COL off&15 (staged P313R) + TR8 b6,7,9,10,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED; positions staged P350R-RM8, first STANDARD-TR use), b0 const 26, b84-87 const, b4=(0xf3+2off)&FF b5=0x58+(off>=7)+(off>=135) */
    if ((142457) <= (n) && (n) <= (142712)) {
        off = (((n) - (142457)));
        if ((paylen) != (88)) {
            return failf("T10P361R paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((88) + ((off) >= (7)))) + ((off) >= (135))))) {
            return failf("T10P361R counter");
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
        if (!((memcmp(_s0, (_hg__T10P361RM + (c) * 7), 7) == 0))) {
            return failf("T10P361R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[10]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P361RQ + (r) * 8), 8) == 0))) {
            return failf("T10P361R qtab");
        }
        for (long _i1939 = 0; _i1939 < _T10P361RC_N; _i1939++) {
            b = _T10P361RC[_i1939][0]; v = _T10P361RC[_i1939][1];
            if (((pay[b])) != (v)) {
                return failf("T10P361R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P361R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199082: T10P3620 singleton 84B (PB0, sig ef9ea60e NEW-sig 1B-off vs n142365, 31/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (142713)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P362S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3620 const");
        }
        printf("CLOSED T10P3620 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T199087: T10P3621 singleton 88B (fat PB1, sig 1d000000 SIG-REPEAT of n142366, 52/88 payload diff first-hand, NOT byte-equal; sig SAME-as-own-C10, 29/88 diff vs n142731, NOT byte-equal) */
    if ((n) == (142714)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P362S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3621 const");
        }
        printf("CLOSED T10P3621 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T199092: T10P362A: 16x88B 104B-PBA88 STEP-M6b20 (sig db010000, b0 const db; positions staged P330A), m-tab b20,21,80-83, raw lencode b4=(0xf7+2off)&FF + b5 STEP 5a->5b @off5 (142719->142720 ff->01) */
    if ((142715) <= (n) && (n) <= (142730)) {
        off = (((n) - (142715)));
        if ((paylen) != (88)) {
            return failf("T10P362A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P362A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P362AM + (off) * 6), 6) == 0))) {
            return failf("T10P362A mtab");
        }
        for (long _i1940 = 0; _i1940 < _T10P362AC_N; _i1940++) {
            b = _T10P362AC[_i1940][0]; v = _T10P362AC[_i1940][1];
            if (((pay[b])) != (v)) {
                return failf("T10P362A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P362A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199107: T10P362C: 10x88B C10-1SIG-88-TAIL-M4 (1d000000 x10 SAME-as-PB1-sig, pay88; positions staged P348/P358), m-tab b84-87, b5 const (raw lencode) */
    if ((142731) <= (n) && (n) <= (142740)) {
        off = (((n) - (142731)));
        if ((paylen) != (88)) {
            return failf("T10P362C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P362C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P362CM + (off) * 4), 4) == 0))) {
            return failf("T10P362C mtab");
        }
        for (long _i1941 = 0; _i1941 < _T10P362CC_N; _i1941++) {
            b = _T10P362CC[_i1941][0]; v = _T10P362CC[_i1941][1];
            if (((pay[b])) != (v)) {
                return failf("T10P362C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P362C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199122: T10P362Q: 4x16 88B-pay QUAD88-1SIG-QM7/R3-NOEDGE 1-sig db010000 SAME-sig-as-PBA, m-tab b28,29,30,80-83 (QM7 staged P354Q) + r3 b84,85,86 R3 4/4 UNPAIRED + NO frags (b87 const 43; full-tail pairs (0,1,3),(0,2,3),(1,2,3) rest 1) (raw lencode, b5 const 5b NO edge) */
    if ((142741) <= (n) && (n) <= (142804)) {
        off = (((n) - (142741)));
        if ((paylen) != (88)) {
            return failf("T10P362Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P362Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P362M + (m) * 7), 7) == 0))) {
            return failf("T10P362Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P362QR + (q) * 3), 3) == 0))) {
            return failf("T10P362Q rtab");
        }
        for (long _i1942 = 0; _i1942 < _T10P362QC_N; _i1942++) {
            b = _T10P362QC[_i1942][0]; v = _T10P362QC[_i1942][1];
            if (((pay[b])) != (v)) {
                return failf("T10P362Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P362Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199142: T10P362R: 256x88B T88-2SIG ring COL-SPLIT (b0=17 iff col<6 else 18; 96+160), TM9 b0,19,27,34,35,80-83 by COL off&15 + TR7 b28,29,30,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED; positions staged P354R), b1 const 1c, b84-87 const, b4=(0xab+2off)&FF b5=0x5b+(off>=43)+(off>=171) */
    if ((142805) <= (n) && (n) <= (143060)) {
        off = (((n) - (142805)));
        if ((paylen) != (88)) {
            return failf("T10P362R paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((91) + ((off) >= (43)))) + ((off) >= (171))))) {
            return failf("T10P362R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P362RM + (c) * 9), 9) == 0))) {
            return failf("T10P362R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P362RQ + (r) * 7), 7) == 0))) {
            return failf("T10P362R qtab");
        }
        for (long _i1943 = 0; _i1943 < _T10P362RC_N; _i1943++) {
            b = _T10P362RC[_i1943][0]; v = _T10P362RC[_i1943][1];
            if (((pay[b])) != (v)) {
                return failf("T10P362R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P362R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199161: T10P3630 singleton 84B (PB0, sig ef0da90e NEW-sig, 30/84 payload diff vs n142713 first-hand, NOT byte-equal) */
    if ((n) == (143061)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P363S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3630 const");
        }
        printf("CLOSED T10P3630 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T199166: T10P3631 singleton 88B (fat PB1, sig 1c000000 NEW-sig, 50/88 payload diff vs n142714 first-hand, NOT byte-equal; sig SAME-as-own-C10, 26/88 diff vs n143079, NOT byte-equal) */
    if ((n) == (143062)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P363S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3631 const");
        }
        printf("CLOSED T10P3631 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T199171: T10P363A: 16x88B 104B-PBA88 PLAIN-M6b40 (sig 96010000, b0 const 96, b5 CONST 5d NO step NO edge; positions FIRST this lane), m-tab b40,41,80-83, raw lencode b4=(0xaf+2off)&FF */
    if ((143063) <= (n) && (n) <= (143078)) {
        off = (((n) - (143063)));
        if ((paylen) != (88)) {
            return failf("T10P363A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P363A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P363AM + (off) * 6), 6) == 0))) {
            return failf("T10P363A mtab");
        }
        for (long _i1944 = 0; _i1944 < _T10P363AC_N; _i1944++) {
            b = _T10P363AC[_i1944][0]; v = _T10P363AC[_i1944][1];
            if (((pay[b])) != (v)) {
                return failf("T10P363A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P363A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199186: T10P363C: 10x88B C10-1SIG-88-TAIL-M5b40 (1c000000 x10 SAME-as-PB1-sig, pay88; positions staged P331C), m-tab b40,84-87, b5 const (raw lencode) */
    if ((143079) <= (n) && (n) <= (143088)) {
        off = (((n) - (143079)));
        if ((paylen) != (88)) {
            return failf("T10P363C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P363C lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P363CM + (off) * 5), 5) == 0))) {
            return failf("T10P363C mtab");
        }
        for (long _i1945 = 0; _i1945 < _T10P363CC_N; _i1945++) {
            b = _T10P363CC[_i1945][0]; v = _T10P363CC[_i1945][1];
            if (((pay[b])) != (v)) {
                return failf("T10P363C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P363C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199201: T10P363Q: 4x16 88B-pay QUAD88-1SIG-QM7/R2-B5EDGE 1-sig 96010000 SAME-sig-as-PBA, m-tab b30,39,47,80-83 (QM7; positions staged P358A, first quad use) + r2 b84,85 R2 4/4 UNPAIRED + NO frags (b86 const bc, b87 const 37; full-tail pairs (0,1,3),(2,3,3) rest 2) (raw lencode, b5=0x5d+(off>=15) + edge 143103->143104) */
    if ((143089) <= (n) && (n) <= (143152)) {
        off = (((n) - (143089)));
        if ((paylen) != (88)) {
            return failf("T10P363Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P363Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P363M + (m) * 7), 7) == 0))) {
            return failf("T10P363Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P363QR + (q) * 2), 2) == 0))) {
            return failf("T10P363Q rtab");
        }
        for (long _i1946 = 0; _i1946 < _T10P363QC_N; _i1946++) {
            b = _T10P363QC[_i1946][0]; v = _T10P363QC[_i1946][1];
            if (((pay[b])) != (v)) {
                return failf("T10P363Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P363Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199221: T10P363R: 256x88B T88-ring STANDARD-split (sig 961d0000), TM8 b52-55,80-83 by COL off&15 (staged P267R) + TR9 b40,41,42,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED; positions FIRST this lane), b0 const 96, b84-87 const, b4=(0x63+2off)&FF b5=0x5e+(off>=79)+(off>=207) */
    if ((143153) <= (n) && (n) <= (143408)) {
        off = (((n) - (143153)));
        if ((paylen) != (88)) {
            return failf("T10P363R paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((94) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10P363R counter");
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
        if (!((memcmp(_s0, (_hg__T10P363RM + (c) * 8), 8) == 0))) {
            return failf("T10P363R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P363RQ + (r) * 9), 9) == 0))) {
            return failf("T10P363R qtab");
        }
        for (long _i1947 = 0; _i1947 < _T10P363RC_N; _i1947++) {
            b = _T10P363RC[_i1947][0]; v = _T10P363RC[_i1947][1];
            if (((pay[b])) != (v)) {
                return failf("T10P363R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P363R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199240: T10P3640 singleton 84B (PB0, sig ef0da90f NEW-sig 1B-off vs n143061, 32/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (143409)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P364S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3640 const");
        }
        printf("CLOSED T10P3640 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T199245: T10P3641 singleton 88B (fat PB1, sig 1e000000 NEW-sig, 43/88 payload diff vs n143062 first-hand, NOT byte-equal; sig DIFFERS-from-own-C10, 57/88 diff vs n143427, NOT byte-equal) */
    if ((n) == (143410)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P364S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3641 const");
        }
        printf("CLOSED T10P3641 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T199250: T10P364A: 16x88B 104B-PBA88 PLAIN-M7b6 (sig e6010000, b0 const e6, b5 CONST 60 NO step NO edge; positions staged P356A), m-tab b6,7,9,80-83, raw lencode b4=(0x67+2off)&FF */
    if ((143411) <= (n) && (n) <= (143426)) {
        off = (((n) - (143411)));
        if ((paylen) != (88)) {
            return failf("T10P364A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P364A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P364AM + (off) * 7), 7) == 0))) {
            return failf("T10P364A mtab");
        }
        for (long _i1948 = 0; _i1948 < _T10P364AC_N; _i1948++) {
            b = _T10P364AC[_i1948][0]; v = _T10P364AC[_i1948][1];
            if (((pay[b])) != (v)) {
                return failf("T10P364A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P364A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199265: T10P364C: 10x88B C10-1SIG-88-TAIL-M4 (1f000000 x10 DIFFERS-from-PB1-sig, pay88; positions staged P348/P358/P362), m-tab b84-87, b5 const (raw lencode) */
    if ((143427) <= (n) && (n) <= (143436)) {
        off = (((n) - (143427)));
        if ((paylen) != (88)) {
            return failf("T10P364C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P364C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P364CM + (off) * 4), 4) == 0))) {
            return failf("T10P364C mtab");
        }
        for (long _i1949 = 0; _i1949 < _T10P364CC_N; _i1949++) {
            b = _T10P364CC[_i1949][0]; v = _T10P364CC[_i1949][1];
            if (((pay[b])) != (v)) {
                return failf("T10P364C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P364C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199280: T10P364Q: 4x16 88B-pay QUAD88-2SIG-QM8/R4-COLSPLIT 2-sig 42010000/95010000 (b0=42 iff col<2, 8+56), m-tab b0,10,11,16,80-83 (QM7+; positions FIRST this lane) + r4 b84-87 R4 4/4 UNPAIRED + NO frags (full-tail pairs (0,1,3) rest 0) (raw lencode, b5=0x60+(off>=51) + edge 143487->143488) */
    if ((143437) <= (n) && (n) <= (143500)) {
        off = (((n) - (143437)));
        if ((paylen) != (88)) {
            return failf("T10P364Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P364Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P364M + (m) * 8), 8) == 0))) {
            return failf("T10P364Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P364QR + (q) * 4), 4) == 0))) {
            return failf("T10P364Q rtab");
        }
        for (long _i1950 = 0; _i1950 < _T10P364QC_N; _i1950++) {
            b = _T10P364QC[_i1950][0]; v = _T10P364QC[_i1950][1];
            if (((pay[b])) != (v)) {
                return failf("T10P364Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P364Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199300: T10P364R: 256x88B T88-2SIG-ROWSPLIT (rows0-1 421f0000 x32 + rows2-15 951f0000 x224), TM8 b12,13,18,19,80-83 by COL off&15 (staged P356R) + TR9 b0,10,11,16,76-79 by ROW off>>4 (UNPAIRED; positions FIRST this lane), b84-87 const 66ecbff1, b4=(0x1b+2off)&FF b5=0x61+(off>=115)+(off>=243) */
    if ((143501) <= (n) && (n) <= (143756)) {
        off = (((n) - (143501)));
        if ((paylen) != (88)) {
            return failf("T10P364R paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((97) + ((off) >= (115)))) + ((off) >= (243))))) {
            return failf("T10P364R counter");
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
        if (!((memcmp(_s0, (_hg__T10P364RM + (c) * 8), 8) == 0))) {
            return failf("T10P364R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P364RQ + (r) * 8), 8) == 0))) {
            return failf("T10P364R qtab");
        }
        for (long _i1951 = 0; _i1951 < _T10P364RC_N; _i1951++) {
            b = _T10P364RC[_i1951][0]; v = _T10P364RC[_i1951][1];
            if (((pay[b])) != (v)) {
                return failf("T10P364R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P364R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199319: T10P3650 singleton 84B (PB0, sig ef0da90f sig-REPEAT vs n143409, 32/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (143757)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P365S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3650 const");
        }
        printf("CLOSED T10P3650 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T199324: T10P3651 singleton 88B (fat PB1, sig 1f000000 NEW-sig, 65/88 payload diff vs n143410 first-hand, NOT byte-equal; sig SAME-as-own-C10, 25/88 diff vs n143775, NOT byte-equal) */
    if ((n) == (143758)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P365S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3651 const");
        }
        printf("CLOSED T10P3651 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T199329: T10P365A: 16x88B 104B-PBA88 PLAIN-M8b28 (sig f5010000, b0 const f5, b5 CONST 63 NO step NO edge; positions staged P341/P357A), m-tab b28,29,30,31,80-83, raw lencode b4=(0x1f+2off)&FF */
    if ((143759) <= (n) && (n) <= (143774)) {
        off = (((n) - (143759)));
        if ((paylen) != (88)) {
            return failf("T10P365A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P365A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P365AM + (off) * 8), 8) == 0))) {
            return failf("T10P365A mtab");
        }
        for (long _i1952 = 0; _i1952 < _T10P365AC_N; _i1952++) {
            b = _T10P365AC[_i1952][0]; v = _T10P365AC[_i1952][1];
            if (((pay[b])) != (v)) {
                return failf("T10P365A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P365A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199344: T10P365C: 10x88B C10-1SIG-88-TAIL-M4 (1f000000 x10 SAME-as-PB1-sig, pay88; positions staged P348/P358/P362), m-tab b84-87, b5 const (raw lencode) */
    if ((143775) <= (n) && (n) <= (143784)) {
        off = (((n) - (143775)));
        if ((paylen) != (88)) {
            return failf("T10P365C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P365C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P365CM + (off) * 4), 4) == 0))) {
            return failf("T10P365C mtab");
        }
        for (long _i1953 = 0; _i1953 < _T10P365CC_N; _i1953++) {
            b = _T10P365CC[_i1953][0]; v = _T10P365CC[_i1953][1];
            if (((pay[b])) != (v)) {
                return failf("T10P365C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P365C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199359: T10P365Q: 4x16 88B-pay QUAD88-1SIG-QM7/R2-NOEDGE 1-sig a9010000 DIFFERS-from-PBA-sig, m-tab b29,34,35,80-83 (QM7; positions pos-staged P312A/P328A, first quad use) + r2 b84,85 R2 4/4 UNPAIRED + NO frags (b86 const 13, b87 const c7; full-tail pairs (0,1,2),(0,2,2),(0,3,2),(1,2,3),(1,3,3),(2,3,3)) (raw lencode, b5 const 63 NO edge) */
    if ((143785) <= (n) && (n) <= (143848)) {
        off = (((n) - (143785)));
        if ((paylen) != (88)) {
            return failf("T10P365Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P365Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P365M + (m) * 7), 7) == 0))) {
            return failf("T10P365Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P365QR + (q) * 2), 2) == 0))) {
            return failf("T10P365Q rtab");
        }
        for (long _i1954 = 0; _i1954 < _T10P365QC_N; _i1954++) {
            b = _T10P365QC[_i1954][0]; v = _T10P365QC[_i1954][1];
            if (((pay[b])) != (v)) {
                return failf("T10P365Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P365Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199379: T10P365R: 256x88B T88-ring STANDARD-split (sig 291c0000), TM6 b40,41,80-83 by COL off&15 (positions FIRST this lane) + TR7 b32,33,34,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED; positions FIRST this lane), b0 const 29, b84-87 const, b4=(0xd3+2off)&FF b5=0x63+(off>=23)+(off>=151) */
    if ((143849) <= (n) && (n) <= (144104)) {
        off = (((n) - (143849)));
        if ((paylen) != (88)) {
            return failf("T10P365R paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((99) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10P365R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P365RM + (c) * 6), 6) == 0))) {
            return failf("T10P365R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P365RQ + (r) * 7), 7) == 0))) {
            return failf("T10P365R qtab");
        }
        for (long _i1955 = 0; _i1955 < _T10P365RC_N; _i1955++) {
            b = _T10P365RC[_i1955][0]; v = _T10P365RC[_i1955][1];
            if (((pay[b])) != (v)) {
                return failf("T10P365R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P365R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199398: T10P3660 singleton 84B (PB0, sig 2f9ae00f NEW-sig, 33/84 payload diff vs n143757 first-hand, NOT byte-equal) */
    if ((n) == (144105)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P366S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3660 const");
        }
        printf("CLOSED T10P3660 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T199403: T10P3661 singleton 88B (fat PB1, sig 1c000000 NEW-sig, 47/88 payload diff vs n143758 first-hand, NOT byte-equal; sig DIFFERS-from-own-C10, 46/88 diff vs n144123, NOT byte-equal) */
    if ((n) == (144106)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P366S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3661 const");
        }
        printf("CLOSED T10P3661 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T199408: T10P366A: 16x88B 104B-PBA88 PLAIN-M7b30 (sig f5010000, b0 const f5, b5 CONST 65 NO step NO edge; positions staged P358A), m-tab b30,39,47,80-83, raw lencode b4=(0xd7+2off)&FF */
    if ((144107) <= (n) && (n) <= (144122)) {
        off = (((n) - (144107)));
        if ((paylen) != (88)) {
            return failf("T10P366A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P366A lencode");
        }
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P366AM + (off) * 7), 7) == 0))) {
            return failf("T10P366A mtab");
        }
        for (long _i1956 = 0; _i1956 < _T10P366AC_N; _i1956++) {
            b = _T10P366AC[_i1956][0]; v = _T10P366AC[_i1956][1];
            if (((pay[b])) != (v)) {
                return failf("T10P366A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P366A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199423: T10P366C: 10x88B C10-DIFFSIG-M6b45-B5EDGE (1e000000 x10 DIFFERS-from-PB1-sig, pay88; positions staged P334C), m-tab b45,46,84-87, b5 STEPS 65->66 edge 144127->144128 (raw lencode) */
    if ((144123) <= (n) && (n) <= (144132)) {
        off = (((n) - (144123)));
        if ((paylen) != (88)) {
            return failf("T10P366C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P366C lencode");
        }
        _s0[0] = (uint8_t)((pay[45]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P366CM + (off) * 6), 6) == 0))) {
            return failf("T10P366C mtab");
        }
        for (long _i1957 = 0; _i1957 < _T10P366CC_N; _i1957++) {
            b = _T10P366CC[_i1957][0]; v = _T10P366CC[_i1957][1];
            if (((pay[b])) != (v)) {
                return failf("T10P366C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P366C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199438: T10P366Q: 4x16 88B-pay QUAD88-1SIG-QM9/R1-NOEDGE 1-sig f5010000 SAME-sig-as-PBA, m-tab b51,52,53,54,55,80-83 (QM9; positions staged P350Q) + r1 b84 R1 4/4 UNPAIRED + NO frags (b85 const b8, b86 const ba, b87 const ef; full-tail pairs all lcs 3) (raw lencode, b5 const 66 NO edge) */
    if ((144133) <= (n) && (n) <= (144196)) {
        off = (((n) - (144133)));
        if ((paylen) != (88)) {
            return failf("T10P366Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P366Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P366M + (m) * 9), 9) == 0))) {
            return failf("T10P366Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P366QR + (q) * 1), 1) == 0))) {
            return failf("T10P366Q rtab");
        }
        for (long _i1958 = 0; _i1958 < _T10P366QC_N; _i1958++) {
            b = _T10P366QC[_i1958][0]; v = _T10P366QC[_i1958][1];
            if (((pay[b])) != (v)) {
                return failf("T10P366Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P366Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199457: T10P366R: 256x88B T88-ring STANDARD-split (sig 5e1f0000), TM8 b6,7,8,9,80-83 by COL off&15 (positions pos-staged P353Q, first TM use) + TR9 b51,52,53,54,55,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED; positions FIRST this lane), b0 const 5e, b84-87 const, b4=(0x8b+2off)&FF b5=0x66+(off>=59)+(off>=187) */
    if ((144197) <= (n) && (n) <= (144452)) {
        off = (((n) - (144197)));
        if ((paylen) != (88)) {
            return failf("T10P366R paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((102) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10P366R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P366RM + (c) * 8), 8) == 0))) {
            return failf("T10P366R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P366RQ + (r) * 9), 9) == 0))) {
            return failf("T10P366R qtab");
        }
        for (long _i1959 = 0; _i1959 < _T10P366RC_N; _i1959++) {
            b = _T10P366RC[_i1959][0]; v = _T10P366RC[_i1959][1];
            if (((pay[b])) != (v)) {
                return failf("T10P366R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P366R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199476: T10P3670 singleton 84B (PB0, sig 2f9a600e NEW-sig, 33/84 payload diff vs n144105 first-hand, NOT byte-equal) */
    if ((n) == (144453)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P367S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3670 const");
        }
        printf("CLOSED T10P3670 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T199481: T10P3671 singleton 88B (fat PB1, sig 1c000000 sig-REPEAT vs n144106, 65/88 payload diff first-hand, NOT byte-equal; sig SAME-as-own-C10, 79/88 diff vs n144471, NOT byte-equal) */
    if ((n) == (144454)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P367S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3671 const");
        }
        printf("CLOSED T10P3671 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T199486: T10P367A: 16x88B 104B-PBA88 PLAIN-M6b10 (sig b6010000, b0 const b6, b5 CONST 68 NO step NO edge; positions FIRST this lane), m-tab b10,11,80-83, raw lencode b4=(0x8f+2off)&FF */
    if ((144455) <= (n) && (n) <= (144470)) {
        off = (((n) - (144455)));
        if ((paylen) != (88)) {
            return failf("T10P367A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P367A lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P367AM + (off) * 6), 6) == 0))) {
            return failf("T10P367A mtab");
        }
        for (long _i1960 = 0; _i1960 < _T10P367AC_N; _i1960++) {
            b = _T10P367AC[_i1960][0]; v = _T10P367AC[_i1960][1];
            if (((pay[b])) != (v)) {
                return failf("T10P367A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P367A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199501: T10P367C: 10x88B C10-1SIG-88-TAIL-M3 (1c000000 x10 SAME-as-PB1-sig, pay88; positions staged P349/P355), m-tab b84-86, b5 const (raw lencode) */
    if ((144471) <= (n) && (n) <= (144480)) {
        off = (((n) - (144471)));
        if ((paylen) != (88)) {
            return failf("T10P367C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P367C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P367CM + (off) * 3), 3) == 0))) {
            return failf("T10P367C mtab");
        }
        for (long _i1961 = 0; _i1961 < _T10P367CC_N; _i1961++) {
            b = _T10P367CC[_i1961][0]; v = _T10P367CC[_i1961][1];
            if (((pay[b])) != (v)) {
                return failf("T10P367C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P367C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199516: T10P367Q: 4x16 88B-pay QUAD88-1SIG-QM7/R1-B5EDGE 1-sig cf010000 DIFFERS-from-PBA-sig, m-tab b20,21,22,80-83 (QM7; positions staged P351Q/P359Q) + r1 b84 R1 4/4 UNPAIRED + NO frags (b85 const 9b, b86 const ed, b87 const 86; full-tail pairs all lcs 3) (raw lencode, b5=0x68+(off>=31) + edge 144511->144512) */
    if ((144481) <= (n) && (n) <= (144544)) {
        off = (((n) - (144481)));
        if ((paylen) != (88)) {
            return failf("T10P367Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P367Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P367M + (m) * 7), 7) == 0))) {
            return failf("T10P367Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P367QR + (q) * 1), 1) == 0))) {
            return failf("T10P367Q rtab");
        }
        for (long _i1962 = 0; _i1962 < _T10P367QC_N; _i1962++) {
            b = _T10P367QC[_i1962][0]; v = _T10P367QC[_i1962][1];
            if (((pay[b])) != (v)) {
                return failf("T10P367Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P367Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199535: T10P367R: 256x88B T88-SWAPPED-RM8/RQ7 (sig f31c0000), RM8 b28,29,30,31,76-79 by COL off&15 (staged P359R) + RQ7 b20,21,22,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED; staged P343/P351R/P359R), b0 const f3, b84-87 const, b4=(0x43+2off)&FF b5=0x69+(off>=95)+(off>=223) */
    if ((144545) <= (n) && (n) <= (144800)) {
        off = (((n) - (144545)));
        if ((paylen) != (88)) {
            return failf("T10P367R paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((105) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10P367R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P367RM + (c) * 8), 8) == 0))) {
            return failf("T10P367R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P367RQ + (r) * 7), 7) == 0))) {
            return failf("T10P367R qtab");
        }
        for (long _i1963 = 0; _i1963 < _T10P367RC_N; _i1963++) {
            b = _T10P367RC[_i1963][0]; v = _T10P367RC[_i1963][1];
            if (((pay[b])) != (v)) {
                return failf("T10P367R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P367R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199554: T10P3680 singleton 84B (PB0, sig 2f9a600e sig-REPEAT vs n144453, 30/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (144801)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P368S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3680 const");
        }
        printf("CLOSED T10P3680 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T199559: T10P3681 singleton 88B (fat PB1, sig 1c000000 sig-REPEAT vs n144454, 80/88 payload diff first-hand, NOT byte-equal; sig DIFFERS-from-own-C10, 30/88 diff vs n144819, NOT byte-equal) */
    if ((n) == (144802)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P368S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3681 const");
        }
        printf("CLOSED T10P3681 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T199564: T10P368A: 16x88B 104B-PBA88 PLAIN-M9b29 (sig 88010000, b0 const 88, b5 CONST 6b NO step NO edge; positions pos-staged P349Q/P357Q, first PBA use), m-tab b29,30,31,34,35,80-83, raw lencode b4=(0x47+2off)&FF */
    if ((144803) <= (n) && (n) <= (144818)) {
        off = (((n) - (144803)));
        if ((paylen) != (88)) {
            return failf("T10P368A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P368A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P368AM + (off) * 9), 9) == 0))) {
            return failf("T10P368A mtab");
        }
        for (long _i1964 = 0; _i1964 < _T10P368AC_N; _i1964++) {
            b = _T10P368AC[_i1964][0]; v = _T10P368AC[_i1964][1];
            if (((pay[b])) != (v)) {
                return failf("T10P368A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P368A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199579: T10P368C: 10x88B C10-1SIG-88-TAIL-M4 (1f000000 x10 DIFFERS-from-PB1-sig, pay88; positions staged P348/P358/P362), m-tab b84-87, b5 const (raw lencode) */
    if ((144819) <= (n) && (n) <= (144828)) {
        off = (((n) - (144819)));
        if ((paylen) != (88)) {
            return failf("T10P368C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P368C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P368CM + (off) * 4), 4) == 0))) {
            return failf("T10P368C mtab");
        }
        for (long _i1965 = 0; _i1965 < _T10P368CC_N; _i1965++) {
            b = _T10P368CC[_i1965][0]; v = _T10P368CC[_i1965][1];
            if (((pay[b])) != (v)) {
                return failf("T10P368C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P368C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199594: T10P368Q: 4x16 88B-pay QUAD88-1SIG-QM8/R1-NOEDGE 1-sig e5010000 DIFFERS-from-PBA-sig, m-tab b40,41,42,43,80-83 (QM8; positions staged P336Q) + r1 b84 R1 4/4 UNPAIRED + NO frags (b85 const 57, b86 const 97, b87 const b2; full-tail pairs all lcs 3) (raw lencode, b5 const 6b NO edge) */
    if ((144829) <= (n) && (n) <= (144892)) {
        off = (((n) - (144829)));
        if ((paylen) != (88)) {
            return failf("T10P368Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P368Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P368M + (m) * 8), 8) == 0))) {
            return failf("T10P368Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P368QR + (q) * 1), 1) == 0))) {
            return failf("T10P368Q rtab");
        }
        for (long _i1966 = 0; _i1966 < _T10P368QC_N; _i1966++) {
            b = _T10P368QC[_i1966][0]; v = _T10P368QC[_i1966][1];
            if (((pay[b])) != (v)) {
                return failf("T10P368Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P368Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199613: T10P368R: 256x88B T88-SWAPPED-RM8/RQ8 (sig e51e0000), RM8 b30,39,46,47,76-79 by COL off&15 (positions FIRST this lane) + RQ8 b40,41,42,43,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED; positions FIRST this lane), b0 const e5, b84-87 const, b4=(0xfb+2off)&FF b5=0x6b+(off>=3)+(off>=131) */
    if ((144893) <= (n) && (n) <= (145148)) {
        off = (((n) - (144893)));
        if ((paylen) != (88)) {
            return failf("T10P368R paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((107) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10P368R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P368RM + (c) * 8), 8) == 0))) {
            return failf("T10P368R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P368RQ + (r) * 8), 8) == 0))) {
            return failf("T10P368R qtab");
        }
        for (long _i1967 = 0; _i1967 < _T10P368RC_N; _i1967++) {
            b = _T10P368RC[_i1967][0]; v = _T10P368RC[_i1967][1];
            if (((pay[b])) != (v)) {
                return failf("T10P368R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P368R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199632: T10P3690 singleton 84B (PB0, sig ef928b0e NEW-sig, 33/84 payload diff vs n144801 first-hand, NOT byte-equal) */
    if ((n) == (145149)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P369S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3690 const");
        }
        printf("CLOSED T10P3690 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T199637: T10P3691 singleton 88B (fat PB1, sig 1e000000 NEW-sig, 56/88 payload diff vs n144802 first-hand, NOT byte-equal; sig SAME-as-own-C10, 40/88 diff vs n145167, NOT byte-equal) */
    if ((n) == (145150)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P369S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3691 const");
        }
        printf("CLOSED T10P3691 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T199642: T10P369A: 16x88B 104B-PBA88 STEP-M8b52 (sig e5010000, b0 const e5, b5 STEPS 6d->6e @off0/1 145151->145152; positions staged P353A/P361A), m-tab b52,53,54,55,80-83, raw lencode b4=(0xff+2off)&FF */
    if ((145151) <= (n) && (n) <= (145166)) {
        off = (((n) - (145151)));
        if ((paylen) != (88)) {
            return failf("T10P369A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P369A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P369AM + (off) * 8), 8) == 0))) {
            return failf("T10P369A mtab");
        }
        for (long _i1968 = 0; _i1968 < _T10P369AC_N; _i1968++) {
            b = _T10P369AC[_i1968][0]; v = _T10P369AC[_i1968][1];
            if (((pay[b])) != (v)) {
                return failf("T10P369A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P369A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199657: T10P369C: 10x88B C10-1SIG-88-TAIL-M4 (1e000000 x10 SAME-as-PB1-sig, pay88; positions staged P348/P358/P362), m-tab b84-87, b5 const (raw lencode) */
    if ((145167) <= (n) && (n) <= (145176)) {
        off = (((n) - (145167)));
        if ((paylen) != (88)) {
            return failf("T10P369C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P369C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P369CM + (off) * 4), 4) == 0))) {
            return failf("T10P369C mtab");
        }
        for (long _i1969 = 0; _i1969 < _T10P369CC_N; _i1969++) {
            b = _T10P369CC[_i1969][0]; v = _T10P369CC[_i1969][1];
            if (((pay[b])) != (v)) {
                return failf("T10P369C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P369C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199672: T10P369Q: 4x16 88B-pay QUAD88-1SIG-QM7/R4-NOEDGE 1-sig ef010000 DIFFERS-from-PBA-sig, m-tab b6,7,8,80-83 (QM7; positions staged P321Q) + r4 b84-87 R4 4/4 UNPAIRED + NO frags (full-tail pairs (0,1,3),(2,3,3) rest 0) (raw lencode, b5 const 6e NO edge) */
    if ((145177) <= (n) && (n) <= (145240)) {
        off = (((n) - (145177)));
        if ((paylen) != (88)) {
            return failf("T10P369Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P369Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P369M + (m) * 7), 7) == 0))) {
            return failf("T10P369Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P369QR + (q) * 4), 4) == 0))) {
            return failf("T10P369Q rtab");
        }
        for (long _i1970 = 0; _i1970 < _T10P369QC_N; _i1970++) {
            b = _T10P369QC[_i1970][0]; v = _T10P369QC[_i1970][1];
            if (((pay[b])) != (v)) {
                return failf("T10P369Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P369Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199692: T10P369R: 256x88B T88-ring STANDARD-split (sig ff1e0000), TM7 b13,14,15,80-83 by COL off&15 (staged P313R) + TR7 b6,7,8,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED; positions FIRST this lane), b0 const ff, b84-87 const, b4=(0xb3+2off)&FF b5=0x6e+(off>=39)+(off>=167) */
    if ((145241) <= (n) && (n) <= (145496)) {
        off = (((n) - (145241)));
        if ((paylen) != (88)) {
            return failf("T10P369R paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((110) + ((off) >= (39)))) + ((off) >= (167))))) {
            return failf("T10P369R counter");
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
        if (!((memcmp(_s0, (_hg__T10P369RM + (c) * 7), 7) == 0))) {
            return failf("T10P369R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P369RQ + (r) * 7), 7) == 0))) {
            return failf("T10P369R qtab");
        }
        for (long _i1971 = 0; _i1971 < _T10P369RC_N; _i1971++) {
            b = _T10P369RC[_i1971][0]; v = _T10P369RC[_i1971][1];
            if (((pay[b])) != (v)) {
                return failf("T10P369R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P369R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199711: T10P3700 singleton 84B (PB0, sig ef928b0c NEW-sig 1B-off vs n145149, 34/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (145497)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P370S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3700 const");
        }
        printf("CLOSED T10P3700 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T199716: T10P3701 singleton 88B (fat PB1, sig 19000000 NEW-sig, 56/88 payload diff vs n145150 first-hand, NOT byte-equal; sig SAME-as-own-C10, 28/88 diff vs n145515, NOT byte-equal) */
    if ((n) == (145498)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P370S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3701 const");
        }
        printf("CLOSED T10P3701 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T199721: T10P370A: 16x88B 104B-PBA88 PLAIN-M7b20 (sig 92010000, b0 const 92, b5 CONST 70 NO step NO edge; positions staged P346A), m-tab b20,21,22,80-83, raw lencode b4=(0xb7+2off)&FF */
    if ((145499) <= (n) && (n) <= (145514)) {
        off = (((n) - (145499)));
        if ((paylen) != (88)) {
            return failf("T10P370A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P370A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P370AM + (off) * 7), 7) == 0))) {
            return failf("T10P370A mtab");
        }
        for (long _i1972 = 0; _i1972 < _T10P370AC_N; _i1972++) {
            b = _T10P370AC[_i1972][0]; v = _T10P370AC[_i1972][1];
            if (((pay[b])) != (v)) {
                return failf("T10P370A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P370A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199736: T10P370C: 10x88B C10-1SIG-88-M5b20 (19000000 x10 SAME-as-PB1-sig, pay88; positions FIRST this lane), m-tab b20,84-87, b5 const (raw lencode) */
    if ((145515) <= (n) && (n) <= (145524)) {
        off = (((n) - (145515)));
        if ((paylen) != (88)) {
            return failf("T10P370C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P370C lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P370CM + (off) * 5), 5) == 0))) {
            return failf("T10P370C mtab");
        }
        for (long _i1973 = 0; _i1973 < _T10P370CC_N; _i1973++) {
            b = _T10P370CC[_i1973][0]; v = _T10P370CC[_i1973][1];
            if (((pay[b])) != (v)) {
                return failf("T10P370C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P370C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199751: T10P370Q: 4x16 88B-pay QUAD88-1SIG-QM8/R2-B5EDGE 1-sig 92010000 SAME-sig-as-PBA, m-tab b28,29,30,31,80-83 (QM8; positions staged P306Q/P322Q/P346Q) + r2 b84,85 R2 4/4 UNPAIRED + NO frags (b86 const ce, b87 const 40; full-tail pairs (0,1,2),(0,2,2),(0,3,2),(1,2,3),(1,3,3),(2,3,3)) (raw lencode, b5=0x70+(off>=11) + edge 145535->145536) */
    if ((145525) <= (n) && (n) <= (145588)) {
        off = (((n) - (145525)));
        if ((paylen) != (88)) {
            return failf("T10P370Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P370Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P370M + (m) * 8), 8) == 0))) {
            return failf("T10P370Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P370QR + (q) * 2), 2) == 0))) {
            return failf("T10P370Q rtab");
        }
        for (long _i1974 = 0; _i1974 < _T10P370QC_N; _i1974++) {
            b = _T10P370QC[_i1974][0]; v = _T10P370QC[_i1974][1];
            if (((pay[b])) != (v)) {
                return failf("T10P370Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P370Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199771: T10P370R: 256x88B T88-2SIG-COLSPLIT (b0=8c iff col>=14: 32x8c180000+224x82180000), TM10 b0,11,19,27,34,35,80-83 by COL off&15 (positions FIRST this lane) + TR8 b28,29,30,31,76-79 by ROW off>>4 (UNPAIRED; staged P306R/P322R), b84-87 const 645bce40, b4=(0x6b+2off)&FF b5=0x71+(off>=75)+(off>=203) */
    if ((145589) <= (n) && (n) <= (145844)) {
        off = (((n) - (145589)));
        if ((paylen) != (88)) {
            return failf("T10P370R paylen");
        }
        if (((pay[4])) != (((((107) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((113) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10P370R counter");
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
        if (!((memcmp(_s0, (_hg__T10P370RM + (c) * 10), 10) == 0))) {
            return failf("T10P370R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P370RQ + (r) * 8), 8) == 0))) {
            return failf("T10P370R qtab");
        }
        for (long _i1975 = 0; _i1975 < _T10P370RC_N; _i1975++) {
            b = _T10P370RC[_i1975][0]; v = _T10P370RC[_i1975][1];
            if (((pay[b])) != (v)) {
                return failf("T10P370R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P370R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199790: T10P3710 singleton 84B (PB0, sig ef17960c NEW-sig, 29/84 payload diff vs n145497 first-hand, NOT byte-equal) */
    if ((n) == (145845)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P371S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3710 const");
        }
        printf("CLOSED T10P3710 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T199795: T10P3711 singleton 88B (fat PB1, sig 18000000 NEW-sig, 50/88 payload diff vs n145498 first-hand, NOT byte-equal; sig SAME-as-own-C10, 26/88 diff vs n145863, NOT byte-equal) */
    if ((n) == (145846)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P371S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3711 const");
        }
        printf("CLOSED T10P3711 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T199800: T10P371A: 16x88B 104B-PBA88 PLAIN-M6b40 (sig c9010000, b0 const c9, b5 CONST 73 NO step NO edge; positions staged P363A), m-tab b40,41,80-83, raw lencode b4=(0x6f+2off)&FF */
    if ((145847) <= (n) && (n) <= (145862)) {
        off = (((n) - (145847)));
        if ((paylen) != (88)) {
            return failf("T10P371A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P371A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P371AM + (off) * 6), 6) == 0))) {
            return failf("T10P371A mtab");
        }
        for (long _i1976 = 0; _i1976 < _T10P371AC_N; _i1976++) {
            b = _T10P371AC[_i1976][0]; v = _T10P371AC[_i1976][1];
            if (((pay[b])) != (v)) {
                return failf("T10P371A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P371A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199815: T10P371C: 10x88B C10-1SIG-88-TAIL-M2 (18000000 x10 SAME-as-PB1-sig, pay88; positions staged P356C), m-tab b84,85, b5 const (raw lencode) */
    if ((145863) <= (n) && (n) <= (145872)) {
        off = (((n) - (145863)));
        if ((paylen) != (88)) {
            return failf("T10P371C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P371C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P371CM + (off) * 2), 2) == 0))) {
            return failf("T10P371C mtab");
        }
        for (long _i1977 = 0; _i1977 < _T10P371CC_N; _i1977++) {
            b = _T10P371CC[_i1977][0]; v = _T10P371CC[_i1977][1];
            if (((pay[b])) != (v)) {
                return failf("T10P371C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P371C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199830: T10P371Q: 4x16 88B-pay QUAD88-1SIG-QM6/R5-B5EDGE 1-sig c9010000 SAME-sig-as-PBA, m-tab b39,47,80-83 (QM6; positions FIRST this lane) + r5 b40,84-87 R5 4/4 UNPAIRED + NO frags (full-tail pairs (2,3,3) rest 0) (raw lencode, b5=0x73+(off>=47) + edge 145919->145920) */
    if ((145873) <= (n) && (n) <= (145936)) {
        off = (((n) - (145873)));
        if ((paylen) != (88)) {
            return failf("T10P371Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P371Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[39]));
        _s0[1] = (uint8_t)((pay[47]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P371M + (m) * 6), 6) == 0))) {
            return failf("T10P371Q mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P371QR + (q) * 5), 5) == 0))) {
            return failf("T10P371Q rtab");
        }
        for (long _i1978 = 0; _i1978 < _T10P371QC_N; _i1978++) {
            b = _T10P371QC[_i1978][0]; v = _T10P371QC[_i1978][1];
            if (((pay[b])) != (v)) {
                return failf("T10P371Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P371Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199850: T10P371R: 256x88B T88-ring STANDARD-split (sig c9180000), TM9 b50,52,53,54,55,80-83 by COL off&15 (positions FIRST this lane) + TR8 b40,41,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED; positions FIRST this lane), b0 const c9, b84-87 const, b4=(0x23+2off)&FF b5=0x74+(off>=111)+(off>=239) */
    if ((145937) <= (n) && (n) <= (146192)) {
        off = (((n) - (145937)));
        if ((paylen) != (88)) {
            return failf("T10P371R paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((116) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10P371R counter");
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
        if (!((memcmp(_s0, (_hg__T10P371RM + (c) * 9), 9) == 0))) {
            return failf("T10P371R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P371RQ + (r) * 8), 8) == 0))) {
            return failf("T10P371R qtab");
        }
        for (long _i1979 = 0; _i1979 < _T10P371RC_N; _i1979++) {
            b = _T10P371RC[_i1979][0]; v = _T10P371RC[_i1979][1];
            if (((pay[b])) != (v)) {
                return failf("T10P371R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P371R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199869: T10P3720 singleton 84B (PB0, sig ef17160d NEW-sig, 33/84 payload diff vs n145845 first-hand, NOT byte-equal) */
    if ((n) == (146193)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P372S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3720 const");
        }
        printf("CLOSED T10P3720 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T199874: T10P3721 singleton 88B (fat PB1, sig 1f000000 NEW-sig, 44/88 payload diff vs n145846 first-hand, NOT byte-equal; sig DIFFERS-from-own-C10) */
    if ((n) == (146194)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P372S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3721 const");
        }
        printf("CLOSED T10P3721 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T199879: T10P372A: 16x88B 104B-PBA88 PLAIN-M7b6 (sig ff010000, b0 const ff, b5 CONST 76 NO step NO edge; positions staged P356A/P364A), m-tab b6,7,9,80-83, raw lencode b4=(0x27+2off)&FF */
    if ((146195) <= (n) && (n) <= (146210)) {
        off = (((n) - (146195)));
        if ((paylen) != (88)) {
            return failf("T10P372A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P372A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P372AM + (off) * 7), 7) == 0))) {
            return failf("T10P372A mtab");
        }
        for (long _i1980 = 0; _i1980 < _T10P372AC_N; _i1980++) {
            b = _T10P372AC[_i1980][0]; v = _T10P372AC[_i1980][1];
            if (((pay[b])) != (v)) {
                return failf("T10P372A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P372A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199894: T10P372C: 10x88B C10-1SIG-88-TAIL-M2 (26000000 x10 DIFFERS-from-PB1-sig, pay88; positions staged P356C/P371C), m-tab b84,85, b5 const (raw lencode) */
    if ((146211) <= (n) && (n) <= (146220)) {
        off = (((n) - (146211)));
        if ((paylen) != (88)) {
            return failf("T10P372C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P372C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P372CM + (off) * 2), 2) == 0))) {
            return failf("T10P372C mtab");
        }
        for (long _i1981 = 0; _i1981 < _T10P372CC_N; _i1981++) {
            b = _T10P372CC[_i1981][0]; v = _T10P372CC[_i1981][1];
            if (((pay[b])) != (v)) {
                return failf("T10P372C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P372C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199909: T10P372Q: 4x16 88B-pay QUAD88-2SIG-QM7/R2-COLSPLIT 2-sig b0=31-iff-col<7 (28x31+36x46) DIFFERS-from-PBA-sig, m-tab b0,10,11,80-83 (QM7; positions staged P356Q, split col<7 vs P356 col<5) + r2 b84,85 R2 4/4 UNPAIRED + NO frags (b86 const 90, b87 const 79; full-tail pairs (0,1,2),(0,2,2),(0,3,2),(1,2,3),(1,3,3),(2,3,3)) (raw lencode, b5 const 76 NO edge) */
    if ((146221) <= (n) && (n) <= (146284)) {
        off = (((n) - (146221)));
        if ((paylen) != (88)) {
            return failf("T10P372Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P372Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P372M + (m) * 7), 7) == 0))) {
            return failf("T10P372Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P372QR + (q) * 2), 2) == 0))) {
            return failf("T10P372Q rtab");
        }
        for (long _i1982 = 0; _i1982 < _T10P372QC_N; _i1982++) {
            b = _T10P372QC[_i1982][0]; v = _T10P372QC[_i1982][1];
            if (((pay[b])) != (v)) {
                return failf("T10P372Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P372Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199929: T10P372R: 256x88B T88-2SIG ROWSPLIT (rows0-6 31260000 x112 + rows7-15 46260000 x144; b0 row-led rows0-6 iff 31), TM8 b16,17,18,19,80-83 by COL off&15 (positions FIRST this lane) + TR7 b0,10,11,76-79 by ROW off>>4 (UNPAIRED 16/16; positions staged P356R, split rows0-6 vs P356 rows0-4), b84-87 const a57b9079, b4=(0xdb+2off)&FF b5=0x76+(off>=19)+(off>=147) */
    if ((146285) <= (n) && (n) <= (146540)) {
        off = (((n) - (146285)));
        if ((paylen) != (88)) {
            return failf("T10P372R paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((118) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10P372R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P372RM + (c) * 8), 8) == 0))) {
            return failf("T10P372R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P372RQ + (r) * 7), 7) == 0))) {
            return failf("T10P372R qtab");
        }
        for (long _i1983 = 0; _i1983 < _T10P372RC_N; _i1983++) {
            b = _T10P372RC[_i1983][0]; v = _T10P372RC[_i1983][1];
            if (((pay[b])) != (v)) {
                return failf("T10P372R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P372R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199948: T10P3730 singleton 84B (PB0, sig ef171613 NEW-sig, 39/84 payload diff vs n146193 first-hand, NOT byte-equal) */
    if ((n) == (146541)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P373S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3730 const");
        }
        printf("CLOSED T10P3730 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T199953: T10P3731 singleton 88B (fat PB1, sig 26000000 NEW-sig, 68/88 payload diff vs n146194 first-hand, NOT byte-equal; sig SAME-as-own-C10, 24/88 diff vs n146559, NOT byte-equal) */
    if ((n) == (146542)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P373S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3731 const");
        }
        printf("CLOSED T10P3731 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T199958: T10P373A: 16x88B 104B-PBA88 PLAIN-M8b28 (sig 62020000, b0 const 62, b5 CONST 78 NO step NO edge; positions staged P365A), m-tab b28,29,30,31,80-83, raw lencode b4=(0xdf+2off)&FF */
    if ((146543) <= (n) && (n) <= (146558)) {
        off = (((n) - (146543)));
        if ((paylen) != (88)) {
            return failf("T10P373A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P373A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P373AM + (off) * 8), 8) == 0))) {
            return failf("T10P373A mtab");
        }
        for (long _i1984 = 0; _i1984 < _T10P373AC_N; _i1984++) {
            b = _T10P373AC[_i1984][0]; v = _T10P373AC[_i1984][1];
            if (((pay[b])) != (v)) {
                return failf("T10P373A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P373A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199973: T10P373C: 10x88B C10-1SIG-88-TAIL-M4-B5EDGE (26000000 x10 SAME-as-PB1-sig, pay88; positions staged P364C/P365C; b5 STEPS 78->79 edge 146559->146560), m-tab b84,85,86,87 (raw lencode) */
    if ((146559) <= (n) && (n) <= (146568)) {
        off = (((n) - (146559)));
        if ((paylen) != (88)) {
            return failf("T10P373C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P373C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P373CM + (off) * 4), 4) == 0))) {
            return failf("T10P373C mtab");
        }
        for (long _i1985 = 0; _i1985 < _T10P373CC_N; _i1985++) {
            b = _T10P373CC[_i1985][0]; v = _T10P373CC[_i1985][1];
            if (((pay[b])) != (v)) {
                return failf("T10P373C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P373C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199988: T10P373Q: 4x16 88B-pay QUAD88-1SIG-QM7/R2-NOEDGE 1-sig 31020000 DIFFERS-from-PBA-sig, m-tab b29,34,35,80-83 (QM7; positions staged P365Q) + r2 b84,85 R2 4/4 UNPAIRED + NO frags (b86 const ae, b87 const f7; full-tail pairs (0,1,3),(0,2,3),(0,3,2),(1,2,3),(1,3,2),(2,3,2)) (raw lencode, b5 const 79 NO edge) */
    if ((146569) <= (n) && (n) <= (146632)) {
        off = (((n) - (146569)));
        if ((paylen) != (88)) {
            return failf("T10P373Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P373Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P373M + (m) * 7), 7) == 0))) {
            return failf("T10P373Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P373QR + (q) * 2), 2) == 0))) {
            return failf("T10P373Q rtab");
        }
        for (long _i1986 = 0; _i1986 < _T10P373QC_N; _i1986++) {
            b = _T10P373QC[_i1986][0]; v = _T10P373QC[_i1986][1];
            if (((pay[b])) != (v)) {
                return failf("T10P373Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P373Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200008: T10P373R: 256x88B T88-ring STANDARD-split (sig b1260000), TM7 b40,41,42,80-83 by COL off&15 (positions staged P325R/P333R/P341R) + TR6 b32,33,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED; positions FIRST this lane), b0 const b1, b84-87 const, b4=(0x93+2off)&FF b5=0x79+(off>=55)+(off>=183) */
    if ((146633) <= (n) && (n) <= (146888)) {
        off = (((n) - (146633)));
        if ((paylen) != (88)) {
            return failf("T10P373R paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((121) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10P373R counter");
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
        if (!((memcmp(_s0, (_hg__T10P373RM + (c) * 7), 7) == 0))) {
            return failf("T10P373R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P373RQ + (r) * 6), 6) == 0))) {
            return failf("T10P373R qtab");
        }
        for (long _i1987 = 0; _i1987 < _T10P373RC_N; _i1987++) {
            b = _T10P373RC[_i1987][0]; v = _T10P373RC[_i1987][1];
            if (((pay[b])) != (v)) {
                return failf("T10P373R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P373R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200027: T10P3740 singleton 84B (PB0, sig 6e586913 NEW-sig, 33/84 payload diff vs n146541 first-hand, NOT byte-equal) */
    if ((n) == (146889)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P374S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3740 const");
        }
        printf("CLOSED T10P3740 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T200032: T10P3741 singleton 88B (fat PB1, sig 26000000 sig-REPEAT of n146542, 48/88 payload diff first-hand, NOT byte-equal; sig DIFFERS-from-own-C10) */
    if ((n) == (146890)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P374S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3741 const");
        }
        printf("CLOSED T10P3741 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T200037: T10P374A: 16x88B 104B-PBA88 PLAIN-M7b30 (sig 5e020000, b0 const 5e, b5 CONST 7b NO step NO edge; positions staged P366A), m-tab b30,39,47,80-83, raw lencode b4=(0x97+2off)&FF */
    if ((146891) <= (n) && (n) <= (146906)) {
        off = (((n) - (146891)));
        if ((paylen) != (88)) {
            return failf("T10P374A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P374A lencode");
        }
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P374AM + (off) * 7), 7) == 0))) {
            return failf("T10P374A mtab");
        }
        for (long _i1988 = 0; _i1988 < _T10P374AC_N; _i1988++) {
            b = _T10P374AC[_i1988][0]; v = _T10P374AC[_i1988][1];
            if (((pay[b])) != (v)) {
                return failf("T10P374A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P374A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200052: T10P374C: 10x88B C10-1SIG-88-TAIL-M3 (20000000 x10 DIFFERS-from-PB1-sig, pay88; positions staged P367C), m-tab b84,85,86, b87 const, b5 const (raw lencode) */
    if ((146907) <= (n) && (n) <= (146916)) {
        off = (((n) - (146907)));
        if ((paylen) != (88)) {
            return failf("T10P374C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P374C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P374CM + (off) * 3), 3) == 0))) {
            return failf("T10P374C mtab");
        }
        for (long _i1989 = 0; _i1989 < _T10P374CC_N; _i1989++) {
            b = _T10P374CC[_i1989][0]; v = _T10P374CC[_i1989][1];
            if (((pay[b])) != (v)) {
                return failf("T10P374C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P374C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200067: T10P374Q: 4x16 88B-pay QUAD88-1SIG-QM7/R2-B5EDGE 1-sig 5e020000 SAME-sig-as-PBA, m-tab b52,53,54,80-83 (QM7; positions staged P318Q/P326Q/P358Q) + r2 b84,85 R2 4/4 UNPAIRED + NO frags (b86 const b2, b87 const b8; full-tail pairs (0,1,2),(0,2,2),(0,3,2),(1,2,3),(1,3,3),(2,3,3)) (raw lencode, b5=0x7b+(off>=27) + edge 146943->146944) */
    if ((146917) <= (n) && (n) <= (146980)) {
        off = (((n) - (146917)));
        if ((paylen) != (88)) {
            return failf("T10P374Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P374Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P374M + (m) * 7), 7) == 0))) {
            return failf("T10P374Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P374QR + (q) * 2), 2) == 0))) {
            return failf("T10P374Q rtab");
        }
        for (long _i1990 = 0; _i1990 < _T10P374QC_N; _i1990++) {
            b = _T10P374QC[_i1990][0]; v = _T10P374QC[_i1990][1];
            if (((pay[b])) != (v)) {
                return failf("T10P374Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P374Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200087: T10P374R: 256x88B T88-ring STANDARD-split (sig ef250000), TM9 b6,7,8,9,10,80-83 by COL off&15 (positions FIRST this lane) + TR7 b52,53,54,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED; positions FIRST this lane), b0 const ef, b84-87 const, b4=(0x4b+2off)&FF b5=0x7c+(off>=91)+(off>=219) */
    if ((146981) <= (n) && (n) <= (147236)) {
        off = (((n) - (146981)));
        if ((paylen) != (88)) {
            return failf("T10P374R paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((124) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10P374R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[10]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P374RM + (c) * 9), 9) == 0))) {
            return failf("T10P374R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P374RQ + (r) * 7), 7) == 0))) {
            return failf("T10P374R qtab");
        }
        for (long _i1991 = 0; _i1991 < _T10P374RC_N; _i1991++) {
            b = _T10P374RC[_i1991][0]; v = _T10P374RC[_i1991][1];
            if (((pay[b])) != (v)) {
                return failf("T10P374R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P374R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200106: T10P3750 singleton 84B (PB0, sig 6e586911 NEW-sig, 32/84 payload diff vs n146889 first-hand, NOT byte-equal) */
    if ((n) == (147237)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P375S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3750 const");
        }
        printf("CLOSED T10P3750 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T200111: T10P3751 singleton 88B (fat PB1, sig 22000000 NEW-sig, 62/88 payload diff vs n146890 first-hand, NOT byte-equal; sig DIFFERS-from-own-C10) */
    if ((n) == (147238)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P375S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3751 const");
        }
        printf("CLOSED T10P3751 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T200116: T10P375A: 16x88B 104B-PBA88 3SIG-M7b0 (08020000 x6 + 10020000 x1 + 24020000 x9 ORDERED; b5 CONST 7e NO step NO edge; positions staged P359A), m-tab b0,10,11,80-83, raw lencode b4=(0x4f+2off)&FF */
    if ((147239) <= (n) && (n) <= (147254)) {
        off = (((n) - (147239)));
        if ((paylen) != (88)) {
            return failf("T10P375A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P375A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P375AM + (off) * 7), 7) == 0))) {
            return failf("T10P375A mtab");
        }
        for (long _i1992 = 0; _i1992 < _T10P375AC_N; _i1992++) {
            b = _T10P375AC[_i1992][0]; v = _T10P375AC[_i1992][1];
            if (((pay[b])) != (v)) {
                return failf("T10P375A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P375A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200131: T10P375C: 10x88B C10-DIFFSIG-M5b13 (45000000 x10 DIFFERS-from-PB1-sig, pay88; positions FIRST this lane), m-tab b13,84,85,86,87, b5 const (raw lencode) */
    if ((147255) <= (n) && (n) <= (147264)) {
        off = (((n) - (147255)));
        if ((paylen) != (88)) {
            return failf("T10P375C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P375C lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P375CM + (off) * 5), 5) == 0))) {
            return failf("T10P375C mtab");
        }
        for (long _i1993 = 0; _i1993 < _T10P375CC_N; _i1993++) {
            b = _T10P375CC[_i1993][0]; v = _T10P375CC[_i1993][1];
            if (((pay[b])) != (v)) {
                return failf("T10P375C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P375C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200146: T10P375Q: 4x16 88B-pay QUAD88-1SIG-QM8/R1-B5EDGE 1-sig 45040000 DIFFERS-from-PBA-sigs, m-tab b20,21,22,23,80-83 (QM8; positions staged P327Q) + r1 b84 R1 4/4 UNPAIRED + NO frags (b85 const 64, b86 const c9, b87 const 85; full-tail pairs all lcs 3) (raw lencode, b5=0x7e+(off>=63) + edge 147327->147328 last boundary) */
    if ((147265) <= (n) && (n) <= (147328)) {
        off = (((n) - (147265)));
        if ((paylen) != (88)) {
            return failf("T10P375Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P375Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P375M + (m) * 8), 8) == 0))) {
            return failf("T10P375Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P375QR + (q) * 1), 1) == 0))) {
            return failf("T10P375Q rtab");
        }
        for (long _i1994 = 0; _i1994 < _T10P375QC_N; _i1994++) {
            b = _T10P375QC[_i1994][0]; v = _T10P375QC[_i1994][1];
            if (((pay[b])) != (v)) {
                return failf("T10P375Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P375Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200165: T10P375R: 256x88B T88-ring SWAPPED-split (sig 5d440000), RM6 b28,29,76-79 by COL off&15 (positions FIRST this lane) + RQ8 b20,21,22,23,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED; positions staged P327R), b0 const 5d, b84-87 const, b4=(0x03+2off)&FF b5=0x7f+(off>=127)+(off>=255) */
    if ((147329) <= (n) && (n) <= (147584)) {
        off = (((n) - (147329)));
        if ((paylen) != (88)) {
            return failf("T10P375R paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((127) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10P375R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P375RM + (c) * 6), 6) == 0))) {
            return failf("T10P375R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P375RQ + (r) * 8), 8) == 0))) {
            return failf("T10P375R qtab");
        }
        for (long _i1995 = 0; _i1995 < _T10P375RC_N; _i1995++) {
            b = _T10P375RC[_i1995][0]; v = _T10P375RC[_i1995][1];
            if (((pay[b])) != (v)) {
                return failf("T10P375R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P375R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200184: T10P3760 singleton 84B (PB0, sig dcb0d222 NEW-sig, 36/84 payload diff vs n147237 first-hand, NOT byte-equal) */
    if ((n) == (147585)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P376S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3760 const");
        }
        printf("CLOSED T10P3760 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T200189: T10P3761 singleton 88B (fat PB1, sig 44000000 NEW-sig, 80/88 payload diff vs n147238 first-hand, NOT byte-equal; sig DIFFERS-from-own-C10) */
    if ((n) == (147586)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P376S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3761 const");
        }
        printf("CLOSED T10P3761 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T200194: T10P376A: 16x88B 104B-PBA88 PLAIN-M9b29 (sig 29040000, b0 const 29, b5 CONST 81 NO step NO edge; positions staged P368A), m-tab b29,30,31,34,35,80-83, raw lencode b4=(0x07+2off)&FF */
    if ((147587) <= (n) && (n) <= (147602)) {
        off = (((n) - (147587)));
        if ((paylen) != (88)) {
            return failf("T10P376A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P376A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P376AM + (off) * 9), 9) == 0))) {
            return failf("T10P376A mtab");
        }
        for (long _i1996 = 0; _i1996 < _T10P376AC_N; _i1996++) {
            b = _T10P376AC[_i1996][0]; v = _T10P376AC[_i1996][1];
            if (((pay[b])) != (v)) {
                return failf("T10P376A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P376A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200209: T10P376C: 10x88B C10-1SIG-88-TAIL-M4 (45000000 x10 DIFFERS-from-PB1-sig, pay88; positions staged P364C/P365C), m-tab b84,85,86,87, b5 const (raw lencode) */
    if ((147603) <= (n) && (n) <= (147612)) {
        off = (((n) - (147603)));
        if ((paylen) != (88)) {
            return failf("T10P376C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P376C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P376CM + (off) * 4), 4) == 0))) {
            return failf("T10P376C mtab");
        }
        for (long _i1997 = 0; _i1997 < _T10P376CC_N; _i1997++) {
            b = _T10P376CC[_i1997][0]; v = _T10P376CC[_i1997][1];
            if (((pay[b])) != (v)) {
                return failf("T10P376C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P376C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200224: T10P376Q: 4x16 88B-pay QUAD88-1SIG-QM9/R2-NOEDGE 1-sig d8040000 DIFFERS-from-PBA-sig, m-tab b40,41,42,43,44,80-83 (QM9; positions FIRST this lane) + r2 b84,85 R2 4/4 UNPAIRED + NO frags (b86 const 3d, b87 const f8; full-tail pairs (0,1,3),(0,2,3),(0,3,2),(1,2,3),(1,3,2),(2,3,2)) (raw lencode, b5 const 81 NO edge) */
    if ((147613) <= (n) && (n) <= (147676)) {
        off = (((n) - (147613)));
        if ((paylen) != (88)) {
            return failf("T10P376Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P376Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P376M + (m) * 9), 9) == 0))) {
            return failf("T10P376Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P376QR + (q) * 2), 2) == 0))) {
            return failf("T10P376Q rtab");
        }
        for (long _i1998 = 0; _i1998 < _T10P376QC_N; _i1998++) {
            b = _T10P376QC[_i1998][0]; v = _T10P376QC[_i1998][1];
            if (((pay[b])) != (v)) {
                return failf("T10P376Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P376Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200244: T10P376R: 256x88B T88-ring SWAPPED-split (sig d8410000), RM7 b39,46,47,76-79 by COL off&15 (positions FIRST this lane) + RQ9 b40,41,42,43,44,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED; positions FIRST this lane), b0 const d8, b84-87 const, b4=(0xbb+2off)&FF b5=0x81+(off>=35)+(off>=163) */
    if ((147677) <= (n) && (n) <= (147932)) {
        off = (((n) - (147677)));
        if ((paylen) != (88)) {
            return failf("T10P376R paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((129) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10P376R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[39]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P376RM + (c) * 7), 7) == 0))) {
            return failf("T10P376R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P376RQ + (r) * 9), 9) == 0))) {
            return failf("T10P376R qtab");
        }
        for (long _i1999 = 0; _i1999 < _T10P376RC_N; _i1999++) {
            b = _T10P376RC[_i1999][0]; v = _T10P376RC[_i1999][1];
            if (((pay[b])) != (v)) {
                return failf("T10P376R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P376R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200263: T10P3770 singleton 84B (PB0, sig df017f20 NEW-sig, 42/84 payload diff vs n147585 first-hand, NOT byte-equal) */
    if ((n) == (147933)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P377S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3770 const");
        }
        printf("CLOSED T10P3770 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T200268: T10P3771 singleton 88B (fat PB1, sig 41000000 NEW-sig, 66/88 payload diff vs n147586 first-hand, NOT byte-equal; sig SAME-as-own-C10, 36/88 diff vs n147951, NOT byte-equal) */
    if ((n) == (147934)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P377S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3771 const");
        }
        printf("CLOSED T10P3771 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T200273: T10P377A: 16x88B 104B-PBA88 PLAIN-M9b51 (sig d8040000, b0 const d8, b5 CONST 83 NO step NO edge; positions staged P305A), m-tab b51,52,53,54,55,80-83, raw lencode b4=(0xbf+2off)&FF */
    if ((147935) <= (n) && (n) <= (147950)) {
        off = (((n) - (147935)));
        if ((paylen) != (88)) {
            return failf("T10P377A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P377A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P377AM + (off) * 9), 9) == 0))) {
            return failf("T10P377A mtab");
        }
        for (long _i2000 = 0; _i2000 < _T10P377AC_N; _i2000++) {
            b = _T10P377AC[_i2000][0]; v = _T10P377AC[_i2000][1];
            if (((pay[b])) != (v)) {
                return failf("T10P377A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P377A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200288: T10P377C: 10x88B C10-1SIG-88-M5b52 (41000000 x10 SAME-as-PB1-sig, pay88; positions staged P353C/P361C), m-tab b52,84,85,86,87, b5 const (raw lencode) */
    if ((147951) <= (n) && (n) <= (147960)) {
        off = (((n) - (147951)));
        if ((paylen) != (88)) {
            return failf("T10P377C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P377C lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P377CM + (off) * 5), 5) == 0))) {
            return failf("T10P377C mtab");
        }
        for (long _i2001 = 0; _i2001 < _T10P377CC_N; _i2001++) {
            b = _T10P377CC[_i2001][0]; v = _T10P377CC[_i2001][1];
            if (((pay[b])) != (v)) {
                return failf("T10P377C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P377C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200303: T10P377Q: 4x16 88B-pay QUAD88-1SIG-QM8/R1-B5EDGE 1-sig 10040000 DIFFERS-from-PBA-sig, m-tab b6,7,8,9,80-83 (QM8; positions staged P337Q/P353Q) + r1 b84 R1 4/4 UNPAIRED + NO frags (b85 const e9, b86 const 45, b87 const 05; full-tail pairs all lcs 3) (raw lencode, b5=0x83+(off>=7) + edge 147967->147968) */
    if ((147961) <= (n) && (n) <= (148024)) {
        off = (((n) - (147961)));
        if ((paylen) != (88)) {
            return failf("T10P377Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P377Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P377M + (m) * 8), 8) == 0))) {
            return failf("T10P377Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P377QR + (q) * 1), 1) == 0))) {
            return failf("T10P377Q rtab");
        }
        for (long _i2002 = 0; _i2002 < _T10P377QC_N; _i2002++) {
            b = _T10P377QC[_i2002][0]; v = _T10P377QC[_i2002][1];
            if (((pay[b])) != (v)) {
                return failf("T10P377Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P377Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200322: T10P377R: 256x88B T88-ring STANDARD-split (sig e0410000), TM6 b13,14,80-83 by COL off&15 (positions staged P321R/P337R/P345R) + TR8 b6,7,8,9,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED; positions staged P337R/P353R), b0 const e0, b84-87 const, b4=(0x73+2off)&FF b5=0x84+(off>=71)+(off>=199) */
    if ((148025) <= (n) && (n) <= (148280)) {
        off = (((n) - (148025)));
        if ((paylen) != (88)) {
            return failf("T10P377R paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((132) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10P377R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P377RM + (c) * 6), 6) == 0))) {
            return failf("T10P377R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P377RQ + (r) * 8), 8) == 0))) {
            return failf("T10P377R qtab");
        }
        for (long _i2003 = 0; _i2003 < _T10P377RC_N; _i2003++) {
            b = _T10P377RC[_i2003][0]; v = _T10P377RC[_i2003][1];
            if (((pay[b])) != (v)) {
                return failf("T10P377R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P377R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200341: T10P3780 singleton 84B (PB0, sig df017f24 NEW-sig, 33/84 payload diff vs n147933 first-hand, NOT byte-equal) */
    if ((n) == (148281)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P378S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3780 const");
        }
        printf("CLOSED T10P3780 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T200346: T10P3781 singleton 88B (fat PB1, sig 49000000 NEW-sig, 46/88 payload diff vs n147934 first-hand, NOT byte-equal; sig SAME-as-own-C10, 23/88 diff vs n148299, NOT byte-equal) */
    if ((n) == (148282)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P378S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3781 const");
        }
        printf("CLOSED T10P3781 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T200351: T10P378A: 16x88B 104B-PBA88 PLAIN-M7b20 (sig 9b040000, b0 const 9b, b5 CONST 86 NO step NO edge; positions staged P346A/P370A), m-tab b20,21,22,80-83, raw lencode b4=(0x77+2off)&FF */
    if ((148283) <= (n) && (n) <= (148298)) {
        off = (((n) - (148283)));
        if ((paylen) != (88)) {
            return failf("T10P378A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P378A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P378AM + (off) * 7), 7) == 0))) {
            return failf("T10P378A mtab");
        }
        for (long _i2004 = 0; _i2004 < _T10P378AC_N; _i2004++) {
            b = _T10P378AC[_i2004][0]; v = _T10P378AC[_i2004][1];
            if (((pay[b])) != (v)) {
                return failf("T10P378A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P378A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200366: T10P378C: 10x88B C10-1SIG-88-M5b20 (49000000 x10 SAME-as-PB1-sig, pay88; positions staged P370C), m-tab b20,84,85,86,87, b5 const (raw lencode) */
    if ((148299) <= (n) && (n) <= (148308)) {
        off = (((n) - (148299)));
        if ((paylen) != (88)) {
            return failf("T10P378C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P378C lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P378CM + (off) * 5), 5) == 0))) {
            return failf("T10P378C mtab");
        }
        for (long _i2005 = 0; _i2005 < _T10P378CC_N; _i2005++) {
            b = _T10P378CC[_i2005][0]; v = _T10P378CC[_i2005][1];
            if (((pay[b])) != (v)) {
                return failf("T10P378C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P378C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200381: T10P378Q: 4x16 88B-pay QUAD88-1SIG-QM8/R1-B5EDGE 1-sig 9a040000 DIFFERS-from-PBA-sig, m-tab b28,29,30,31,80-83 (QM8; positions staged P346Q/P370Q) + r1 b84 R1 4/4 UNPAIRED + NO frags (b85 const 31, b86 const bd, b87 const 4d; full-tail pairs all lcs 3) (raw lencode, b5=0x86+(off>=43) + edge 148351->148352) */
    if ((148309) <= (n) && (n) <= (148372)) {
        off = (((n) - (148309)));
        if ((paylen) != (88)) {
            return failf("T10P378Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P378Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P378M + (m) * 8), 8) == 0))) {
            return failf("T10P378Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P378QR + (q) * 1), 1) == 0))) {
            return failf("T10P378Q rtab");
        }
        for (long _i2006 = 0; _i2006 < _T10P378QC_N; _i2006++) {
            b = _T10P378QC[_i2006][0]; v = _T10P378QC[_i2006][1];
            if (((pay[b])) != (v)) {
                return failf("T10P378Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P378Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200400: T10P378R: 256x88B T88-ring STANDARD-split (sig ab4f0000), TM8 b19,27,34,35,80-83 by COL off&15 (positions staged P322R/P346R) + TR8 b28,29,30,31,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED; positions staged P346R/P370R), b0 const ab, b84-87 const, b4=(0x2b+2off)&FF b5=0x87+(off>=107)+(off>=235) */
    if ((148373) <= (n) && (n) <= (148628)) {
        off = (((n) - (148373)));
        if ((paylen) != (88)) {
            return failf("T10P378R paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((135) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10P378R counter");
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
        if (!((memcmp(_s0, (_hg__T10P378RM + (c) * 8), 8) == 0))) {
            return failf("T10P378R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P378RQ + (r) * 8), 8) == 0))) {
            return failf("T10P378R qtab");
        }
        for (long _i2007 = 0; _i2007 < _T10P378RC_N; _i2007++) {
            b = _T10P378RC[_i2007][0]; v = _T10P378RC[_i2007][1];
            if (((pay[b])) != (v)) {
                return failf("T10P378R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P378R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200419: T10P3790 singleton 84B (PB0, sig 5d6af624 NEW-sig, 29/84 payload diff vs n148281 first-hand, NOT byte-equal) */
    if ((n) == (148629)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P379S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3790 const");
        }
        printf("CLOSED T10P3790 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T200424: T10P3791 singleton 88B (fat PB1, sig 4f000000 NEW-sig, 49/88 payload diff vs n148282 first-hand, NOT byte-equal; sig SAME-as-own-C10, 25/88 diff vs n148647, NOT byte-equal) */
    if ((n) == (148630)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P379S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3791 const");
        }
        printf("CLOSED T10P3791 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T200429: T10P379A: 16x88B 104B-PBA88 PLAIN-M6b40 (sig 4d040000, b0 const 4d, b5 CONST 89 NO step NO edge; positions staged P363A/P371A), m-tab b40,41,80-83, raw lencode b4=(0x2f+2off)&FF */
    if ((148631) <= (n) && (n) <= (148646)) {
        off = (((n) - (148631)));
        if ((paylen) != (88)) {
            return failf("T10P379A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P379A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P379AM + (off) * 6), 6) == 0))) {
            return failf("T10P379A mtab");
        }
        for (long _i2008 = 0; _i2008 < _T10P379AC_N; _i2008++) {
            b = _T10P379AC[_i2008][0]; v = _T10P379AC[_i2008][1];
            if (((pay[b])) != (v)) {
                return failf("T10P379A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P379A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200444: T10P379C: 10x88B C10-1SIG-88-TAIL-M4 (4f000000 x10 SAME-as-PB1-sig, pay88; positions staged P364C/P365C), m-tab b84,85,86,87, b5 const (raw lencode) */
    if ((148647) <= (n) && (n) <= (148656)) {
        off = (((n) - (148647)));
        if ((paylen) != (88)) {
            return failf("T10P379C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P379C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P379CM + (off) * 4), 4) == 0))) {
            return failf("T10P379C mtab");
        }
        for (long _i2009 = 0; _i2009 < _T10P379CC_N; _i2009++) {
            b = _T10P379CC[_i2009][0]; v = _T10P379CC[_i2009][1];
            if (((pay[b])) != (v)) {
                return failf("T10P379C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P379C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200459: T10P379Q: 4x16 88B-pay QUAD88-1SIG-QM7/R4-NOEDGE 1-sig 4d040000 SAME-sig-as-PBA, m-tab b30,39,47,80-83 (QM7; positions staged P363Q) + r4 b84,85,86,87 R4 4/4 UNPAIRED + NO frags (full-tail pairs (0,1,2),(0,2,0),(0,3,0),(1,2,0),(1,3,0),(2,3,3)) (raw lencode, b5 const 89 NO edge) */
    if ((148657) <= (n) && (n) <= (148720)) {
        off = (((n) - (148657)));
        if ((paylen) != (88)) {
            return failf("T10P379Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P379Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P379M + (m) * 7), 7) == 0))) {
            return failf("T10P379Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P379QR + (q) * 4), 4) == 0))) {
            return failf("T10P379Q rtab");
        }
        for (long _i2010 = 0; _i2010 < _T10P379QC_N; _i2010++) {
            b = _T10P379QC[_i2010][0]; v = _T10P379QC[_i2010][1];
            if (((pay[b])) != (v)) {
                return failf("T10P379Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P379Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200479: T10P379R: 256x88B T88-ring STANDARD-split (sig 4d4e0000), TM8 b52,53,54,55,80-83 by COL off&15 (positions staged P355R/P363R) + TR9 b40,41,42,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED; positions staged P339R/P363R), b0 const 4d, b84-87 const, b4=(0xe3+2off)&FF b5=0x89+(off>=15)+(off>=143) */
    if ((148721) <= (n) && (n) <= (148976)) {
        off = (((n) - (148721)));
        if ((paylen) != (88)) {
            return failf("T10P379R paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((137) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10P379R counter");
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
        if (!((memcmp(_s0, (_hg__T10P379RM + (c) * 8), 8) == 0))) {
            return failf("T10P379R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P379RQ + (r) * 9), 9) == 0))) {
            return failf("T10P379R qtab");
        }
        for (long _i2011 = 0; _i2011 < _T10P379RC_N; _i2011++) {
            b = _T10P379RC[_i2011][0]; v = _T10P379RC[_i2011][1];
            if (((pay[b])) != (v)) {
                return failf("T10P379R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P379R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200498: T10P3800 singleton 84B (PB0, sig 5d6af627 NEW-sig, 32/84 payload diff vs n148629 first-hand, NOT byte-equal) */
    if ((n) == (148977)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P380S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3800 const");
        }
        printf("CLOSED T10P3800 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T200503: T10P3801 singleton 88B (fat PB1, sig 43000000 NEW-sig, 43/88 payload diff vs n148630 first-hand, NOT byte-equal; sig DIFFERS-from-own-C10, 54/88 diff vs n148995, NOT byte-equal) */
    if ((n) == (148978)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P380S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3801 const");
        }
        printf("CLOSED T10P3801 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T200508: T10P380A: 16x88B 104B-PBA88 PLAIN-M7b6 (sig 30040000, b0 const 30; positions staged P356A/P364A), m-tab b6,7,9,80-83, raw lencode b4=(0xe7+2off)&FF b5=0x8b+(off>=13) + edge 148991->148992 */
    if ((148979) <= (n) && (n) <= (148994)) {
        off = (((n) - (148979)));
        if ((paylen) != (88)) {
            return failf("T10P380A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P380A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P380AM + (off) * 7), 7) == 0))) {
            return failf("T10P380A mtab");
        }
        for (long _i2012 = 0; _i2012 < _T10P380AC_N; _i2012++) {
            b = _T10P380AC[_i2012][0]; v = _T10P380AC[_i2012][1];
            if (((pay[b])) != (v)) {
                return failf("T10P380A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P380A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200523: T10P380C: 10x88B C10-1SIG-88-TAIL-M2 (4f000000 x10 DIFFERS-from-PB1-sig, pay88; positions staged P356C/P371C), m-tab b84,85, b5 const (raw lencode) */
    if ((148995) <= (n) && (n) <= (149004)) {
        off = (((n) - (148995)));
        if ((paylen) != (88)) {
            return failf("T10P380C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P380C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P380CM + (off) * 2), 2) == 0))) {
            return failf("T10P380C mtab");
        }
        for (long _i2013 = 0; _i2013 < _T10P380CC_N; _i2013++) {
            b = _T10P380CC[_i2013][0]; v = _T10P380CC[_i2013][1];
            if (((pay[b])) != (v)) {
                return failf("T10P380C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P380C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200537: T10P380Q: 4x16 88B-pay QUAD88-1SIG-QM6/R4-NOEDGE 1-sig 6a050000 DIFFERS-from-PBA, m-tab b10,11,80-83 (QM6; positions lane-FIRST) + r4 b84,85,86,87 R4 4/4 UNPAIRED + NO frags (full-tail pairs (0,1,3),(0,2,3),(0,3,0),(1,2,3),(1,3,0),(2,3,0)) (raw lencode, b5 const 8c NO edge) */
    if ((149005) <= (n) && (n) <= (149068)) {
        off = (((n) - (149005)));
        if ((paylen) != (88)) {
            return failf("T10P380Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P380Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P380M + (m) * 6), 6) == 0))) {
            return failf("T10P380Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P380QR + (q) * 4), 4) == 0))) {
            return failf("T10P380Q rtab");
        }
        for (long _i2014 = 0; _i2014 < _T10P380QC_N; _i2014++) {
            b = _T10P380QC[_i2014][0]; v = _T10P380QC[_i2014][1];
            if (((pay[b])) != (v)) {
                return failf("T10P380Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P380Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200557: T10P380R: 256x88B T88-ring STANDARD-split (sig 6a4f0000), TM7 b16,17,18,80-83 by COL off&15 (positions lane-FIRST) + TR6 b10,11,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED; positions staged P348R), b0 const 6a, b84-87 const, b4=(0x9b+2off)&FF b5=0x8c+(off>=51)+(off>=179) */
    if ((149069) <= (n) && (n) <= (149324)) {
        off = (((n) - (149069)));
        if ((paylen) != (88)) {
            return failf("T10P380R paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((140) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10P380R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P380RM + (c) * 7), 7) == 0))) {
            return failf("T10P380R mtab");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P380RQ + (r) * 6), 6) == 0))) {
            return failf("T10P380R qtab");
        }
        for (long _i2015 = 0; _i2015 < _T10P380RC_N; _i2015++) {
            b = _T10P380RC[_i2015][0]; v = _T10P380RC[_i2015][1];
            if (((pay[b])) != (v)) {
                return failf("T10P380R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P380R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200576: T10P3810 singleton 84B (PB0, sig 5d6af627 sig-REPEAT, 30/84 payload diff vs n148977 first-hand, NOT byte-equal) */
    if ((n) == (149325)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P381S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3810 const");
        }
        printf("CLOSED T10P3810 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T200581: T10P3811 singleton 88B (fat PB1, sig 4f000000 NEW-sig, 61/88 payload diff vs n148978 first-hand, NOT byte-equal; sig SAME-as-own-C10, 40/88 diff vs n149343, NOT byte-equal) */
    if ((n) == (149326)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P381S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3811 const");
        }
        printf("CLOSED T10P3811 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T200586: T10P381A: 16x88B 104B-PBA88 PLAIN-M7b28 (sig f0040000, b0 const f0, b5 CONST 8e NO step NO edge; positions staged P333A/P349A), m-tab b28,29,30,80-83, raw lencode b4=(0x9f+2off)&FF */
    if ((149327) <= (n) && (n) <= (149342)) {
        off = (((n) - (149327)));
        if ((paylen) != (88)) {
            return failf("T10P381A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P381A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P381AM + (off) * 7), 7) == 0))) {
            return failf("T10P381A mtab");
        }
        for (long _i2016 = 0; _i2016 < _T10P381AC_N; _i2016++) {
            b = _T10P381AC[_i2016][0]; v = _T10P381AC[_i2016][1];
            if (((pay[b])) != (v)) {
                return failf("T10P381A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P381A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200601: T10P381C: 10x88B C10-1SIG-88-M5b28 (4f000000 x10 SAME-as-PB1-sig, pay88; positions staged P325C), m-tab b28,84-87, b5 const (raw lencode) */
    if ((149343) <= (n) && (n) <= (149352)) {
        off = (((n) - (149343)));
        if ((paylen) != (88)) {
            return failf("T10P381C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P381C lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P381CM + (off) * 5), 5) == 0))) {
            return failf("T10P381C mtab");
        }
        for (long _i2017 = 0; _i2017 < _T10P381CC_N; _i2017++) {
            b = _T10P381CC[_i2017][0]; v = _T10P381CC[_i2017][1];
            if (((pay[b])) != (v)) {
                return failf("T10P381C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P381C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200616: T10P381Q: 4x16 88B-pay QUAD88-1SIG-QM7/R4-B5EDGE 1-sig 77040000 DIFFERS-from-PBA, m-tab b29,34,35,80-83 (QM7; positions staged P365Q/P373Q) + r4 b84,85,86,87 R4 4/4 UNPAIRED + NO frags (full-tail pairs (0,1,1),(0,2,0),(0,3,0),(1,2,0),(1,3,0),(2,3,3)) (raw lencode, b5=0x8e+(off>=23) + edge 149375->149376) */
    if ((149353) <= (n) && (n) <= (149416)) {
        off = (((n) - (149353)));
        if ((paylen) != (88)) {
            return failf("T10P381Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P381Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P381M + (m) * 7), 7) == 0))) {
            return failf("T10P381Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P381QR + (q) * 4), 4) == 0))) {
            return failf("T10P381Q rtab");
        }
        for (long _i2018 = 0; _i2018 < _T10P381QC_N; _i2018++) {
            b = _T10P381QC[_i2018][0]; v = _T10P381QC[_i2018][1];
            if (((pay[b])) != (v)) {
                return failf("T10P381Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P381Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200636: T10P381R: 256x88B T88-ring STANDARD-split (sig 77480000), TM7 b40,41,42,80-83 by COL off&15 (positions staged P373R) + TR6 b32,33,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED; positions staged P373R), b0 const 77, b84-87 const, b4=(0x53+2off)&FF b5=0x8f+(off>=87)+(off>=215) */
    if ((149417) <= (n) && (n) <= (149672)) {
        off = (((n) - (149417)));
        if ((paylen) != (88)) {
            return failf("T10P381R paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((143) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10P381R counter");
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
        if (!((memcmp(_s0, (_hg__T10P381RM + (c) * 7), 7) == 0))) {
            return failf("T10P381R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P381RQ + (r) * 6), 6) == 0))) {
            return failf("T10P381R qtab");
        }
        for (long _i2019 = 0; _i2019 < _T10P381RC_N; _i2019++) {
            b = _T10P381RC[_i2019][0]; v = _T10P381RC[_i2019][1];
            if (((pay[b])) != (v)) {
                return failf("T10P381R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P381R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200655: T10P3820 singleton 84B (PB0, sig 5f522927 NEW-sig, 31/84 payload diff vs n149325 first-hand, NOT byte-equal) */
    if ((n) == (149673)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P382S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3820 const");
        }
        printf("CLOSED T10P3820 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T200660: T10P3821 singleton 88B (fat PB1, sig 48000000 NEW-sig, 48/88 payload diff vs n149326 first-hand, NOT byte-equal; sig DIFFERS-from-own-C10, 41/88 diff vs n149691, NOT byte-equal) */
    if ((n) == (149674)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P382S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3821 const");
        }
        printf("CLOSED T10P3821 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T200665: T10P382A: 16x88B 104B-PBA88 PLAIN-M7b30 (sig 7e040000, b0 const 7e, b5 CONST 91 NO step NO edge; positions staged P358A/P366A/P374A), m-tab b30,39,47,80-83, raw lencode b4=(0x57+2off)&FF */
    if ((149675) <= (n) && (n) <= (149690)) {
        off = (((n) - (149675)));
        if ((paylen) != (88)) {
            return failf("T10P382A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P382A lencode");
        }
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P382AM + (off) * 7), 7) == 0))) {
            return failf("T10P382A mtab");
        }
        for (long _i2020 = 0; _i2020 < _T10P382AC_N; _i2020++) {
            b = _T10P382AC[_i2020][0]; v = _T10P382AC[_i2020][1];
            if (((pay[b])) != (v)) {
                return failf("T10P382A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P382A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200680: T10P382C: 10x88B C10-1SIG-88-DIFFSIG-M5b45 (45000000 x10 DIFFERS-from-PB1-sig, pay88; positions staged P326C), m-tab b45,84-87, b5 const (raw lencode) */
    if ((149691) <= (n) && (n) <= (149700)) {
        off = (((n) - (149691)));
        if ((paylen) != (88)) {
            return failf("T10P382C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P382C lencode");
        }
        _s0[0] = (uint8_t)((pay[45]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P382CM + (off) * 5), 5) == 0))) {
            return failf("T10P382C mtab");
        }
        for (long _i2021 = 0; _i2021 < _T10P382CC_N; _i2021++) {
            b = _T10P382CC[_i2021][0]; v = _T10P382CC[_i2021][1];
            if (((pay[b])) != (v)) {
                return failf("T10P382C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P382C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200695: T10P382Q: 4x16 88B-pay QUAD88-1SIG-QM8/R2-B5EDGE 1-sig 7e040000 SAME-sig-as-PBA, m-tab b52,53,54,55,80-83 (QM8; positions staged P294Q/P334Q) + r2 b84,85 R2 4/4 UNPAIRED + NO frags (b86 const 88, b87 const 00; full-tail pairs (0,1,3),(0,2,3),(0,3,2),(1,2,3),(1,3,2),(2,3,2)) (raw lencode, b5=0x91+(off>=59) + edge 149759->149760) */
    if ((149701) <= (n) && (n) <= (149764)) {
        off = (((n) - (149701)));
        if ((paylen) != (88)) {
            return failf("T10P382Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P382Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P382M + (m) * 8), 8) == 0))) {
            return failf("T10P382Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P382QR + (q) * 2), 2) == 0))) {
            return failf("T10P382Q rtab");
        }
        for (long _i2022 = 0; _i2022 < _T10P382QC_N; _i2022++) {
            b = _T10P382QC[_i2022][0]; v = _T10P382QC[_i2022][1];
            if (((pay[b])) != (v)) {
                return failf("T10P382Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P382Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200714: T10P382R: 256x88B T88-ring STANDARD-split (sig e0470000), TM8 b6,7,8,9,80-83 by COL off&15 (positions staged P366R) + TR8 b52,53,54,55,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED; positions staged P238R/P246R), b0 const e0, b84-87 const, b4=(0x0b+2off)&FF b5=0x92+(off>=123)+(off>=251) */
    if ((149765) <= (n) && (n) <= (150020)) {
        off = (((n) - (149765)));
        if ((paylen) != (88)) {
            return failf("T10P382R paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((146) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10P382R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P382RM + (c) * 8), 8) == 0))) {
            return failf("T10P382R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P382RQ + (r) * 8), 8) == 0))) {
            return failf("T10P382R qtab");
        }
        for (long _i2023 = 0; _i2023 < _T10P382RC_N; _i2023++) {
            b = _T10P382RC[_i2023][0]; v = _T10P382RC[_i2023][1];
            if (((pay[b])) != (v)) {
                return failf("T10P382R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P382R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200733: T10P3830 singleton 84B (PB0, sig 5f522926 NEW-sig, 40/84 payload diff vs n149673 first-hand, NOT byte-equal) */
    if ((n) == (150021)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P383S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3830 const");
        }
        printf("CLOSED T10P3830 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T200738: T10P3831 singleton 88B (fat PB1, sig 4c000000 NEW-sig, 74/88 payload diff vs n149674 first-hand, NOT byte-equal; sig DIFFERS-from-own-C10, 79/88 diff vs n150039, NOT byte-equal) */
    if ((n) == (150022)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P383S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3831 const");
        }
        printf("CLOSED T10P3831 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T200743: T10P383A: 16x88B 104B-PBA88 2SIG-M9b0 (65050000 x1 + c3040000 x15 ORDERED off<1 iff 65; b5 CONST 94 NO step NO edge; FIRST this lane), m-tab b0,1,10,11,16,80-83, raw lencode b4=(0x0f+2off)&FF */
    if ((150023) <= (n) && (n) <= (150038)) {
        off = (((n) - (150023)));
        if ((paylen) != (88)) {
            return failf("T10P383A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P383A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P383AM + (off) * 9), 9) == 0))) {
            return failf("T10P383A mtab");
        }
        for (long _i2024 = 0; _i2024 < _T10P383AC_N; _i2024++) {
            b = _T10P383AC[_i2024][0]; v = _T10P383AC[_i2024][1];
            if (((pay[b])) != (v)) {
                return failf("T10P383A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P383A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200758: T10P383C: 10x88B C10-1SIG-88-TAIL-M2 (4d000000 x10 DIFFERS-from-PB1-sig, pay88; positions staged P356C/P371C), m-tab b84,85, b5 const (raw lencode) */
    if ((150039) <= (n) && (n) <= (150048)) {
        off = (((n) - (150039)));
        if ((paylen) != (88)) {
            return failf("T10P383C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P383C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P383CM + (off) * 2), 2) == 0))) {
            return failf("T10P383C mtab");
        }
        for (long _i2025 = 0; _i2025 < _T10P383CC_N; _i2025++) {
            b = _T10P383CC[_i2025][0]; v = _T10P383CC[_i2025][1];
            if (((pay[b])) != (v)) {
                return failf("T10P383C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P383C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200772: T10P383Q: 4x16 88B-pay QUAD88-1SIG-QM7/R1-NOEDGE 1-sig cb040000 DIFFERS-from-PBA-sigs, m-tab b20,21,22,80-83 (QM7; positions staged P359Q/P367Q) + r1 b84 R1 4/4 UNPAIRED + NO frags (b85 const 2e, b86 const 93, b87 const 60; full-tail pairs all lcs 3 x6) (raw lencode, b5 const 94 NO edge) */
    if ((150049) <= (n) && (n) <= (150112)) {
        off = (((n) - (150049)));
        if ((paylen) != (88)) {
            return failf("T10P383Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P383Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P383M + (m) * 7), 7) == 0))) {
            return failf("T10P383Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P383QR + (q) * 1), 1) == 0))) {
            return failf("T10P383Q rtab");
        }
        for (long _i2026 = 0; _i2026 < _T10P383QC_N; _i2026++) {
            b = _T10P383QC[_i2026][0]; v = _T10P383QC[_i2026][1];
            if (((pay[b])) != (v)) {
                return failf("T10P383Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P383Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200791: T10P383R: 256x88B T88-ring SWAPPED-split (sig ab4c0000), RM8 b28,29,30,31,76-79 by COL off&15 (positions staged P359R/P367R) + RQ7 b20,21,22,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED; positions staged P359R/P367R), b0 const ab, b84-87 const, b4=(0xc3+2off)&FF b5=0x94+(off>=31)+(off>=159) */
    if ((150113) <= (n) && (n) <= (150368)) {
        off = (((n) - (150113)));
        if ((paylen) != (88)) {
            return failf("T10P383R paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((148) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10P383R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P383RM + (c) * 8), 8) == 0))) {
            return failf("T10P383R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P383RQ + (r) * 7), 7) == 0))) {
            return failf("T10P383R qtab");
        }
        for (long _i2027 = 0; _i2027 < _T10P383RC_N; _i2027++) {
            b = _T10P383RC[_i2027][0]; v = _T10P383RC[_i2027][1];
            if (((pay[b])) != (v)) {
                return failf("T10P383R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P383R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200810: T10P3840 singleton 84B (PB0, sig 5f522926 sig-REPEAT, 32/84 payload diff vs n150021 first-hand, NOT byte-equal) */
    if ((n) == (150369)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P384S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3840 const");
        }
        printf("CLOSED T10P3840 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T200815: T10P3841 singleton 88B (fat PB1, sig 4c000000 sig-REPEAT, 67/88 payload diff vs n150022 first-hand, NOT byte-equal; sig DIFFERS-from-own-C10, 45/88 diff vs n150387, NOT byte-equal) */
    if ((n) == (150370)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P384S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3841 const");
        }
        printf("CLOSED T10P3841 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T200820: T10P384A: 16x88B 104B-PBA88 PLAIN-M7b29 (sig ff040000, b0 const ff, b5 CONST 96 NO step NO edge; positions staged P312A/P328A), m-tab b29,34,35,80-83, raw lencode b4=(0xc7+2off)&FF */
    if ((150371) <= (n) && (n) <= (150386)) {
        off = (((n) - (150371)));
        if ((paylen) != (88)) {
            return failf("T10P384A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P384A lencode");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P384AM + (off) * 7), 7) == 0))) {
            return failf("T10P384A mtab");
        }
        for (long _i2028 = 0; _i2028 < _T10P384AC_N; _i2028++) {
            b = _T10P384AC[_i2028][0]; v = _T10P384AC[_i2028][1];
            if (((pay[b])) != (v)) {
                return failf("T10P384A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P384A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200835: T10P384C: 10x88B C10-1SIG-88-TAIL-M2 (4f000000 x10 DIFFERS-from-PB1-sig, pay88; positions staged P356C/P371C), m-tab b84,85, b5 const (raw lencode) */
    if ((150387) <= (n) && (n) <= (150396)) {
        off = (((n) - (150387)));
        if ((paylen) != (88)) {
            return failf("T10P384C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P384C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P384CM + (off) * 2), 2) == 0))) {
            return failf("T10P384C mtab");
        }
        for (long _i2029 = 0; _i2029 < _T10P384CC_N; _i2029++) {
            b = _T10P384CC[_i2029][0]; v = _T10P384CC[_i2029][1];
            if (((pay[b])) != (v)) {
                return failf("T10P384C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P384C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200849: T10P384Q: 4x16 88B-pay QUAD88-1SIG-QM6/R2-B5EDGE 1-sig 6b040000 DIFFERS-from-PBA, m-tab b40,41,80-83 (QM6; positions staged P288Q/P312Q/P360Q) + r2 b84,85 R2 4/4 UNPAIRED + NO frags (b86 const 75, b87 const 9b; full-tail pairs (0,1,3),(0,2,2),(0,3,2),(1,2,2),(1,3,2),(2,3,3)) (raw lencode, b5=0x96+(off>=3) + edge 150399->150400) */
    if ((150397) <= (n) && (n) <= (150460)) {
        off = (((n) - (150397)));
        if ((paylen) != (88)) {
            return failf("T10P384Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P384Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P384M + (m) * 6), 6) == 0))) {
            return failf("T10P384Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P384QR + (q) * 2), 2) == 0))) {
            return failf("T10P384Q rtab");
        }
        for (long _i2030 = 0; _i2030 < _T10P384QC_N; _i2030++) {
            b = _T10P384QC[_i2030][0]; v = _T10P384QC[_i2030][1];
            if (((pay[b])) != (v)) {
                return failf("T10P384Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P384Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200868: T10P384R: 256x88B T88-ring SWAPPED-split (sig 6b460000), RM7 b39,46,47,76-79 by COL off&15 (positions staged P376R) + RQ6 b40,41,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED; positions staged P360R), b0 const 6b, b84-87 const, b4=(0x7b+2off)&FF b5=0x97+(off>=67)+(off>=195) */
    if ((150461) <= (n) && (n) <= (150716)) {
        off = (((n) - (150461)));
        if ((paylen) != (88)) {
            return failf("T10P384R paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((151) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10P384R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[39]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P384RM + (c) * 7), 7) == 0))) {
            return failf("T10P384R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P384RQ + (r) * 6), 6) == 0))) {
            return failf("T10P384R qtab");
        }
        for (long _i2031 = 0; _i2031 < _T10P384RC_N; _i2031++) {
            b = _T10P384RC[_i2031][0]; v = _T10P384RC[_i2031][1];
            if (((pay[b])) != (v)) {
                return failf("T10P384R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P384R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200887: T10P3850 singleton 84B (PB0, sig 5f943026 NEW-sig, 31/84 payload diff vs n150369 first-hand, NOT byte-equal) */
    if ((n) == (150717)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P385S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3850 const");
        }
        printf("CLOSED T10P3850 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T200892: T10P3851 singleton 88B (fat PB1, sig 46000000 NEW-sig, 58/88 payload diff vs n150370 first-hand, NOT byte-equal; sig SAME-as-own-C10, 23/88 diff vs n150735, NOT byte-equal) */
    if ((n) == (150718)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P385S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3851 const");
        }
        printf("CLOSED T10P3851 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T200897: T10P385A: 16x88B 104B-PBA88 PLAIN-M8b52 (sig 6b040000, b0 const 6b, b5 CONST 99 NO step NO edge; positions staged P353A/P361A), m-tab b52,53,54,55,80-83, raw lencode b4=(0x7f+2off)&FF */
    if ((150719) <= (n) && (n) <= (150734)) {
        off = (((n) - (150719)));
        if ((paylen) != (88)) {
            return failf("T10P385A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P385A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P385AM + (off) * 8), 8) == 0))) {
            return failf("T10P385A mtab");
        }
        for (long _i2032 = 0; _i2032 < _T10P385AC_N; _i2032++) {
            b = _T10P385AC[_i2032][0]; v = _T10P385AC[_i2032][1];
            if (((pay[b])) != (v)) {
                return failf("T10P385A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P385A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200912: T10P385C: 10x88B C10-1SIG-88-TAIL-M2 (46000000 x10 SAME-as-PB1-sig, pay88; positions staged P356C/P371C), m-tab b84,85, b5 const (raw lencode) */
    if ((150735) <= (n) && (n) <= (150744)) {
        off = (((n) - (150735)));
        if ((paylen) != (88)) {
            return failf("T10P385C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P385C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P385CM + (off) * 2), 2) == 0))) {
            return failf("T10P385C mtab");
        }
        for (long _i2033 = 0; _i2033 < _T10P385CC_N; _i2033++) {
            b = _T10P385CC[_i2033][0]; v = _T10P385CC[_i2033][1];
            if (((pay[b])) != (v)) {
                return failf("T10P385C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P385C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200926: T10P385Q: 4x16 88B-pay QUAD88-1SIG-QM8/R2-B5EDGE 1-sig 61040000 DIFFERS-from-PBA, m-tab b6,7,9,10,80-83 (QM8; positions staged P361Q) + r2 b84,85 R2 4/4 UNPAIRED + NO frags (b86 const 57, b87 const e6; full-tail pairs (0,1,2),(0,2,2),(0,3,2),(1,2,3),(1,3,3),(2,3,3)) (raw lencode, b5=0x99+(off>=39) + edge 150783->150784) */
    if ((150745) <= (n) && (n) <= (150808)) {
        off = (((n) - (150745)));
        if ((paylen) != (88)) {
            return failf("T10P385Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P385Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[10]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P385M + (m) * 8), 8) == 0))) {
            return failf("T10P385Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P385QR + (q) * 2), 2) == 0))) {
            return failf("T10P385Q rtab");
        }
        for (long _i2034 = 0; _i2034 < _T10P385QC_N; _i2034++) {
            b = _T10P385QC[_i2034][0]; v = _T10P385QC[_i2034][1];
            if (((pay[b])) != (v)) {
                return failf("T10P385Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P385Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200945: T10P385R: 256x88B T88-ring STANDARD-split (sig 01460000), TM6 b13,14,80-83 by COL off&15 (positions staged P377R) + TR8 b6,7,9,10,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED; positions staged P361R), b0 const 01, b84-87 const, b4=(0x33+2off)&FF b5=0x9a+(off>=103)+(off>=231) */
    if ((150809) <= (n) && (n) <= (151064)) {
        off = (((n) - (150809)));
        if ((paylen) != (88)) {
            return failf("T10P385R paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((154) + ((off) >= (103)))) + ((off) >= (231))))) {
            return failf("T10P385R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P385RM + (c) * 6), 6) == 0))) {
            return failf("T10P385R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[10]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P385RQ + (r) * 8), 8) == 0))) {
            return failf("T10P385R qtab");
        }
        for (long _i2035 = 0; _i2035 < _T10P385RC_N; _i2035++) {
            b = _T10P385RC[_i2035][0]; v = _T10P385RC[_i2035][1];
            if (((pay[b])) != (v)) {
                return failf("T10P385R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P385R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200964: T10P3860 singleton 84B (PB0, sig 5f943026 sig-REPEAT, 32/84 payload diff vs n150717 first-hand, NOT byte-equal) */
    if ((n) == (151065)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P386S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3860 const");
        }
        printf("CLOSED T10P3860 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T200969: T10P3861 singleton 88B (fat PB1, sig 4d000000 NEW-sig, 63/88 payload diff vs n150718 first-hand, NOT byte-equal; sig DIFFERS-from-own-C10, 24/88 diff vs n151083, NOT byte-equal) */
    if ((n) == (151066)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P386S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3861 const");
        }
        printf("CLOSED T10P3861 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T200974: T10P386A: 16x88B 104B-PBA88 PLAIN-M9b20 (sig c1040000, b0 const c1, b5 CONST 9c NO step NO edge; positions FIRST this lane), m-tab b20,21,22,23,24,80-83, raw lencode b4=(0x37+2off)&FF */
    if ((151067) <= (n) && (n) <= (151082)) {
        off = (((n) - (151067)));
        if ((paylen) != (88)) {
            return failf("T10P386A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P386A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P386AM + (off) * 9), 9) == 0))) {
            return failf("T10P386A mtab");
        }
        for (long _i2036 = 0; _i2036 < _T10P386AC_N; _i2036++) {
            b = _T10P386AC[_i2036][0]; v = _T10P386AC[_i2036][1];
            if (((pay[b])) != (v)) {
                return failf("T10P386A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P386A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T200989: T10P386C: 10x88B C10-1SIG-88-TAIL-M4 (4c000000 x10 DIFFERS-from-PB1-sig, pay88; positions staged P379C), m-tab b84,85,86,87, b5 const (raw lencode) */
    if ((151083) <= (n) && (n) <= (151092)) {
        off = (((n) - (151083)));
        if ((paylen) != (88)) {
            return failf("T10P386C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P386C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P386CM + (off) * 4), 4) == 0))) {
            return failf("T10P386C mtab");
        }
        for (long _i2037 = 0; _i2037 < _T10P386CC_N; _i2037++) {
            b = _T10P386CC[_i2037][0]; v = _T10P386CC[_i2037][1];
            if (((pay[b])) != (v)) {
                return failf("T10P386C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P386C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201004: T10P386Q: 4x16 88B-pay QUAD88-1SIG-QM8/R4-NOEDGE 1-sig c0040000 DIFFERS-from-PBA, m-tab b28,29,30,31,80-83 (QM8; positions staged P370Q/P378Q) + r4 b84,85,86,87 R4 4/4 UNPAIRED + NO frags (full-tail pairs (0,1,0),(0,2,0),(0,3,0),(1,2,3),(1,3,3),(2,3,3)) (raw lencode, b5 const 9c NO edge) */
    if ((151093) <= (n) && (n) <= (151156)) {
        off = (((n) - (151093)));
        if ((paylen) != (88)) {
            return failf("T10P386Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P386Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P386M + (m) * 8), 8) == 0))) {
            return failf("T10P386Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P386QR + (q) * 4), 4) == 0))) {
            return failf("T10P386Q rtab");
        }
        for (long _i2038 = 0; _i2038 < _T10P386QC_N; _i2038++) {
            b = _T10P386QC[_i2038][0]; v = _T10P386QC[_i2038][1];
            if (((pay[b])) != (v)) {
                return failf("T10P386Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P386Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201024: T10P386R: 256x88B T88-ring STANDARD-split (sig e64d0000), TM7 b27,34,35,80-83 by COL off&15 (positions staged P234R/P266R) + TR8 b28,29,30,31,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED; positions staged P370R/P378R), b0 const e6, b84-87 const, b4=(0xeb+2off)&FF b5=0x9c+(off>=11)+(off>=139) */
    if ((151157) <= (n) && (n) <= (151412)) {
        off = (((n) - (151157)));
        if ((paylen) != (88)) {
            return failf("T10P386R paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((156) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10P386R counter");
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
        if (!((memcmp(_s0, (_hg__T10P386RM + (c) * 7), 7) == 0))) {
            return failf("T10P386R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P386RQ + (r) * 8), 8) == 0))) {
            return failf("T10P386R qtab");
        }
        for (long _i2039 = 0; _i2039 < _T10P386RC_N; _i2039++) {
            b = _T10P386RC[_i2039][0]; v = _T10P386RC[_i2039][1];
            if (((pay[b])) != (v)) {
                return failf("T10P386R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P386R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201043: T10P3870 singleton 84B (PB0, sig de5d6226 NEW-sig, 46/84 payload diff vs n151065 first-hand, NOT byte-equal) */
    if ((n) == (151413)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P387S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3870 const");
        }
        printf("CLOSED T10P3870 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T201048: T10P3871 singleton 88B (fat PB1, sig 4d000000 sig-REPEAT, 63/88 payload diff vs n151066 first-hand, NOT byte-equal; sig SAME-as-own-C10, 25/88 diff vs n151431, NOT byte-equal) */
    if ((n) == (151414)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P387S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3871 const");
        }
        printf("CLOSED T10P3871 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T201053: T10P387A: 16x88B 104B-PBA88 PLAIN-M6b40 (sig b0040000, b0 const b0; positions staged P363A/P371A/P379A), m-tab b40,41,80-83, raw lencode b4=(0xef+2off)&FF b5=0x9e+(off>=9) + edge 151423->151424 */
    if ((151415) <= (n) && (n) <= (151430)) {
        off = (((n) - (151415)));
        if ((paylen) != (88)) {
            return failf("T10P387A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P387A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P387AM + (off) * 6), 6) == 0))) {
            return failf("T10P387A mtab");
        }
        for (long _i2040 = 0; _i2040 < _T10P387AC_N; _i2040++) {
            b = _T10P387AC[_i2040][0]; v = _T10P387AC[_i2040][1];
            if (((pay[b])) != (v)) {
                return failf("T10P387A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P387A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201068: T10P387C: 10x88B C10-1SIG-88-TAIL-M4 (4d000000 x10 SAME-as-PB1-sig, pay88; positions staged P386C), m-tab b84,85,86,87, b5 const (raw lencode) */
    if ((151431) <= (n) && (n) <= (151440)) {
        off = (((n) - (151431)));
        if ((paylen) != (88)) {
            return failf("T10P387C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P387C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P387CM + (off) * 4), 4) == 0))) {
            return failf("T10P387C mtab");
        }
        for (long _i2041 = 0; _i2041 < _T10P387CC_N; _i2041++) {
            b = _T10P387CC[_i2041][0]; v = _T10P387CC[_i2041][1];
            if (((pay[b])) != (v)) {
                return failf("T10P387C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P387C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201083: T10P387Q: 4x16 88B-pay QUAD88-1SIG-QM6/R1-NOEDGE 1-sig b0040000 SAME-sig-as-PBA, m-tab b39,47,80-83 (QM6; positions staged P371Q) + r1 b84 R1 4/4 UNPAIRED + NO frags (b85 const 75, b86 const a9, b87 const 77; full-tail pairs all lcs 3 x6) (raw lencode, b5 const 9f NO edge) */
    if ((151441) <= (n) && (n) <= (151504)) {
        off = (((n) - (151441)));
        if ((paylen) != (88)) {
            return failf("T10P387Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P387Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[39]));
        _s0[1] = (uint8_t)((pay[47]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P387M + (m) * 6), 6) == 0))) {
            return failf("T10P387Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P387QR + (q) * 1), 1) == 0))) {
            return failf("T10P387Q rtab");
        }
        for (long _i2042 = 0; _i2042 < _T10P387QC_N; _i2042++) {
            b = _T10P387QC[_i2042][0]; v = _T10P387QC[_i2042][1];
            if (((pay[b])) != (v)) {
                return failf("T10P387Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P387Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201102: T10P387R: 256x88B T88-ring STANDARD-split (sig b0410000), TM7 b52,53,54,80-83 by COL off&15 (positions staged P315R) + TR7 b40,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED; positions staged P315R), b0 const b0, b84-87 const, b4=(0xa3+2off)&FF b5=0x9f+(off>=47)+(off>=175) */
    if ((151505) <= (n) && (n) <= (151760)) {
        off = (((n) - (151505)));
        if ((paylen) != (88)) {
            return failf("T10P387R paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((159) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10P387R counter");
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
        if (!((memcmp(_s0, (_hg__T10P387RM + (c) * 7), 7) == 0))) {
            return failf("T10P387R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P387RQ + (r) * 7), 7) == 0))) {
            return failf("T10P387R qtab");
        }
        for (long _i2043 = 0; _i2043 < _T10P387RC_N; _i2043++) {
            b = _T10P387RC[_i2043][0]; v = _T10P387RC[_i2043][1];
            if (((pay[b])) != (v)) {
                return failf("T10P387R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P387R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201121: T10P3880 singleton 84B (sig de5d6225 NEW-sig, 1B diff vs P387 S0 de5d6226 first-hand) */
    if ((n) == (151761)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P388S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3880 const");
        }
        printf("CLOSED T10P3880 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T201126: T10P3881 singleton 88B (sig 48000000 NEW-sig vs P387 S1 4d000000 first-hand) */
    if ((n) == (151762)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P388S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3881 const");
        }
        printf("CLOSED T10P3881 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T201131: T10P388A: 16x88B sig 81040000, raw lencode b5 const a1 (no wrap), m-tab b6,7,80-83 */
    if ((151763) <= (n) && (n) <= (151778)) {
        off = (((n) - (151763)));
        if ((paylen) != (88)) {
            return failf("T10P388A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P388A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P388AM + (off) * 6), 6) == 0))) {
            return failf("T10P388A mtab");
        }
        for (long _i2044 = 0; _i2044 < _T10P388AC_N; _i2044++) {
            b = _T10P388AC[_i2044][0]; v = _T10P388AC[_i2044][1];
            if (((pay[b])) != (v)) {
                return failf("T10P388A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P388A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201146: T10P388C: 10x88B sig 42000000, raw lencode b5 const a1 (no wrap), m-tab b52,84-87 */
    if ((151779) <= (n) && (n) <= (151788)) {
        off = (((n) - (151779)));
        if ((paylen) != (88)) {
            return failf("T10P388C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P388C lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P388CM + (off) * 5), 5) == 0))) {
            return failf("T10P388C mtab");
        }
        for (long _i2045 = 0; _i2045 < _T10P388CC_N; _i2045++) {
            b = _T10P388CC[_i2045][0]; v = _T10P388CC[_i2045][1];
            if (((pay[b])) != (v)) {
                return failf("T10P388C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P388C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201161: T10P388Q: 4x16 88B sig cf040000, raw lencode (b5 edge a1->a2 off 18->19 N 151807->151808), QM6 b10,11,80-83 by col + QR2 b84,85 by row */
    if ((151789) <= (n) && (n) <= (151852)) {
        off = (((n) - (151789)));
        if ((paylen) != (88)) {
            return failf("T10P388Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P388Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P388M + (m) * 6), 6) == 0))) {
            return failf("T10P388Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P388QR + (q) * 2), 2) == 0))) {
            return failf("T10P388Q rtab");
        }
        for (long _i2046 = 0; _i2046 < _T10P388QC_N; _i2046++) {
            b = _T10P388QC[_i2046][0]; v = _T10P388QC[_i2046][1];
            if (((pay[b])) != (v)) {
                return failf("T10P388Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P388Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201180: T10P388R: 256x88B sig cf420000, counter b4=(0x5b+2off)&FF b5=0xa2+(off>=83)+(off>=211) edges off 83/211 (N 151936/152064), RM7 b16,17,18,80-83 by col + RQ6 b10,11,76-79 by row (row-tab == Q col-tab) */
    if ((151853) <= (n) && (n) <= (152108)) {
        off = (((n) - (151853)));
        if ((paylen) != (88)) {
            return failf("T10P388R paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((162) + ((off) >= (83)))) + ((off) >= (211))))) {
            return failf("T10P388R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P388RM + (c) * 7), 7) == 0))) {
            return failf("T10P388R mtab");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P388RQ + (r) * 6), 6) == 0))) {
            return failf("T10P388R qtab");
        }
        for (long _i2047 = 0; _i2047 < _T10P388RC_N; _i2047++) {
            b = _T10P388RC[_i2047][0]; v = _T10P388RC[_i2047][1];
            if (((pay[b])) != (v)) {
                return failf("T10P388R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P388R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201199: T10P3890 singleton 84B (sig de5d6221 NEW-sig vs P388 S0 de5d6225 first-hand) */
    if ((n) == (152109)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P389S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3890 const");
        }
        printf("CLOSED T10P3890 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T201204: T10P3891 singleton 88B (sig 42000000 NEW-sig vs P388 S1 48000000 first-hand) */
    if ((n) == (152110)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P389S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3891 const");
        }
        printf("CLOSED T10P3891 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T201209: T10P389A: 16x88B sig 20040000, raw lencode b5 const a4 (no wrap), m-tab b28,29,30,31,80-83 */
    if ((152111) <= (n) && (n) <= (152126)) {
        off = (((n) - (152111)));
        if ((paylen) != (88)) {
            return failf("T10P389A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P389A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P389AM + (off) * 8), 8) == 0))) {
            return failf("T10P389A mtab");
        }
        for (long _i2048 = 0; _i2048 < _T10P389AC_N; _i2048++) {
            b = _T10P389AC[_i2048][0]; v = _T10P389AC[_i2048][1];
            if (((pay[b])) != (v)) {
                return failf("T10P389A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P389A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201224: T10P389C: 10x88B sig 42000000, raw lencode b5 const a4 (no wrap), m-tab b84-87 */
    if ((152127) <= (n) && (n) <= (152136)) {
        off = (((n) - (152127)));
        if ((paylen) != (88)) {
            return failf("T10P389C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P389C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P389CM + (off) * 4), 4) == 0))) {
            return failf("T10P389C mtab");
        }
        for (long _i2049 = 0; _i2049 < _T10P389CC_N; _i2049++) {
            b = _T10P389CC[_i2049][0]; v = _T10P389CC[_i2049][1];
            if (((pay[b])) != (v)) {
                return failf("T10P389C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P389C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201239: T10P389Q: 4x16 88B sig 14040000, raw lencode (b5 edge a4->a5 off 54->55 N 152191->152192), QM8 b29,30,34,35,80-83 by col + QR4 b84-87 by row */
    if ((152137) <= (n) && (n) <= (152200)) {
        off = (((n) - (152137)));
        if ((paylen) != (88)) {
            return failf("T10P389Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P389Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P389M + (m) * 8), 8) == 0))) {
            return failf("T10P389Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P389QR + (q) * 4), 4) == 0))) {
            return failf("T10P389Q rtab");
        }
        for (long _i2050 = 0; _i2050 < _T10P389QC_N; _i2050++) {
            b = _T10P389QC[_i2050][0]; v = _T10P389QC[_i2050][1];
            if (((pay[b])) != (v)) {
                return failf("T10P389Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P389Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201259: T10P389R: 256x88B sig 14440000, counter b4=(0x13+2off)&FF b5=0xa5+(off>=119)+(off>=247) edges off 119/247 (N 152320/152448), RM8 b40-43,80-83 by col + RQ8 b32-35,76-79 by row */
    if ((152201) <= (n) && (n) <= (152456)) {
        off = (((n) - (152201)));
        if ((paylen) != (88)) {
            return failf("T10P389R paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((165) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10P389R counter");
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
        if (!((memcmp(_s0, (_hg__T10P389RM + (c) * 8), 8) == 0))) {
            return failf("T10P389R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P389RQ + (r) * 8), 8) == 0))) {
            return failf("T10P389R qtab");
        }
        for (long _i2051 = 0; _i2051 < _T10P389RC_N; _i2051++) {
            b = _T10P389RC[_i2051][0]; v = _T10P389RC[_i2051][1];
            if (((pay[b])) != (v)) {
                return failf("T10P389R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P389R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201278: T10P3900 singleton 84B (sig 5f8d7c42 NEW-sig vs P389 S0 de5d6221 first-hand) */
    if ((n) == (152457)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P390S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3900 const");
        }
        printf("CLOSED T10P3900 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T201283: T10P3901 singleton 88B (sig 88000000 NEW-sig vs P389 S1 42000000 first-hand) */
    if ((n) == (152458)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P390S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3901 const");
        }
        printf("CLOSED T10P3901 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T201288: T10P390A: 16x88B sig a8090000, raw lencode b5 const a7 (no wrap), m-tab b30,31,39,47,80-83 */
    if ((152459) <= (n) && (n) <= (152474)) {
        off = (((n) - (152459)));
        if ((paylen) != (88)) {
            return failf("T10P390A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P390A lencode");
        }
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P390AM + (off) * 8), 8) == 0))) {
            return failf("T10P390A mtab");
        }
        for (long _i2052 = 0; _i2052 < _T10P390AC_N; _i2052++) {
            b = _T10P390AC[_i2052][0]; v = _T10P390AC[_i2052][1];
            if (((pay[b])) != (v)) {
                return failf("T10P390A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P390A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201303: T10P390C: 10x88B sig 94000000, raw lencode b5 const a7 (no wrap), m-tab b84-87 */
    if ((152475) <= (n) && (n) <= (152484)) {
        off = (((n) - (152475)));
        if ((paylen) != (88)) {
            return failf("T10P390C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P390C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P390CM + (off) * 4), 4) == 0))) {
            return failf("T10P390C mtab");
        }
        for (long _i2053 = 0; _i2053 < _T10P390CC_N; _i2053++) {
            b = _T10P390CC[_i2053][0]; v = _T10P390CC[_i2053][1];
            if (((pay[b])) != (v)) {
                return failf("T10P390C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P390C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201318: T10P390Q: 4x16 88B sig a8090000 SAME-sig-as-own-A, raw lencode b5 const a7 (no edge), QM8 b52-55,80-83 by col + QR1 b84 by row */
    if ((152485) <= (n) && (n) <= (152548)) {
        off = (((n) - (152485)));
        if ((paylen) != (88)) {
            return failf("T10P390Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P390Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P390M + (m) * 8), 8) == 0))) {
            return failf("T10P390Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P390QR + (q) * 1), 1) == 0))) {
            return failf("T10P390QR rtab");
        }
        for (long _i2054 = 0; _i2054 < _T10P390QC_N; _i2054++) {
            b = _T10P390QC[_i2054][0]; v = _T10P390QC[_i2054][1];
            if (((pay[b])) != (v)) {
                return failf("T10P390Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P390Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201337: T10P390R: 256x88B sig 819a0000, counter b4=(0xcb+2off)&FF b5=0xa7+(off>=27)+(off>=155) edges off 27/155 (N 152576/152704), RM8 b6-9,80-83 by col + RQ8 b52-55,76-79 by row */
    if ((152549) <= (n) && (n) <= (152804)) {
        off = (((n) - (152549)));
        if ((paylen) != (88)) {
            return failf("T10P390R paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((167) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10P390R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P390RM + (c) * 8), 8) == 0))) {
            return failf("T10P390R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P390RQ + (r) * 8), 8) == 0))) {
            return failf("T10P390R qtab");
        }
        for (long _i2055 = 0; _i2055 < _T10P390RC_N; _i2055++) {
            b = _T10P390RC[_i2055][0]; v = _T10P390RC[_i2055][1];
            if (((pay[b])) != (v)) {
                return failf("T10P390R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P390R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201356: T10P3910 singleton 84B (sig 5f8d7c46 NEW-sig, 1B diff vs P390 S0 5f8d7c42 first-hand) */
    if ((n) == (152805)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P391S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3910 const");
        }
        printf("CLOSED T10P3910 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T201361: T10P3911 singleton 88B (sig 8c000000 NEW-sig vs P390 S1 88000000 first-hand) */
    if ((n) == (152806)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P391S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3911 const");
        }
        printf("CLOSED T10P3911 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T201366: T10P391A: 16x88B sig c4090000 rows0-14 + row15 sig-variant 6b080000 (per-row sig in m-tab), raw lencode b5 const a9 (no wrap), m-tab b0,1,10,11,16,80-83 */
    if ((152807) <= (n) && (n) <= (152822)) {
        off = (((n) - (152807)));
        if ((paylen) != (88)) {
            return failf("T10P391A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P391A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P391AM + (off) * 9), 9) == 0))) {
            return failf("T10P391A mtab");
        }
        for (long _i2056 = 0; _i2056 < _T10P391AC_N; _i2056++) {
            b = _T10P391AC[_i2056][0]; v = _T10P391AC[_i2056][1];
            if (((pay[b])) != (v)) {
                return failf("T10P391A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P391A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201382: T10P391C: 10x88B sig 8d000000, raw lencode (b5 edge a9->aa off 8->9 N 152831->152832), m-tab b84,85 */
    if ((152823) <= (n) && (n) <= (152832)) {
        off = (((n) - (152823)));
        if ((paylen) != (88)) {
            return failf("T10P391C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P391C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P391CM + (off) * 2), 2) == 0))) {
            return failf("T10P391C mtab");
        }
        for (long _i2057 = 0; _i2057 < _T10P391CC_N; _i2057++) {
            b = _T10P391CC[_i2057][0]; v = _T10P391CC[_i2057][1];
            if (((pay[b])) != (v)) {
                return failf("T10P391C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P391C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201397: T10P391Q: 4x16 88B sig c9080000, raw lencode b5 const aa (no edge), QM7 b20,21,22,80-83 by col + QR1 b84 by row */
    if ((152833) <= (n) && (n) <= (152896)) {
        off = (((n) - (152833)));
        if ((paylen) != (88)) {
            return failf("T10P391Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P391Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P391M + (m) * 7), 7) == 0))) {
            return failf("T10P391Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P391QR + (q) * 1), 1) == 0))) {
            return failf("T10P391QR rtab");
        }
        for (long _i2058 = 0; _i2058 < _T10P391QC_N; _i2058++) {
            b = _T10P391QC[_i2058][0]; v = _T10P391QC[_i2058][1];
            if (((pay[b])) != (v)) {
                return failf("T10P391Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P391Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201416: T10P391R: 256x88B sig 898c0000, counter b4=(0x83+2off)&FF b5=0xaa+(off>=63)+(off>=191) edges off 63/191 (N 152960/153088), RM7 b28,29,30,76-79 by col + RQ7 b20,21,22,80-83 by row (row-tab == Q col-tab) */
    if ((152897) <= (n) && (n) <= (153152)) {
        off = (((n) - (152897)));
        if ((paylen) != (88)) {
            return failf("T10P391R paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((170) + ((off) >= (63)))) + ((off) >= (191))))) {
            return failf("T10P391R counter");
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
        if (!((memcmp(_s0, (_hg__T10P391RM + (c) * 7), 7) == 0))) {
            return failf("T10P391R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P391RQ + (r) * 7), 7) == 0))) {
            return failf("T10P391R qtab");
        }
        for (long _i2059 = 0; _i2059 < _T10P391RC_N; _i2059++) {
            b = _T10P391RC[_i2059][0]; v = _T10P391RC[_i2059][1];
            if (((pay[b])) != (v)) {
                return failf("T10P391R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P391R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201435: T10P3920 singleton 84B (sig 5f8d7c46 SAME-sig-as P391 S0 first-hand) */
    if ((n) == (153153)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P392S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3920 const");
        }
        printf("CLOSED T10P3920 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T201440: T10P3921 singleton 88B (sig 8c000000 SAME-sig-as P391 S1 first-hand) */
    if ((n) == (153154)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P392S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3921 const");
        }
        printf("CLOSED T10P3921 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T201445: T10P392A: 16x88B sig e7080000, raw lencode b5 const ac (no wrap), m-tab b28,29,30,34,35,80-83 */
    if ((153155) <= (n) && (n) <= (153170)) {
        off = (((n) - (153155)));
        if ((paylen) != (88)) {
            return failf("T10P392A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P392A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P392AM + (off) * 9), 9) == 0))) {
            return failf("T10P392A mtab");
        }
        for (long _i2060 = 0; _i2060 < _T10P392AC_N; _i2060++) {
            b = _T10P392AC[_i2060][0]; v = _T10P392AC[_i2060][1];
            if (((pay[b])) != (v)) {
                return failf("T10P392A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P392A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201461: T10P392C: 10x88B sig 8b000000, raw lencode b5 const ac (no wrap), m-tab b84-87 */
    if ((153171) <= (n) && (n) <= (153180)) {
        off = (((n) - (153171)));
        if ((paylen) != (88)) {
            return failf("T10P392C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P392C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P392CM + (off) * 4), 4) == 0))) {
            return failf("T10P392C mtab");
        }
        for (long _i2061 = 0; _i2061 < _T10P392CC_N; _i2061++) {
            b = _T10P392CC[_i2061][0]; v = _T10P392CC[_i2061][1];
            if (((pay[b])) != (v)) {
                return failf("T10P392C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P392C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201476: T10P392Q: 4x16 88B sig 30080000, raw lencode (b5 edge ac->ad off 34->35 N 153215->153216), QM8 b40-43,80-83 by col + QR5 b33,84-87 by row */
    if ((153181) <= (n) && (n) <= (153244)) {
        off = (((n) - (153181)));
        if ((paylen) != (88)) {
            return failf("T10P392Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P392Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P392M + (m) * 8), 8) == 0))) {
            return failf("T10P392Q mtab");
        }
        _s0[0] = (uint8_t)((pay[33]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P392QR + (q) * 5), 5) == 0))) {
            return failf("T10P392Q rtab");
        }
        for (long _i2062 = 0; _i2062 < _T10P392QC_N; _i2062++) {
            b = _T10P392QC[_i2062][0]; v = _T10P392QC[_i2062][1];
            if (((pay[b])) != (v)) {
                return failf("T10P392Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P392Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201496: T10P392R: 256x88B sig 30950000, counter b4=(0x3b+2off)&FF b5=0xad+(off>=99)+(off>=227) edges off 99/227 (N 153344/153472), RM9 b30,31,39,46,47,76-79 by col + RQ8 b40-43,80-83 by row (row-tab == Q col-tab) */
    if ((153245) <= (n) && (n) <= (153500)) {
        off = (((n) - (153245)));
        if ((paylen) != (88)) {
            return failf("T10P392R paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((173) + ((off) >= (99)))) + ((off) >= (227))))) {
            return failf("T10P392R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P392RM + (c) * 9), 9) == 0))) {
            return failf("T10P392R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P392RQ + (r) * 8), 8) == 0))) {
            return failf("T10P392R qtab");
        }
        for (long _i2063 = 0; _i2063 < _T10P392RC_N; _i2063++) {
            b = _T10P392RC[_i2063][0]; v = _T10P392RC[_i2063][1];
            if (((pay[b])) != (v)) {
                return failf("T10P392R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P392R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201516: T10P3930 singleton 84B (sig db40e58d NEW-sig vs P392 S0 5f8d7c46 first-hand) */
    if ((n) == (153501)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P393S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3930 const");
        }
        printf("CLOSED T10P3930 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T201521: T10P3931 singleton 88B (sig 30010000 NEW-sig vs P392 S1 8c000000 first-hand) */
    if ((n) == (153502)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P393S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3931 const");
        }
        printf("CLOSED T10P3931 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T201526: T10P393A: 16x88B sig 30120000, raw lencode b5 const af (no wrap), m-tab b52,53,54,80-83 */
    if ((153503) <= (n) && (n) <= (153518)) {
        off = (((n) - (153503)));
        if ((paylen) != (88)) {
            return failf("T10P393A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P393A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P393AM + (off) * 7), 7) == 0))) {
            return failf("T10P393A mtab");
        }
        for (long _i2064 = 0; _i2064 < _T10P393AC_N; _i2064++) {
            b = _T10P393AC[_i2064][0]; v = _T10P393AC[_i2064][1];
            if (((pay[b])) != (v)) {
                return failf("T10P393A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P393A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201541: T10P393C: 10x88B sig 30010000 SAME-sig-as-own-S1, raw lencode b5 const af (no wrap), m-tab b84,85 */
    if ((153519) <= (n) && (n) <= (153528)) {
        off = (((n) - (153519)));
        if ((paylen) != (88)) {
            return failf("T10P393C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P393C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P393CM + (off) * 2), 2) == 0))) {
            return failf("T10P393C mtab");
        }
        for (long _i2065 = 0; _i2065 < _T10P393CC_N; _i2065++) {
            b = _T10P393CC[_i2065][0]; v = _T10P393CC[_i2065][1];
            if (((pay[b])) != (v)) {
                return failf("T10P393C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P393C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201556: T10P393Q: 4x16 88B sig 02130000, raw lencode b5 const af (no edge), QM6 b6,7,80-83 by col + QR2 b84,85 by row */
    if ((153529) <= (n) && (n) <= (153592)) {
        off = (((n) - (153529)));
        if ((paylen) != (88)) {
            return failf("T10P393Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P393Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P393M + (m) * 6), 6) == 0))) {
            return failf("T10P393Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P393QR + (q) * 2), 2) == 0))) {
            return failf("T10P393Q rtab");
        }
        for (long _i2066 = 0; _i2066 < _T10P393QC_N; _i2066++) {
            b = _T10P393QC[_i2066][0]; v = _T10P393QC[_i2066][1];
            if (((pay[b])) != (v)) {
                return failf("T10P393Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P393Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201575: T10P393R: 256x88B sig d2300100, counter b4=(0xf3+2off)&FF b5=0xaf+(off>=7)+(off>=135) edges off 7/135 (N 153600/153728), RM7 b13,14,15,80-83 by col + RQ6 b6,7,76-79 by row (row-tab == Q col-tab) */
    if ((153593) <= (n) && (n) <= (153848)) {
        off = (((n) - (153593)));
        if ((paylen) != (88)) {
            return failf("T10P393R paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((175) + ((off) >= (7)))) + ((off) >= (135))))) {
            return failf("T10P393R counter");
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
        if (!((memcmp(_s0, (_hg__T10P393RM + (c) * 7), 7) == 0))) {
            return failf("T10P393R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P393RQ + (r) * 6), 6) == 0))) {
            return failf("T10P393R qtab");
        }
        for (long _i2067 = 0; _i2067 < _T10P393RC_N; _i2067++) {
            b = _T10P393RC[_i2067][0]; v = _T10P393RC[_i2067][1];
            if (((pay[b])) != (v)) {
                return failf("T10P393R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P393R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201594: T10P3940 singleton 84B (sig db40e58d SAME-sig-as P393 S0 first-hand) */
    if ((n) == (153849)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P394S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3940 const");
        }
        printf("CLOSED T10P3940 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T201599: T10P3941 singleton 88B (sig 1b010000 NEW-sig vs P393 S1 30010000 first-hand) */
    if ((n) == (153850)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P394S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3941 const");
        }
        printf("CLOSED T10P3941 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T201604: T10P394A: 16x88B sig af110000, raw lencode (b5 edge b1->b2 off 4->5 N 153855->153856), m-tab b20,21,80-83 */
    if ((153851) <= (n) && (n) <= (153866)) {
        off = (((n) - (153851)));
        if ((paylen) != (88)) {
            return failf("T10P394A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P394A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P394AM + (off) * 6), 6) == 0))) {
            return failf("T10P394A mtab");
        }
        for (long _i2068 = 0; _i2068 < _T10P394AC_N; _i2068++) {
            b = _T10P394AC[_i2068][0]; v = _T10P394AC[_i2068][1];
            if (((pay[b])) != (v)) {
                return failf("T10P394A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P394A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201619: T10P394C: 10x88B sig 1a010000, raw lencode b5 const b2 (no wrap), m-tab b84-87 */
    if ((153867) <= (n) && (n) <= (153876)) {
        off = (((n) - (153867)));
        if ((paylen) != (88)) {
            return failf("T10P394C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P394C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P394CM + (off) * 4), 4) == 0))) {
            return failf("T10P394C mtab");
        }
        for (long _i2069 = 0; _i2069 < _T10P394CC_N; _i2069++) {
            b = _T10P394CC[_i2069][0]; v = _T10P394CC[_i2069][1];
            if (((pay[b])) != (v)) {
                return failf("T10P394C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P394C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201634: T10P394Q: 4x16 88B sig af110000 SAME-sig-as-own-A, raw lencode b5 const b2 (no edge), QM8 b28-31,80-83 by col + QR4 b84-87 by row */
    if ((153877) <= (n) && (n) <= (153940)) {
        off = (((n) - (153877)));
        if ((paylen) != (88)) {
            return failf("T10P394Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P394Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P394M + (m) * 8), 8) == 0))) {
            return failf("T10P394Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P394QR + (q) * 4), 4) == 0))) {
            return failf("T10P394QR rtab");
        }
        for (long _i2070 = 0; _i2070 < _T10P394QC_N; _i2070++) {
            b = _T10P394QC[_i2070][0]; v = _T10P394QC[_i2070][1];
            if (((pay[b])) != (v)) {
                return failf("T10P394Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P394Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201654: T10P394R: 256x88B sig e6180100, counter b4=(0xab+2off)&FF b5=0xb2+(off>=43)+(off>=171) edges off 43/171 (N 153984/154112), RM8 b19,27,34,35,80-83 by col + RQ8 b28-31,76-79 by row (row-tab == Q col-tab) */
    if ((153941) <= (n) && (n) <= (154196)) {
        off = (((n) - (153941)));
        if ((paylen) != (88)) {
            return failf("T10P394R paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((178) + ((off) >= (43)))) + ((off) >= (171))))) {
            return failf("T10P394R counter");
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
        if (!((memcmp(_s0, (_hg__T10P394RM + (c) * 8), 8) == 0))) {
            return failf("T10P394R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P394RQ + (r) * 8), 8) == 0))) {
            return failf("T10P394R qtab");
        }
        for (long _i2071 = 0; _i2071 < _T10P394RC_N; _i2071++) {
            b = _T10P394RC[_i2071][0]; v = _T10P394RC[_i2071][1];
            if (((pay[b])) != (v)) {
                return failf("T10P394R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P394R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201673: T10P3950 singleton 84B (sig 5bac2d8d NEW-sig vs P394 S0 db40e58d first-hand) */
    if ((n) == (154197)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P395S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3950 const");
        }
        printf("CLOSED T10P3950 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T201678: T10P3951 singleton 88B (sig 5e010000 NEW-sig vs P394 S1 1b010000 first-hand) */
    if ((n) == (154198)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P395S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3951 const");
        }
        printf("CLOSED T10P3951 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T201683: T10P395A: 16x88B sig 5e110000, raw lencode b5 const b4 (no wrap), m-tab b40,41,80-83 */
    if ((154199) <= (n) && (n) <= (154214)) {
        off = (((n) - (154199)));
        if ((paylen) != (88)) {
            return failf("T10P395A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P395A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P395AM + (off) * 6), 6) == 0))) {
            return failf("T10P395A mtab");
        }
        for (long _i2072 = 0; _i2072 < _T10P395AC_N; _i2072++) {
            b = _T10P395AC[_i2072][0]; v = _T10P395AC[_i2072][1];
            if (((pay[b])) != (v)) {
                return failf("T10P395A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P395A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201698: T10P395C: 10x88B sig 5e010000 SAME-sig-as-own-S1, raw lencode b5 const b4 (no wrap), m-tab b84-87 */
    if ((154215) <= (n) && (n) <= (154224)) {
        off = (((n) - (154215)));
        if ((paylen) != (88)) {
            return failf("T10P395C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P395C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P395CM + (off) * 4), 4) == 0))) {
            return failf("T10P395C mtab");
        }
        for (long _i2073 = 0; _i2073 < _T10P395CC_N; _i2073++) {
            b = _T10P395CC[_i2073][0]; v = _T10P395CC[_i2073][1];
            if (((pay[b])) != (v)) {
                return failf("T10P395C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P395C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201713: T10P395Q: 4x16 88B sig 5e130000, raw lencode (b5 edge b4->b5 off 22->23 N 154247->154248), QM7 b30,39,47,80-83 by col + QR4 b84-87 by row */
    if ((154225) <= (n) && (n) <= (154288)) {
        off = (((n) - (154225)));
        if ((paylen) != (88)) {
            return failf("T10P395Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P395Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P395M + (m) * 7), 7) == 0))) {
            return failf("T10P395Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P395QR + (q) * 4), 4) == 0))) {
            return failf("T10P395Q rtab");
        }
        for (long _i2074 = 0; _i2074 < _T10P395QC_N; _i2074++) {
            b = _T10P395QC[_i2074][0]; v = _T10P395QC[_i2074][1];
            if (((pay[b])) != (v)) {
                return failf("T10P395Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P395Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201733: T10P395R: 256x88B sig 5e330100, counter b4=(0x63+2off)&FF b5=0xb5+(off>=79)+(off>=207) edges off 79/207 (N 154368/154496), RM9 b50,52-55,80-83 by col + RQ9 b40-42,46,47,76-79 by row */
    if ((154289) <= (n) && (n) <= (154544)) {
        off = (((n) - (154289)));
        if ((paylen) != (88)) {
            return failf("T10P395R paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((181) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10P395R counter");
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
        if (!((memcmp(_s0, (_hg__T10P395RM + (c) * 9), 9) == 0))) {
            return failf("T10P395R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P395RQ + (r) * 9), 9) == 0))) {
            return failf("T10P395R qtab");
        }
        for (long _i2075 = 0; _i2075 < _T10P395RC_N; _i2075++) {
            b = _T10P395RC[_i2075][0]; v = _T10P395RC[_i2075][1];
            if (((pay[b])) != (v)) {
                return failf("T10P395R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P395R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201754: T10P3960 singleton 84B (sig 5bac2d8a NEW-sig, 1B diff vs P395 S0 5bac2d8d first-hand) */
    if ((n) == (154545)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P396S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3960 const");
        }
        printf("CLOSED T10P3960 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T201759: T10P3961 singleton 88B (sig 5e010000 SAME-sig-as P395 S1 first-hand) */
    if ((n) == (154546)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P396S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3961 const");
        }
        printf("CLOSED T10P3961 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T201764: T10P396A: 16x88B sig e2150000, raw lencode b5 const b7 (no wrap), m-tab b6,7,8,9,10,80-83 */
    if ((154547) <= (n) && (n) <= (154562)) {
        off = (((n) - (154547)));
        if ((paylen) != (88)) {
            return failf("T10P396A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P396A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P396AM + (off) * 9), 9) == 0))) {
            return failf("T10P396A mtab");
        }
        for (long _i2076 = 0; _i2076 < _T10P396AC_N; _i2076++) {
            b = _T10P396AC[_i2076][0]; v = _T10P396AC[_i2076][1];
            if (((pay[b])) != (v)) {
                return failf("T10P396A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P396A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201780: T10P396C: 10x88B sig 24010000, raw lencode b5 const b7 (no wrap), m-tab b84-87 */
    if ((154563) <= (n) && (n) <= (154572)) {
        off = (((n) - (154563)));
        if ((paylen) != (88)) {
            return failf("T10P396C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P396C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P396CM + (off) * 4), 4) == 0))) {
            return failf("T10P396C mtab");
        }
        for (long _i2077 = 0; _i2077 < _T10P396CC_N; _i2077++) {
            b = _T10P396CC[_i2077][0]; v = _T10P396CC[_i2077][1];
            if (((pay[b])) != (v)) {
                return failf("T10P396C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P396C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201795: T10P396Q: 4x16 88B col-split sig cols0-5 47130000 / cols6-15 48130000 (per-col sig in m-tab), raw lencode (b5 edge b7->b8 off 50->51 N 154623->154624), QM7 b0,10,11,80-83 by col + QR3 b84-86 by row */
    if ((154573) <= (n) && (n) <= (154636)) {
        off = (((n) - (154573)));
        if ((paylen) != (88)) {
            return failf("T10P396Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P396Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P396M + (m) * 7), 7) == 0))) {
            return failf("T10P396Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P396QR + (q) * 3), 3) == 0))) {
            return failf("T10P396Q rtab");
        }
        for (long _i2078 = 0; _i2078 < _T10P396QC_N; _i2078++) {
            b = _T10P396QC[_i2078][0]; v = _T10P396QC[_i2078][1];
            if (((pay[b])) != (v)) {
                return failf("T10P396Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P396Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201815: T10P396R: 256x88B row-split sig rows0-5 47250100 / rows6-15 48250100 (per-row sig in r-tab), counter b4=(0x1b+2off)&FF b5=0xb8+(off>=115)+(off>=243) edges off 115/243 (N 154752/154880), RM8 b16-19,80-83 by col + RQ7 b0,10,11,76-79 by row (row-tab == Q col-tab) */
    if ((154637) <= (n) && (n) <= (154892)) {
        off = (((n) - (154637)));
        if ((paylen) != (88)) {
            return failf("T10P396R paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((184) + ((off) >= (115)))) + ((off) >= (243))))) {
            return failf("T10P396R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P396RM + (c) * 8), 8) == 0))) {
            return failf("T10P396R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P396RQ + (r) * 7), 7) == 0))) {
            return failf("T10P396R qtab");
        }
        for (long _i2079 = 0; _i2079 < _T10P396RC_N; _i2079++) {
            b = _T10P396RC[_i2079][0]; v = _T10P396RC[_i2079][1];
            if (((pay[b])) != (v)) {
                return failf("T10P396R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P396R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201834: T10P3970 singleton 84B (sig 5bac2d92 NEW-sig, 1B diff vs P396 S0 5bac2d8a first-hand) */
    if ((n) == (154893)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P397S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3970 const");
        }
        printf("CLOSED T10P3970 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T201839: T10P3971 singleton 88B (sig 24010000 SAME-sig-as P396 C first-hand) */
    if ((n) == (154894)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P397S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3971 const");
        }
        printf("CLOSED T10P3971 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T201844: T10P397A: 16x88B sig 47120000, raw lencode b5 const (no wrap), m-tab b28,29,30,80-83 */
    if ((154895) <= (n) && (n) <= (154910)) {
        off = (((n) - (154895)));
        if ((paylen) != (88)) {
            return failf("T10P397A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P397A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P397AM + (off) * 7), 7) == 0))) {
            return failf("T10P397A mtab");
        }
        for (long _i2080 = 0; _i2080 < _T10P397AC_N; _i2080++) {
            b = _T10P397AC[_i2080][0]; v = _T10P397AC[_i2080][1];
            if (((pay[b])) != (v)) {
                return failf("T10P397A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P397A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201860: T10P397C: 10x88B sig 6e010000, raw lencode b5 const (no wrap), m-tab b84-87 */
    if ((154911) <= (n) && (n) <= (154920)) {
        off = (((n) - (154911)));
        if ((paylen) != (88)) {
            return failf("T10P397C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P397C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P397CM + (off) * 4), 4) == 0))) {
            return failf("T10P397C mtab");
        }
        for (long _i2081 = 0; _i2081 < _T10P397CC_N; _i2081++) {
            b = _T10P397CC[_i2081][0]; v = _T10P397CC[_i2081][1];
            if (((pay[b])) != (v)) {
                return failf("T10P397C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P397C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201875: T10P397Q: 4x16 88B col-split sig cols0-8 d7bf / cols9-15 f7fb (per-col sig in m-tab), raw lencode b5 const (no edge), QM8 b28,29,34,35,80-83 by col + QR4 b84-87 by row */
    if ((154921) <= (n) && (n) <= (154984)) {
        off = (((n) - (154921)));
        if ((paylen) != (88)) {
            return failf("T10P397Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P397Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P397M + (m) * 8), 8) == 0))) {
            return failf("T10P397Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P397QR + (q) * 4), 4) == 0))) {
            return failf("T10P397Q rtab");
        }
        for (long _i2082 = 0; _i2082 < _T10P397QC_N; _i2082++) {
            b = _T10P397QC[_i2082][0]; v = _T10P397QC[_i2082][1];
            if (((pay[b])) != (v)) {
                return failf("T10P397Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P397Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201895: T10P397R: 256x88B row-split sig rows0-8 33,34=fcdb / rows9-15 33,34=bfdf (per-row sig in r-tab), counter b4=(0xd3+2off)&FF b5=0xba+(off>=23)+(off>=151) edges off 23/151 (N 155008/155136), RM6 b40,41,80-83 by col + RQ7 b32,33,34,76-79 by row */
    if ((154985) <= (n) && (n) <= (155240)) {
        off = (((n) - (154985)));
        if ((paylen) != (88)) {
            return failf("T10P397R paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((186) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10P397R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P397RM + (c) * 6), 6) == 0))) {
            return failf("T10P397R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P397RQ + (r) * 7), 7) == 0))) {
            return failf("T10P397R qtab");
        }
        for (long _i2083 = 0; _i2083 < _T10P397RC_N; _i2083++) {
            b = _T10P397RC[_i2083][0]; v = _T10P397RC[_i2083][1];
            if (((pay[b])) != (v)) {
                return failf("T10P397R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P397R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201914: T10P3980 singleton 84B (sig 5d278b92 NEW-sig, 1B diff vs P397 S0 5bac2d92 first-hand) */
    if ((n) == (155241)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P398S0);
        if ((paylen) != (84) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3980 const");
        }
        printf("CLOSED T10P3980 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T201919: T10P3981 singleton 88B (sig d9010000 SAME-sig-as P398 C first-hand) */
    if ((n) == (155242)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P398S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3981 const");
        }
        printf("CLOSED T10P3981 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T201924: T10P398A: 16x88B sig d9130000, raw lencode b5 const (no wrap), m-tab b30,31,39,47,80-83 */
    if ((155243) <= (n) && (n) <= (155258)) {
        off = (((n) - (155243)));
        if ((paylen) != (88)) {
            return failf("T10P398A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P398A lencode");
        }
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P398AM + (off) * 8), 8) == 0))) {
            return failf("T10P398A mtab");
        }
        for (long _i2084 = 0; _i2084 < _T10P398AC_N; _i2084++) {
            b = _T10P398AC[_i2084][0]; v = _T10P398AC[_i2084][1];
            if (((pay[b])) != (v)) {
                return failf("T10P398A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P398A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201940: T10P398C: 10x88B sig d9010000, raw lencode (b5 edge bc->bd off 4->5 N 155263->155264), m-tab b84-86 */
    if ((155259) <= (n) && (n) <= (155268)) {
        off = (((n) - (155259)));
        if ((paylen) != (88)) {
            return failf("T10P398C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P398C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P398CM + (off) * 3), 3) == 0))) {
            return failf("T10P398C mtab");
        }
        for (long _i2085 = 0; _i2085 < _T10P398CC_N; _i2085++) {
            b = _T10P398CC[_i2085][0]; v = _T10P398CC[_i2085][1];
            if (((pay[b])) != (v)) {
                return failf("T10P398C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P398C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201955: T10P398Q: 4x16 88B sig d9130000, raw lencode b5 const (no edge), QM8 b52,53,54,55,80-83 by col + QR1 b84 by row */
    if ((155269) <= (n) && (n) <= (155332)) {
        off = (((n) - (155269)));
        if ((paylen) != (88)) {
            return failf("T10P398Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P398Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P398M + (m) * 8), 8) == 0))) {
            return failf("T10P398Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P398QR + (q) * 1), 1) == 0))) {
            return failf("T10P398Q rtab");
        }
        for (long _i2086 = 0; _i2086 < _T10P398QC_N; _i2086++) {
            b = _T10P398QC[_i2086][0]; v = _T10P398QC[_i2086][1];
            if (((pay[b])) != (v)) {
                return failf("T10P398Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P398Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201974: T10P398R: 256x88B sig 923d0100, counter b4=(0x8b+2off)&FF b5=0xbd+(off>=59)+(off>=187) edges off 59/187 (N 155392/155520), RM8 b6,7,8,9,80-83 by col + RQ8 b52,53,54,55,76-79 by row (RQ rows == Q MQ rows first-hand) */
    if ((155333) <= (n) && (n) <= (155588)) {
        off = (((n) - (155333)));
        if ((paylen) != (88)) {
            return failf("T10P398R paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((189) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10P398R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P398RM + (c) * 8), 8) == 0))) {
            return failf("T10P398R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P398RQ + (r) * 8), 8) == 0))) {
            return failf("T10P398R qtab");
        }
        for (long _i2087 = 0; _i2087 < _T10P398RC_N; _i2087++) {
            b = _T10P398RC[_i2087][0]; v = _T10P398RC[_i2087][1];
            if (((pay[b])) != (v)) {
                return failf("T10P398R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P398R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T201993: T10P3990 singleton 88B (sig 01000000 NEW-sig; S0 88B not 84B first-hand) */
    if ((n) == (155589)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P399S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3990 const");
        }
        printf("CLOSED T10P3990 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T201998: T10P3991 singleton 88B (sig 0b020000 NEW-sig) */
    if ((n) == (155590)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P399S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P3991 const");
        }
        printf("CLOSED T10P3991 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T202003: T10P399A: 16x88B col-split sig cols0-5 82 / cols6-15 83 (per-col sig byte0 in m-tab), raw lencode b5 const (no wrap), m-tab b0,10,11,80-83 */
    if ((155591) <= (n) && (n) <= (155606)) {
        off = (((n) - (155591)));
        if ((paylen) != (88)) {
            return failf("T10P399A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P399A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P399AM + (off) * 7), 7) == 0))) {
            return failf("T10P399A mtab");
        }
        for (long _i2088 = 0; _i2088 < _T10P399AC_N; _i2088++) {
            b = _T10P399AC[_i2088][0]; v = _T10P399AC[_i2088][1];
            if (((pay[b])) != (v)) {
                return failf("T10P399A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P399A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202019: T10P399C: 10x88B sig 5b020000, raw lencode b5 const (no wrap), m-tab b84-87 */
    if ((155607) <= (n) && (n) <= (155616)) {
        off = (((n) - (155607)));
        if ((paylen) != (88)) {
            return failf("T10P399C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P399C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P399CM + (off) * 4), 4) == 0))) {
            return failf("T10P399C mtab");
        }
        for (long _i2089 = 0; _i2089 < _T10P399CC_N; _i2089++) {
            b = _T10P399CC[_i2089][0]; v = _T10P399CC[_i2089][1];
            if (((pay[b])) != (v)) {
                return failf("T10P399C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P399C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202034: T10P399Q: 4x16 88B sig bd250000, raw lencode (b5 edge bf->c0 off 30->31 N 155647->155648), QM7 b20,21,22,80-83 by col + QR2 b84,85 by row */
    if ((155617) <= (n) && (n) <= (155680)) {
        off = (((n) - (155617)));
        if ((paylen) != (88)) {
            return failf("T10P399Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P399Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P399M + (m) * 7), 7) == 0))) {
            return failf("T10P399Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P399QR + (q) * 2), 2) == 0))) {
            return failf("T10P399Q rtab");
        }
        for (long _i2090 = 0; _i2090 < _T10P399QC_N; _i2090++) {
            b = _T10P399QC[_i2090][0]; v = _T10P399QC[_i2090][1];
            if (((pay[b])) != (v)) {
                return failf("T10P399Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P399Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202054: T10P399R: 256x88B sig cb5b0200, counter b4=(0x43+2off)&FF b5=0xc0+(off>=95)+(off>=223) edges off 95/223 (N 155776/155904), RM8 b28,29,30,31,76-79 by col + RQ7 b20,21,22,80-83 by row (RQ rows == Q MQ rows first-hand) */
    if ((155681) <= (n) && (n) <= (155936)) {
        off = (((n) - (155681)));
        if ((paylen) != (88)) {
            return failf("T10P399R paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((192) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10P399R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P399RM + (c) * 8), 8) == 0))) {
            return failf("T10P399R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P399RQ + (r) * 7), 7) == 0))) {
            return failf("T10P399R qtab");
        }
        for (long _i2091 = 0; _i2091 < _T10P399RC_N; _i2091++) {
            b = _T10P399RC[_i2091][0]; v = _T10P399RC[_i2091][1];
            if (((pay[b])) != (v)) {
                return failf("T10P399R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P399R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202073: T10P4000 singleton 88B (sig 02000000 NEW-sig; S0 88B not 84B first-hand) */
    if ((n) == (155937)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P400S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4000 const");
        }
        printf("CLOSED T10P4000 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T202078: T10P4001 singleton 88B (sig 2f040000 NEW-sig) */
    if ((n) == (155938)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P400S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4001 const");
        }
        printf("CLOSED T10P4001 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T202083: T10P400A: 16x88B sig 2f4a0000, raw lencode b5 const (no wrap), m-tab b32,33,34,35,80-83 */
    if ((155939) <= (n) && (n) <= (155954)) {
        off = (((n) - (155939)));
        if ((paylen) != (88)) {
            return failf("T10P400A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P400A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P400AM + (off) * 8), 8) == 0))) {
            return failf("T10P400A mtab");
        }
        for (long _i2092 = 0; _i2092 < _T10P400AC_N; _i2092++) {
            b = _T10P400AC[_i2092][0]; v = _T10P400AC[_i2092][1];
            if (((pay[b])) != (v)) {
                return failf("T10P400A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P400A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202099: T10P400C: 10x88B sig c4050000, raw lencode b5 const (no wrap), m-tab b84-86 */
    if ((155955) <= (n) && (n) <= (155964)) {
        off = (((n) - (155955)));
        if ((paylen) != (88)) {
            return failf("T10P400C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P400C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P400CM + (off) * 3), 3) == 0))) {
            return failf("T10P400C mtab");
        }
        for (long _i2093 = 0; _i2093 < _T10P400CC_N; _i2093++) {
            b = _T10P400CC[_i2093][0]; v = _T10P400CC[_i2093][1];
            if (((pay[b])) != (v)) {
                return failf("T10P400C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P400C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202114: T10P400Q: 4x16 88B sig c44b0000, raw lencode b5 const (no edge), QM6 b40,41,80-83 by col + QR2 b84,85 by row */
    if ((155965) <= (n) && (n) <= (156028)) {
        off = (((n) - (155965)));
        if ((paylen) != (88)) {
            return failf("T10P400Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P400Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P400M + (m) * 6), 6) == 0))) {
            return failf("T10P400Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P400QR + (q) * 2), 2) == 0))) {
            return failf("T10P400Q rtab");
        }
        for (long _i2094 = 0; _i2094 < _T10P400QC_N; _i2094++) {
            b = _T10P400QC[_i2094][0]; v = _T10P400QC[_i2094][1];
            if (((pay[b])) != (v)) {
                return failf("T10P400Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P400Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202134: T10P400R: 256x88B sig c4f50400, col-split m-tab cols0-13 00f3 / cols14-15 d0f5 (bytes30,31), counter b4=(0xfb+2off)&FF (wraps) b5=0xc2+(off>=3)+(off>=131) edges off 3/131 (N 156032/156160), RM9 b30,31,39,46,47,76-79 by col + RQ6 b40,41,80-83 by row */
    if ((156029) <= (n) && (n) <= (156284)) {
        off = (((n) - (156029)));
        if ((paylen) != (88)) {
            return failf("T10P400R paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((194) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10P400R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P400RM + (c) * 9), 9) == 0))) {
            return failf("T10P400R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P400RQ + (r) * 6), 6) == 0))) {
            return failf("T10P400R qtab");
        }
        for (long _i2095 = 0; _i2095 < _T10P400RC_N; _i2095++) {
            b = _T10P400RC[_i2095][0]; v = _T10P400RC[_i2095][1];
            if (((pay[b])) != (v)) {
                return failf("T10P400R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P400R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202153: T10P4010 singleton 88B (sig 02000000 SAME-sig-as P400 S0 first-hand; S0 88B not 84B) */
    if ((n) == (156285)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P401S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4010 const");
        }
        printf("CLOSED T10P4010 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T202158: T10P4011 singleton 88B (sig c4050000 SAME-sig-as P400 C first-hand) */
    if ((n) == (156286)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P401S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4011 const");
        }
        printf("CLOSED T10P4011 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T202163: T10P401A: 16x88B sig c44f0000, raw lencode (b4 wraps ff->01, b5 edge c4->c5 off 0->1 N 156287->156288), m-tab b52,53,54,55,80-83 */
    if ((156287) <= (n) && (n) <= (156302)) {
        off = (((n) - (156287)));
        if ((paylen) != (88)) {
            return failf("T10P401A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P401A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P401AM + (off) * 8), 8) == 0))) {
            return failf("T10P401A mtab");
        }
        for (long _i2096 = 0; _i2096 < _T10P401AC_N; _i2096++) {
            b = _T10P401AC[_i2096][0]; v = _T10P401AC[_i2096][1];
            if (((pay[b])) != (v)) {
                return failf("T10P401A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P401A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202179: T10P401C: 10x88B sig c4050000, raw lencode b5 const (no wrap), m-tab b84-87 */
    if ((156303) <= (n) && (n) <= (156312)) {
        off = (((n) - (156303)));
        if ((paylen) != (88)) {
            return failf("T10P401C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P401C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P401CM + (off) * 4), 4) == 0))) {
            return failf("T10P401C mtab");
        }
        for (long _i2097 = 0; _i2097 < _T10P401CC_N; _i2097++) {
            b = _T10P401CC[_i2097][0]; v = _T10P401CC[_i2097][1];
            if (((pay[b])) != (v)) {
                return failf("T10P401C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P401C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202194: T10P401Q: 4x16 88B sig 435c0000, raw lencode b5 const (no edge), QM8 b6,7,8,9,80-83 by col + QR4 b84-87 by row */
    if ((156313) <= (n) && (n) <= (156376)) {
        off = (((n) - (156313)));
        if ((paylen) != (88)) {
            return failf("T10P401Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P401Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P401M + (m) * 8), 8) == 0))) {
            return failf("T10P401Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P401QR + (q) * 4), 4) == 0))) {
            return failf("T10P401Q rtab");
        }
        for (long _i2098 = 0; _i2098 < _T10P401QC_N; _i2098++) {
            b = _T10P401QC[_i2098][0]; v = _T10P401QC[_i2098][1];
            if (((pay[b])) != (v)) {
                return failf("T10P401Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P401Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202214: T10P401R: 256x88B sig 43c40500, col-split m-tab cols0-7 3cb798 / cols8-15 3ca6f8 (bytes13,14,15) + row-split r-tab rows0-12 3f / rows13-15 bf (byte8), counter b4=(0xb3+2off)&FF (wraps) b5=0xc5+(off>=39)+(off>=167) edges off 39/167 (N 156416/156544), RM9 b13,14,15,16,17,80-83 by col + RQ8 b6,7,8,9,76-79 by row (RQ rows == Q MQ rows first-hand) */
    if ((156377) <= (n) && (n) <= (156632)) {
        off = (((n) - (156377)));
        if ((paylen) != (88)) {
            return failf("T10P401R paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((197) + ((off) >= (39)))) + ((off) >= (167))))) {
            return failf("T10P401R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P401RM + (c) * 9), 9) == 0))) {
            return failf("T10P401R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P401RQ + (r) * 8), 8) == 0))) {
            return failf("T10P401R qtab");
        }
        for (long _i2099 = 0; _i2099 < _T10P401RC_N; _i2099++) {
            b = _T10P401RC[_i2099][0]; v = _T10P401RC[_i2099][1];
            if (((pay[b])) != (v)) {
                return failf("T10P401R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P401R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202233: T10P4020 singleton 88B (sig 02000000 SAME-sig-as P400/401 S0 first-hand; S0 88B not 84B) */
    if ((n) == (156633)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P402S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4020 const");
        }
        printf("CLOSED T10P4020 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T202238: T10P4021 singleton 88B (sig 2c050000 NEW-sig) */
    if ((n) == (156634)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P402S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4021 const");
        }
        printf("CLOSED T10P4021 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T202243: T10P402A: 16x88B sig e8520000, raw lencode b5 const (no wrap), m-tab b20,21,22,23,80-83 */
    if ((156635) <= (n) && (n) <= (156650)) {
        off = (((n) - (156635)));
        if ((paylen) != (88)) {
            return failf("T10P402A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P402A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P402AM + (off) * 8), 8) == 0))) {
            return failf("T10P402A mtab");
        }
        for (long _i2100 = 0; _i2100 < _T10P402AC_N; _i2100++) {
            b = _T10P402AC[_i2100][0]; v = _T10P402AC[_i2100][1];
            if (((pay[b])) != (v)) {
                return failf("T10P402A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P402A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202259: T10P402C: 10x88B sig 2e050000, raw lencode b5 const (no wrap), m-tab b84-87 */
    if ((156651) <= (n) && (n) <= (156660)) {
        off = (((n) - (156651)));
        if ((paylen) != (88)) {
            return failf("T10P402C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P402C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P402CM + (off) * 4), 4) == 0))) {
            return failf("T10P402C mtab");
        }
        for (long _i2101 = 0; _i2101 < _T10P402CC_N; _i2101++) {
            b = _T10P402CC[_i2101][0]; v = _T10P402CC[_i2101][1];
            if (((pay[b])) != (v)) {
                return failf("T10P402C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P402C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202274: T10P402Q: 4x16 88B sig eb520000, raw lencode (b5 edge c7->c8 off 10->11 N 156671->156672), QM8 b28,29,30,31,80-83 by col + QR5 b20,84,85,86,87 by row (row-split rows0-1 53/ec18fa / rows2-3 54 per-row sig in r-tab) */
    if ((156661) <= (n) && (n) <= (156724)) {
        off = (((n) - (156661)));
        if ((paylen) != (88)) {
            return failf("T10P402Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P402Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P402M + (m) * 8), 8) == 0))) {
            return failf("T10P402Q mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P402QR + (q) * 5), 5) == 0))) {
            return failf("T10P402Q rtab");
        }
        for (long _i2102 = 0; _i2102 < _T10P402QC_N; _i2102++) {
            b = _T10P402QC[_i2102][0]; v = _T10P402QC[_i2102][1];
            if (((pay[b])) != (v)) {
                return failf("T10P402Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P402Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202294: T10P402R: 256x88B 5-regime row-split (per-row sig bytes0,1 in r-tab: rows0-1 89bb / rows2-5 85be / rows6-7 dcbe / rows8-11 ddbe / rows12-15 debe) + col-split m-tab cols0-1 d2fd / cols2-12 f247 / cols13-15 d249 (bytes28,29,30), counter b4=(0x6b+2off)&FF b5=0xc8+(off>=75)+(off>=203) edges off 75/203 (N 156800/156928), RM9 b28,29,30,34,35,80-83 by col + RQ8 b0,1,19,27,76-79 by row */
    if ((156725) <= (n) && (n) <= (156980)) {
        off = (((n) - (156725)));
        if ((paylen) != (88)) {
            return failf("T10P402R paylen");
        }
        if (((pay[4])) != (((((107) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((200) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10P402R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P402RM + (c) * 9), 9) == 0))) {
            return failf("T10P402R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P402RQ + (r) * 8), 8) == 0))) {
            return failf("T10P402R qtab");
        }
        for (long _i2103 = 0; _i2103 < _T10P402RC_N; _i2103++) {
            b = _T10P402RC[_i2103][0]; v = _T10P402RC[_i2103][1];
            if (((pay[b])) != (v)) {
                return failf("T10P402R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P402R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202313: T10P4030 singleton 88B (sig 02000000 SAME-sig-as P400/401/402 S0 first-hand; S0 88B not 84B) */
    if ((n) == (156981)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P403S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4030 const");
        }
        printf("CLOSED T10P4030 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T202318: T10P4031 singleton 88B (sig 36040000 SAME-sig-as P403 C first-hand) */
    if ((n) == (156982)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P403S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4031 const");
        }
        printf("CLOSED T10P4031 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T202323: T10P403A: 16x88B sig 36520000 (per-col sig bytes42,43 in m-tab: cols0-4 5ad7), raw lencode b5 const (no wrap), m-tab b40,41,42,43,80-83 */
    if ((156983) <= (n) && (n) <= (156998)) {
        off = (((n) - (156983)));
        if ((paylen) != (88)) {
            return failf("T10P403A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P403A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P403AM + (off) * 8), 8) == 0))) {
            return failf("T10P403A mtab");
        }
        for (long _i2104 = 0; _i2104 < _T10P403AC_N; _i2104++) {
            b = _T10P403AC[_i2104][0]; v = _T10P403AC[_i2104][1];
            if (((pay[b])) != (v)) {
                return failf("T10P403A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P403A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202339: T10P403C: 10x88B sig 36040000, raw lencode b5 const (no wrap), m-tab b84,85 */
    if ((156999) <= (n) && (n) <= (157008)) {
        off = (((n) - (156999)));
        if ((paylen) != (88)) {
            return failf("T10P403C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P403C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P403CM + (off) * 2), 2) == 0))) {
            return failf("T10P403C mtab");
        }
        for (long _i2105 = 0; _i2105 < _T10P403CC_N; _i2105++) {
            b = _T10P403CC[_i2105][0]; v = _T10P403CC[_i2105][1];
            if (((pay[b])) != (v)) {
                return failf("T10P403C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P403C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202354: T10P403Q: 4x16 88B sig 36500000, raw lencode (b5 edge ca->cb off 46->47 N 157055->157056), QM6 b39,47,80-83 by col + QR5 b40,84,85,86,87 by row (row-split rows0-2 / row3 per-row sig in r-tab) */
    if ((157009) <= (n) && (n) <= (157072)) {
        off = (((n) - (157009)));
        if ((paylen) != (88)) {
            return failf("T10P403Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P403Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[39]));
        _s0[1] = (uint8_t)((pay[47]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P403M + (m) * 6), 6) == 0))) {
            return failf("T10P403Q mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P403QR + (q) * 5), 5) == 0))) {
            return failf("T10P403Q rtab");
        }
        for (long _i2106 = 0; _i2106 < _T10P403QC_N; _i2106++) {
            b = _T10P403QC[_i2106][0]; v = _T10P403QC[_i2106][1];
            if (((pay[b])) != (v)) {
                return failf("T10P403Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P403Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202374: T10P403R: 256x88B sig 364a0500, 3-regime row-split (byte40 in r-tab: rows0-2 f3 / rows3-9 33 / rows10-15 73) + m-tab shift at cols13-15, counter b4=(0x23+2off)&FF b5=0xcb+(off>=111)+(off>=239) edges off 111/239 (N 157184/157312), RM8 b52,53,54,55,80-83 by col + RQ8 b40,41,46,47,76-79 by row */
    if ((157073) <= (n) && (n) <= (157328)) {
        off = (((n) - (157073)));
        if ((paylen) != (88)) {
            return failf("T10P403R paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((203) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10P403R counter");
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
        if (!((memcmp(_s0, (_hg__T10P403RM + (c) * 8), 8) == 0))) {
            return failf("T10P403R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P403RQ + (r) * 8), 8) == 0))) {
            return failf("T10P403R qtab");
        }
        for (long _i2107 = 0; _i2107 < _T10P403RC_N; _i2107++) {
            b = _T10P403RC[_i2107][0]; v = _T10P403RC[_i2107][1];
            if (((pay[b])) != (v)) {
                return failf("T10P403R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P403R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202393: T10P4040 singleton 88B (sig 02000000 SAME-sig-as P400/401/402/403 S0 first-hand; S0 88B not 84B) */
    if ((n) == (157329)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P404S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4040 const");
        }
        printf("CLOSED T10P4040 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T202398: T10P4041 singleton 88B (sig 36040000 SAME-sig-as P403 C first-hand) */
    if ((n) == (157330)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P404S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4041 const");
        }
        printf("CLOSED T10P4041 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T202403: T10P404A: 16x88B sig 63430000, raw lencode b5 const (no wrap), m-tab b6,7,8,9,80-83 */
    if ((157331) <= (n) && (n) <= (157346)) {
        off = (((n) - (157331)));
        if ((paylen) != (88)) {
            return failf("T10P404A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P404A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P404AM + (off) * 8), 8) == 0))) {
            return failf("T10P404A mtab");
        }
        for (long _i2108 = 0; _i2108 < _T10P404AC_N; _i2108++) {
            b = _T10P404AC[_i2108][0]; v = _T10P404AC[_i2108][1];
            if (((pay[b])) != (v)) {
                return failf("T10P404A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P404A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202419: T10P404C: 10x88B sig 63050000, raw lencode b5 const (no wrap), m-tab b52,84-87 */
    if ((157347) <= (n) && (n) <= (157356)) {
        off = (((n) - (157347)));
        if ((paylen) != (88)) {
            return failf("T10P404C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P404C lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P404CM + (off) * 5), 5) == 0))) {
            return failf("T10P404C mtab");
        }
        for (long _i2109 = 0; _i2109 < _T10P404CC_N; _i2109++) {
            b = _T10P404CC[_i2109][0]; v = _T10P404CC[_i2109][1];
            if (((pay[b])) != (v)) {
                return failf("T10P404C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P404C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202434: T10P404Q: 4x16 88B col-split sig cols0-11 8f / cols12-15 90 (byte0 in m-tab) + row-split r-tab rows0-1 fb2045 / rows2-3 aa3098, raw lencode b5 const (no edge), QM7 b0,10,11,80-83 by col + QR4 b84-87 by row */
    if ((157357) <= (n) && (n) <= (157420)) {
        off = (((n) - (157357)));
        if ((paylen) != (88)) {
            return failf("T10P404Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P404Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P404M + (m) * 7), 7) == 0))) {
            return failf("T10P404Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P404QR + (q) * 4), 4) == 0))) {
            return failf("T10P404Q rtab");
        }
        for (long _i2110 = 0; _i2110 < _T10P404QC_N; _i2110++) {
            b = _T10P404QC[_i2110][0]; v = _T10P404QC[_i2110][1];
            if (((pay[b])) != (v)) {
                return failf("T10P404Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P404Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202454: T10P404R: 256x88B sig 8f580500 rows0-11 / 90580500 rows12-15 (per-row sig byte0 in r-tab), counter b4=(0xdb+2off)&FF (wraps) b5=0xcd+(off>=19)+(off>=147) edges off 19/147 (N 157440/157568), RM8 b16,17,18,19,80-83 by col + RQ7 b0,10,11,76-79 by row (RQ rows == Q MQ rows first-hand) */
    if ((157421) <= (n) && (n) <= (157676)) {
        off = (((n) - (157421)));
        if ((paylen) != (88)) {
            return failf("T10P404R paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((205) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10P404R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P404RM + (c) * 8), 8) == 0))) {
            return failf("T10P404R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P404RQ + (r) * 7), 7) == 0))) {
            return failf("T10P404R qtab");
        }
        for (long _i2111 = 0; _i2111 < _T10P404RC_N; _i2111++) {
            b = _T10P404RC[_i2111][0]; v = _T10P404RC[_i2111][1];
            if (((pay[b])) != (v)) {
                return failf("T10P404R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P404R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202473: T10P4050 singleton 88B (sig 02000000 SAME-sig-as P400/401/402/403/404 S0 first-hand; S0 88B not 84B) */
    if ((n) == (157677)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P405S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4050 const");
        }
        printf("CLOSED T10P4050 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T202478: T10P4051 singleton 88B (sig 59050000 NEW-sig) */
    if ((n) == (157678)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P405S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4051 const");
        }
        printf("CLOSED T10P4051 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T202483: T10P405A: 16x88B sig 98550000 (col-varying sig bytes28,29 in m-tab), raw lencode b5 const (no wrap), m-tab b28,29,30,31,80-83 */
    if ((157679) <= (n) && (n) <= (157694)) {
        off = (((n) - (157679)));
        if ((paylen) != (88)) {
            return failf("T10P405A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P405A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P405AM + (off) * 8), 8) == 0))) {
            return failf("T10P405A mtab");
        }
        for (long _i2112 = 0; _i2112 < _T10P405AC_N; _i2112++) {
            b = _T10P405AC[_i2112][0]; v = _T10P405AC[_i2112][1];
            if (((pay[b])) != (v)) {
                return failf("T10P405A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P405A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202499: T10P405C: 10x88B sig 61050000, raw lencode (b5 edge d0->d1 off 0->1 N 157695->157696), m-tab b26,84-87 */
    if ((157695) <= (n) && (n) <= (157704)) {
        off = (((n) - (157695)));
        if ((paylen) != (88)) {
            return failf("T10P405C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P405C lencode");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P405CM + (off) * 5), 5) == 0))) {
            return failf("T10P405C mtab");
        }
        for (long _i2113 = 0; _i2113 < _T10P405CC_N; _i2113++) {
            b = _T10P405CC[_i2113][0]; v = _T10P405CC[_i2113][1];
            if (((pay[b])) != (v)) {
                return failf("T10P405C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P405C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202514: T10P405Q: 4x16 88B sig 61550000, raw lencode b5 const (no edge), QM8 b32,33,34,35,80-83 by col + QR2 b84,85 by row (row-split rows0-1 tail 6c / rows2-3 tail 6d) */
    if ((157705) <= (n) && (n) <= (157768)) {
        off = (((n) - (157705)));
        if ((paylen) != (88)) {
            return failf("T10P405Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P405Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P405M + (m) * 8), 8) == 0))) {
            return failf("T10P405Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P405QR + (q) * 2), 2) == 0))) {
            return failf("T10P405Q rtab");
        }
        for (long _i2114 = 0; _i2114 < _T10P405QC_N; _i2114++) {
            b = _T10P405QC[_i2114][0]; v = _T10P405QC[_i2114][1];
            if (((pay[b])) != (v)) {
                return failf("T10P405Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P405Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202534: T10P405R: 256x88B sig 61570500, m-tab shift at col 9 (byte41 5d->5e), counter b4=(0x93+2off)&FF b5=0xd0+(off>=55)+(off>=183) edges off 55/183 (N 157824/157952), RM7 b40,41,42,80-83 by col + RQ8 b32,33,34,35,76-79 by row (RQ rows == Q MQ rows first-hand) */
    if ((157769) <= (n) && (n) <= (158024)) {
        off = (((n) - (157769)));
        if ((paylen) != (88)) {
            return failf("T10P405R paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((208) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10P405R counter");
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
        if (!((memcmp(_s0, (_hg__T10P405RM + (c) * 7), 7) == 0))) {
            return failf("T10P405R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P405RQ + (r) * 8), 8) == 0))) {
            return failf("T10P405R qtab");
        }
        for (long _i2115 = 0; _i2115 < _T10P405RC_N; _i2115++) {
            b = _T10P405RC[_i2115][0]; v = _T10P405RC[_i2115][1];
            if (((pay[b])) != (v)) {
                return failf("T10P405R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P405R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202553: T10P4060 singleton 88B (sig 02000000 SAME-sig-as P400/401/402/403/404/405 S0 first-hand; S0 88B not 84B) */
    if ((n) == (158025)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P406S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4060 const");
        }
        printf("CLOSED T10P4060 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T202558: T10P4061 singleton 88B (sig 3b040000 SAME-sig-as own C block first-hand) */
    if ((n) == (158026)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P406S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4061 const");
        }
        printf("CLOSED T10P4061 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T202563: T10P406A: 16x88B sig 3b540000, raw lencode b5 const (no wrap), m-tab b39,47,80-83 */
    if ((158027) <= (n) && (n) <= (158042)) {
        off = (((n) - (158027)));
        if ((paylen) != (88)) {
            return failf("T10P406A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P406A lencode");
        }
        _s0[0] = (uint8_t)((pay[39]));
        _s0[1] = (uint8_t)((pay[47]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P406AM + (off) * 6), 6) == 0))) {
            return failf("T10P406A mtab");
        }
        for (long _i2116 = 0; _i2116 < _T10P406AC_N; _i2116++) {
            b = _T10P406AC[_i2116][0]; v = _T10P406AC[_i2116][1];
            if (((pay[b])) != (v)) {
                return failf("T10P406A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P406A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202579: T10P406C: 10x88B sig 3b040000, raw lencode b5 const (no edge), m-tab b45,84-87 */
    if ((158043) <= (n) && (n) <= (158052)) {
        off = (((n) - (158043)));
        if ((paylen) != (88)) {
            return failf("T10P406C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P406C lencode");
        }
        _s0[0] = (uint8_t)((pay[45]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P406CM + (off) * 5), 5) == 0))) {
            return failf("T10P406C mtab");
        }
        for (long _i2117 = 0; _i2117 < _T10P406CC_N; _i2117++) {
            b = _T10P406CC[_i2117][0]; v = _T10P406CC[_i2117][1];
            if (((pay[b])) != (v)) {
                return failf("T10P406C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P406C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202594: T10P406Q: 4x16 88B sig 3b540000, raw lencode b5 const (no edge), QM9 b51,52,53,54,55,80-83 by col + QR2 b84,85 by row (row-split rows0-1 tail 78 / rows2-3 tail 79) */
    if ((158053) <= (n) && (n) <= (158116)) {
        off = (((n) - (158053)));
        if ((paylen) != (88)) {
            return failf("T10P406Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P406Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P406M + (m) * 9), 9) == 0))) {
            return failf("T10P406Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P406QR + (q) * 2), 2) == 0))) {
            return failf("T10P406Q rtab");
        }
        for (long _i2118 = 0; _i2118 < _T10P406QC_N; _i2118++) {
            b = _T10P406QC[_i2118][0]; v = _T10P406QC[_i2118][1];
            if (((pay[b])) != (v)) {
                return failf("T10P406Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P406Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202614: T10P406R: 256x88B sig b4430500, counter b4=(0x4b+2off)&FF b5=0xd3+(off>=91)+(off>=219) edges off 91/219 (N 158208/158336), RM8 b6,7,8,9,80-83 by col + RQ9 b51,52,53,54,55,76-79 by row (RQ rows == Q MQ rows first-hand) */
    if ((158117) <= (n) && (n) <= (158372)) {
        off = (((n) - (158117)));
        if ((paylen) != (88)) {
            return failf("T10P406R paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((211) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10P406R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P406RM + (c) * 8), 8) == 0))) {
            return failf("T10P406R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P406RQ + (r) * 9), 9) == 0))) {
            return failf("T10P406R qtab");
        }
        for (long _i2119 = 0; _i2119 < _T10P406RC_N; _i2119++) {
            b = _T10P406RC[_i2119][0]; v = _T10P406RC[_i2119][1];
            if (((pay[b])) != (v)) {
                return failf("T10P406R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P406R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202633: T10P4070 singleton 88B (sig 02000000 SAME-sig-as P400/401/402/403/404/405/406 S0 first-hand; S0 88B not 84B) */
    if ((n) == (158373)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P407S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4070 const");
        }
        printf("CLOSED T10P4070 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T202638: T10P4071 singleton 88B (sig 40050000 NEW-sig) */
    if ((n) == (158374)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P407S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4071 const");
        }
        printf("CLOSED T10P4071 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T202643: T10P407A: 16x88B sig-split rows0-1 0f570000 / rows2-15 10570000 (b0 in m-tab), raw lencode b5 const (no wrap), m-tab b0,10,11,80-83 */
    if ((158375) <= (n) && (n) <= (158390)) {
        off = (((n) - (158375)));
        if ((paylen) != (88)) {
            return failf("T10P407A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P407A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P407AM + (off) * 7), 7) == 0))) {
            return failf("T10P407A mtab");
        }
        for (long _i2120 = 0; _i2120 < _T10P407AC_N; _i2120++) {
            b = _T10P407AC[_i2120][0]; v = _T10P407AC[_i2120][1];
            if (((pay[b])) != (v)) {
                return failf("T10P407A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P407A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202659: T10P407C: 10x88B sig 68050000, raw lencode b5 const (no edge), m-tab b13,84-87 */
    if ((158391) <= (n) && (n) <= (158400)) {
        off = (((n) - (158391)));
        if ((paylen) != (88)) {
            return failf("T10P407C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P407C lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P407CM + (off) * 5), 5) == 0))) {
            return failf("T10P407C mtab");
        }
        for (long _i2121 = 0; _i2121 < _T10P407CC_N; _i2121++) {
            b = _T10P407CC[_i2121][0]; v = _T10P407CC[_i2121][1];
            if (((pay[b])) != (v)) {
                return failf("T10P407C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P407C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202674: T10P407Q: 4x16 88B sig 9c560000, raw lencode b5 const (no edge), QM8 b20,21,22,23,80-83 by col + QR4 b84,85,86,87 by row (row-split rows0-1 tail 3b / rows2-3 tail 4a) */
    if ((158401) <= (n) && (n) <= (158464)) {
        off = (((n) - (158401)));
        if ((paylen) != (88)) {
            return failf("T10P407Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P407Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P407M + (m) * 8), 8) == 0))) {
            return failf("T10P407Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P407QR + (q) * 4), 4) == 0))) {
            return failf("T10P407Q rtab");
        }
        for (long _i2122 = 0; _i2122 < _T10P407QC_N; _i2122++) {
            b = _T10P407QC[_i2122][0]; v = _T10P407QC[_i2122][1];
            if (((pay[b])) != (v)) {
                return failf("T10P407Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P407Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202694: T10P407R: 256x88B sig d8690500, counter b4=(0x03+2off)&FF b5=0xd6+(off>=127)+(off>=255) edges off 127/255 (N 158592/158720), RM7 b28,29,30,76-79 by col + RQ8 b20,21,22,23,80-83 by row (RQ rows == Q MQ rows first-hand) */
    if ((158465) <= (n) && (n) <= (158720)) {
        off = (((n) - (158465)));
        if ((paylen) != (88)) {
            return failf("T10P407R paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((214) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10P407R counter");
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
        if (!((memcmp(_s0, (_hg__T10P407RM + (c) * 7), 7) == 0))) {
            return failf("T10P407R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P407RQ + (r) * 8), 8) == 0))) {
            return failf("T10P407R qtab");
        }
        for (long _i2123 = 0; _i2123 < _T10P407RC_N; _i2123++) {
            b = _T10P407RC[_i2123][0]; v = _T10P407RC[_i2123][1];
            if (((pay[b])) != (v)) {
                return failf("T10P407R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P407R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202713: T10P4080 singleton 88B (sig 02000000 SAME-sig-as P400/401/402/403/404/405/406/407 S0 first-hand; S0 88B not 84B) */
    if ((n) == (158721)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P408S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4080 const");
        }
        printf("CLOSED T10P4080 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T202718: T10P4081 singleton 88B (sig ee050000 NEW-sig) */
    if ((n) == (158722)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P408S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4081 const");
        }
        printf("CLOSED T10P4081 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T202723: T10P408A: 16x88B sig ee570000, raw lencode b5 const (no wrap), m-tab b32,33,34,80-83 */
    if ((158723) <= (n) && (n) <= (158738)) {
        off = (((n) - (158723)));
        if ((paylen) != (88)) {
            return failf("T10P408A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P408A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P408AM + (off) * 7), 7) == 0))) {
            return failf("T10P408A mtab");
        }
        for (long _i2124 = 0; _i2124 < _T10P408AC_N; _i2124++) {
            b = _T10P408AC[_i2124][0]; v = _T10P408AC[_i2124][1];
            if (((pay[b])) != (v)) {
                return failf("T10P408A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P408A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202739: T10P408C: 10x88B sig 43050000, raw lencode b5 const (no edge), m-tab b84,85 */
    if ((158739) <= (n) && (n) <= (158748)) {
        off = (((n) - (158739)));
        if ((paylen) != (88)) {
            return failf("T10P408C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P408C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P408CM + (off) * 2), 2) == 0))) {
            return failf("T10P408C mtab");
        }
        for (long _i2125 = 0; _i2125 < _T10P408CC_N; _i2125++) {
            b = _T10P408CC[_i2125][0]; v = _T10P408CC[_i2125][1];
            if (((pay[b])) != (v)) {
                return failf("T10P408C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P408C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202754: T10P408Q: 4x16 88B sig 43570000, raw lencode b5 const (no edge), QM7 b40,41,42,80-83 by col + QR1 b84 by row (98/b8/d8/f8) */
    if ((158749) <= (n) && (n) <= (158812)) {
        off = (((n) - (158749)));
        if ((paylen) != (88)) {
            return failf("T10P408Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P408Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P408M + (m) * 7), 7) == 0))) {
            return failf("T10P408Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P408QR + (q) * 1), 1) == 0))) {
            return failf("T10P408Q rtab");
        }
        for (long _i2126 = 0; _i2126 < _T10P408QC_N; _i2126++) {
            b = _T10P408QC[_i2126][0]; v = _T10P408QC[_i2126][1];
            if (((pay[b])) != (v)) {
                return failf("T10P408Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P408Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202773: T10P408R: 256x88B sig 43470500, counter b4=(0xbb+2off)&FF b5=0xd8+(off>=35)+(off>=163) edges off 35/163 (N 158848/158976), RM9 b30,31,39,46,47,76-79 by col + RQ7 b40,41,42,80-83 by row (RQ rows == Q MQ rows first-hand) */
    if ((158813) <= (n) && (n) <= (159068)) {
        off = (((n) - (158813)));
        if ((paylen) != (88)) {
            return failf("T10P408R paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((216) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10P408R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P408RM + (c) * 9), 9) == 0))) {
            return failf("T10P408R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P408RQ + (r) * 7), 7) == 0))) {
            return failf("T10P408R qtab");
        }
        for (long _i2127 = 0; _i2127 < _T10P408RC_N; _i2127++) {
            b = _T10P408RC[_i2127][0]; v = _T10P408RC[_i2127][1];
            if (((pay[b])) != (v)) {
                return failf("T10P408R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P408R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202792: T10P4090 singleton 88B (sig 02000000 SAME-sig-as P400/401/402/403/404/405/406/407/408 S0 first-hand; S0 88B not 84B) */
    if ((n) == (159069)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P409S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4090 const");
        }
        printf("CLOSED T10P4090 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T202797: T10P4091 singleton 88B (sig 43050000 SAME-sig-as own C block first-hand) */
    if ((n) == (159070)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P409S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4091 const");
        }
        printf("CLOSED T10P4091 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T202802: T10P409A: 16x88B sig 43550000, raw lencode b5 const (no wrap), m-tab b52,53,54,80-83 */
    if ((159071) <= (n) && (n) <= (159086)) {
        off = (((n) - (159071)));
        if ((paylen) != (88)) {
            return failf("T10P409A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P409A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P409AM + (off) * 7), 7) == 0))) {
            return failf("T10P409A mtab");
        }
        for (long _i2128 = 0; _i2128 < _T10P409AC_N; _i2128++) {
            b = _T10P409AC[_i2128][0]; v = _T10P409AC[_i2128][1];
            if (((pay[b])) != (v)) {
                return failf("T10P409A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P409A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202818: T10P409C: 10x88B sig 43050000, raw lencode b5 const (no edge), m-tab b84,85,86 */
    if ((159087) <= (n) && (n) <= (159096)) {
        off = (((n) - (159087)));
        if ((paylen) != (88)) {
            return failf("T10P409C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P409C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P409CM + (off) * 3), 3) == 0))) {
            return failf("T10P409C mtab");
        }
        for (long _i2129 = 0; _i2129 < _T10P409CC_N; _i2129++) {
            b = _T10P409CC[_i2129][0]; v = _T10P409CC[_i2129][1];
            if (((pay[b])) != (v)) {
                return failf("T10P409C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P409C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202833: T10P409Q: 4x16 88B sig 34540000, raw lencode (b5 edge da->db off 6->7 N 159103->159104), QM9 b6,7,8,9,10,80-83 by col + QR1 b84 by row (6c/ab/cb/eb) */
    if ((159097) <= (n) && (n) <= (159160)) {
        off = (((n) - (159097)));
        if ((paylen) != (88)) {
            return failf("T10P409Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P409Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[10]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P409M + (m) * 9), 9) == 0))) {
            return failf("T10P409Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P409QR + (q) * 1), 1) == 0))) {
            return failf("T10P409Q rtab");
        }
        for (long _i2130 = 0; _i2130 < _T10P409QC_N; _i2130++) {
            b = _T10P409QC[_i2130][0]; v = _T10P409QC[_i2130][1];
            if (((pay[b])) != (v)) {
                return failf("T10P409Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P409Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202852: T10P409R: 256x88B sig c4430500, counter b4=(0x73+2off)&FF b5=0xdb+(off>=71)+(off>=199) edges off 71/199 (N 159232/159360), RM9 b13,14,15,16,17,76-79 by col + RQ9 b6,7,8,9,10,80-83 by row (RQ rows == Q MQ rows first-hand) */
    if ((159161) <= (n) && (n) <= (159416)) {
        off = (((n) - (159161)));
        if ((paylen) != (88)) {
            return failf("T10P409R paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((219) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10P409R counter");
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
        if (!((memcmp(_s0, (_hg__T10P409RM + (c) * 9), 9) == 0))) {
            return failf("T10P409R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P409RQ + (r) * 9), 9) == 0))) {
            return failf("T10P409R qtab");
        }
        for (long _i2131 = 0; _i2131 < _T10P409RC_N; _i2131++) {
            b = _T10P409RC[_i2131][0]; v = _T10P409RC[_i2131][1];
            if (((pay[b])) != (v)) {
                return failf("T10P409R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P409R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202871: T10P4100 singleton 88B (sig 02000000 SAME-sig-as P400/401/402/403/404/405/406/407/408/409 S0 first-hand; S0 88B not 84B) */
    if ((n) == (159417)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P410S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4100 const");
        }
        printf("CLOSED T10P4100 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T202876: T10P4101 singleton 88B (sig 78050000 NEW-sig) */
    if ((n) == (159418)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P410S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4101 const");
        }
        printf("CLOSED T10P4101 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T202881: T10P410A: 16x88B sig 90570000, raw lencode b5 const (no wrap), m-tab b20,21,22,23,80-83 */
    if ((159419) <= (n) && (n) <= (159434)) {
        off = (((n) - (159419)));
        if ((paylen) != (88)) {
            return failf("T10P410A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P410A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P410AM + (off) * 8), 8) == 0))) {
            return failf("T10P410A mtab");
        }
        for (long _i2132 = 0; _i2132 < _T10P410AC_N; _i2132++) {
            b = _T10P410AC[_i2132][0]; v = _T10P410AC[_i2132][1];
            if (((pay[b])) != (v)) {
                return failf("T10P410A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P410A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202896: T10P410C: 10x88B sig 79050000, raw lencode b5 const (no edge), m-tab b84,85,86,87 */
    if ((159435) <= (n) && (n) <= (159444)) {
        off = (((n) - (159435)));
        if ((paylen) != (88)) {
            return failf("T10P410C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P410C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P410CM + (off) * 4), 4) == 0))) {
            return failf("T10P410C mtab");
        }
        for (long _i2133 = 0; _i2133 < _T10P410CC_N; _i2133++) {
            b = _T10P410CC[_i2133][0]; v = _T10P410CC[_i2133][1];
            if (((pay[b])) != (v)) {
                return failf("T10P410C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P410C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202911: T10P410Q: 4x16 88B sig 92570000, raw lencode b5 const (no edge), QM8 b28,29,30,31,80-83 by col + QR2 b84,85 by row (row0 tail 0b / rows1-3 tail 99) */
    if ((159445) <= (n) && (n) <= (159508)) {
        off = (((n) - (159445)));
        if ((paylen) != (88)) {
            return failf("T10P410Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P410Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P410M + (m) * 8), 8) == 0))) {
            return failf("T10P410Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P410QR + (q) * 2), 2) == 0))) {
            return failf("T10P410Q rtab");
        }
        for (long _i2134 = 0; _i2134 < _T10P410QC_N; _i2134++) {
            b = _T10P410QC[_i2134][0]; v = _T10P410QC[_i2134][1];
            if (((pay[b])) != (v)) {
                return failf("T10P410Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P410Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202931: T10P410R: 256x88B sig-split rows0-1 c9740400 / rows2-4 ca740400 / rows5-7 cb740400 / rows8-9 52520500 / rows10-13 53520500 / rows14-15 54520500 (sig b0,1,2 in r-tab), counter b4=(0x2b+2off)&FF b5=0xde+(off>=107)+(off>=235) edges off 107/235 (N 159616/159744), RM7 b28,34,35,80-83 by col + RQ9 b0,1,2,19,27,76-79 by row */
    if ((159509) <= (n) && (n) <= (159764)) {
        off = (((n) - (159509)));
        if ((paylen) != (88)) {
            return failf("T10P410R paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((222) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10P410R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P410RM + (c) * 7), 7) == 0))) {
            return failf("T10P410R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P410RQ + (r) * 9), 9) == 0))) {
            return failf("T10P410R qtab");
        }
        for (long _i2135 = 0; _i2135 < _T10P410RC_N; _i2135++) {
            b = _T10P410RC[_i2135][0]; v = _T10P410RC[_i2135][1];
            if (((pay[b])) != (v)) {
                return failf("T10P410R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P410R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202950: T10P4110 singleton 88B (sig 02000000 SAME-sig-as P400/401/402/403/404/405/406/407/408/409/410 S0 first-hand; S0 88B not 84B) */
    if ((n) == (159765)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P411S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4110 const");
        }
        printf("CLOSED T10P4110 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T202955: T10P4111 singleton 88B (sig 05040000 NEW-sig) */
    if ((n) == (159766)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P411S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4111 const");
        }
        printf("CLOSED T10P4111 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T202960: T10P411A: 16x88B sig 05560000, raw lencode b5 const (no wrap), m-tab b40,41,42,80-83 */
    if ((159767) <= (n) && (n) <= (159782)) {
        off = (((n) - (159767)));
        if ((paylen) != (88)) {
            return failf("T10P411A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P411A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P411AM + (off) * 7), 7) == 0))) {
            return failf("T10P411A mtab");
        }
        for (long _i2136 = 0; _i2136 < _T10P411AC_N; _i2136++) {
            b = _T10P411AC[_i2136][0]; v = _T10P411AC[_i2136][1];
            if (((pay[b])) != (v)) {
                return failf("T10P411A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P411A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202976: T10P411C: 10x88B sig 05040000, raw lencode b5 const (no edge), m-tab b84,85,86,87 */
    if ((159783) <= (n) && (n) <= (159792)) {
        off = (((n) - (159783)));
        if ((paylen) != (88)) {
            return failf("T10P411C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P411C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P411CM + (off) * 4), 4) == 0))) {
            return failf("T10P411C mtab");
        }
        for (long _i2137 = 0; _i2137 < _T10P411CC_N; _i2137++) {
            b = _T10P411CC[_i2137][0]; v = _T10P411CC[_i2137][1];
            if (((pay[b])) != (v)) {
                return failf("T10P411C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P411C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T202991: T10P411Q: 4x16 88B sig 05560000, raw lencode b5 const (no edge), QM7 b30,39,47,80-83 by col + QR2 b84,85 by row (row-split rows0-1 tail ab / rows2-3 tail ac) */
    if ((159793) <= (n) && (n) <= (159856)) {
        off = (((n) - (159793)));
        if ((paylen) != (88)) {
            return failf("T10P411Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P411Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P411M + (m) * 7), 7) == 0))) {
            return failf("T10P411Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P411QR + (q) * 2), 2) == 0))) {
            return failf("T10P411Q rtab");
        }
        for (long _i2138 = 0; _i2138 < _T10P411QC_N; _i2138++) {
            b = _T10P411QC[_i2138][0]; v = _T10P411QC[_i2138][1];
            if (((pay[b])) != (v)) {
                return failf("T10P411Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P411Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203011: T10P411R: 256x88B sig 052c0500, counter b4=(0xe3+2off)&FF b5=0xe0+(off>=15)+(off>=143) edges off 15/143 (N 159872/160000), RM8 b52,53,54,55,80-83 by col + RQ8 b40,41,46,47,76-79 by row */
    if ((159857) <= (n) && (n) <= (160112)) {
        off = (((n) - (159857)));
        if ((paylen) != (88)) {
            return failf("T10P411R paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((224) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10P411R counter");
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
        if (!((memcmp(_s0, (_hg__T10P411RM + (c) * 8), 8) == 0))) {
            return failf("T10P411R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P411RQ + (r) * 8), 8) == 0))) {
            return failf("T10P411R qtab");
        }
        for (long _i2139 = 0; _i2139 < _T10P411RC_N; _i2139++) {
            b = _T10P411RC[_i2139][0]; v = _T10P411RC[_i2139][1];
            if (((pay[b])) != (v)) {
                return failf("T10P411R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P411R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203030: T10P4120 singleton 88B (sig 02000000 SAME-sig-as P400..P411 S0 first-hand; S0 88B not 84B) */
    if ((n) == (160113)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P412S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4120 const");
        }
        printf("CLOSED T10P4120 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T203035: T10P4121 singleton 88B (sig 05040000 SAME-sig-as P411 S1 first-hand) */
    if ((n) == (160114)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P412S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4121 const");
        }
        printf("CLOSED T10P4121 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T203040: T10P412A: 16x88B sig 54400000, raw lencode (b5 edge e2->e3 off 12->13 N 160127->160128), m-tab b6,7,8,9,80-83 */
    if ((160115) <= (n) && (n) <= (160130)) {
        off = (((n) - (160115)));
        if ((paylen) != (88)) {
            return failf("T10P412A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P412A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P412AM + (off) * 8), 8) == 0))) {
            return failf("T10P412A mtab");
        }
        for (long _i2140 = 0; _i2140 < _T10P412AC_N; _i2140++) {
            b = _T10P412AC[_i2140][0]; v = _T10P412AC[_i2140][1];
            if (((pay[b])) != (v)) {
                return failf("T10P412A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P412A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203055: T10P412C: 10x88B sig 48050000, raw lencode b5 const (no edge), m-tab b52,84-87 */
    if ((160131) <= (n) && (n) <= (160140)) {
        off = (((n) - (160131)));
        if ((paylen) != (88)) {
            return failf("T10P412C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P412C lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P412CM + (off) * 5), 5) == 0))) {
            return failf("T10P412C mtab");
        }
        for (long _i2141 = 0; _i2141 < _T10P412CC_N; _i2141++) {
            b = _T10P412CC[_i2141][0]; v = _T10P412CC[_i2141][1];
            if (((pay[b])) != (v)) {
                return failf("T10P412C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P412C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203070: T10P412Q: 4x16 88B sig-split rows0-1 e6590000 / rows2-15 e7590000 per group (b0 in m-tab), raw lencode b5 const (no edge), QM7 b0,10,11,80-83 by col + QR2 b84,85 by row (rows0-2 tail b6 / row3 tail b7) */
    if ((160141) <= (n) && (n) <= (160204)) {
        off = (((n) - (160141)));
        if ((paylen) != (88)) {
            return failf("T10P412Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P412Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P412M + (m) * 7), 7) == 0))) {
            return failf("T10P412Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P412QR + (q) * 2), 2) == 0))) {
            return failf("T10P412Q rtab");
        }
        for (long _i2142 = 0; _i2142 < _T10P412QC_N; _i2142++) {
            b = _T10P412QC[_i2142][0]; v = _T10P412QC[_i2142][1];
            if (((pay[b])) != (v)) {
                return failf("T10P412Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P412Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203090: T10P412R: 256x88B sig-split rows0-1 e69d0500 / rows2-15 e79d0500 (b0 in r-tab), counter b4=(0x9b+2off)&FF b5=0xe3+(off>=51)+(off>=179) edges off 51/179 (N 160256/160384), RM8 b16,17,18,19,80-83 by col + RQ7 b0,10,11,76-79 by row */
    if ((160205) <= (n) && (n) <= (160460)) {
        off = (((n) - (160205)));
        if ((paylen) != (88)) {
            return failf("T10P412R paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((227) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10P412R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P412RM + (c) * 8), 8) == 0))) {
            return failf("T10P412R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P412RQ + (r) * 7), 7) == 0))) {
            return failf("T10P412R qtab");
        }
        for (long _i2143 = 0; _i2143 < _T10P412RC_N; _i2143++) {
            b = _T10P412RC[_i2143][0]; v = _T10P412RC[_i2143][1];
            if (((pay[b])) != (v)) {
                return failf("T10P412R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P412R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203109: T10P4130 singleton 88B (sig 02000000 SAME-sig-as P400..P412 S0 first-hand; S0 88B not 84B) */
    if ((n) == (160461)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P413S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4130 const");
        }
        printf("CLOSED T10P4130 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T203114: T10P4131 singleton 88B (sig 9c050000 NEW-sig) */
    if ((n) == (160462)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P413S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4131 const");
        }
        printf("CLOSED T10P4131 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T203119: T10P413A: 16x88B sig cc590000, raw lencode b5 const (no wrap), m-tab b28,29,30,31,80-83 */
    if ((160463) <= (n) && (n) <= (160478)) {
        off = (((n) - (160463)));
        if ((paylen) != (88)) {
            return failf("T10P413A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P413A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P413AM + (off) * 8), 8) == 0))) {
            return failf("T10P413A mtab");
        }
        for (long _i2144 = 0; _i2144 < _T10P413AC_N; _i2144++) {
            b = _T10P413AC[_i2144][0]; v = _T10P413AC[_i2144][1];
            if (((pay[b])) != (v)) {
                return failf("T10P413A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P413A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203134: T10P413C: 10x88B sig 96050000, raw lencode b5 const (no edge), m-tab b84,85,86,87 */
    if ((160479) <= (n) && (n) <= (160488)) {
        off = (((n) - (160479)));
        if ((paylen) != (88)) {
            return failf("T10P413C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P413C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P413CM + (off) * 4), 4) == 0))) {
            return failf("T10P413C mtab");
        }
        for (long _i2145 = 0; _i2145 < _T10P413CC_N; _i2145++) {
            b = _T10P413CC[_i2145][0]; v = _T10P413CC[_i2145][1];
            if (((pay[b])) != (v)) {
                return failf("T10P413C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P413C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203149: T10P413Q: 4x16 88B sig 96590000, raw lencode b5 const (no edge), QM6 b32,33,80-83 by col + QR4 b84,85,86,87 by row (rows0-2 tail 6e / row3 tail 81) */
    if ((160489) <= (n) && (n) <= (160552)) {
        off = (((n) - (160489)));
        if ((paylen) != (88)) {
            return failf("T10P413Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P413Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P413M + (m) * 6), 6) == 0))) {
            return failf("T10P413Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P413QR + (q) * 4), 4) == 0))) {
            return failf("T10P413Q rtab");
        }
        for (long _i2146 = 0; _i2146 < _T10P413QC_N; _i2146++) {
            b = _T10P413QC[_i2146][0]; v = _T10P413QC[_i2146][1];
            if (((pay[b])) != (v)) {
                return failf("T10P413Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P413Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203169: T10P413R: 256x88B sig 96910500, counter b4=(0x53+2off)&FF b5=0xe6+(off>=87)+(off>=215) edges off 87/215 (N 160640/160768), RM7 b40,41,42,80-83 by col + RQ6 b32,33,76-79 by row */
    if ((160553) <= (n) && (n) <= (160808)) {
        off = (((n) - (160553)));
        if ((paylen) != (88)) {
            return failf("T10P413R paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((230) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10P413R counter");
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
        if (!((memcmp(_s0, (_hg__T10P413RM + (c) * 7), 7) == 0))) {
            return failf("T10P413R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P413RQ + (r) * 6), 6) == 0))) {
            return failf("T10P413R qtab");
        }
        for (long _i2147 = 0; _i2147 < _T10P413RC_N; _i2147++) {
            b = _T10P413RC[_i2147][0]; v = _T10P413RC[_i2147][1];
            if (((pay[b])) != (v)) {
                return failf("T10P413R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P413R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203188: T10P4140 singleton 88B (sig 02000000 SAME-sig-as P400..P413 S0 first-hand; S0 88B not 84B) */
    if ((n) == (160809)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P414S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4140 const");
        }
        printf("CLOSED T10P4140 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T203193: T10P4141 singleton 88B (sig 26050000 NEW-sig) */
    if ((n) == (160810)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P414S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4141 const");
        }
        printf("CLOSED T10P4141 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T203198: T10P414A: 16x88B sig 26590000, raw lencode b5 const (no wrap), m-tab b30,39,47,80-83 */
    if ((160811) <= (n) && (n) <= (160826)) {
        off = (((n) - (160811)));
        if ((paylen) != (88)) {
            return failf("T10P414A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P414A lencode");
        }
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P414AM + (off) * 7), 7) == 0))) {
            return failf("T10P414A mtab");
        }
        for (long _i2148 = 0; _i2148 < _T10P414AC_N; _i2148++) {
            b = _T10P414AC[_i2148][0]; v = _T10P414AC[_i2148][1];
            if (((pay[b])) != (v)) {
                return failf("T10P414A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P414A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203214: T10P414C: 10x88B sig 26050000, raw lencode b5 const (no edge), m-tab b45,84-87 */
    if ((160827) <= (n) && (n) <= (160836)) {
        off = (((n) - (160827)));
        if ((paylen) != (88)) {
            return failf("T10P414C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P414C lencode");
        }
        _s0[0] = (uint8_t)((pay[45]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P414CM + (off) * 5), 5) == 0))) {
            return failf("T10P414C mtab");
        }
        for (long _i2149 = 0; _i2149 < _T10P414CC_N; _i2149++) {
            b = _T10P414CC[_i2149][0]; v = _T10P414CC[_i2149][1];
            if (((pay[b])) != (v)) {
                return failf("T10P414C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P414C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203229: T10P414Q: 4x16 88B sig 26590000, raw lencode b5 const (no edge), QM9 b51,52,53,54,55,80-83 by col + QR1 b84 by row (6d/8d/ad/cd) */
    if ((160837) <= (n) && (n) <= (160900)) {
        off = (((n) - (160837)));
        if ((paylen) != (88)) {
            return failf("T10P414Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P414Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P414M + (m) * 9), 9) == 0))) {
            return failf("T10P414Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P414QR + (q) * 1), 1) == 0))) {
            return failf("T10P414Q rtab");
        }
        for (long _i2150 = 0; _i2150 < _T10P414QC_N; _i2150++) {
            b = _T10P414QC[_i2150][0]; v = _T10P414QC[_i2150][1];
            if (((pay[b])) != (v)) {
                return failf("T10P414Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P414Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203248: T10P414R: 256x88B sig 65920500, counter b4=(0x0b+2off)&FF b5=0xe9+(off>=123)+(off>=251) edges off 123/251 (N 161024/161152), RM6 b6,7,80-83 by col + RQ9 b51,52,53,54,55,76-79 by row (RQ rows == Q MQ rows first-hand) */
    if ((160901) <= (n) && (n) <= (161156)) {
        off = (((n) - (160901)));
        if ((paylen) != (88)) {
            return failf("T10P414R paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((233) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10P414R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P414RM + (c) * 6), 6) == 0))) {
            return failf("T10P414R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P414RQ + (r) * 9), 9) == 0))) {
            return failf("T10P414R qtab");
        }
        for (long _i2151 = 0; _i2151 < _T10P414RC_N; _i2151++) {
            b = _T10P414RC[_i2151][0]; v = _T10P414RC[_i2151][1];
            if (((pay[b])) != (v)) {
                return failf("T10P414R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P414R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203267: T10P4150 singleton 88B (sig 02000000 SAME-sig-as P400..P414 S0 first-hand; S0 88B not 84B) */
    if ((n) == (161157)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P415S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4150 const");
        }
        printf("CLOSED T10P4150 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T203272: T10P4151 singleton 88B (sig ab040000 NEW-sig) */
    if ((n) == (161158)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P415S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4151 const");
        }
        printf("CLOSED T10P4151 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T203277: T10P415A: 16x88B sig 875c0000/885c0000 (b0 col-var 87x14+88x2), raw lencode b5 const (no wrap), m-tab b0,10,11,80-83 */
    if ((161159) <= (n) && (n) <= (161174)) {
        off = (((n) - (161159)));
        if ((paylen) != (88)) {
            return failf("T10P415A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P415A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P415AM + (off) * 7), 7) == 0))) {
            return failf("T10P415A mtab");
        }
        for (long _i2152 = 0; _i2152 < _T10P415AC_N; _i2152++) {
            b = _T10P415AC[_i2152][0]; v = _T10P415AC[_i2152][1];
            if (((pay[b])) != (v)) {
                return failf("T10P415A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P415A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203293: T10P415C: 10x88B sig d0050000, raw lencode b5 const (no edge), m-tab b84-87 */
    if ((161175) <= (n) && (n) <= (161184)) {
        off = (((n) - (161175)));
        if ((paylen) != (88)) {
            return failf("T10P415C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P415C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P415CM + (off) * 4), 4) == 0))) {
            return failf("T10P415C mtab");
        }
        for (long _i2153 = 0; _i2153 < _T10P415CC_N; _i2153++) {
            b = _T10P415CC[_i2153][0]; v = _T10P415CC[_i2153][1];
            if (((pay[b])) != (v)) {
                return failf("T10P415C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P415C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203308: T10P415Q: 4x16 88B sig 2c5d0000, raw lencode b5 const (no edge), QM8 b20,21,22,23,80-83 by col + QR1 b84 by row (07/27/47/67) */
    if ((161185) <= (n) && (n) <= (161248)) {
        off = (((n) - (161185)));
        if ((paylen) != (88)) {
            return failf("T10P415Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P415Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P415M + (m) * 8), 8) == 0))) {
            return failf("T10P415Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P415QR + (q) * 1), 1) == 0))) {
            return failf("T10P415Q rtab");
        }
        for (long _i2154 = 0; _i2154 < _T10P415QC_N; _i2154++) {
            b = _T10P415QC[_i2154][0]; v = _T10P415QC[_i2154][1];
            if (((pay[b])) != (v)) {
                return failf("T10P415Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P415Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203327: T10P415R: 256x88B sig e8d20500, counter b4=(0xc3+2off)&FF b5=0xeb+(off>=31)+(off>=159) edges off 31/159 (N 161280/161408), RM8 b28,29,30,31,80-83 by col + RQ8 b20,21,22,23,76-79 by row (RQ rows == Q MQ rows first-hand) */
    if ((161249) <= (n) && (n) <= (161504)) {
        off = (((n) - (161249)));
        if ((paylen) != (88)) {
            return failf("T10P415R paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((235) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10P415R counter");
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
        if (!((memcmp(_s0, (_hg__T10P415RM + (c) * 8), 8) == 0))) {
            return failf("T10P415R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P415RQ + (r) * 8), 8) == 0))) {
            return failf("T10P415R qtab");
        }
        for (long _i2155 = 0; _i2155 < _T10P415RC_N; _i2155++) {
            b = _T10P415RC[_i2155][0]; v = _T10P415RC[_i2155][1];
            if (((pay[b])) != (v)) {
                return failf("T10P415R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P415R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203346: T10P4160 singleton 88B (sig 02000000 SAME-sig-as P400..P415 S0 first-hand; S0 88B not 84B) */
    if ((n) == (161505)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P416S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4160 const");
        }
        printf("CLOSED T10P4160 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T203351: T10P4161 singleton 88B (sig e1040000 NEW-sig) */
    if ((n) == (161506)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P416S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4161 const");
        }
        printf("CLOSED T10P4161 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
