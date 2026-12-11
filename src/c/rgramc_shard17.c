/* rgramc_shard17.c -- generated verify shard 17/17 (rgram_gen.py; tier bodies verbatim). */
#include "rgramc_tab.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int rgram_shard17(const uint8_t *raw, long rawlen, long n) {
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
    char _s1[193];
    pay = raw + 12;
    paylen = rawlen > 16 ? rawlen - 16 : rawlen - 12;
    /* T260677: T10P10660 singleton 92B (PB0, sig 556ef50c NEW-sig 0 committed S-hits; SAMESIG-prev P1065 556ef50c; NON-SAMESIG-next P1067 266ef50c; 34/92 vs prev-S0 + 32/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (387705)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1066S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10660 const");
        }
        printf("CLOSED T10P10660 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T260682: T10P10661 singleton 96B (PB1 19000000 fat, 3 committed S-hits P359/P360/P370 S1 + same-sig P1065/P1067 S1 own-probes; SAMESIG-prev + SAMESIG-next; 75/96 vs prev-S1 + 84/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (387706)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1066S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10661 const");
        }
        printf("CLOSED T10P10661 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T260687: T10P1066A: 16x96B linear (sig b4010000; mtab 9B b12,16-19,88-91; PBA b5 single-edge d4->d5 off 4->5 N 387711->387712 ffd4->01d5) */
    if ((387707) <= (n) && (n) <= (387722)) {
        off = (((n) - (387707)));
        if ((paylen) != (96)) {
            return failf("T10P1066A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1066A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[16]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1066AM + (off) * 9), 9) == 0))) {
            return failf("T10P1066A mtab");
        }
        for (long _i5200 = 0; _i5200 < _T10P1066AC_N; _i5200++) {
            b = _T10P1066AC[_i5200][0]; v = _T10P1066AC[_i5200][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1066A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1066A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260702: T10P1066C: 10x96B linear (sig 19000000 SAME-as-PB1; mtab 5B b20,92-95; b5 const d5 NO edge; C0 64/96 vs S1 NOT byte-equal) */
    if ((387723) <= (n) && (n) <= (387732)) {
        off = (((n) - (387723)));
        if ((paylen) != (96)) {
            return failf("T10P1066C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1066C lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[92]));
        _s0[2] = (uint8_t)((pay[93]));
        _s0[3] = (uint8_t)((pay[94]));
        _s0[4] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1066CM + (off) * 5), 5) == 0))) {
            return failf("T10P1066C mtab");
        }
        for (long _i5201 = 0; _i5201 < _T10P1066CC_N; _i5201++) {
            b = _T10P1066CC[_i5201][0]; v = _T10P1066CC[_i5201][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1066C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1066C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260717: T10P1066Q: 4x16 96B grid (sig 26010000; mtab 8B b28-31,88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const d5 NO edge) */
    if ((387733) <= (n) && (n) <= (387796)) {
        off = (((n) - (387733)));
        if ((paylen) != (96)) {
            return failf("T10P1066Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1066Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1066M + (m) * 8), 8) == 0))) {
            return failf("T10P1066Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1066QR + (q) * 4), 4) == 0))) {
            return failf("T10P1066Q rtab");
        }
        for (long _i5202 = 0; _i5202 < _T10P1066QC_N; _i5202++) {
            b = _T10P1066QC[_i5202][0]; v = _T10P1066QC[_i5202][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1066QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1066Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260737: T10P1066R: 16x16 96B ring (sig 26180000; mtab 8B b28-30,35,88-91 by COL off&15 + rtab 9B b20-23,27,84-87 by ROW off>>4; ring-b1 18 != PB1-b0 19; tail 6faf842c; b5 double-edge d5->d6 off 42->43 N 387839->387840 ffd5->01d6 + d6->d7 off 170->171 N 387967->387968 ffd6->01d7) */
    if ((387797) <= (n) && (n) <= (388052)) {
        off = (((n) - (387797)));
        if ((paylen) != (96)) {
            return failf("T10P1066R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1066R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1066RM + (c) * 8), 8) == 0))) {
            return failf("T10P1066R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1066RQ + (r) * 9), 9) == 0))) {
            return failf("T10P1066R rtab");
        }
        for (long _i5203 = 0; _i5203 < _T10P1066RC_N; _i5203++) {
            b = _T10P1066RC[_i5203][0]; v = _T10P1066RC[_i5203][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1066RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1066R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260757: T10P10650 singleton 92B (PB0, sig 556ef50c NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1064 557fb30f; SAMESIG-next P1066 556ef50c; 34/92 vs prev-S0 + 34/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (387357)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1065S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10650 const");
        }
        printf("CLOSED T10P10650 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T260762: T10P10651 singleton 96B (PB1 19000000 fat, 3 committed S-hits P359S1/P360S1/P370S1; NON-SAMESIG-prev P1064 1f000000; SAMESIG-next P1066 19000000; 51/96 vs prev-S1 + 75/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (387358)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1065S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10651 const");
        }
        printf("CLOSED T10P10651 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T260767: T10P1065A: 16x96B linear (sig 55010000; mtab 7B b56-58,b88-91; b5 const d2 NO edge) */
    if ((387359) <= (n) && (n) <= (387374)) {
        off = (((n) - (387359)));
        if ((paylen) != (96)) {
            return failf("T10P1065A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1065A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1065AM + (off) * 7), 7) == 0))) {
            return failf("T10P1065A mtab");
        }
        for (long _i5204 = 0; _i5204 < _T10P1065AC_N; _i5204++) {
            b = _T10P1065AC[_i5204][0]; v = _T10P1065AC[_i5204][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1065A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1065A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260782: T10P1065C: 10x96B linear (sig 19000000 SAME-as-PB1; mtab 5B b56,b92-95; b5 const d2 NO edge; C0 21/96 vs S1 NOT byte-equal) */
    if ((387375) <= (n) && (n) <= (387384)) {
        off = (((n) - (387375)));
        if ((paylen) != (96)) {
            return failf("T10P1065C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1065C lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[92]));
        _s0[2] = (uint8_t)((pay[93]));
        _s0[3] = (uint8_t)((pay[94]));
        _s0[4] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1065CM + (off) * 5), 5) == 0))) {
            return failf("T10P1065C mtab");
        }
        for (long _i5205 = 0; _i5205 < _T10P1065CC_N; _i5205++) {
            b = _T10P1065CC[_i5205][0]; v = _T10P1065CC[_i5205][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1065C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1065C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260796: T10P1065Q: 4x16 96B grid (sig 9f010000; mtab 8B b60-63,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const d2 NO edge) */
    if ((387385) <= (n) && (n) <= (387448)) {
        off = (((n) - (387385)));
        if ((paylen) != (96)) {
            return failf("T10P1065Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1065Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[63]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1065M + (m) * 8), 8) == 0))) {
            return failf("T10P1065Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1065QR + (q) * 4), 4) == 0))) {
            return failf("T10P1065Q rtab");
        }
        for (long _i5206 = 0; _i5206 < _T10P1065QC_N; _i5206++) {
            b = _T10P1065QC[_i5206][0]; v = _T10P1065QC[_i5206][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1065QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1065Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260815: T10P1065R: STRIPED ring 96B 5-sig x16cols (stripe [231d0000 x6, 271d0000 x2, 53160000 x3, 57160000 x4, 6b150000 x1] by COL off&15, const down each col; mtab 9B b0-1,b10-11,b16,b84-87 + rtab 8B b60-63,b88-91 by ROW off>>4; tail 07f5b04a; b5 double-edge d2->d3 off 6->7 N 387455->387456 ffd2->01d3 + d3->d4 off 134->135 N 387583->387584 ffd3->01d4) */
    if ((387449) <= (n) && (n) <= (387704)) {
        off = (((n) - (387449)));
        if ((paylen) != (96)) {
            return failf("T10P1065R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1065R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1065RM + (c) * 9), 9) == 0))) {
            return failf("T10P1065R mtab");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[63]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1065RQ + (r) * 8), 8) == 0))) {
            return failf("T10P1065R rtab");
        }
        for (long _i5207 = 0; _i5207 < _T10P1065RC_N; _i5207++) {
            b = _T10P1065RC[_i5207][0]; v = _T10P1065RC[_i5207][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1065RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1065R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260835: T10P10640 singleton 92B (PB0, sig 557fb30f NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1063 c47fb30f; NON-SAMESIG-next P1065 556ef50c; 33/92 vs prev-S0 + 34/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (387009)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1064S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10640 const");
        }
        printf("CLOSED T10P10640 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T260840: T10P10641 singleton 96B (PB1 1f000000 fat, 2 committed S-hits P365S1/P372S1; SAMESIG-prev P1063 1f000000; NON-SAMESIG-next P1065 19000000; 51/96 vs prev-S1 + 51/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (387010)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1064S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10641 const");
        }
        printf("CLOSED T10P10641 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T260845: T10P1064A: 16x96B linear (sig 55010000; mtab 10B b32-37,b88-91; b5 const cf NO edge) */
    if ((387011) <= (n) && (n) <= (387026)) {
        off = (((n) - (387011)));
        if ((paylen) != (96)) {
            return failf("T10P1064A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1064A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[37]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1064AM + (off) * 10), 10) == 0))) {
            return failf("T10P1064A mtab");
        }
        for (long _i5208 = 0; _i5208 < _T10P1064AC_N; _i5208++) {
            b = _T10P1064AC[_i5208][0]; v = _T10P1064AC[_i5208][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1064A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1064A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260859: T10P1064C: 10x96B linear (sig 19000000 differs-PB1 1f000000; mtab 5B b34,b92-95; b5 const cf NO edge; C0 29/96 vs S1 NOT byte-equal) */
    if ((387027) <= (n) && (n) <= (387036)) {
        off = (((n) - (387027)));
        if ((paylen) != (96)) {
            return failf("T10P1064C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1064C lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[92]));
        _s0[2] = (uint8_t)((pay[93]));
        _s0[3] = (uint8_t)((pay[94]));
        _s0[4] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1064CM + (off) * 5), 5) == 0))) {
            return failf("T10P1064C mtab");
        }
        for (long _i5209 = 0; _i5209 < _T10P1064CC_N; _i5209++) {
            b = _T10P1064CC[_i5209][0]; v = _T10P1064CC[_i5209][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1064C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1064C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260873: T10P1064Q: 4x16 96B grid (sig 55010000; mtab 8B b40-43,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge cf->d0 off 34->35 N 387071->387072 ffcf->01d0) */
    if ((387037) <= (n) && (n) <= (387100)) {
        off = (((n) - (387037)));
        if ((paylen) != (96)) {
            return failf("T10P1064Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1064Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1064M + (m) * 8), 8) == 0))) {
            return failf("T10P1064Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1064QR + (q) * 4), 4) == 0))) {
            return failf("T10P1064Q rtab");
        }
        for (long _i5210 = 0; _i5210 < _T10P1064QC_N; _i5210++) {
            b = _T10P1064QC[_i5210][0]; v = _T10P1064QC[_i5210][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1064QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1064Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260892: T10P1064R: 16x16 96B ring (sig 55190000; mtab 10B b48-53,b84-87 by COL off&15 + rtab 8B b40-43,b88-91 by ROW off>>4; ring-b1 19 != PB1-b0 1f; tail aa80f022; b5 double-edge d0->d1 off 98->99 N 387199->387200 ffd0->01d1 + d1->d2 off 226->227 N 387327->387328 ffd1->01d2) */
    if ((387101) <= (n) && (n) <= (387356)) {
        off = (((n) - (387101)));
        if ((paylen) != (96)) {
            return failf("T10P1064R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1064R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[53]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1064RM + (c) * 10), 10) == 0))) {
            return failf("T10P1064R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1064RQ + (r) * 8), 8) == 0))) {
            return failf("T10P1064R rtab");
        }
        for (long _i5211 = 0; _i5211 < _T10P1064RC_N; _i5211++) {
            b = _T10P1064RC[_i5211][0]; v = _T10P1064RC[_i5211][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1064RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1064R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260911: T10P10670 singleton 92B (PB0 266ef50c, 0 S-hits, 24/84 vs P1066PB0 + 45/84 vs P1066PB1 first-w NOT byte-equal; NON-SAMESIG-prev P1066 556ef50c; NON-SAMESIG-next P1068 26bfcd0e) */
    if ((n) == (388053)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1067S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10670 const");
        }
        printf("CLOSED T10P10670 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T260916: T10P10671 singleton 96B (PB1 19000000 fat, 6 S-hits 19-fat family, 75/88 vs P1066PB0 + 76/88 vs P1066PB1 first-w NOT byte-equal; SAMESIG-prev P1066 19000000; SAMESIG-next P1068 PB1 19000000 flagged) */
    if ((n) == (388054)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1067S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10671 const");
        }
        printf("CLOSED T10P10671 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T260921: T10P1067A: 16x96B linear (AM8 FIRST (nearest d0 3-tie [979,1019,1043]; values ALL-ZERO vs all three) + full novelty 0/16 vs P1066T; PBA b5 const d7 NO edge; PBA sig 26; b6 1b; b38 34) */
    if ((388055) <= (n) && (n) <= (388070)) {
        off = (((n) - (388055)));
        if ((paylen) != (96)) {
            return failf("T10P1067A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1067A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1067AM + (off) * 8), 8) == 0))) {
            return failf("T10P1067A mtab");
        }
        for (long _i5212 = 0; _i5212 < _T10P1067AC_N; _i5212++) {
            b = _T10P1067AC[_i5212][0]; v = _T10P1067AC[_i5212][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1067A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1067A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260936: T10P1067C: 10x96B linear (CM4 FIRST (d0 32-tie; values ALL-ZERO) + full novelty 0/10 vs P1066T; C10 SAMESIG-prev 19 repeats P1066 + NON-SAMESIG-next P1068 1d (rows novel, NOT C10-NEW); b4 cf..e1 +2; b5 const d7; b6 1b; b38 a8) */
    if ((388071) <= (n) && (n) <= (388080)) {
        off = (((n) - (388071)));
        if ((paylen) != (96)) {
            return failf("T10P1067C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1067C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1067CM + (off) * 4), 4) == 0))) {
            return failf("T10P1067C mtab");
        }
        for (long _i5213 = 0; _i5213 < _T10P1067CC_N; _i5213++) {
            b = _T10P1067CC[_i5213][0]; v = _T10P1067CC[_i5213][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1067C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1067C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260951: T10P1067Q: 4x16 96B grid (QM8 FIRST (d0 6-tie [963,971,995,1003,1027,1059]; values ALL-ZERO) + QR4 staged-103rd [957..1066 (966,981,983,1005,1032,1040,1049,1054 excepted)]; Q sig 26 == T sig 26 (b0), PBA 26, C10 19 differs; fresh + 0/64 vs P1066T; rows differ mod-lencode at b4+[92-95] (33/48 exact + 15 row0->1 +b5 intra-row-0 edge-derived, union {4,5,92-95} exact); quad b5 single-edge d7->d8 tier-off 42->43 N 388095->388096 ffd7->01d8; b6 1b; b38 a8) */
    if ((388081) <= (n) && (n) <= (388144)) {
        off = (((n) - (388081)));
        if ((paylen) != (96)) {
            return failf("T10P1067Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1067Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1067M + (m) * 8), 8) == 0))) {
            return failf("T10P1067Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1067QR + (q) * 4), 4) == 0))) {
            return failf("T10P1067Q rtab");
        }
        for (long _i5214 = 0; _i5214 < _T10P1067QC_N; _i5214++) {
            b = _T10P1067QC[_i5214][0]; v = _T10P1067QC[_i5214][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1067QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1067Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260971: T10P1067R: 16x16 96B ring (RM12 FIRST (nearest d4 3-tie [939,971,1035] widths 12) 8 pure-col + T3 -> 12-wide tab + RQ8 FIRST (d0 7-tie [571,963,971,995,1003,1027,1059]; values ALL-ZERO); single-sig 26190000 x256, 1st T96-19 ring 0 priors clean novel, series-00 129th, scheme-A fit TRUE vs PB1 (ring-b1(19)==PB1-b0(19); tail 0000; b0 26!=00) TRUE 28->29 FALSE stays 335; INV slots T1 col/T2 row, T3 const 5231bc66 0pre NOVEL joins RM col-tab; ring b5 double-edge d8->d9 tier-off 170->171 N 388223->388224 + d9->da tier-off 298->299 N 388351->388352 byte-exact ffd8->01d9 ffd9->01da; rows differ mod-lencode exactly at RQ-tab [48-51,84-87] (240 pairs union-exact); ring b76-79 e1860f1f 17pre (== own quad b80-83: OFFSET-SHIFTED coincide run 2nd; == P1066 ring b80-83/T3 cross-tier) + b80-83 5231bc66 0pre NOVEL (T3 const, joins RM) + quad b76-79 54e8c68c 3pre persists (== P1066 ring b76-79 + quad b80-83) + tail cf878e58 0pre NOVEL (in RC); T0 b88-91 24d8d43c 0pre; b6 1b all-zone 0 P994-viol; b38 zone-consts 34/a8/a8/a8; b3 ALL-00 body-zone; DET8T REPEAT-18th step-32 class-21 (17 precedents 523..1035: 523..939 step-32 x14 + 971, 1003, 1035; tier-off 170->171 + 298->299); 1st of 8, r123 OPEN) */
    if ((388145) <= (n) && (n) <= (388400)) {
        off = (((n) - (388145)));
        if ((paylen) != (96)) {
            return failf("T10P1067R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1067R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P1067RM + (c) * 12), 12) == 0))) {
            return failf("T10P1067R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1067RQ + (r) * 8), 8) == 0))) {
            return failf("T10P1067R rtab");
        }
        for (long _i5215 = 0; _i5215 < _T10P1067RC_N; _i5215++) {
            b = _T10P1067RC[_i5215][0]; v = _T10P1067RC[_i5215][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1067R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1067R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T260992: T10P10680 singleton 92B (PB0 26bfcd0e, 0 S-hits, 35/84 vs P1067PB0 + 74/84 vs P1067PB1 first-w NOT byte-equal; NON-SAMESIG-prev P1067 266ef50c; SAMESIG-next P1069 26bfcd0e flagged) */
    if ((n) == (388401)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1068S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10680 const");
        }
        printf("CLOSED T10P10680 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T260997: T10P10681 singleton 96B (PB1 19000000 fat, 7 S-hits 19-fat family, 80/88 vs P1067PB0 + 42/88 vs P1067PB1 first-w NOT byte-equal; SAMESIG-prev P1067 19000000; NON-SAMESIG-next P1069 1d000000) */
    if ((n) == (388402)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1068S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10681 const");
        }
        printf("CLOSED T10P10681 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T261002: T10P1068A: 16x96B linear (AM7 FIRST (nearest d0 3-tie [972,996,1012]; values ALL-ZERO vs all three) + full novelty 0/16 vs P1067T; PBA b5 const da NO edge; PBA sig 9c; b6 d3; b38 a8) */
    if ((388403) <= (n) && (n) <= (388418)) {
        off = (((n) - (388403)));
        if ((paylen) != (96)) {
            return failf("T10P1068A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1068A lencode");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1068AM + (off) * 7), 7) == 0))) {
            return failf("T10P1068A mtab");
        }
        for (long _i5216 = 0; _i5216 < _T10P1068AC_N; _i5216++) {
            b = _T10P1068AC[_i5216][0]; v = _T10P1068AC[_i5216][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1068A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1068A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261017: T10P1068C: 10x96B linear (CM5 FIRST (d0 2-tie [1044,1063]; values ALL-ZERO) + full novelty 0/10 vs P1067T; C10-NEW (1d differs P1067 19; SAMESIG-next P1069 1d; rows novel); b4 87..99 +2; b5 const da; b6 8b; b38 ae) */
    if ((388419) <= (n) && (n) <= (388428)) {
        off = (((n) - (388419)));
        if ((paylen) != (96)) {
            return failf("T10P1068C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1068C lencode");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[92]));
        _s0[2] = (uint8_t)((pay[93]));
        _s0[3] = (uint8_t)((pay[94]));
        _s0[4] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1068CM + (off) * 5), 5) == 0))) {
            return failf("T10P1068C mtab");
        }
        for (long _i5217 = 0; _i5217 < _T10P1068CC_N; _i5217++) {
            b = _T10P1068CC[_i5217][0]; v = _T10P1068CC[_i5217][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1068C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1068C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261032: T10P1068Q: 4x16 96B grid (QM7 FIRST (d0 2-tie [1044,1060]; values ALL-ZERO) + QR4 staged-104th [957..1067 (966,981,983,1005,1032,1040,1049,1054 excepted)]; Q sig d9 vs T sig 9b (b0 differ), PBA 9c, C10 1d (all four differ); fresh + 0/64 vs P1067T; rows differ mod-lencode at b4+[92-95] (35/48 exact + 13 row2->row3 +b5 intra-row-3 edge-derived, union {4,5,92-95} exact); quad b5 single-edge da->db tier-off 78->79 N 388479->388480 ffda->01db; b6 8b; b38 ae) */
    if ((388429) <= (n) && (n) <= (388492)) {
        off = (((n) - (388429)));
        if ((paylen) != (96)) {
            return failf("T10P1068Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1068Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1068M + (m) * 7), 7) == 0))) {
            return failf("T10P1068Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1068QR + (q) * 4), 4) == 0))) {
            return failf("T10P1068Q rtab");
        }
        for (long _i5218 = 0; _i5218 < _T10P1068QC_N; _i5218++) {
            b = _T10P1068QC[_i5218][0]; v = _T10P1068QC[_i5218][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1068QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1068Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261052: T10P1068R: 16x16 96B ring (RM14 FIRST (nearest d4 3-tie [964,972,1044] widths 14) 10 pure-col + T3 -> 14-wide tab + RQ7 FIRST (d0 7-tie [572,580,588,620,1012,1044,1060]; values ALL-ZERO); single-sig 9b1d0000 x256, 1st T96-9b ring 0 priors clean novel, series-00 130th, scheme-A fit FALSE vs PB1 (ring-b1(1d)!=PB1-b0(19); tail 0000; b0 9b!=00) FALSE 335->336 TRUE stays 29; INV slots T1 col/T2 row, T3 const 6df40733 0pre NOVEL joins RM col-tab; ring b5 double-edge db->dc tier-off 206->207 N 388607->388608 + dc->dd tier-off 334->335 N 388735->388736 byte-exact ffdb->01dc ffdc->01dd; rows differ mod-lencode exactly at RQ-tab [13-15,84-87] (240 pairs union-exact); ring b76-79 c88ec703 0pre NOVEL (== own quad b76-79: SAME-SLOT coincide new-run-1st, prior OFFSET run P1067 closed) + b80-83 6df40733 0pre NOVEL (T3 const, joins RM; == own quad b80-83 SAME-SLOT) + quad b76-79 c88ec703 0pre NOVEL (same-tier, see quad) + tail b43cb25e 0pre NOVEL (in RC); T0 b88-91 b46e98a4 0pre; T b6 8b all-zone (PBA d3 split, in consts RC, 0 P994-viol); b38 zone-consts a8/ae/ae/ae; b3 ALL-00 body-zone; DET8T REPEAT-18th step-32 class-49 (17 precedents 524..1036: 524..940 step-32 x14 + 972, 1004, 1036; tier-off 206->207 + 334->335); 2nd of 8, r123 OPEN) */
    if ((388493) <= (n) && (n) <= (388748)) {
        off = (((n) - (388493)));
        if ((paylen) != (96)) {
            return failf("T10P1068R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1068R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        _s0[10] = (uint8_t)((pay[80]));
        _s0[11] = (uint8_t)((pay[81]));
        _s0[12] = (uint8_t)((pay[82]));
        _s0[13] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P1068RM + (c) * 14), 14) == 0))) {
            return failf("T10P1068R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1068RQ + (r) * 7), 7) == 0))) {
            return failf("T10P1068R rtab");
        }
        for (long _i5219 = 0; _i5219 < _T10P1068RC_N; _i5219++) {
            b = _T10P1068RC[_i5219][0]; v = _T10P1068RC[_i5219][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1068R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1068R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261073: T10P10690 singleton 92B (PB0 26bfcd0e, 1 S-hit, 34/84 vs P1068PB0 + 84/84 vs P1068PB1 first-w NOT byte-equal; SAMESIG-prev P1068 26bfcd0e; NON-SAMESIG-next P1070 90bfcd0e) */
    if ((n) == (388749)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1069S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10690 const");
        }
        printf("CLOSED T10P10690 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T261078: T10P10691 singleton 96B (PB1 1d000000 fat, 9 S-hits, 87/88 vs P1068PB0 + 57/88 vs P1068PB1 first-w NOT byte-equal; NON-SAMESIG-prev P1068 19000000; NON-SAMESIG-next P1070 1a000000) */
    if ((n) == (388750)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1069S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10691 const");
        }
        printf("CLOSED T10P10691 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T261083: T10P1069A: 16x96B linear (AM8 FIRST (nearest d0 3-tie [1005,1013,1053]; values ALL-ZERO vs all three) + full novelty 0/16 vs P1068T; PBA b5 const dd NO edge; PBA sig 90; b6 83; b38 ae) */
    if ((388751) <= (n) && (n) <= (388766)) {
        off = (((n) - (388751)));
        if ((paylen) != (96)) {
            return failf("T10P1069A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1069A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1069AM + (off) * 8), 8) == 0))) {
            return failf("T10P1069A mtab");
        }
        for (long _i5220 = 0; _i5220 < _T10P1069AC_N; _i5220++) {
            b = _T10P1069AC[_i5220][0]; v = _T10P1069AC[_i5220][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1069A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1069A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261098: T10P1069C: 10x96B linear (CM4 FIRST (d0 33-tie; values ALL-ZERO) + full novelty 0/10 vs P1068T; C10 SAMESIG-prev 1d repeats P1068 + NON-SAMESIG-next P1070 1a (rows novel, NOT C10-NEW); b4 3f..51 +2; b5 const dd; b6 83; b38 ae) */
    if ((388767) <= (n) && (n) <= (388776)) {
        off = (((n) - (388767)));
        if ((paylen) != (96)) {
            return failf("T10P1069C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1069C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1069CM + (off) * 4), 4) == 0))) {
            return failf("T10P1069C mtab");
        }
        for (long _i5221 = 0; _i5221 < _T10P1069CC_N; _i5221++) {
            b = _T10P1069CC[_i5221][0]; v = _T10P1069CC[_i5221][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1069C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1069C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261113: T10P1069Q: 4x16 96B grid (QM8 FIRST (nearest d1 5-tie [1013,1021,1045,1053,1061] widths 9/7; position-set lane-novel) + QR4 staged-105th [957..1068 (966,981,983,1005,1032,1040,1049,1054 excepted)]; Q sig 90 == T sig 90 (b0) == PBA 90, C10 1d differs; fresh + 0/64 vs P1068T; rows differ mod-lencode exactly at [92-95] (48 pairs union-exact); quad b5 const dd NO edge; b6 83; b38 80) */
    if ((388777) <= (n) && (n) <= (388840)) {
        off = (((n) - (388777)));
        if ((paylen) != (96)) {
            return failf("T10P1069Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1069Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1069M + (m) * 8), 8) == 0))) {
            return failf("T10P1069Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1069QR + (q) * 4), 4) == 0))) {
            return failf("T10P1069Q rtab");
        }
        for (long _i5222 = 0; _i5222 < _T10P1069QC_N; _i5222++) {
            b = _T10P1069QC[_i5222][0]; v = _T10P1069QC[_i5222][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1069QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1069Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261133: T10P1069R: 16x16 96B ring (RM12 FIRST (nearest d4 4-tie [997,1021,1037,1053] widths 12) 8 pure-col + T3 -> 12-wide tab + RQ8 FIRST (nearest d1 9-tie, widths all !=8; position-set lane-novel); single-sig 901a0000 x256, 1st T96-90 ring 0 prior rings (6 pre-hits all P800/P801 PB1/C10-era, not a ring), series-00 131st, scheme-A fit FALSE vs PB1 (ring-b1(1a)!=PB1-b0(1d); tail 0000; b0 90!=00) FALSE 336->337 TRUE stays 31 (corrected chain); INV slots T1 col/T2 row, T3 const 9eea1e0f 0pre NOVEL joins RM col-tab; ring b5 double-edge dd->de tier-off 114->115 N 388863->388864 + de->df tier-off 242->243 N 388991->388992 byte-exact ffdd->01de ffde->01df; rows differ mod-lencode exactly at RQ-tab [32-35,84-87] (240 pairs union-exact); ring b76-79 5d41f728 0pre NOVEL (== own quad b80-83: OFFSET-SHIFTED coincide new-run-1st, prior SAME-SLOT run P1068 closed) + b80-83 9eea1e0f 0pre NOVEL (T3 const, joins RM) + quad b76-79 6df40733 17pre persists (== P1068 ring b80-83/T3) + tail 65bcaa5f 0pre NOVEL (in RC); T0 b88-91 aafc74d1 0pre; b6 83 all-zone 0 P994-viol; b38 zone-consts ae/ae/80/80; b3 ALL-00 body-zone; DET8T REPEAT-18th step-32 class-13 (17 precedents 525..1037: 525..941 step-32 x14 + 973, 1005, 1037; tier-off 114->115 + 242->243); 3rd of 8, r123 OPEN) */
    if ((388841) <= (n) && (n) <= (389096)) {
        off = (((n) - (388841)));
        if ((paylen) != (96)) {
            return failf("T10P1069R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1069R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P1069RM + (c) * 12), 12) == 0))) {
            return failf("T10P1069R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1069RQ + (r) * 8), 8) == 0))) {
            return failf("T10P1069R rtab");
        }
        for (long _i5223 = 0; _i5223 < _T10P1069RC_N; _i5223++) {
            b = _T10P1069RC[_i5223][0]; v = _T10P1069RC[_i5223][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1069R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1069R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261154: T10P10700 singleton 92B (PB0 90bfcd0e, 0 S-hits, 26/84 vs P1069PB0 + 81/84 vs P1069PB1 first-w NOT byte-equal; NON-SAMESIG-prev P1069 26bfcd0e; NON-SAMESIG-next P1071 900ebc0e) */
    if ((n) == (389097)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1070S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10700 const");
        }
        printf("CLOSED T10P10700 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T261159: T10P10701 singleton 96B (PB1 1a000000 fat, 3 S-hits, 77/88 vs P1069PB0 + 52/88 vs P1069PB1 first-w NOT byte-equal; NON-SAMESIG-prev P1069 1d000000; NON-SAMESIG-next P1071 1d000000) */
    if ((n) == (389098)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1070S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10701 const");
        }
        printf("CLOSED T10P10701 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T261164: T10P1070A: 16x96B linear (AM10 FIRST (nearest d0 4-tie [982,990,1006,1014]; values ALL-ZERO vs all four) + full novelty 0/16 vs P1069T; PBA b5 const df NO edge; PBA sig 90; b6 83; b38 aa) */
    if ((389099) <= (n) && (n) <= (389114)) {
        off = (((n) - (389099)));
        if ((paylen) != (96)) {
            return failf("T10P1070A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1070A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[53]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1070AM + (off) * 10), 10) == 0))) {
            return failf("T10P1070A mtab");
        }
        for (long _i5224 = 0; _i5224 < _T10P1070AC_N; _i5224++) {
            b = _T10P1070AC[_i5224][0]; v = _T10P1070AC[_i5224][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1070A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1070A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261179: T10P1070C: 10x96B linear (CM4 FIRST (d0 34-tie; values ALL-ZERO) + full novelty 0/10 vs P1069T; C10-NEW (1a differs P1069 1d; NON-SAMESIG-next P1071 1d; rows novel); b4 f7..09 +2; b5 single-edge df->e0 off 4->5 N 389119->389120 ffdf->01e0; b6 83; b38 aa) */
    if ((389115) <= (n) && (n) <= (389124)) {
        off = (((n) - (389115)));
        if ((paylen) != (96)) {
            return failf("T10P1070C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1070C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1070CM + (off) * 4), 4) == 0))) {
            return failf("T10P1070C mtab");
        }
        for (long _i5225 = 0; _i5225 < _T10P1070CC_N; _i5225++) {
            b = _T10P1070CC[_i5225][0]; v = _T10P1070CC[_i5225][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1070C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1070C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261194: T10P1070Q: 4x16 96B grid (QM8 FIRST (d0 3-tie [982,990,1038]; values ALL-ZERO) + QR4 staged-106th [957..1069 (966,981,983,1005,1032,1040,1049,1054 excepted)]; Q sig 90 == PBA 90, C10 1a + T 0b differ; fresh + 0/64 vs P1069T; rows differ mod-lencode exactly at [92-95] (48 pairs union-exact); quad b5 const e0 NO edge; b6 83; b38 aa) */
    if ((389125) <= (n) && (n) <= (389188)) {
        off = (((n) - (389125)));
        if ((paylen) != (96)) {
            return failf("T10P1070Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1070Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1070M + (m) * 8), 8) == 0))) {
            return failf("T10P1070Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1070QR + (q) * 4), 4) == 0))) {
            return failf("T10P1070Q rtab");
        }
        for (long _i5226 = 0; _i5226 < _T10P1070QC_N; _i5226++) {
            b = _T10P1070QC[_i5226][0]; v = _T10P1070QC[_i5226][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1070QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1070Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261214: T10P1070R: 16x16 96B ring (RM12 FIRST (nearest d4 4-tie [934,942,1054,1062] widths 12) 8 pure-col + T3 -> 12-wide tab + RQ8 FIRST (d0 4-tie [761,809,817,1038]; values ALL-ZERO); single-sig 0b190000 x256, 1st T96-0b ring 0 priors clean novel, series-00 132nd, scheme-A fit FALSE vs PB1 (ring-b1(19)!=PB1-b0(1a); tail 0000; b0 0b!=00) FALSE 337->338 TRUE stays 31 (corrected chain); INV slots T1 col/T2 row, T3 const 9eea1e0f 17pre persists (== P1069 ring b80-83/T3) joins RM col-tab; ring b5 double-edge e0->e1 tier-off 150->151 N 389247->389248 + e1->e2 tier-off 278->279 N 389375->389376 byte-exact ffe0->01e1 ffe1->01e2; rows differ mod-lencode exactly at RQ-tab [56-59,84-87] (240 pairs union-exact); ring b76-79 5d41f728 2pre (== own quad b80-83: OFFSET-SHIFTED coincide run 2nd; == P1069 ring b76-79 + quad b80-83 cross-tier) + b80-83 9eea1e0f 17pre persists (T3 const, joins RM; == P1069 ring b80-83) + quad b76-79 c17dcc34 0pre NOVEL (matches no same-tier slot) + tail 233751c6 0pre NOVEL (in RC); T0 b88-91 30f43f3d 0pre; T b6 4b (T-zone split; A/C/Q const 83; in consts RC, 0 P994-viol); b38 const aa all-zone; b3 ALL-00 body-zone; DET8T REPEAT-18th step-32 class-41 (17 precedents 526..1038: 526..942 step-32 x14 + 974, 1006, 1038; tier-off 150->151 + 278->279); 4th of 8, r123 OPEN) */
    if ((389189) <= (n) && (n) <= (389444)) {
        off = (((n) - (389189)));
        if ((paylen) != (96)) {
            return failf("T10P1070R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1070R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[63]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P1070RM + (c) * 12), 12) == 0))) {
            return failf("T10P1070R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1070RQ + (r) * 8), 8) == 0))) {
            return failf("T10P1070R rtab");
        }
        for (long _i5227 = 0; _i5227 < _T10P1070RC_N; _i5227++) {
            b = _T10P1070RC[_i5227][0]; v = _T10P1070RC[_i5227][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1070R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1070R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261235: T10P10710 singleton 92B (PB0 900ebc0e, 0 S-hits, 33/84 vs P1070PB0 + 76/84 vs P1070PB1 first-w NOT byte-equal; NON-SAMESIG-prev P1070 90bfcd0e; NON-SAMESIG-next P1072 560ebc0e) */
    if ((n) == (389445)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1071S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10710 const");
        }
        printf("CLOSED T10P10710 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T261240: T10P10711 singleton 96B (PB1 1d000000 fat, 10 S-hits, 80/88 vs P1070PB0 + 69/88 vs P1070PB1 first-w NOT byte-equal; NON-SAMESIG-prev P1070 1a000000; SAMESIG-next P1072 1d000000 flagged) */
    if ((n) == (389446)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1071S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10711 const");
        }
        printf("CLOSED T10P10711 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T261245: T10P1071A: 16x96B linear (AM7 FIRST (nearest d0 1-tie [1039]; values ALL-ZERO) + full novelty 0/16 vs P1070T; PBA b5 const e2 NO edge; PBA sig d7; b6 93; b38 68) */
    if ((389447) <= (n) && (n) <= (389462)) {
        off = (((n) - (389447)));
        if ((paylen) != (96)) {
            return failf("T10P1071A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1071A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1071AM + (off) * 7), 7) == 0))) {
            return failf("T10P1071A mtab");
        }
        for (long _i5228 = 0; _i5228 < _T10P1071AC_N; _i5228++) {
            b = _T10P1071AC[_i5228][0]; v = _T10P1071AC[_i5228][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1071A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1071A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261260: T10P1071C: 10x96B linear (CM5 FIRST (d0 3-tie [1044,1063,1068]; values ALL-ZERO) + full novelty 0/10 vs P1070T; C10-NEW (1d differs P1070 1a; SAMESIG-next P1072 1d; rows novel); b4 af..c1 +2; b5 const e2; b6 d3; b38 ad) */
    if ((389463) <= (n) && (n) <= (389472)) {
        off = (((n) - (389463)));
        if ((paylen) != (96)) {
            return failf("T10P1071C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1071C lencode");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[92]));
        _s0[2] = (uint8_t)((pay[93]));
        _s0[3] = (uint8_t)((pay[94]));
        _s0[4] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1071CM + (off) * 5), 5) == 0))) {
            return failf("T10P1071C mtab");
        }
        for (long _i5229 = 0; _i5229 < _T10P1071CC_N; _i5229++) {
            b = _T10P1071CC[_i5229][0]; v = _T10P1071CC[_i5229][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1071C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1071C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261275: T10P1071Q: 4x16 96B grid (QM8 FIRST (d0 2-tie [1055,1063]; values ALL-ZERO) + QR4 staged-107th [957..1070 (966,981,983,1005,1032,1040,1049,1054 excepted)]; Q sig 5e == T sig 5e (b0), PBA d7 + C10 1d differ; fresh + 0/64 vs P1070T; rows differ mod-lencode at b4+[92-95] (32/48 exact + 16 intra-row-1 edge-derived, union {4,5,92-95} exact); quad b5 single-edge e2->e3 tier-off 58->59 N 389503->389504 ffe2->01e3; b6 d3; b38 ad) */
    if ((389473) <= (n) && (n) <= (389536)) {
        off = (((n) - (389473)));
        if ((paylen) != (96)) {
            return failf("T10P1071Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1071Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1071M + (m) * 8), 8) == 0))) {
            return failf("T10P1071Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1071QR + (q) * 4), 4) == 0))) {
            return failf("T10P1071Q rtab");
        }
        for (long _i5230 = 0; _i5230 < _T10P1071QC_N; _i5230++) {
            b = _T10P1071QC[_i5230][0]; v = _T10P1071QC[_i5230][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1071QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1071Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261295: T10P1071R: 16x16 96B ring (RM13 FIRST (nearest d5 6-tie [935,951,959,975,1055,1063] widths 12/14; position-set lane-novel) 9 pure-col + T3 -> 13-wide tab + RQ8 FIRST (d0 3-tie [711,1055,1063]; values ALL-ZERO); single-sig 5e1d0000 x256, 1st T96-5e ring 0 priors clean novel, series-00 133rd, scheme-A fit TRUE vs PB1 (ring-b1(1d)==PB1-b0(1d); tail 0000; b0 5e!=00) TRUE 31->32 FALSE stays 338 (corrected chain); INV slots T1 col/T2 row, T3 const aaf61b6c 0pre NOVEL joins RM col-tab; ring b5 double-edge e3->e4 tier-off 186->187 N 389631->389632 + e4->e5 tier-off 314->315 N 389759->389760 byte-exact ffe3->01e4 ffe4->01e5; rows differ mod-lencode exactly at RQ-tab [16-19,84-87] (240 pairs union-exact); ring b76-79 c6865ff2 0pre NOVEL (== own quad b80-83: OFFSET-SHIFTED coincide new-run-1st, prior SAME-SLOT run P1070 closed) + b80-83 aaf61b6c 0pre NOVEL (T3 const, joins RM) + quad b76-79 c17dcc34 1pre persists (== P1070 quad b76-79) + tail fe68312d 0pre NOVEL (in RC); T0 b88-91 02a48fa4 0pre; T b6 d3 all-zone (PBA 93 split, in consts RC, 0 P994-viol); b38 zone-consts 68/ad/ad/ad; b3 ALL-00 body-zone; DET8T REPEAT-18th step-32 class-05 (17 precedents 527..1039: 527..943 step-32 x14 + 975, 1007, 1039; tier-off 186->187 + 314->315); 5th of 8, r123 OPEN) */
    if ((389537) <= (n) && (n) <= (389792)) {
        off = (((n) - (389537)));
        if ((paylen) != (96)) {
            return failf("T10P1071R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1071R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[29]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        _s0[9] = (uint8_t)((pay[80]));
        _s0[10] = (uint8_t)((pay[81]));
        _s0[11] = (uint8_t)((pay[82]));
        _s0[12] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P1071RM + (c) * 13), 13) == 0))) {
            return failf("T10P1071R mtab");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1071RQ + (r) * 8), 8) == 0))) {
            return failf("T10P1071R rtab");
        }
        for (long _i5231 = 0; _i5231 < _T10P1071RC_N; _i5231++) {
            b = _T10P1071RC[_i5231][0]; v = _T10P1071RC[_i5231][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1071R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1071R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261316: T10P10720 singleton 92B (PB0 560ebc0e, 0 S-hits, 30/84 vs P1071PB0 + 64/84 vs P1071PB1 first-w NOT byte-equal; NON-SAMESIG-prev P1071 900ebc0e; NON-SAMESIG-next P1073 561f250c) */
    if ((n) == (389793)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1072S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10720 const");
        }
        printf("CLOSED T10P10720 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T261321: T10P10721 singleton 96B (PB1 1d000000 fat, 11 S-hits, 76/88 vs P1071PB0 + 42/88 vs P1071PB1 first-w NOT byte-equal; SAMESIG-prev P1071 1d000000; NON-SAMESIG-next P1073 1a000000) */
    if ((n) == (389794)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1072S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10721 const");
        }
        printf("CLOSED T10P10721 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T261326: T10P1072A: 16x96B linear (AM7 FIRST (nearest d0 1-tie [1016]; values ALL-ZERO) + full novelty 0/16 vs P1071T; PBA b5 const e5 NO edge; PBA sig 56; b6 d3; b38 ac) */
    if ((389795) <= (n) && (n) <= (389810)) {
        off = (((n) - (389795)));
        if ((paylen) != (96)) {
            return failf("T10P1072A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1072A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1072AM + (off) * 7), 7) == 0))) {
            return failf("T10P1072A mtab");
        }
        for (long _i5232 = 0; _i5232 < _T10P1072AC_N; _i5232++) {
            b = _T10P1072AC[_i5232][0]; v = _T10P1072AC[_i5232][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1072A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1072A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261341: T10P1072C: 10x96B linear (CM6 FIRST (nearest d1 1-tie [1064] width 5; position-set lane-novel) + full novelty 0/10 vs P1071T; C10-NEW (1a differs P1071 1d; SAMESIG-next P1073 1a; rows novel); b4 67..79 +2; b5 const e5; b6 d3; b38 8a) */
    if ((389811) <= (n) && (n) <= (389820)) {
        off = (((n) - (389811)));
        if ((paylen) != (96)) {
            return failf("T10P1072C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1072C lencode");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[92]));
        _s0[3] = (uint8_t)((pay[93]));
        _s0[4] = (uint8_t)((pay[94]));
        _s0[5] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1072CM + (off) * 6), 6) == 0))) {
            return failf("T10P1072C mtab");
        }
        for (long _i5233 = 0; _i5233 < _T10P1072CC_N; _i5233++) {
            b = _T10P1072CC[_i5233][0]; v = _T10P1072CC[_i5233][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1072C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1072C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261356: T10P1072Q: 4x16 96B grid (QM7 FIRST (d0 4-tie [960,968,1024,1048]; values ALL-ZERO) + QR4 staged-108th [957..1071 (966,981,983,1005,1032,1040,1049,1054 excepted)]; Q sig 56 == PBA 56 == T 56 (b0), C10 1a differs; fresh + 0/64 vs P1071T; rows differ mod-lencode exactly at [92-95] (48 pairs union-exact); quad b5 const e5 NO edge; b6 d3; b38 8a) */
    if ((389821) <= (n) && (n) <= (389884)) {
        off = (((n) - (389821)));
        if ((paylen) != (96)) {
            return failf("T10P1072Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1072Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1072M + (m) * 7), 7) == 0))) {
            return failf("T10P1072Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1072QR + (q) * 4), 4) == 0))) {
            return failf("T10P1072Q rtab");
        }
        for (long _i5234 = 0; _i5234 < _T10P1072QC_N; _i5234++) {
            b = _T10P1072QC[_i5234][0]; v = _T10P1072QC[_i5234][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1072QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1072Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261376: T10P1072R: 16x16 96B ring (RM9 FIRST (nearest d1 5-tie [1024,1032,1040,1056,1064] widths 8/10; position-set lane-novel) 9-wide by COL off&15 + RQ11 FIRST (nearest d4 2-tie [1024,1048] widths 11; position-set lane-novel) 7 + T3 -> 11-wide by ROW off>>4; single-sig 561a0000 x256, 1st T96-56 ring 0 priors clean novel, series-00 134th, scheme-A fit TRUE vs PB1 (ring-b1(1a)==PB1-b0(1a); tail 0000; b0 56!=00) TRUE 32->33 FALSE stays 338 (corrected chain); SWP slots T2 col/T1 row, T3 const c2e93332 0pre NOVEL joins RQ row-tab; ring b5 double-edge e5->e6 tier-off 94->95 N 389887->389888 + e6->e7 tier-off 222->223 N 390015->390016 byte-exact ffe5->01e6 ffe6->01e7; rows differ mod-lencode exactly at RQ-tab [40-42,88-91] (240 pairs union-exact); ring b76-79 2b816c34 0pre NOVEL (== own quad b80-83: OFFSET-SHIFTED coincide run 2nd) + b80-83 c2e93332 0pre NOVEL (T3 const, joins RQ) + quad b76-79 aaf61b6c 18pre persists (== P1071 ring b80-83/T3) + tail 62115364 0pre NOVEL (in RC); T0 b88-91 40f0c377 0pre; b6 d3 all-zone 0 P994-viol; b38 zone-consts ac/8a/8a/8a; b3 ALL-00 body-zone; DET8T REPEAT-18th step-32 class-33 (17 precedents 528..1040: 528..944 step-32 x14 + 976, 1008, 1040; tier-off 94->95 + 222->223); 6th of 8, r123 OPEN) */
    if ((389885) <= (n) && (n) <= (390140)) {
        off = (((n) - (389885)));
        if ((paylen) != (96)) {
            return failf("T10P1072R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1072R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1072RM + (c) * 9), 9) == 0))) {
            return failf("T10P1072R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P1072RQ + (r) * 11), 11) == 0))) {
            return failf("T10P1072R rtab");
        }
        for (long _i5235 = 0; _i5235 < _T10P1072RC_N; _i5235++) {
            b = _T10P1072RC[_i5235][0]; v = _T10P1072RC[_i5235][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1072R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1072R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261397: T10P10730 singleton 92B (PB0 561f250c, 0 S-hits, 31/84 vs P1072PB0 + 70/84 vs P1072PB1 first-w NOT byte-equal; NON-SAMESIG-prev P1072 560ebc0e; SAMESIG-next P1074 561f250c flagged) */
    if ((n) == (390141)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1073S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10730 const");
        }
        printf("CLOSED T10P10730 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T261402: T10P10731 singleton 96B (PB1 1a000000 fat, 4 S-hits, 77/88 vs P1072PB0 + 44/88 vs P1072PB1 first-w NOT byte-equal; NON-SAMESIG-prev P1072 1d000000; NON-SAMESIG-next P1074 18000000) */
    if ((n) == (390142)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1073S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10731 const");
        }
        printf("CLOSED T10P10731 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T261407: T10P1073A: 16x96B linear (AM10 FIRST (nearest d0 1-tie [1057]; values ALL-ZERO) + full novelty 0/16 vs P1072T; PBA b5 single-edge e7->e8 off 0->1 N 390143->390144 ffe7->01e8; PBA sig 56; b6 d3; b38 d6) */
    if ((390143) <= (n) && (n) <= (390158)) {
        off = (((n) - (390143)));
        if ((paylen) != (96)) {
            return failf("T10P1073A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1073A lencode");
        }
        _s0[0] = (uint8_t)((pay[39]));
        _s0[1] = (uint8_t)((pay[47]));
        _s0[2] = (uint8_t)((pay[56]));
        _s0[3] = (uint8_t)((pay[57]));
        _s0[4] = (uint8_t)((pay[58]));
        _s0[5] = (uint8_t)((pay[59]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1073AM + (off) * 10), 10) == 0))) {
            return failf("T10P1073A mtab");
        }
        for (long _i5236 = 0; _i5236 < _T10P1073AC_N; _i5236++) {
            b = _T10P1073AC[_i5236][0]; v = _T10P1073AC[_i5236][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1073A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1073A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261422: T10P1073C: 10x96B linear (CM4 FIRST (d0 35-tie; values ALL-ZERO) + full novelty 0/10 vs P1072T; C10 SAMESIG-prev 1a repeats P1072 + NON-SAMESIG-next P1074 18 (rows novel, NOT C10-NEW); b4 1f..31 +2; b5 const e8; b6 d3; b38 d6) */
    if ((390159) <= (n) && (n) <= (390168)) {
        off = (((n) - (390159)));
        if ((paylen) != (96)) {
            return failf("T10P1073C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1073C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1073CM + (off) * 4), 4) == 0))) {
            return failf("T10P1073C mtab");
        }
        for (long _i5237 = 0; _i5237 < _T10P1073CC_N; _i5237++) {
            b = _T10P1073CC[_i5237][0]; v = _T10P1073CC[_i5237][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1073C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1073C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261437: T10P1073Q: 4x16 96B grid (QM9 FIRST (d0 3-tie [1017,1041,1057]; values ALL-ZERO) + QR4 staged-109th [957..1072 (966,981,983,1005,1032,1040,1049,1054 excepted)]; Q sig a4 vs PBA 56 vs C10 1a vs T striped (all differ); fresh + 0/64 vs P1072T; rows differ mod-lencode exactly at [92-95] (48 pairs union-exact); quad b5 const e8 NO edge; b6 3b/43 split; b38 d6) */
    if ((390169) <= (n) && (n) <= (390232)) {
        off = (((n) - (390169)));
        if ((paylen) != (96)) {
            return failf("T10P1073Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1073Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[60]));
        _s0[2] = (uint8_t)((pay[61]));
        _s0[3] = (uint8_t)((pay[62]));
        _s0[4] = (uint8_t)((pay[63]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1073M + (m) * 9), 9) == 0))) {
            return failf("T10P1073Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1073QR + (q) * 4), 4) == 0))) {
            return failf("T10P1073Q rtab");
        }
        for (long _i5238 = 0; _i5238 < _T10P1073QC_N; _i5238++) {
            b = _T10P1073QC[_i5238][0]; v = _T10P1073QC[_i5238][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1073QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1073Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261457: T10P1073R: STRIPED ring 4sig x16rows (RM7 FIRST (d0 3-tie [713,897,921]; values ALL-ZERO) 7-wide by COL off&15 + RQ13 FIRST (nearest d4 2-tie [1041,1057] widths 13) 9 + T3 -> 13-wide by ROW off>>4; stripe block [631a0000 x1, 671a0000 x6, 6b1a0000 x6, 6f1a0000 x3] x16 identical rows (all 4 stripe sigs 0 prior RING-hits + 0 pre-cut-src hits); NO single-sig claim, NO T96 ordinal (striped); scheme-A HELD (TRUE stays 33, FALSE stays 338) + series-00 HELD 134 (A-2765 standing rule); SWP slots T2 col/T1 row, T3 const c2e93332 18pre persists joins RQ row-tab; ring b5 double-edge e8->e9 tier-off 130->131 N 390271->390272 + e9->ea tier-off 258->259 N 390399->390400 byte-exact ffe8->01e9 ffe9->01ea; rows differ within {b4,b5,b6}+RQ-tab [6,60-63,88-91] (240 pairs, 6 sub-patterns 151/25/25/16/16/7, union [4,5,6,60,61,62,63,88,89,90,91] exact; stripe-sig b0/b1 never differ; b5 in 32 edge-derived; b6 in 16 row12->13 split-boundary); ring b76-79 fc64be55 0pre NOVEL (== own quad b76-79: SAME-SLOT coincide new-run-1st, prior OFFSET run P1072 closed) + b80-83 c2e93332 18pre persists (T3 const, joins RQ) + quad b76-79 fc64be55 0pre NOVEL (same-tier, see quad) + quad b80-83 2b816c34 3pre persists (== P1072 ring b76-79 + quad b80-83) + tail b844f965 0pre NOVEL (in RC); T0 b88-91 9c65067a 0pre; T b6 split 3b rows 0-12 / 43 rows 13-15 (P994-trap 208/256 formal, oracle-bed banding, flagged); b38 const d6 all-zone; b3 ALL-00 body-zone; DET8T REPEAT-18th step-32 class-61 (17 precedents 529..1041: 529..945 step-32 x14 + 977, 1009, 1041; tier-off 130->131 + 258->259); 7th of 8, r123 OPEN) */
    if ((390233) <= (n) && (n) <= (390488)) {
        off = (((n) - (390233)));
        if ((paylen) != (96)) {
            return failf("T10P1073R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1073R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P1073RM + (c) * 7), 7) == 0))) {
            return failf("T10P1073R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[60]));
        _s0[2] = (uint8_t)((pay[61]));
        _s0[3] = (uint8_t)((pay[62]));
        _s0[4] = (uint8_t)((pay[63]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        _s0[9] = (uint8_t)((pay[80]));
        _s0[10] = (uint8_t)((pay[81]));
        _s0[11] = (uint8_t)((pay[82]));
        _s0[12] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P1073RQ + (r) * 13), 13) == 0))) {
            return failf("T10P1073R rtab");
        }
        for (long _i5239 = 0; _i5239 < _T10P1073RC_N; _i5239++) {
            b = _T10P1073RC[_i5239][0]; v = _T10P1073RC[_i5239][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1073R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1073R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261478: T10P10740 singleton 92B (PB0 561f250c, 1 S-hit, 33/84 vs P1073PB0 + 82/84 vs P1073PB1 first-w NOT byte-equal; SAMESIG-prev P1073 561f250c; NON-SAMESIG-next P1075 e81f250c) */
    if ((n) == (390489)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1074S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10740 const");
        }
        printf("CLOSED T10P10740 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T261483: T10P10741 singleton 96B (PB1 18000000 fat, 5 S-hits, 71/88 vs P1073PB0 + 71/88 vs P1073PB1 first-w NOT byte-equal; NON-SAMESIG-prev P1073 1a000000; NON-SAMESIG-next P1075 1b000000) */
    if ((n) == (390490)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1074S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10741 const");
        }
        printf("CLOSED T10P10741 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T261488: T10P1074A: 16x96B linear (AM9 FIRST (nearest d0 1-tie [1066] — same set as P1066 AM9; values ALL-ZERO) + full novelty 0/16 vs P1073T; PBA b5 const ea NO edge; PBA sig 03; b6 43; b38 4e) */
    if ((390491) <= (n) && (n) <= (390506)) {
        off = (((n) - (390491)));
        if ((paylen) != (96)) {
            return failf("T10P1074A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1074A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[16]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1074AM + (off) * 9), 9) == 0))) {
            return failf("T10P1074A mtab");
        }
        for (long _i5240 = 0; _i5240 < _T10P1074AC_N; _i5240++) {
            b = _T10P1074AC[_i5240][0]; v = _T10P1074AC[_i5240][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1074A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1074A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261503: T10P1074C: 10x96B linear (CM4 FIRST (d0 36-tie; values ALL-ZERO) + full novelty 0/10 vs P1073T; C10-NEW (18 differs P1073 1a; NON-SAMESIG-next P1075 1b; rows novel); b4 d7..e9 +2; b5 const ea; b6 43; b38 6a) */
    if ((390507) <= (n) && (n) <= (390516)) {
        off = (((n) - (390507)));
        if ((paylen) != (96)) {
            return failf("T10P1074C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1074C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1074CM + (off) * 4), 4) == 0))) {
            return failf("T10P1074C mtab");
        }
        for (long _i5241 = 0; _i5241 < _T10P1074CC_N; _i5241++) {
            b = _T10P1074CC[_i5241][0]; v = _T10P1074CC[_i5241][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1074C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1074C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261518: T10P1074Q: 4x16 96B grid (QM9 FIRST (d0 3-tie [978,1050,1058]; values ALL-ZERO) + QR4 staged-110th [957..1073 (966,981,983,1005,1032,1040,1049,1054 excepted)]; Q sig e8 == T sig e8 (b0), PBA 03 + C10 18 differ; fresh + 0/64 vs P1073T; rows differ mod-lencode at b4+[92-95] (37/48 exact + 11 row0->row1 +b5 intra-row-0 edge-derived, union {4,5,92-95} exact); quad b5 single-edge ea->eb tier-off 38->39 N 390527->390528 ffea->01eb; b6 43; b38 6a) */
    if ((390517) <= (n) && (n) <= (390580)) {
        off = (((n) - (390517)));
        if ((paylen) != (96)) {
            return failf("T10P1074Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1074Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1074M + (m) * 9), 9) == 0))) {
            return failf("T10P1074Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1074QR + (q) * 4), 4) == 0))) {
            return failf("T10P1074Q rtab");
        }
        for (long _i5242 = 0; _i5242 < _T10P1074QC_N; _i5242++) {
            b = _T10P1074QC[_i5242][0]; v = _T10P1074QC[_i5242][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1074QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1074Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261538: T10P1074R: 16x16 96B ring (RM9 FIRST (nearest d4 2-tie [623,631] widths 7; position-set lane-novel) 9-wide by COL off&15 + RQ14 FIRST (nearest d8 3-tie [1026,1042,1050] widths 10; position-set lane-novel) 10 + T3 -> 14-wide by ROW off>>4; single-sig e81a0000 x256, 1st T96-e8 ring 0 priors clean novel, series-00 135th, scheme-A fit FALSE vs PB1 (ring-b1(1a)!=PB1-b0(18); tail 0000; b0 e8!=00) FALSE 338->339 TRUE stays 33 (corrected chain); SWP slots T2 col/T1 row, T3 const fd494819 0pre NOVEL joins RQ row-tab; ring b5 double-edge eb->ec tier-off 166->167 N 390655->390656 + ec->ed tier-off 294->295 N 390783->390784 byte-exact ffeb->01ec ffec->01ed; rows differ mod-lencode exactly at RQ-tab [20-23,27,32,88-91] (240 pairs union-exact); ring b76-79 c12e9794 0pre NOVEL (== own quad b80-83: OFFSET-SHIFTED coincide new-run-1st, prior SAME-SLOT run P1073 closed) + b80-83 fd494819 0pre NOVEL (T3 const, joins RQ) + quad b76-79 fc64be55 1pre persists (== P1073 ring b76-79 + quad b80-83) + tail 8ef2e78c 0pre NOVEL (in RC); T0 b88-91 aa34a744 0pre; b6 43 all-zone 0 P994-viol; b38 zone-consts 4e/6a/6a/68; b3 ALL-00 body-zone; DET8T REPEAT-18th step-32 class-25 (17 precedents 530..1042: 530..946 step-32 x14 + 978, 1010, 1042; tier-off 166->167 + 294->295); 8th of 8 CLOSER, r123 CLOSED writer-side) */
    if ((390581) <= (n) && (n) <= (390836)) {
        off = (((n) - (390581)));
        if ((paylen) != (96)) {
            return failf("T10P1074R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1074R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1074RM + (c) * 9), 9) == 0))) {
            return failf("T10P1074R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[32]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        _s0[10] = (uint8_t)((pay[80]));
        _s0[11] = (uint8_t)((pay[81]));
        _s0[12] = (uint8_t)((pay[82]));
        _s0[13] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P1074RQ + (r) * 14), 14) == 0))) {
            return failf("T10P1074R rtab");
        }
        for (long _i5243 = 0; _i5243 < _T10P1074RC_N; _i5243++) {
            b = _T10P1074RC[_i5243][0]; v = _T10P1074RC[_i5243][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1074R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1074R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261559: T10P10630 singleton 92B (PB0, sig c47fb30f NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1062 c46fbd0f; NON-SAMESIG-next P1064 557fb30f; 33/92 vs prev-S0 + 33/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (386661)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1063S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10630 const");
        }
        printf("CLOSED T10P10630 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T261564: T10P10631 singleton 96B (PB1 1f000000 fat, 3 committed S-hits P365S1/P372S1/P1064S1; NON-SAMESIG-prev P1062 19000000; SAMESIG-next P1064 1f000000; 74/96 vs prev-S1 + 51/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (386662)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1063S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10631 const");
        }
        printf("CLOSED T10P10631 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T261569: T10P1063A: 16x96B linear (sig f6010000; mtab 9B b13-17,b88-91; b5 const cc NO edge) */
    if ((386663) <= (n) && (n) <= (386678)) {
        off = (((n) - (386663)));
        if ((paylen) != (96)) {
            return failf("T10P1063A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1063A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1063AM + (off) * 9), 9) == 0))) {
            return failf("T10P1063A mtab");
        }
        for (long _i5244 = 0; _i5244 < _T10P1063AC_N; _i5244++) {
            b = _T10P1063AC[_i5244][0]; v = _T10P1063AC[_i5244][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1063A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1063A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261584: T10P1063C: 10x96B linear (sig 1f000000 SAME-as-PB1; mtab 5B b60,b92-95; b5 single-edge cc->cd off 8->9 N 386687->386688 ffcc->01cd; C0 85/96 vs S1 NOT byte-equal) */
    if ((386679) <= (n) && (n) <= (386688)) {
        off = (((n) - (386679)));
        if ((paylen) != (96)) {
            return failf("T10P1063C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1063C lencode");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[92]));
        _s0[2] = (uint8_t)((pay[93]));
        _s0[3] = (uint8_t)((pay[94]));
        _s0[4] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1063CM + (off) * 5), 5) == 0))) {
            return failf("T10P1063C mtab");
        }
        for (long _i5245 = 0; _i5245 < _T10P1063CC_N; _i5245++) {
            b = _T10P1063CC[_i5245][0]; v = _T10P1063CC[_i5245][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1063C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1063C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261598: T10P1063Q: 4x16 96B grid (sig 19010000; mtab 8B b16-19,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const cd NO edge) */
    if ((386689) <= (n) && (n) <= (386752)) {
        off = (((n) - (386689)));
        if ((paylen) != (96)) {
            return failf("T10P1063Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1063Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1063M + (m) * 8), 8) == 0))) {
            return failf("T10P1063Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1063QR + (q) * 4), 4) == 0))) {
            return failf("T10P1063Q rtab");
        }
        for (long _i5246 = 0; _i5246 < _T10P1063QC_N; _i5246++) {
            b = _T10P1063QC[_i5246][0]; v = _T10P1063QC[_i5246][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1063QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1063Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261617: T10P1063R: 16x16 96B ring (sig 191f0000; mtab 10B b24-29,b88-91 by COL off&15 + rtab 8B b16-19,b84-87 by ROW off>>4; ring-b1 1f == PB1-b0 1f; tail 2fa2dd5f; b5 double-edge cd->ce off 62->63 N 386815->386816 ffcd->01ce + ce->cf off 190->191 N 386943->386944 ffce->01cf) */
    if ((386753) <= (n) && (n) <= (387008)) {
        off = (((n) - (386753)));
        if ((paylen) != (96)) {
            return failf("T10P1063R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1063R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[29]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1063RM + (c) * 10), 10) == 0))) {
            return failf("T10P1063R mtab");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1063RQ + (r) * 8), 8) == 0))) {
            return failf("T10P1063R rtab");
        }
        for (long _i5247 = 0; _i5247 < _T10P1063RC_N; _i5247++) {
            b = _T10P1063RC[_i5247][0]; v = _T10P1063RC[_i5247][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1063RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1063R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261637: T10P10620 singleton 92B (PB0, sig c46fbd0f NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1061 276fbd0f; NON-SAMESIG-next P1063 c47fb30f; 34/92 vs prev-S0 + 33/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (386313)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1062S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10620 const");
        }
        printf("CLOSED T10P10620 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T261642: T10P10621 singleton 96B (PB1 19000000 fat, 7 committed S-hits P359S1/P360S1/P370S1/P1065S1/P1066S1/P1067S1/P1068S1; NON-SAMESIG-prev P1061 1f000000; NON-SAMESIG-next P1063 1f000000; 62/96 vs prev-S1 + 74/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (386314)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1062S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10621 const");
        }
        printf("CLOSED T10P10621 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T261647: T10P1062A: 16x96B linear (sig c4010000; mtab 8B b48-51,b88-91; b5 const ca NO edge) */
    if ((386315) <= (n) && (n) <= (386330)) {
        off = (((n) - (386315)));
        if ((paylen) != (96)) {
            return failf("T10P1062A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1062A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1062AM + (off) * 8), 8) == 0))) {
            return failf("T10P1062A mtab");
        }
        for (long _i5248 = 0; _i5248 < _T10P1062AC_N; _i5248++) {
            b = _T10P1062AC[_i5248][0]; v = _T10P1062AC[_i5248][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1062A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1062A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261662: T10P1062C: 10x96B linear (sig 19000000 SAME-as-PB1; mtab 4B b92-95; b5 const ca NO edge; C0 25/96 vs S1 NOT byte-equal) */
    if ((386331) <= (n) && (n) <= (386340)) {
        off = (((n) - (386331)));
        if ((paylen) != (96)) {
            return failf("T10P1062C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1062C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1062CM + (off) * 4), 4) == 0))) {
            return failf("T10P1062C mtab");
        }
        for (long _i5249 = 0; _i5249 < _T10P1062CC_N; _i5249++) {
            b = _T10P1062CC[_i5249][0]; v = _T10P1062CC[_i5249][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1062C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1062C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261676: T10P1062Q: 4x16 96B grid (sig c4010000; mtab 10B b39,b47,b56-59,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const ca NO edge) */
    if ((386341) <= (n) && (n) <= (386404)) {
        off = (((n) - (386341)));
        if ((paylen) != (96)) {
            return failf("T10P1062Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1062Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[39]));
        _s0[1] = (uint8_t)((pay[47]));
        _s0[2] = (uint8_t)((pay[56]));
        _s0[3] = (uint8_t)((pay[57]));
        _s0[4] = (uint8_t)((pay[58]));
        _s0[5] = (uint8_t)((pay[59]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1062M + (m) * 10), 10) == 0))) {
            return failf("T10P1062Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1062QR + (q) * 4), 4) == 0))) {
            return failf("T10P1062Q rtab");
        }
        for (long _i5250 = 0; _i5250 < _T10P1062QC_N; _i5250++) {
            b = _T10P1062QC[_i5250][0]; v = _T10P1062QC[_i5250][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1062QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1062Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261695: T10P1062R: 16x16 96B ring (sig 4b1c0000; mtab 8B b60-63,b88-91 by COL off&15 + rtab 10B b39,b47,b56-59,b84-87 by ROW off>>4; ring-b1 1c != PB1-b0 19; tail 67f51253; b5 double-edge ca->cb off 26->27 N 386431->386432 ffca->01cb + cb->cc off 154->155 N 386559->386560 ffcb->01cc) */
    if ((386405) <= (n) && (n) <= (386660)) {
        off = (((n) - (386405)));
        if ((paylen) != (96)) {
            return failf("T10P1062R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1062R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[63]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1062RM + (c) * 8), 8) == 0))) {
            return failf("T10P1062R mtab");
        }
        _s0[0] = (uint8_t)((pay[39]));
        _s0[1] = (uint8_t)((pay[47]));
        _s0[2] = (uint8_t)((pay[56]));
        _s0[3] = (uint8_t)((pay[57]));
        _s0[4] = (uint8_t)((pay[58]));
        _s0[5] = (uint8_t)((pay[59]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1062RQ + (r) * 10), 10) == 0))) {
            return failf("T10P1062R rtab");
        }
        for (long _i5251 = 0; _i5251 < _T10P1062RC_N; _i5251++) {
            b = _T10P1062RC[_i5251][0]; v = _T10P1062RC[_i5251][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1062RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1062R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261715: T10P10610 singleton 92B (PB0, sig 276fbd0f NEW-sig 0 committed S-hits; SAMESIG-prev P1060 276fbd0f; NON-SAMESIG-next P1062 c46fbd0f; 34/92 vs prev-S0 + 34/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (385965)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1061S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10610 const");
        }
        printf("CLOSED T10P10610 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T261720: T10P10611 singleton 96B (PB1 1f000000 fat, 4 committed S-hits P365S1/P372S1/P1063S1/P1064S1; NON-SAMESIG-prev P1060 18000000; NON-SAMESIG-next P1062 19000000; 67/96 vs prev-S1 + 62/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (385966)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1061S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10611 const");
        }
        printf("CLOSED T10P10611 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T261725: T10P1061A: 16x96B linear (sig c4010000; mtab 9B b28-32,b88-91; b5 const c7 NO edge) */
    if ((385967) <= (n) && (n) <= (385982)) {
        off = (((n) - (385967)));
        if ((paylen) != (96)) {
            return failf("T10P1061A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1061A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1061AM + (off) * 9), 9) == 0))) {
            return failf("T10P1061A mtab");
        }
        for (long _i5252 = 0; _i5252 < _T10P1061AC_N; _i5252++) {
            b = _T10P1061AC[_i5252][0]; v = _T10P1061AC[_i5252][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1061A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1061A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261740: T10P1061C: 10x96B linear (sig 1f000000 SAME-as-PB1; mtab 4B b92-95; b5 const c7 NO edge; C0 48/96 vs S1 NOT byte-equal) */
    if ((385983) <= (n) && (n) <= (385992)) {
        off = (((n) - (385983)));
        if ((paylen) != (96)) {
            return failf("T10P1061C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1061C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1061CM + (off) * 4), 4) == 0))) {
            return failf("T10P1061C mtab");
        }
        for (long _i5253 = 0; _i5253 < _T10P1061CC_N; _i5253++) {
            b = _T10P1061CC[_i5253][0]; v = _T10P1061CC[_i5253][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1061C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1061C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261754: T10P1061Q: 4x16 96B grid (sig c4010000; mtab 7B b32-34,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge c7->c8 off 54->55 N 386047->386048 ffc7->01c8) */
    if ((385993) <= (n) && (n) <= (386056)) {
        off = (((n) - (385993)));
        if ((paylen) != (96)) {
            return failf("T10P1061Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1061Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1061M + (m) * 7), 7) == 0))) {
            return failf("T10P1061Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1061QR + (q) * 4), 4) == 0))) {
            return failf("T10P1061Q rtab");
        }
        for (long _i5254 = 0; _i5254 < _T10P1061QC_N; _i5254++) {
            b = _T10P1061QC[_i5254][0]; v = _T10P1061QC[_i5254][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1061QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1061Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261773: T10P1061R: 16x16 96B ring (sig c4190000; mtab 7B b40-42,b88-91 by COL off&15 + rtab 7B b32-34,b84-87 by ROW off>>4; ring-b1 19 != PB1-b0 1f; tail 081f1058; b5 double-edge c8->c9 off 118->119 N 386175->386176 ffc8->01c9 + c9->ca off 246->247 N 386303->386304 ffc9->01ca) */
    if ((386057) <= (n) && (n) <= (386312)) {
        off = (((n) - (386057)));
        if ((paylen) != (96)) {
            return failf("T10P1061R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1061R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1061RM + (c) * 7), 7) == 0))) {
            return failf("T10P1061R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1061RQ + (r) * 7), 7) == 0))) {
            return failf("T10P1061R rtab");
        }
        for (long _i5255 = 0; _i5255 < _T10P1061RC_N; _i5255++) {
            b = _T10P1061RC[_i5255][0]; v = _T10P1061RC[_i5255][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1061RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1061R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261793: T10P10600 singleton 92B (PB0, sig 276fbd0f NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1059 274f410e; SAMESIG-next P1061 276fbd0f; 36/92 vs prev-S0 + 34/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (385617)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1060S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10600 const");
        }
        printf("CLOSED T10P10600 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T261798: T10P10601 singleton 96B (PB1 18000000 fat, 3 committed S-hits P132S1/P358S1/P371S1; SAMESIG-prev P1059 18000000; NON-SAMESIG-next P1061 1f000000; 47/96 vs prev-S1 + 67/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (385618)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1060S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10601 const");
        }
        printf("CLOSED T10P10601 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T261803: T10P1060A: 16x96B linear (sig 86010000; mtab 8B b60-63,b88-91; b5 const c4 NO edge) */
    if ((385619) <= (n) && (n) <= (385634)) {
        off = (((n) - (385619)));
        if ((paylen) != (96)) {
            return failf("T10P1060A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1060A lencode");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[63]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1060AM + (off) * 8), 8) == 0))) {
            return failf("T10P1060A mtab");
        }
        for (long _i5256 = 0; _i5256 < _T10P1060AC_N; _i5256++) {
            b = _T10P1060AC[_i5256][0]; v = _T10P1060AC[_i5256][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1060A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1060A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261818: T10P1060C: 10x96B linear (sig 1f000000 differs-PB1 18000000; mtab 4B b92-95; b5 const c4 NO edge; C0 63/96 vs S1 NOT byte-equal) */
    if ((385635) <= (n) && (n) <= (385644)) {
        off = (((n) - (385635)));
        if ((paylen) != (96)) {
            return failf("T10P1060C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1060C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1060CM + (off) * 4), 4) == 0))) {
            return failf("T10P1060C mtab");
        }
        for (long _i5257 = 0; _i5257 < _T10P1060CC_N; _i5257++) {
            b = _T10P1060CC[_i5257][0]; v = _T10P1060CC[_i5257][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1060C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1060C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261832: T10P1060Q: 4x16 96B grid (sig f7010000; mtab 7B b13-15,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge c4->c5 off 18->19 N 385663->385664 ffc4->01c5) */
    if ((385645) <= (n) && (n) <= (385708)) {
        off = (((n) - (385645)));
        if ((paylen) != (96)) {
            return failf("T10P1060Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1060Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1060M + (m) * 7), 7) == 0))) {
            return failf("T10P1060Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1060QR + (q) * 4), 4) == 0))) {
            return failf("T10P1060Q rtab");
        }
        for (long _i5258 = 0; _i5258 < _T10P1060QC_N; _i5258++) {
            b = _T10P1060QC[_i5258][0]; v = _T10P1060QC[_i5258][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1060QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1060Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261851: T10P1060R: 16x16 96B ring (sig 7a1f0000; mtab 7B b20-22,b88-91 by COL off&15 + rtab 7B b13-15,b84-87 by ROW off>>4; ring-b1 1f != PB1-b0 18; tail 2bf20c6c; b5 double-edge c5->c6 off 82->83 N 385791->385792 ffc5->01c6 + c6->c7 off 210->211 N 385919->385920 ffc6->01c7) */
    if ((385709) <= (n) && (n) <= (385964)) {
        off = (((n) - (385709)));
        if ((paylen) != (96)) {
            return failf("T10P1060R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1060R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1060RM + (c) * 7), 7) == 0))) {
            return failf("T10P1060R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1060RQ + (r) * 7), 7) == 0))) {
            return failf("T10P1060R rtab");
        }
        for (long _i5259 = 0; _i5259 < _T10P1060RC_N; _i5259++) {
            b = _T10P1060RC[_i5259][0]; v = _T10P1060RC[_i5259][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1060RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1060R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261871: T10P10590 singleton 92B (PB0, sig 274f410e NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1058 914f410e; NON-SAMESIG-next P1060 276fbd0f; 34/92 vs prev-S0 + 36/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (385269)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1059S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10590 const");
        }
        printf("CLOSED T10P10590 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T261876: T10P10591 singleton 96B (PB1 18000000 fat, 5 committed S-hits P132S1/P358S1/P371S1/P1060S1/P1074S1; NON-SAMESIG-prev P1058 1c000000; SAMESIG-next P1060 18000000; 86/96 vs prev-S1 + 47/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (385270)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1059S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10591 const");
        }
        printf("CLOSED T10P10591 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T261882: T10P1059A: 16x96B linear (sig 27010000; mtab 9B b40-44,b88-91; b5 single-edge c1->c2 off 8->9 N 385279->385280 ffc1->01c2) */
    if ((385271) <= (n) && (n) <= (385286)) {
        off = (((n) - (385271)));
        if ((paylen) != (96)) {
            return failf("T10P1059A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1059A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1059AM + (off) * 9), 9) == 0))) {
            return failf("T10P1059A mtab");
        }
        for (long _i5260 = 0; _i5260 < _T10P1059AC_N; _i5260++) {
            b = _T10P1059AC[_i5260][0]; v = _T10P1059AC[_i5260][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1059A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1059A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261897: T10P1059C: 10x96B linear (sig 18000000 SAME-as-PB1; mtab 5B b40,b92-95; b5 const c2 NO edge; C0 27/96 vs S1 NOT byte-equal) */
    if ((385287) <= (n) && (n) <= (385296)) {
        off = (((n) - (385287)));
        if ((paylen) != (96)) {
            return failf("T10P1059C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1059C lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[92]));
        _s0[2] = (uint8_t)((pay[93]));
        _s0[3] = (uint8_t)((pay[94]));
        _s0[4] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1059CM + (off) * 5), 5) == 0))) {
            return failf("T10P1059C mtab");
        }
        for (long _i5261 = 0; _i5261 < _T10P1059CC_N; _i5261++) {
            b = _T10P1059CC[_i5261][0]; v = _T10P1059CC[_i5261][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1059C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1059C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261911: T10P1059Q: 4x16 96B grid (sig 27010000; mtab 8B b48-51,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const c2 NO edge) */
    if ((385297) <= (n) && (n) <= (385360)) {
        off = (((n) - (385297)));
        if ((paylen) != (96)) {
            return failf("T10P1059Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1059Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1059M + (m) * 8), 8) == 0))) {
            return failf("T10P1059Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1059QR + (q) * 4), 4) == 0))) {
            return failf("T10P1059Q rtab");
        }
        for (long _i5262 = 0; _i5262 < _T10P1059QC_N; _i5262++) {
            b = _T10P1059QC[_i5262][0]; v = _T10P1059QC[_i5262][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1059QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1059Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261930: T10P1059R: 16x16 96B ring (sig 27180000; mtab 7B b56-58,b88-91 by COL off&15 + rtab 8B b48-51,b84-87 by ROW off>>4; ring-b1 18 == PB1-b0 18; tail 98695663; b5 double-edge c2->c3 off 46->47 N 385407->385408 ffc2->01c3 + c3->c4 off 174->175 N 385535->385536 ffc3->01c4) */
    if ((385361) <= (n) && (n) <= (385616)) {
        off = (((n) - (385361)));
        if ((paylen) != (96)) {
            return failf("T10P1059R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1059R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1059RM + (c) * 7), 7) == 0))) {
            return failf("T10P1059R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1059RQ + (r) * 8), 8) == 0))) {
            return failf("T10P1059R rtab");
        }
        for (long _i5263 = 0; _i5263 < _T10P1059RC_N; _i5263++) {
            b = _T10P1059RC[_i5263][0]; v = _T10P1059RC[_i5263][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1059RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1059R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261950: T10P10580 singleton 92B (PB0, sig 914f410e NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1057 914f410a; NON-SAMESIG-next P1059 274f410e; 35/92 vs prev-S0 + 34/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (384921)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1058S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10580 const");
        }
        printf("CLOSED T10P10580 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T261955: T10P10581 singleton 96B (PB1 1c000000 fat, 5 committed S-hits P356S1/P363S1/P366S1/P367S1/P368S1; NON-SAMESIG-prev P1057 17000000; NON-SAMESIG-next P1059 18000000; 76/96 vs prev-S1 + 86/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (384922)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1058S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10581 const");
        }
        printf("CLOSED T10P10581 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T261961: T10P1058A: 16x96B linear (sig 78010000; mtab 11B b12,b16-21,b88-91; b5 const bf NO edge) */
    if ((384923) <= (n) && (n) <= (384938)) {
        off = (((n) - (384923)));
        if ((paylen) != (96)) {
            return failf("T10P1058A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1058A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[16]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[20]));
        _s0[6] = (uint8_t)((pay[21]));
        _s0[7] = (uint8_t)((pay[88]));
        _s0[8] = (uint8_t)((pay[89]));
        _s0[9] = (uint8_t)((pay[90]));
        _s0[10] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1058AM + (off) * 11), 11) == 0))) {
            return failf("T10P1058A mtab");
        }
        for (long _i5264 = 0; _i5264 < _T10P1058AC_N; _i5264++) {
            b = _T10P1058AC[_i5264][0]; v = _T10P1058AC[_i5264][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1058A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1058A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261976: T10P1058C: 10x96B linear (sig 1c000000 SAME-as-PB1; mtab 4B b92-95; b5 const bf NO edge; C0 63/96 vs S1 NOT byte-equal) */
    if ((384939) <= (n) && (n) <= (384948)) {
        off = (((n) - (384939)));
        if ((paylen) != (96)) {
            return failf("T10P1058C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1058C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1058CM + (off) * 4), 4) == 0))) {
            return failf("T10P1058C mtab");
        }
        for (long _i5265 = 0; _i5265 < _T10P1058CC_N; _i5265++) {
            b = _T10P1058CC[_i5265][0]; v = _T10P1058CC[_i5265][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1058C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1058C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T261990: T10P1058Q: 4x16 96B grid (sig 27010000; mtab 9B b28-32,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const bf NO edge) */
    if ((384949) <= (n) && (n) <= (385012)) {
        off = (((n) - (384949)));
        if ((paylen) != (96)) {
            return failf("T10P1058Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1058Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1058M + (m) * 9), 9) == 0))) {
            return failf("T10P1058Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1058QR + (q) * 4), 4) == 0))) {
            return failf("T10P1058Q rtab");
        }
        for (long _i5266 = 0; _i5266 < _T10P1058QC_N; _i5266++) {
            b = _T10P1058QC[_i5266][0]; v = _T10P1058QC[_i5266][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1058QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1058Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262009: T10P1058R: 16x16 96B ring (sig 27180000/27190000 row-split b1 18->19 @q13 N 385221; mtab 11B b28-31,b35-37,b88-91 by COL off&15 + rtab 11B b1,b20-23,b27,b32,b84-87 by ROW off>>4; ring-b1 row-split, not const; tail 551f0367; b5 double-edge bf->c0 off 10->11 N 385023->385024 ffbf->01c0 + c0->c1 off 138->139 N 385151->385152 ffc0->01c1) */
    if ((385013) <= (n) && (n) <= (385268)) {
        off = (((n) - (385013)));
        if ((paylen) != (96)) {
            return failf("T10P1058R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1058R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[36]));
        _s0[6] = (uint8_t)((pay[37]));
        _s0[7] = (uint8_t)((pay[88]));
        _s0[8] = (uint8_t)((pay[89]));
        _s0[9] = (uint8_t)((pay[90]));
        _s0[10] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1058RM + (c) * 11), 11) == 0))) {
            return failf("T10P1058R mtab");
        }
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[20]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[27]));
        _s0[6] = (uint8_t)((pay[32]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1058RQ + (r) * 11), 11) == 0))) {
            return failf("T10P1058R rtab");
        }
        for (long _i5267 = 0; _i5267 < _T10P1058RC_N; _i5267++) {
            b = _T10P1058RC[_i5267][0]; v = _T10P1058RC[_i5267][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1058RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1058R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262029: T10P10570 singleton 92B (PB0, sig 914f410a NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1056 911e2b08; NON-SAMESIG-next P1058 914f410e; 33/92 vs prev-S0 + 35/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (384573)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1057S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10570 const");
        }
        printf("CLOSED T10P10570 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T262034: T10P10571 singleton 96B (PB1 17000000 fat, NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1056 10000000; NON-SAMESIG-next P1058 1c000000; 51/96 vs prev-S1 + 76/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (384574)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1057S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10571 const");
        }
        printf("CLOSED T10P10571 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T262040: T10P1057A: 16x96B linear (sig 91010000; mtab 10B b39,b47,b56-59,b88-91; b5 const bc NO edge) */
    if ((384575) <= (n) && (n) <= (384590)) {
        off = (((n) - (384575)));
        if ((paylen) != (96)) {
            return failf("T10P1057A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1057A lencode");
        }
        _s0[0] = (uint8_t)((pay[39]));
        _s0[1] = (uint8_t)((pay[47]));
        _s0[2] = (uint8_t)((pay[56]));
        _s0[3] = (uint8_t)((pay[57]));
        _s0[4] = (uint8_t)((pay[58]));
        _s0[5] = (uint8_t)((pay[59]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1057AM + (off) * 10), 10) == 0))) {
            return failf("T10P1057A mtab");
        }
        for (long _i5268 = 0; _i5268 < _T10P1057AC_N; _i5268++) {
            b = _T10P1057AC[_i5268][0]; v = _T10P1057AC[_i5268][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1057A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1057A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262055: T10P1057C: 10x96B linear (sig 17000000 SAME-as-PB1; mtab 5B b56,b92-95; b5 const bc NO edge; C0 23/96 vs S1 NOT byte-equal) */
    if ((384591) <= (n) && (n) <= (384600)) {
        off = (((n) - (384591)));
        if ((paylen) != (96)) {
            return failf("T10P1057C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1057C lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[92]));
        _s0[2] = (uint8_t)((pay[93]));
        _s0[3] = (uint8_t)((pay[94]));
        _s0[4] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1057CM + (off) * 5), 5) == 0))) {
            return failf("T10P1057C mtab");
        }
        for (long _i5269 = 0; _i5269 < _T10P1057CC_N; _i5269++) {
            b = _T10P1057CC[_i5269][0]; v = _T10P1057CC[_i5269][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1057C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1057C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262069: T10P1057Q: 4x16 96B grid (sig 70010000; mtab 9B b6,b60-63,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge bc->bd off 38->39 N 384639->384640 ffbc->01bd) */
    if ((384601) <= (n) && (n) <= (384664)) {
        off = (((n) - (384601)));
        if ((paylen) != (96)) {
            return failf("T10P1057Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1057Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[60]));
        _s0[2] = (uint8_t)((pay[61]));
        _s0[3] = (uint8_t)((pay[62]));
        _s0[4] = (uint8_t)((pay[63]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1057M + (m) * 9), 9) == 0))) {
            return failf("T10P1057Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1057QR + (q) * 4), 4) == 0))) {
            return failf("T10P1057Q rtab");
        }
        for (long _i5270 = 0; _i5270 < _T10P1057QC_N; _i5270++) {
            b = _T10P1057QC[_i5270][0]; v = _T10P1057QC[_i5270][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1057QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1057Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262088: T10P1057R: STRIPED ring 96B 5-sig x16cols (stripe [071e0000 x2, 0b1e0000 x6, 0f1e0000 x5, 5b1f0000 x1, 5f1f0000 x2] by COL off&15, const down each col; mtab 8B b0,1,b10,11,b84-87 + rtab 9B b6,b60-63,b88-91 by ROW off>>4; tail 2e2cf23b; b5 double-edge bd->be off 102->103 N 384767->384768 ffbd->01be + be->bf off 230->231 N 384895->384896 ffbe->01bf) */
    if ((384665) <= (n) && (n) <= (384920)) {
        off = (((n) - (384665)));
        if ((paylen) != (96)) {
            return failf("T10P1057R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1057R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1057RM + (c) * 8), 8) == 0))) {
            return failf("T10P1057R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[60]));
        _s0[2] = (uint8_t)((pay[61]));
        _s0[3] = (uint8_t)((pay[62]));
        _s0[4] = (uint8_t)((pay[63]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1057RQ + (r) * 9), 9) == 0))) {
            return failf("T10P1057R rtab");
        }
        for (long _i5271 = 0; _i5271 < _T10P1057RC_N; _i5271++) {
            b = _T10P1057RC[_i5271][0]; v = _T10P1057RC[_i5271][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1057RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1057R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262108: T10P10560 singleton 92B (PB0, sig 911e2b08 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1055 161e2b08; NON-SAMESIG-next P1057 914f410a; 50/92 vs prev-S0 + 33/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (384225)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1056S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10560 const");
        }
        printf("CLOSED T10P10560 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T262113: T10P10561 singleton 96B (PB1 10000000 fat, 2 committed S-hits P128S1/P129S1; SAMESIG-prev P1055 10000000; NON-SAMESIG-next P1057 17000000; 67/96 vs prev-S1 + 51/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (384226)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1056S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10561 const");
        }
        printf("CLOSED T10P10561 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T262119: T10P1056A: 16x96B linear (sig 91010000; mtab 10B b32-37,b88-91; b5 const b9 NO edge) */
    if ((384227) <= (n) && (n) <= (384242)) {
        off = (((n) - (384227)));
        if ((paylen) != (96)) {
            return failf("T10P1056A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1056A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[37]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1056AM + (off) * 10), 10) == 0))) {
            return failf("T10P1056A mtab");
        }
        for (long _i5272 = 0; _i5272 < _T10P1056AC_N; _i5272++) {
            b = _T10P1056AC[_i5272][0]; v = _T10P1056AC[_i5272][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1056A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1056A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262134: T10P1056C: 10x96B linear (sig 17000000 differs-PB1 10000000; mtab 4B b92-95; b5 const b9 NO edge; C0 30/96 vs S1 NOT byte-equal) */
    if ((384243) <= (n) && (n) <= (384252)) {
        off = (((n) - (384243)));
        if ((paylen) != (96)) {
            return failf("T10P1056C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1056C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1056CM + (off) * 4), 4) == 0))) {
            return failf("T10P1056C mtab");
        }
        for (long _i5273 = 0; _i5273 < _T10P1056CC_N; _i5273++) {
            b = _T10P1056CC[_i5273][0]; v = _T10P1056CC[_i5273][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1056C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1056C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262148: T10P1056Q: 4x16 96B grid (sig 91010000; mtab 8B b40-43,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge b9->ba off 2->3 N 384255->384256 ffb9->01ba) */
    if ((384253) <= (n) && (n) <= (384316)) {
        off = (((n) - (384253)));
        if ((paylen) != (96)) {
            return failf("T10P1056Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1056Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1056M + (m) * 8), 8) == 0))) {
            return failf("T10P1056Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1056QR + (q) * 4), 4) == 0))) {
            return failf("T10P1056Q rtab");
        }
        for (long _i5274 = 0; _i5274 < _T10P1056QC_N; _i5274++) {
            b = _T10P1056QC[_i5274][0]; v = _T10P1056QC[_i5274][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1056QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1056Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262167: T10P1056R: 16x16 96B ring (sig 91170000; mtab 10B b48-53,b84-87 by COL off&15 + rtab 8B b40-43,b88-91 by ROW off>>4; ring-b1 17 != PB1-b0 10; tail c98aee70; b5 double-edge ba->bb off 66->67 N 384383->384384 ffba->01bb + bb->bc off 194->195 N 384511->384512 ffbb->01bc) */
    if ((384317) <= (n) && (n) <= (384572)) {
        off = (((n) - (384317)));
        if ((paylen) != (96)) {
            return failf("T10P1056R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1056R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[53]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1056RM + (c) * 10), 10) == 0))) {
            return failf("T10P1056R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1056RQ + (r) * 8), 8) == 0))) {
            return failf("T10P1056R rtab");
        }
        for (long _i5275 = 0; _i5275 < _T10P1056RC_N; _i5275++) {
            b = _T10P1056RC[_i5275][0]; v = _T10P1056RC[_i5275][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1056RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1056R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262187: T10P10550 singleton 92B (PB0, sig 161e2b08 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1054 167f050a; NON-SAMESIG-next P1056 911e2b08; 35/92 vs prev-S0 + 50/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (383877)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1055S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10550 const");
        }
        printf("CLOSED T10P10550 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T262192: T10P10551 singleton 96B (PB1 10000000 fat, 3 committed S-hits P128S1/P129S1/P1056S1; NON-SAMESIG-prev P1054 17000000; SAMESIG-next P1056 10000000; 78/96 vs prev-S1 + 67/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (383878)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1055S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10551 const");
        }
        printf("CLOSED T10P10551 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T262198: T10P1055A: 16x96B linear (sig 05010000; mtab 10B b13-18,b88-91; b5 const b7 NO edge) */
    if ((383879) <= (n) && (n) <= (383894)) {
        off = (((n) - (383879)));
        if ((paylen) != (96)) {
            return failf("T10P1055A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1055A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1055AM + (off) * 10), 10) == 0))) {
            return failf("T10P1055A mtab");
        }
        for (long _i5276 = 0; _i5276 < _T10P1055AC_N; _i5276++) {
            b = _T10P1055AC[_i5276][0]; v = _T10P1055AC[_i5276][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1055A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1055A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262213: T10P1055C: 10x96B linear (sig 10000000 SAME-as-PB1; mtab 4B b92-95; b5 const b7 NO edge; C0 66/96 vs S1 NOT byte-equal) */
    if ((383895) <= (n) && (n) <= (383904)) {
        off = (((n) - (383895)));
        if ((paylen) != (96)) {
            return failf("T10P1055C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1055C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1055CM + (off) * 4), 4) == 0))) {
            return failf("T10P1055C mtab");
        }
        for (long _i5277 = 0; _i5277 < _T10P1055CC_N; _i5277++) {
            b = _T10P1055CC[_i5277][0]; v = _T10P1055CC[_i5277][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1055C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1055C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262227: T10P1055Q: 4x16 96B grid (sig e6010000; mtab 8B b16-19,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const b7 NO edge) */
    if ((383905) <= (n) && (n) <= (383968)) {
        off = (((n) - (383905)));
        if ((paylen) != (96)) {
            return failf("T10P1055Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1055Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1055M + (m) * 8), 8) == 0))) {
            return failf("T10P1055Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1055QR + (q) * 4), 4) == 0))) {
            return failf("T10P1055Q rtab");
        }
        for (long _i5278 = 0; _i5278 < _T10P1055QC_N; _i5278++) {
            b = _T10P1055QC[_i5278][0]; v = _T10P1055QC[_i5278][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1055QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1055Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262246: T10P1055R: 16x16 96B ring (sig e6100000; mtab 10B b24-29,b88-91 by COL off&15 + rtab 8B b16-19,b84-87 by ROW off>>4; ring-b1 10 == PB1-b0 10; tail 0260cdf4; b5 double-edge b7->b8 off 30->31 N 383999->384000 ffb7->01b8 + b8->b9 off 158->159 N 384127->384128 ffb8->01b9) */
    if ((383969) <= (n) && (n) <= (384224)) {
        off = (((n) - (383969)));
        if ((paylen) != (96)) {
            return failf("T10P1055R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1055R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[29]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1055RM + (c) * 10), 10) == 0))) {
            return failf("T10P1055R mtab");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1055RQ + (r) * 8), 8) == 0))) {
            return failf("T10P1055R rtab");
        }
        for (long _i5279 = 0; _i5279 < _T10P1055RC_N; _i5279++) {
            b = _T10P1055RC[_i5279][0]; v = _T10P1055RC[_i5279][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1055RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1055R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262266: T10P10540 singleton 92B (PB0, sig 167f050a NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1053 267f050a; NON-SAMESIG-next P1055 161e2b08; 34/92 vs prev-S0 + 35/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (383529)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1054S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10540 const");
        }
        printf("CLOSED T10P10540 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T262271: T10P10541 singleton 96B (PB1 17000000 fat, 1 committed S-hit P1057S1; NON-SAMESIG-prev P1053 14000000; NON-SAMESIG-next P1055 10000000; 58/96 vs prev-S1 + 78/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (383530)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1054S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10541 const");
        }
        printf("CLOSED T10P10541 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T262277: T10P1054A: 16x96B linear (sig 16010000; mtab 8B b48-51,b88-91; b5 const b4 NO edge) */
    if ((383531) <= (n) && (n) <= (383546)) {
        off = (((n) - (383531)));
        if ((paylen) != (96)) {
            return failf("T10P1054A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1054A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1054AM + (off) * 8), 8) == 0))) {
            return failf("T10P1054A mtab");
        }
        for (long _i5280 = 0; _i5280 < _T10P1054AC_N; _i5280++) {
            b = _T10P1054AC[_i5280][0]; v = _T10P1054AC[_i5280][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1054A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1054A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262292: T10P1054C: 10x96B linear (sig 17000000 SAME-as-PB1; mtab 4B b92-95; b5 const b4 NO edge; C0 24/96 vs S1 NOT byte-equal) */
    if ((383547) <= (n) && (n) <= (383556)) {
        off = (((n) - (383547)));
        if ((paylen) != (96)) {
            return failf("T10P1054C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1054C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1054CM + (off) * 4), 4) == 0))) {
            return failf("T10P1054C mtab");
        }
        for (long _i5281 = 0; _i5281 < _T10P1054CC_N; _i5281++) {
            b = _T10P1054CC[_i5281][0]; v = _T10P1054CC[_i5281][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1054C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1054C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262306: T10P1054Q: 4x16 96B grid (sig 16010000; mtab 7B b56-58,b88-91 by COL off&15 + rtab 5B b48,b92-95 by ROW off>>4; b5 single-edge b4->b5 off 58->59 N 383615->383616 ffb4->01b5) */
    if ((383557) <= (n) && (n) <= (383620)) {
        off = (((n) - (383557)));
        if ((paylen) != (96)) {
            return failf("T10P1054Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1054Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1054M + (m) * 7), 7) == 0))) {
            return failf("T10P1054Q mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[92]));
        _s0[2] = (uint8_t)((pay[93]));
        _s0[3] = (uint8_t)((pay[94]));
        _s0[4] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1054QR + (q) * 5), 5) == 0))) {
            return failf("T10P1054Q rtab");
        }
        for (long _i5282 = 0; _i5282 < _T10P1054QC_N; _i5282++) {
            b = _T10P1054QC[_i5282][0]; v = _T10P1054QC[_i5282][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1054QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1054Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262325: T10P1054R: 16x16 96B ring (sig 63110000; mtab 8B b60-63,b88-91 by COL off&15 + rtab 7B b56-58,b84-87 by ROW off>>4; ring-b1 11 != PB1-b0 17; tail 88729e06; b5 double-edge b5->b6 off 122->123 N 383743->383744 ffb5->01b6 + b6->b7 off 250->251 N 383871->383872 ffb6->01b7) */
    if ((383621) <= (n) && (n) <= (383876)) {
        off = (((n) - (383621)));
        if ((paylen) != (96)) {
            return failf("T10P1054R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1054R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[63]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1054RM + (c) * 8), 8) == 0))) {
            return failf("T10P1054R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1054RQ + (r) * 7), 7) == 0))) {
            return failf("T10P1054R rtab");
        }
        for (long _i5283 = 0; _i5283 < _T10P1054RC_N; _i5283++) {
            b = _T10P1054RC[_i5283][0]; v = _T10P1054RC[_i5283][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1054RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1054R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262345: T10P10530 singleton 92B (PB0, sig 267f050a NEW-sig 0 committed S-hits; SAMESIG-prev P1052 267f050a; NON-SAMESIG-next P1054 167f050a; 35/92 vs prev-S0 + 34/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (383181)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1053S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10530 const");
        }
        printf("CLOSED T10P10530 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T262350: T10P10531 singleton 96B (PB1 14000000 fat, NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1052 16000000; NON-SAMESIG-next P1054 17000000; 66/96 vs prev-S1 + 58/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (383182)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1053S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10531 const");
        }
        printf("CLOSED T10P10531 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T262356: T10P1053A: 16x96B linear (sig 16010000; mtab 8B b28-31,b88-91; b5 const b1 NO edge) */
    if ((383183) <= (n) && (n) <= (383198)) {
        off = (((n) - (383183)));
        if ((paylen) != (96)) {
            return failf("T10P1053A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1053A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1053AM + (off) * 8), 8) == 0))) {
            return failf("T10P1053A mtab");
        }
        for (long _i5284 = 0; _i5284 < _T10P1053AC_N; _i5284++) {
            b = _T10P1053AC[_i5284][0]; v = _T10P1053AC[_i5284][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1053A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1053A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262371: T10P1053C: 10x96B linear (sig 14000000 SAME-as-PB1; mtab 4B b92-95; b5 const b1 NO edge; C0 44/96 vs S1 NOT byte-equal) */
    if ((383199) <= (n) && (n) <= (383208)) {
        off = (((n) - (383199)));
        if ((paylen) != (96)) {
            return failf("T10P1053C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1053C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1053CM + (off) * 4), 4) == 0))) {
            return failf("T10P1053C mtab");
        }
        for (long _i5285 = 0; _i5285 < _T10P1053CC_N; _i5285++) {
            b = _T10P1053CC[_i5285][0]; v = _T10P1053CC[_i5285][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1053C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1053C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262385: T10P1053Q: 4x16 96B grid (sig 16010000; mtab 9B b32-36,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge b1->b2 off 22->23 N 383231->383232 ffb1->01b2) */
    if ((383209) <= (n) && (n) <= (383272)) {
        off = (((n) - (383209)));
        if ((paylen) != (96)) {
            return failf("T10P1053Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1053Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1053M + (m) * 9), 9) == 0))) {
            return failf("T10P1053Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1053QR + (q) * 4), 4) == 0))) {
            return failf("T10P1053Q rtab");
        }
        for (long _i5286 = 0; _i5286 < _T10P1053QC_N; _i5286++) {
            b = _T10P1053QC[_i5286][0]; v = _T10P1053QC[_i5286][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1053QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1053Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262404: T10P1053R: 16x16 96B ring (sig 16170000; mtab 8B b40-43,b88-91 by COL off&15 + rtab 9B b32-36,b84-87 by ROW off>>4; ring-b1 17 != PB1-b0 14; tail a0e91f9f; b5 double-edge b2->b3 off 86->87 N 383359->383360 ffb2->01b3 + b3->b4 off 214->215 N 383487->383488 ffb3->01b4) */
    if ((383273) <= (n) && (n) <= (383528)) {
        off = (((n) - (383273)));
        if ((paylen) != (96)) {
            return failf("T10P1053R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1053R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1053RM + (c) * 8), 8) == 0))) {
            return failf("T10P1053R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1053RQ + (r) * 9), 9) == 0))) {
            return failf("T10P1053R rtab");
        }
        for (long _i5287 = 0; _i5287 < _T10P1053RC_N; _i5287++) {
            b = _T10P1053RC[_i5287][0]; v = _T10P1053RC[_i5287][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1053RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1053R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262424: T10P10520 singleton 92B (PB0, sig 267f050a, 1 committed S-hit P1053S0; NON-SAMESIG-prev P1051 26bf8009; SAMESIG-next P1053 267f050a; 35/92 vs prev-S0 + 35/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (382833)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1052S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10520 const");
        }
        printf("CLOSED T10P10520 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T262429: T10P10521 singleton 96B (PB1 16000000 fat, NEW-sig 0 committed S-hits; SAMESIG-prev P1051 16000000; NON-SAMESIG-next P1053 14000000; 47/96 vs prev-S1 + 66/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (382834)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1052S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10521 const");
        }
        printf("CLOSED T10P10521 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T262435: T10P1052A: 16x96B linear (sig 68010000; mtab 6B b60,61,b88-91; b5 single-edge ae->af off 12->13 N 382847->382848 ffae->01af) */
    if ((382835) <= (n) && (n) <= (382850)) {
        off = (((n) - (382835)));
        if ((paylen) != (96)) {
            return failf("T10P1052A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1052A lencode");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1052AM + (off) * 6), 6) == 0))) {
            return failf("T10P1052A mtab");
        }
        for (long _i5288 = 0; _i5288 < _T10P1052AC_N; _i5288++) {
            b = _T10P1052AC[_i5288][0]; v = _T10P1052AC[_i5288][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1052A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1052A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262450: T10P1052C: 10x96B linear (sig 14000000 differs-PB1 16000000; mtab 4B b92-95; b5 const af NO edge; C0 68/96 vs S1 NOT byte-equal) */
    if ((382851) <= (n) && (n) <= (382860)) {
        off = (((n) - (382851)));
        if ((paylen) != (96)) {
            return failf("T10P1052C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1052C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1052CM + (off) * 4), 4) == 0))) {
            return failf("T10P1052C mtab");
        }
        for (long _i5289 = 0; _i5289 < _T10P1052CC_N; _i5289++) {
            b = _T10P1052CC[_i5289][0]; v = _T10P1052CC[_i5289][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1052C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1052C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262464: T10P1052Q: 4x16 96B grid (sig 40010000; mtab 10B b13-18,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const af NO edge) */
    if ((382861) <= (n) && (n) <= (382924)) {
        off = (((n) - (382861)));
        if ((paylen) != (96)) {
            return failf("T10P1052Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1052Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1052M + (m) * 10), 10) == 0))) {
            return failf("T10P1052Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1052QR + (q) * 4), 4) == 0))) {
            return failf("T10P1052Q rtab");
        }
        for (long _i5290 = 0; _i5290 < _T10P1052QC_N; _i5290++) {
            b = _T10P1052QC[_i5290][0]; v = _T10P1052QC[_i5290][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1052QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1052Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262483: T10P1052R: 16x16 96B ring (sig 0a140000; mtab 8B b20-23,b88-91 by COL off&15 + rtab 10B b13-18,b84-87 by ROW off>>4; ring-b1 14 != PB1-b0 16; tail 02faefa3; b5 double-edge af->b0 off 50->51 N 382975->382976 ffaf->01b0 + b0->b1 off 178->179 N 383103->383104 ffb0->01b1) */
    if ((382925) <= (n) && (n) <= (383180)) {
        off = (((n) - (382925)));
        if ((paylen) != (96)) {
            return failf("T10P1052R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1052R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1052RM + (c) * 8), 8) == 0))) {
            return failf("T10P1052R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1052RQ + (r) * 10), 10) == 0))) {
            return failf("T10P1052R rtab");
        }
        for (long _i5291 = 0; _i5291 < _T10P1052RC_N; _i5291++) {
            b = _T10P1052RC[_i5291][0]; v = _T10P1052RC[_i5291][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1052RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1052R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262503: T10P10510 singleton 92B (PB0, sig 26bf8009 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1050 945fc004; NON-SAMESIG-next P1052 267f050a; 37/92 vs prev-S0 + 35/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (382485)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1051S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10510 const");
        }
        printf("CLOSED T10P10510 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T262508: T10P10511 singleton 96B (PB1 16000000 fat, 1 committed S-hit P1052S1; NON-SAMESIG-prev P1050 09000000; SAMESIG-next P1052 16000000; 73/96 vs prev-S1 + 47/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (382486)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1051S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10511 const");
        }
        printf("CLOSED T10P10511 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T262514: T10P1051A: 16x96B linear (sig 26010000; mtab 7B b40-42,b88-91; b5 const ac NO edge) */
    if ((382487) <= (n) && (n) <= (382502)) {
        off = (((n) - (382487)));
        if ((paylen) != (96)) {
            return failf("T10P1051A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1051A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1051AM + (off) * 7), 7) == 0))) {
            return failf("T10P1051A mtab");
        }
        for (long _i5292 = 0; _i5292 < _T10P1051AC_N; _i5292++) {
            b = _T10P1051AC[_i5292][0]; v = _T10P1051AC[_i5292][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1051A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1051A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262529: T10P1051C: 10x96B linear (sig 16000000 SAME-as-PB1; mtab 4B b92-95; b5 const ac NO edge; C0 26/96 vs S1 NOT byte-equal) */
    if ((382503) <= (n) && (n) <= (382512)) {
        off = (((n) - (382503)));
        if ((paylen) != (96)) {
            return failf("T10P1051C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1051C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1051CM + (off) * 4), 4) == 0))) {
            return failf("T10P1051C mtab");
        }
        for (long _i5293 = 0; _i5293 < _T10P1051CC_N; _i5293++) {
            b = _T10P1051CC[_i5293][0]; v = _T10P1051CC[_i5293][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1051C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1051C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262543: T10P1051Q: 4x16 96B grid (sig 26010000; mtab 7B b48-50,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const ac NO edge) */
    if ((382513) <= (n) && (n) <= (382576)) {
        off = (((n) - (382513)));
        if ((paylen) != (96)) {
            return failf("T10P1051Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1051Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1051M + (m) * 7), 7) == 0))) {
            return failf("T10P1051Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1051QR + (q) * 4), 4) == 0))) {
            return failf("T10P1051Q rtab");
        }
        for (long _i5294 = 0; _i5294 < _T10P1051QC_N; _i5294++) {
            b = _T10P1051QC[_i5294][0]; v = _T10P1051QC[_i5294][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1051QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1051Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262562: T10P1051R: 16x16 96B ring (sig 26160000; mtab 7B b56-58,b88-91 by COL off&15 + rtab 7B b48-50,b84-87 by ROW off>>4; ring-b1 16 == PB1-b0 16; tail ffbbe9ac; b5 double-edge ac->ad off 14->15 N 382591->382592 ffac->01ad + ad->ae off 142->143 N 382719->382720 ffad->01ae) */
    if ((382577) <= (n) && (n) <= (382832)) {
        off = (((n) - (382577)));
        if ((paylen) != (96)) {
            return failf("T10P1051R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1051R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1051RM + (c) * 7), 7) == 0))) {
            return failf("T10P1051R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1051RQ + (r) * 7), 7) == 0))) {
            return failf("T10P1051R rtab");
        }
        for (long _i5295 = 0; _i5295 < _T10P1051RC_N; _i5295++) {
            b = _T10P1051RC[_i5295][0]; v = _T10P1051RC[_i5295][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1051RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1051R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262582: T10P10500 singleton 92B (PB0, sig 945fc004 NEW-sig 0 committed S-hits; SAMESIG-prev P1049 945fc004; NON-SAMESIG-next P1051 26bf8009; 35/92 vs prev-S0 + 37/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (382137)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1050S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10500 const");
        }
        printf("CLOSED T10P10500 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T262587: T10P10501 singleton 96B (PB1 09000000 fat, 2 committed S-hits P127S1/P331S1; NON-SAMESIG-prev P1049 0b000000; NON-SAMESIG-next P1051 16000000; 88/96 vs prev-S1 + 73/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (382138)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1050S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10501 const");
        }
        printf("CLOSED T10P10501 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T262593: T10P1050A: 16x96B linear (sig 98000000; mtab 9B b9-10,b17-19,b88-91; b5 const a9 NO edge) */
    if ((382139) <= (n) && (n) <= (382154)) {
        off = (((n) - (382139)));
        if ((paylen) != (96)) {
            return failf("T10P1050A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1050A lencode");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1050AM + (off) * 9), 9) == 0))) {
            return failf("T10P1050A mtab");
        }
        for (long _i5296 = 0; _i5296 < _T10P1050AC_N; _i5296++) {
            b = _T10P1050AC[_i5296][0]; v = _T10P1050AC[_i5296][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1050A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1050A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262608: T10P1050C: 10x96B linear (sig 09000000 SAME-as-PB1; mtab 4B b92-95; b5 const a9 NO edge; C0 82/96 vs S1 NOT byte-equal) */
    if ((382155) <= (n) && (n) <= (382164)) {
        off = (((n) - (382155)));
        if ((paylen) != (96)) {
            return failf("T10P1050C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1050C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1050CM + (off) * 4), 4) == 0))) {
            return failf("T10P1050C mtab");
        }
        for (long _i5297 = 0; _i5297 < _T10P1050CC_N; _i5297++) {
            b = _T10P1050CC[_i5297][0]; v = _T10P1050CC[_i5297][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1050C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1050C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262622: T10P1050Q: 4x16 96B grid (sig 98000000; mtab 9B b28-32,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge a9->aa off 42->43 N 382207->382208 ffa9->01aa) */
    if ((382165) <= (n) && (n) <= (382228)) {
        off = (((n) - (382165)));
        if ((paylen) != (96)) {
            return failf("T10P1050Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1050Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1050M + (m) * 9), 9) == 0))) {
            return failf("T10P1050Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1050QR + (q) * 4), 4) == 0))) {
            return failf("T10P1050Q rtab");
        }
        for (long _i5298 = 0; _i5298 < _T10P1050QC_N; _i5298++) {
            b = _T10P1050QC[_i5298][0]; v = _T10P1050QC[_i5298][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1050QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1050Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262641: T10P1050R: 16x16 96B ring (sig 260b0000; mtab 9B b28-31,b35,b88-91 by COL off&15 + rtab 10B b20-23,b27,b32,b84-87 by ROW off>>4; ring-b1 const 0b vs PB1-b0 09; tail 6c82ed9f; b5 double-edge aa->ab off 106->107 N 382335->382336 ffaa->01ab + ab->ac off 234->235 N 382463->382464 ffab->01ac) */
    if ((382229) <= (n) && (n) <= (382484)) {
        off = (((n) - (382229)));
        if ((paylen) != (96)) {
            return failf("T10P1050R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1050R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1050RM + (c) * 9), 9) == 0))) {
            return failf("T10P1050R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[32]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1050RQ + (r) * 10), 10) == 0))) {
            return failf("T10P1050R rtab");
        }
        for (long _i5299 = 0; _i5299 < _T10P1050RC_N; _i5299++) {
            b = _T10P1050RC[_i5299][0]; v = _T10P1050RC[_i5299][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1050RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1050R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262661: T10P10490 singleton 92B (PB0, sig 945fc004 1 committed S-hit P1050S0; NON-SAMESIG-prev P1048 940f1405; SAMESIG-next P1050 945fc004; 36/92 vs prev-S0 + 35/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (381789)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1049S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10490 const");
        }
        printf("CLOSED T10P10490 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T262666: T10P10491 singleton 96B (PB1 0b000000 fat, 3 committed S-hits P329S1/P330S1/P332S1; NON-SAMESIG-prev P1048 0a000000; NON-SAMESIG-next P1050 09000000; 50/96 vs prev-S1 + 88/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (381790)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1049S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10491 const");
        }
        printf("CLOSED T10P10491 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T262672: T10P1049A: 16x96B linear (sig b2000000; mtab 9B b47,b56-59,b88-91; b5 const a6 NO edge) */
    if ((381791) <= (n) && (n) <= (381806)) {
        off = (((n) - (381791)));
        if ((paylen) != (96)) {
            return failf("T10P1049A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1049A lencode");
        }
        _s0[0] = (uint8_t)((pay[47]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[59]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1049AM + (off) * 9), 9) == 0))) {
            return failf("T10P1049A mtab");
        }
        for (long _i5300 = 0; _i5300 < _T10P1049AC_N; _i5300++) {
            b = _T10P1049AC[_i5300][0]; v = _T10P1049AC[_i5300][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1049A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1049A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262687: T10P1049C: 10x96B linear (sig 0b000000 SAME-as-PB1; mtab 4B b92-95; b5 const a6 NO edge; C0 22/96 vs S1 NOT byte-equal) */
    if ((381807) <= (n) && (n) <= (381816)) {
        off = (((n) - (381807)));
        if ((paylen) != (96)) {
            return failf("T10P1049C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1049C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1049CM + (off) * 4), 4) == 0))) {
            return failf("T10P1049C mtab");
        }
        for (long _i5301 = 0; _i5301 < _T10P1049CC_N; _i5301++) {
            b = _T10P1049CC[_i5301][0]; v = _T10P1049CC[_i5301][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1049C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1049C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262701: T10P1049Q: 4x16 96B grid (sig b4000000; mtab 6B b60-61,b88-91 by COL off&15 + rtab 5B b56,b92-95 by ROW off>>4; b5 single-edge a6->a7 off 6->7 N 381823->381824 ffa6->01a7) */
    if ((381817) <= (n) && (n) <= (381880)) {
        off = (((n) - (381817)));
        if ((paylen) != (96)) {
            return failf("T10P1049Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1049Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1049M + (m) * 6), 6) == 0))) {
            return failf("T10P1049Q mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[92]));
        _s0[2] = (uint8_t)((pay[93]));
        _s0[3] = (uint8_t)((pay[94]));
        _s0[4] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1049QR + (q) * 5), 5) == 0))) {
            return failf("T10P1049Q rtab");
        }
        for (long _i5302 = 0; _i5302 < _T10P1049QC_N; _i5302++) {
            b = _T10P1049QC[_i5302][0]; v = _T10P1049QC[_i5302][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1049QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1049Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262720: T10P1049R: 16x16 96B ring (sig 460b0000; mtab 9B b13-17,b84-87 by COL off&15 + rtab 6B b60-61,b88-91 by ROW off>>4; ring-b1 const 0b == PB1-b0 0b; tail ac015b04; b5 double-edge a7->a8 off 70->71 N 381951->381952 ffa7->01a8 + a8->a9 off 198->199 N 382079->382080 ffa8->01a9) */
    if ((381881) <= (n) && (n) <= (382136)) {
        off = (((n) - (381881)));
        if ((paylen) != (96)) {
            return failf("T10P1049R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1049R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P1049RM + (c) * 9), 9) == 0))) {
            return failf("T10P1049R mtab");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1049RQ + (r) * 6), 6) == 0))) {
            return failf("T10P1049R rtab");
        }
        for (long _i5303 = 0; _i5303 < _T10P1049RC_N; _i5303++) {
            b = _T10P1049RC[_i5303][0]; v = _T10P1049RC[_i5303][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1049RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1049R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262740: T10P10480 singleton 92B (PB0, sig 940f1405 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1047 e80f1405; NON-SAMESIG-next P1049 945fc004; 36/92 vs prev-S0 + 36/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (381441)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1048S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10480 const");
        }
        printf("CLOSED T10P10480 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T262745: T10P10481 singleton 96B (PB1 0a000000 fat, NEW-sig 0 committed S-hits; SAMESIG-prev P1047 0a000000; NON-SAMESIG-next P1049 0b000000; 52/96 vs prev-S1 + 50/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (381442)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1048S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10481 const");
        }
        printf("CLOSED T10P10481 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T262751: T10P1048A: 16x96B linear (sig b0000000; mtab 9B b32-35,b37,b88-91; b5 const a4 NO edge) */
    if ((381443) <= (n) && (n) <= (381458)) {
        off = (((n) - (381443)));
        if ((paylen) != (96)) {
            return failf("T10P1048A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1048A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[37]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1048AM + (off) * 9), 9) == 0))) {
            return failf("T10P1048A mtab");
        }
        for (long _i5304 = 0; _i5304 < _T10P1048AC_N; _i5304++) {
            b = _T10P1048AC[_i5304][0]; v = _T10P1048AC[_i5304][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1048A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1048A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262766: T10P1048C: 10x96B linear (sig 0b000000 differs-PB1 0a000000; mtab 4B b92-95; b5 const a4 NO edge; C0 30/96 vs S1 NOT byte-equal) */
    if ((381459) <= (n) && (n) <= (381468)) {
        off = (((n) - (381459)));
        if ((paylen) != (96)) {
            return failf("T10P1048C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1048C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1048CM + (off) * 4), 4) == 0))) {
            return failf("T10P1048C mtab");
        }
        for (long _i5305 = 0; _i5305 < _T10P1048CC_N; _i5305++) {
            b = _T10P1048CC[_i5305][0]; v = _T10P1048CC[_i5305][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1048C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1048C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262780: T10P1048Q: 4x16 96B grid (sig b2000000; mtab 7B b40-42,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const a4 NO edge) */
    if ((381469) <= (n) && (n) <= (381532)) {
        off = (((n) - (381469)));
        if ((paylen) != (96)) {
            return failf("T10P1048Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1048Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1048M + (m) * 7), 7) == 0))) {
            return failf("T10P1048Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1048QR + (q) * 4), 4) == 0))) {
            return failf("T10P1048Q rtab");
        }
        for (long _i5306 = 0; _i5306 < _T10P1048QC_N; _i5306++) {
            b = _T10P1048QC[_i5306][0]; v = _T10P1048QC[_i5306][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1048QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1048Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262799: T10P1048R: 16x16 96B ring (sig 940b0000; mtab 7B b48-50,b84-87 by COL off&15 + rtab 7B b40-42,b88-91 by ROW off>>4; ring-b1 const 0b vs PB1-b0 0a; tail e80d2dd1; b5 double-edge a4->a5 off 34->35 N 381567->381568 ffa4->01a5 + a5->a6 off 162->163 N 381695->381696 ffa5->01a6) */
    if ((381533) <= (n) && (n) <= (381788)) {
        off = (((n) - (381533)));
        if ((paylen) != (96)) {
            return failf("T10P1048R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1048R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1048RM + (c) * 7), 7) == 0))) {
            return failf("T10P1048R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1048RQ + (r) * 7), 7) == 0))) {
            return failf("T10P1048R rtab");
        }
        for (long _i5307 = 0; _i5307 < _T10P1048RC_N; _i5307++) {
            b = _T10P1048RC[_i5307][0]; v = _T10P1048RC[_i5307][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1048RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1048R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262819: T10P10470 singleton 92B (PB0, sig e80f1405 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1046 e817b204; NON-SAMESIG-next P1048 940f1405; 48/92 vs prev-S0 + 36/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (381093)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1047S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10470 const");
        }
        printf("CLOSED T10P10470 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T262824: T10P10471 singleton 96B (PB1 0a000000 fat, 1 committed S-hit P1048S1; NON-SAMESIG-prev P1046 0b000000; SAMESIG-next P1048 0a000000; 78/96 vs prev-S1 + 52/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (381094)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1047S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10471 const");
        }
        printf("CLOSED T10P10471 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T262830: T10P1047A: 16x96B linear (sig a2000000; mtab 9B b13-17,b88-91; b5 const a1 NO edge) */
    if ((381095) <= (n) && (n) <= (381110)) {
        off = (((n) - (381095)));
        if ((paylen) != (96)) {
            return failf("T10P1047A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1047A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1047AM + (off) * 9), 9) == 0))) {
            return failf("T10P1047A mtab");
        }
        for (long _i5308 = 0; _i5308 < _T10P1047AC_N; _i5308++) {
            b = _T10P1047AC[_i5308][0]; v = _T10P1047AC[_i5308][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1047A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1047A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262845: T10P1047C: 10x96B linear (sig 0a000000 SAME-as-PB1; mtab 4B b92-95; b5 const a1 NO edge; C0 65/96 vs S1 NOT byte-equal) */
    if ((381111) <= (n) && (n) <= (381120)) {
        off = (((n) - (381111)));
        if ((paylen) != (96)) {
            return failf("T10P1047C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1047C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1047CM + (off) * 4), 4) == 0))) {
            return failf("T10P1047C mtab");
        }
        for (long _i5309 = 0; _i5309 < _T10P1047CC_N; _i5309++) {
            b = _T10P1047CC[_i5309][0]; v = _T10P1047CC[_i5309][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1047C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1047C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262859: T10P1047Q: 4x16 96B grid (sig a2000000; mtab 7B b17-19,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge a1->a2 off 62->63 N 381183->381184 ffa1->01a2) */
    if ((381121) <= (n) && (n) <= (381184)) {
        off = (((n) - (381121)));
        if ((paylen) != (96)) {
            return failf("T10P1047Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1047Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[17]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1047M + (m) * 7), 7) == 0))) {
            return failf("T10P1047Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1047QR + (q) * 4), 4) == 0))) {
            return failf("T10P1047Q rtab");
        }
        for (long _i5310 = 0; _i5310 < _T10P1047QC_N; _i5310++) {
            b = _T10P1047QC[_i5310][0]; v = _T10P1047QC[_i5310][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1047QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1047Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262878: T10P1047R: 16x16 96B ring (sig c60a0000; mtab 8B b24-27,b84-87 by COL off&15 + rtab 8B b16-19,b88-91 by ROW off>>4; ring-b1 const 0a == PB1-b0 0a; tail 8a26b3e5; b5 double-edge a2->a3 off 126->127 N 381311->381312 ffa2->01a3 + a3->a4 off 254->255 N 381439->381440 ffa3->01a4) */
    if ((381185) <= (n) && (n) <= (381440)) {
        off = (((n) - (381185)));
        if ((paylen) != (96)) {
            return failf("T10P1047R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1047R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1047RM + (c) * 8), 8) == 0))) {
            return failf("T10P1047R mtab");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1047RQ + (r) * 8), 8) == 0))) {
            return failf("T10P1047R rtab");
        }
        for (long _i5311 = 0; _i5311 < _T10P1047RC_N; _i5311++) {
            b = _T10P1047RC[_i5311][0]; v = _T10P1047RC[_i5311][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1047RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1047R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262898: T10P10460 singleton 92B (PB0, sig e817b204 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1045 7117b204; NON-SAMESIG-next P1047 e80f1405; 33/92 vs prev-S0 + 48/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (380745)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1046S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10460 const");
        }
        printf("CLOSED T10P10460 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T262903: T10P10461 singleton 96B (PB1 0b000000 fat, 3 committed S-hits P329S1/P330S1/P332S1; NON-SAMESIG-prev P1045 09000000; NON-SAMESIG-next P1047 0a000000; 66/96 vs prev-S1 + 78/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (380746)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1046S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10461 const");
        }
        printf("CLOSED T10P10461 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T262909: T10P1046A: 16x96B linear (sig b1000000; mtab 9B b48-52,b88-91; b5 const 9e NO edge) */
    if ((380747) <= (n) && (n) <= (380762)) {
        off = (((n) - (380747)));
        if ((paylen) != (96)) {
            return failf("T10P1046A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1046A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1046AM + (off) * 9), 9) == 0))) {
            return failf("T10P1046A mtab");
        }
        for (long _i5312 = 0; _i5312 < _T10P1046AC_N; _i5312++) {
            b = _T10P1046AC[_i5312][0]; v = _T10P1046AC[_i5312][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1046A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1046A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262924: T10P1046C: 10x96B linear (sig 0b000000 SAME-as-PB1; mtab 4B b92-95; b5 const 9e NO edge; C0 24/96 vs S1 NOT byte-equal) */
    if ((380763) <= (n) && (n) <= (380772)) {
        off = (((n) - (380763)));
        if ((paylen) != (96)) {
            return failf("T10P1046C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1046C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1046CM + (off) * 4), 4) == 0))) {
            return failf("T10P1046C mtab");
        }
        for (long _i5313 = 0; _i5313 < _T10P1046CC_N; _i5313++) {
            b = _T10P1046CC[_i5313][0]; v = _T10P1046CC[_i5313][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1046C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1046C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262938: T10P1046Q: 4x16 96B grid (sig b1000000; mtab 9B b47,b56-59,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 9e->9f off 26->27 N 380799->380800 ff9e->019f) */
    if ((380773) <= (n) && (n) <= (380836)) {
        off = (((n) - (380773)));
        if ((paylen) != (96)) {
            return failf("T10P1046Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1046Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[47]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[59]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1046M + (m) * 9), 9) == 0))) {
            return failf("T10P1046Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1046QR + (q) * 4), 4) == 0))) {
            return failf("T10P1046Q rtab");
        }
        for (long _i5314 = 0; _i5314 < _T10P1046QC_N; _i5314++) {
            b = _T10P1046QC[_i5314][0]; v = _T10P1046QC[_i5314][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1046QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1046Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262957: T10P1046R: 16x16 96B ring (sig 1f0b0000; mtab 6B b60-61,b88-91 by COL off&15 + rtab 9B b47,b56-59,b84-87 by ROW off>>4; ring-b1 const 0b == PB1-b0 0b; tail 7efb73dd; b5 double-edge 9f->a0 off 90->91 N 380927->380928 ff9f->01a0 + a0->a1 off 218->219 N 381055->381056 ffa0->01a1) */
    if ((380837) <= (n) && (n) <= (381092)) {
        off = (((n) - (380837)));
        if ((paylen) != (96)) {
            return failf("T10P1046R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1046R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1046RM + (c) * 6), 6) == 0))) {
            return failf("T10P1046R mtab");
        }
        _s0[0] = (uint8_t)((pay[47]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[59]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1046RQ + (r) * 9), 9) == 0))) {
            return failf("T10P1046R rtab");
        }
        for (long _i5315 = 0; _i5315 < _T10P1046RC_N; _i5315++) {
            b = _T10P1046RC[_i5315][0]; v = _T10P1046RC[_i5315][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1046RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1046R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T262977: T10P10450 singleton 92B (PB0, sig 7117b204 NEW-sig 0 committed S-hits; SAMESIG-prev P1044 7117b204; NON-SAMESIG-next P1046 e817b204; 35/92 vs prev-S0 + 33/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (380397)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1045S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10450 const");
        }
        printf("CLOSED T10P10450 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T262982: T10P10451 singleton 96B (PB1 09000000 fat, 3 committed S-hits P1050S1/P127S1/P331S1; NON-SAMESIG-prev P1044 0a000000; NON-SAMESIG-next P1046 0b000000; 65/96 vs prev-S1 + 66/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (380398)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1045S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10451 const");
        }
        printf("CLOSED T10P10451 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T262988: T10P1045A: 16x96B linear (sig 96000000; mtab 9B b28-32,b88-91; b5 const 9b NO edge) */
    if ((380399) <= (n) && (n) <= (380414)) {
        off = (((n) - (380399)));
        if ((paylen) != (96)) {
            return failf("T10P1045A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1045A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1045AM + (off) * 9), 9) == 0))) {
            return failf("T10P1045A mtab");
        }
        for (long _i5316 = 0; _i5316 < _T10P1045AC_N; _i5316++) {
            b = _T10P1045AC[_i5316][0]; v = _T10P1045AC[_i5316][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1045A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1045A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263003: T10P1045C: 10x96B linear (sig 09000000 SAME-as-PB1; mtab 4B b92-95; b5 single-edge 9b->9c off 0->1 N 380415->380416 ff9b->019c; C0 40/96 vs S1 NOT byte-equal) */
    if ((380415) <= (n) && (n) <= (380424)) {
        off = (((n) - (380415)));
        if ((paylen) != (96)) {
            return failf("T10P1045C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1045C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1045CM + (off) * 4), 4) == 0))) {
            return failf("T10P1045C mtab");
        }
        for (long _i5317 = 0; _i5317 < _T10P1045CC_N; _i5317++) {
            b = _T10P1045CC[_i5317][0]; v = _T10P1045CC[_i5317][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1045C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1045C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263017: T10P1045Q: 4x16 96B grid (sig b0000000; mtab 9B b32-36,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 9c NO edge) */
    if ((380425) <= (n) && (n) <= (380488)) {
        off = (((n) - (380425)));
        if ((paylen) != (96)) {
            return failf("T10P1045Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1045Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1045M + (m) * 9), 9) == 0))) {
            return failf("T10P1045Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1045QR + (q) * 4), 4) == 0))) {
            return failf("T10P1045Q rtab");
        }
        for (long _i5318 = 0; _i5318 < _T10P1045QC_N; _i5318++) {
            b = _T10P1045QC[_i5318][0]; v = _T10P1045QC[_i5318][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1045QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1045Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263036: T10P1045R: 16x16 96B ring (sig e80b0000; mtab 10B b40-45,b88-91 by COL off&15 + rtab 10B b32-36,b84-87 by ROW off>>4; ring-b1 const 0b vs PB1-b0 09; tail f1abde88; b5 double-edge 9c->9d off 54->55 N 380543->380544 ff9c->019d + 9d->9e off 182->183 N 380671->380672 ff9d->019e) */
    if ((380489) <= (n) && (n) <= (380744)) {
        off = (((n) - (380489)));
        if ((paylen) != (96)) {
            return failf("T10P1045R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1045R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[45]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1045RM + (c) * 10), 10) == 0))) {
            return failf("T10P1045R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1045RQ + (r) * 9), 9) == 0))) {
            return failf("T10P1045R rtab");
        }
        for (long _i5319 = 0; _i5319 < _T10P1045RC_N; _i5319++) {
            b = _T10P1045RC[_i5319][0]; v = _T10P1045RC[_i5319][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1045RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1045R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263056: T10P10440 singleton 92B (PB0, sig 7117b204 1 committed S-hit P1045S0; NON-SAMESIG-prev P1043 71978605; SAMESIG-next P1045 7117b204; 35/92 vs prev-S0 + 35/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (380049)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1044S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10440 const");
        }
        printf("CLOSED T10P10440 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T263061: T10P10441 singleton 96B (PB1 0a000000 fat, 2 committed S-hits P1047S1/P1048S1; SAMESIG-prev P1043 0a000000; NON-SAMESIG-next P1045 09000000; 47/96 vs prev-S1 + 65/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (380050)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1044S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10441 const");
        }
        printf("CLOSED T10P10441 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T263067: T10P1044A: 16x96B linear (sig aa000000; mtab 6B b60-61,b88-91; b5 const 99 NO edge) */
    if ((380051) <= (n) && (n) <= (380066)) {
        off = (((n) - (380051)));
        if ((paylen) != (96)) {
            return failf("T10P1044A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1044A lencode");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1044AM + (off) * 6), 6) == 0))) {
            return failf("T10P1044A mtab");
        }
        for (long _i5320 = 0; _i5320 < _T10P1044AC_N; _i5320++) {
            b = _T10P1044AC[_i5320][0]; v = _T10P1044AC[_i5320][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1044A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1044A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263082: T10P1044C: 10x96B linear (sig 09000000 differs-PB1 0a000000; mtab 5B b60,b92-95; b5 const 99 NO edge; C0 63/96 vs S1 NOT byte-equal) */
    if ((380067) <= (n) && (n) <= (380076)) {
        off = (((n) - (380067)));
        if ((paylen) != (96)) {
            return failf("T10P1044C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1044C lencode");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[92]));
        _s0[2] = (uint8_t)((pay[93]));
        _s0[3] = (uint8_t)((pay[94]));
        _s0[4] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1044CM + (off) * 5), 5) == 0))) {
            return failf("T10P1044C mtab");
        }
        for (long _i5321 = 0; _i5321 < _T10P1044CC_N; _i5321++) {
            b = _T10P1044CC[_i5321][0]; v = _T10P1044CC[_i5321][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1044C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1044C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263096: T10P1044Q: 4x16 96B grid (sig 96000000; mtab 7B b13-15,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 99 NO edge) */
    if ((380077) <= (n) && (n) <= (380140)) {
        off = (((n) - (380077)));
        if ((paylen) != (96)) {
            return failf("T10P1044Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1044Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1044M + (m) * 7), 7) == 0))) {
            return failf("T10P1044Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1044QR + (q) * 4), 4) == 0))) {
            return failf("T10P1044Q rtab");
        }
        for (long _i5322 = 0; _i5322 < _T10P1044QC_N; _i5322++) {
            b = _T10P1044QC[_i5322][0]; v = _T10P1044QC[_i5322][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1044QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1044Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263115: T10P1044R: 16x16 96B ring (sig 64090000; mtab 10B b20-25,b88-91 by COL off&15 + rtab 7B b13-15,b84-87 by ROW off>>4; ring-b1 const 09 vs PB1-b0 0a; tail 64bede3d; b5 double-edge 99->9a off 18->19 N 380159->380160 ff99->019a + 9a->9b off 146->147 N 380287->380288 ff9a->019b) */
    if ((380141) <= (n) && (n) <= (380396)) {
        off = (((n) - (380141)));
        if ((paylen) != (96)) {
            return failf("T10P1044R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1044R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1044RM + (c) * 10), 10) == 0))) {
            return failf("T10P1044R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1044RQ + (r) * 7), 7) == 0))) {
            return failf("T10P1044R rtab");
        }
        for (long _i5323 = 0; _i5323 < _T10P1044RC_N; _i5323++) {
            b = _T10P1044RC[_i5323][0]; v = _T10P1044RC[_i5323][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1044RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1044R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263135: T10P10430 singleton 92B (PB0, sig 71978605 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1042 21978605; NON-SAMESIG-next P1044 7117b204; 47/92 vs prev-S0 + 35/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (379701)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1043S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10430 const");
        }
        printf("CLOSED T10P10430 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T263140: T10P10431 singleton 96B (PB1 0a000000 fat, 3 committed S-hits P1044S1/P1047S1/P1048S1; NON-SAMESIG-prev P1042 0b000000; SAMESIG-next P1044 0a000000; 81/96 vs prev-S1 + 47/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (379702)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1043S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10431 const");
        }
        printf("CLOSED T10P10431 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T263146: T10P1043A: 16x96B linear (sig ac000000; mtab 8B b40-43,b88-91; b5 const 96 NO edge) */
    if ((379703) <= (n) && (n) <= (379718)) {
        off = (((n) - (379703)));
        if ((paylen) != (96)) {
            return failf("T10P1043A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1043A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1043AM + (off) * 8), 8) == 0))) {
            return failf("T10P1043A mtab");
        }
        for (long _i5324 = 0; _i5324 < _T10P1043AC_N; _i5324++) {
            b = _T10P1043AC[_i5324][0]; v = _T10P1043AC[_i5324][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1043A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1043A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263161: T10P1043C: 10x96B linear (sig 0a000000 SAME-as-PB1; mtab 4B b92-95; b5 const 96 NO edge; C0 38/96 vs S1 NOT byte-equal) */
    if ((379719) <= (n) && (n) <= (379728)) {
        off = (((n) - (379719)));
        if ((paylen) != (96)) {
            return failf("T10P1043C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1043C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1043CM + (off) * 4), 4) == 0))) {
            return failf("T10P1043C mtab");
        }
        for (long _i5325 = 0; _i5325 < _T10P1043CC_N; _i5325++) {
            b = _T10P1043CC[_i5325][0]; v = _T10P1043CC[_i5325][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1043C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1043C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263175: T10P1043Q: 4x16 96B grid (sig ac000000; mtab 10B b48-53,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 96->97 off 46->47 N 379775->379776 ff96->0197) */
    if ((379729) <= (n) && (n) <= (379792)) {
        off = (((n) - (379729)));
        if ((paylen) != (96)) {
            return failf("T10P1043Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1043Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[53]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1043M + (m) * 10), 10) == 0))) {
            return failf("T10P1043Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1043QR + (q) * 4), 4) == 0))) {
            return failf("T10P1043Q rtab");
        }
        for (long _i5326 = 0; _i5326 < _T10P1043QC_N; _i5326++) {
            b = _T10P1043QC[_i5326][0]; v = _T10P1043QC[_i5326][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1043QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1043Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263194: T10P1043R: 16x16 96B ring (sig 710a0000; mtab 10B b47,b55-59,b88-91 by COL off&15 + rtab 10B b48-53,b84-87 by ROW off>>4; ring-b1 const 0a == PB1-b0 0a; tail d11bf1b9; b5 double-edge 97->98 off 110->111 N 379903->379904 ff97->0198 + 98->99 off 238->239 N 380031->380032 ff98->0199) */
    if ((379793) <= (n) && (n) <= (380048)) {
        off = (((n) - (379793)));
        if ((paylen) != (96)) {
            return failf("T10P1043R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1043R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[47]));
        _s0[1] = (uint8_t)((pay[55]));
        _s0[2] = (uint8_t)((pay[56]));
        _s0[3] = (uint8_t)((pay[57]));
        _s0[4] = (uint8_t)((pay[58]));
        _s0[5] = (uint8_t)((pay[59]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1043RM + (c) * 10), 10) == 0))) {
            return failf("T10P1043R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[53]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1043RQ + (r) * 10), 10) == 0))) {
            return failf("T10P1043R rtab");
        }
        for (long _i5327 = 0; _i5327 < _T10P1043RC_N; _i5327++) {
            b = _T10P1043RC[_i5327][0]; v = _T10P1043RC[_i5327][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1043RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1043R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263214: T10P10420 singleton 92B (PB0, sig 21978605 NEW-sig 0 committed S-hits; SAMESIG-prev P1041 21978605; NON-SAMESIG-next P1043 71978605; 35/92 vs prev-S0 + 47/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (379353)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1042S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10420 const");
        }
        printf("CLOSED T10P10420 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T263219: T10P10421 singleton 96B (PB1 0b000000 fat, 5 committed S-hits P329S1/P330S1/P332S1/P1046S1/P1049S1; NON-SAMESIG-prev P1041 0a000000; NON-SAMESIG-next P1043 0a000000; 86/96 vs prev-S1 + 81/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (379354)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1042S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10421 const");
        }
        printf("CLOSED T10P10421 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T263225: T10P1042A: 16x96B linear (sig b0000000; mtab 9B b9-10,b17-19,b88-91; b5 const 93 NO edge) */
    if ((379355) <= (n) && (n) <= (379370)) {
        off = (((n) - (379355)));
        if ((paylen) != (96)) {
            return failf("T10P1042A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1042A lencode");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1042AM + (off) * 9), 9) == 0))) {
            return failf("T10P1042A mtab");
        }
        for (long _i5328 = 0; _i5328 < _T10P1042AC_N; _i5328++) {
            b = _T10P1042AC[_i5328][0]; v = _T10P1042AC[_i5328][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1042A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1042A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263240: T10P1042C: 10x96B linear (sig 0b000000 SAME-as-PB1; mtab 4B b92-95; b5 const 93 NO edge; C0 63/96 vs S1 NOT byte-equal) */
    if ((379371) <= (n) && (n) <= (379380)) {
        off = (((n) - (379371)));
        if ((paylen) != (96)) {
            return failf("T10P1042C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1042C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1042CM + (off) * 4), 4) == 0))) {
            return failf("T10P1042C mtab");
        }
        for (long _i5329 = 0; _i5329 < _T10P1042CC_N; _i5329++) {
            b = _T10P1042CC[_i5329][0]; v = _T10P1042CC[_i5329][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1042C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1042C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263254: T10P1042Q: 4x16 96B grid (sig b0000000; mtab 10B b28-33,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 93->94 off 10->11 N 379391->379392 ff93->0194) */
    if ((379381) <= (n) && (n) <= (379444)) {
        off = (((n) - (379381)));
        if ((paylen) != (96)) {
            return failf("T10P1042Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1042Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1042M + (m) * 10), 10) == 0))) {
            return failf("T10P1042Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1042QR + (q) * 4), 4) == 0))) {
            return failf("T10P1042Q rtab");
        }
        for (long _i5330 = 0; _i5330 < _T10P1042QC_N; _i5330++) {
            b = _T10P1042QC[_i5330][0]; v = _T10P1042QC[_i5330][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1042QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1042Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263273: T10P1042R: 16x16 96B ring (sig 710a0000; mtab 11B b28-31,b35-37,b88-91 by COL off&15 + rtab 10B b20-23,b27,b32,b84-87 by ROW off>>4; ring-b1 const 0a vs PB1-b0 0b; tail ec5f3eb5; b5 double-edge 94->95 off 74->75 N 379519->379520 ff94->0195 + 95->96 off 202->203 N 379647->379648 ff95->0196) */
    if ((379445) <= (n) && (n) <= (379700)) {
        off = (((n) - (379445)));
        if ((paylen) != (96)) {
            return failf("T10P1042R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1042R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[36]));
        _s0[6] = (uint8_t)((pay[37]));
        _s0[7] = (uint8_t)((pay[88]));
        _s0[8] = (uint8_t)((pay[89]));
        _s0[9] = (uint8_t)((pay[90]));
        _s0[10] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1042RM + (c) * 11), 11) == 0))) {
            return failf("T10P1042R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[32]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1042RQ + (r) * 10), 10) == 0))) {
            return failf("T10P1042R rtab");
        }
        for (long _i5331 = 0; _i5331 < _T10P1042RC_N; _i5331++) {
            b = _T10P1042RC[_i5331][0]; v = _T10P1042RC[_i5331][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1042RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1042R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263293: T10P10410 singleton 92B (PB0, sig 21978605 1 committed S-hit P1042S0; NON-SAMESIG-prev P1040 21a7c004; SAMESIG-next P1042 21978605; 36/92 vs prev-S0 + 35/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (379005)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1041S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10410 const");
        }
        printf("CLOSED T10P10410 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T263298: T10P10411 singleton 96B (PB1 0a000000 fat, 4 committed S-hits P1043S1/P1044S1/P1047S1/P1048S1; NON-SAMESIG-prev P1040 09000000; NON-SAMESIG-next P1042 0b000000; 52/96 vs prev-S1 + 86/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (379006)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1041S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10411 const");
        }
        printf("CLOSED T10P10411 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T263304: T10P1041A: 16x96B linear (sig a7000000; mtab 9B b47,b56-59,b88-91; b5 single-edge 90->91 off 0->1 N 379007->379008 ff90->0191) */
    if ((379007) <= (n) && (n) <= (379022)) {
        off = (((n) - (379007)));
        if ((paylen) != (96)) {
            return failf("T10P1041A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1041A lencode");
        }
        _s0[0] = (uint8_t)((pay[47]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[59]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1041AM + (off) * 9), 9) == 0))) {
            return failf("T10P1041A mtab");
        }
        for (long _i5332 = 0; _i5332 < _T10P1041AC_N; _i5332++) {
            b = _T10P1041AC[_i5332][0]; v = _T10P1041AC[_i5332][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1041A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1041A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263319: T10P1041C: 10x96B linear (sig 0a000000 SAME-as-PB1; mtab 5B b56,b92-95; b5 const 91 NO edge; C0 24/96 vs S1 NOT byte-equal) */
    if ((379023) <= (n) && (n) <= (379032)) {
        off = (((n) - (379023)));
        if ((paylen) != (96)) {
            return failf("T10P1041C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1041C lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[92]));
        _s0[2] = (uint8_t)((pay[93]));
        _s0[3] = (uint8_t)((pay[94]));
        _s0[4] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1041CM + (off) * 5), 5) == 0))) {
            return failf("T10P1041C mtab");
        }
        for (long _i5333 = 0; _i5333 < _T10P1041CC_N; _i5333++) {
            b = _T10P1041CC[_i5333][0]; v = _T10P1041CC[_i5333][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1041C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1041C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263333: T10P1041Q: 4x16 96B grid (sig a0000000; mtab 10B b6,b60-63,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 91 NO edge) */
    if ((379033) <= (n) && (n) <= (379096)) {
        off = (((n) - (379033)));
        if ((paylen) != (96)) {
            return failf("T10P1041Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1041Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[60]));
        _s0[2] = (uint8_t)((pay[61]));
        _s0[3] = (uint8_t)((pay[62]));
        _s0[4] = (uint8_t)((pay[63]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1041M + (m) * 9), 9) == 0))) {
            return failf("T10P1041Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1041QR + (q) * 4), 4) == 0))) {
            return failf("T10P1041Q rtab");
        }
        for (long _i5334 = 0; _i5334 < _T10P1041QC_N; _i5334++) {
            b = _T10P1041QC[_i5334][0]; v = _T10P1041QC[_i5334][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1041QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1041Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263352: T10P1041R: 16x16 96B ring (sig 010a0000; mtab 7B b13-15,b84-87 by COL off&15 + rtab 10B b6,b60-63,b88-91 by ROW off>>4; ring-b1 const 0a == PB1-b0 0a; tail ef1f322e; b5 double-edge 91->92 off 38->39 N 379135->379136 ff91->0192 + 92->93 off 166->167 N 379263->379264 ff92->0193) */
    if ((379097) <= (n) && (n) <= (379352)) {
        off = (((n) - (379097)));
        if ((paylen) != (96)) {
            return failf("T10P1041R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1041R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P1041RM + (c) * 7), 7) == 0))) {
            return failf("T10P1041R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[60]));
        _s0[2] = (uint8_t)((pay[61]));
        _s0[3] = (uint8_t)((pay[62]));
        _s0[4] = (uint8_t)((pay[63]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1041RQ + (r) * 9), 9) == 0))) {
            return failf("T10P1041R rtab");
        }
        for (long _i5335 = 0; _i5335 < _T10P1041RC_N; _i5335++) {
            b = _T10P1041RC[_i5335][0]; v = _T10P1041RC[_i5335][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1041RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1041R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263372: T10P10400 singleton 92B (PB0, sig 21a7c004 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1039 e1a7c004; NON-SAMESIG-next P1041 21978605; 33/92 vs prev-S0 + 36/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (378657)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1040S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10400 const");
        }
        printf("CLOSED T10P10400 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T263377: T10P10401 singleton 96B (PB1 09000000 fat, 4 committed S-hits P127S1/P331S1/P1045S1/P1050S1; SAMESIG-prev P1039 09000000; NON-SAMESIG-next P1041 0a000000; 52/96 vs prev-S1 + 52/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (378658)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1040S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10401 const");
        }
        printf("CLOSED T10P10401 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T263383: T10P1040A: 16x96B linear (sig a4000000; mtab 10B b32-37,b88-91; b5 const 8e NO edge) */
    if ((378659) <= (n) && (n) <= (378674)) {
        off = (((n) - (378659)));
        if ((paylen) != (96)) {
            return failf("T10P1040A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1040A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[37]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1040AM + (off) * 10), 10) == 0))) {
            return failf("T10P1040A mtab");
        }
        for (long _i5336 = 0; _i5336 < _T10P1040AC_N; _i5336++) {
            b = _T10P1040AC[_i5336][0]; v = _T10P1040AC[_i5336][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1040A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1040A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263398: T10P1040C: 10x96B linear (sig 0a000000 differs-PB1 09000000; mtab 4B b92-95; b5 const 8e NO edge; C0 31/96 vs S1 NOT byte-equal) */
    if ((378675) <= (n) && (n) <= (378684)) {
        off = (((n) - (378675)));
        if ((paylen) != (96)) {
            return failf("T10P1040C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1040C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1040CM + (off) * 4), 4) == 0))) {
            return failf("T10P1040C mtab");
        }
        for (long _i5337 = 0; _i5337 < _T10P1040CC_N; _i5337++) {
            b = _T10P1040CC[_i5337][0]; v = _T10P1040CC[_i5337][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1040C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1040C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263412: T10P1040Q: 4x16 96B grid (sig a7000000; mtab 9B b40-44,b88-91 by COL off&15 + rtab 5B b32,b92-95 by ROW off>>4; b5 const 8e NO edge) */
    if ((378685) <= (n) && (n) <= (378748)) {
        off = (((n) - (378685)));
        if ((paylen) != (96)) {
            return failf("T10P1040Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1040Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1040M + (m) * 9), 9) == 0))) {
            return failf("T10P1040Q mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[92]));
        _s0[2] = (uint8_t)((pay[93]));
        _s0[3] = (uint8_t)((pay[94]));
        _s0[4] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1040QR + (q) * 5), 5) == 0))) {
            return failf("T10P1040Q rtab");
        }
        for (long _i5338 = 0; _i5338 < _T10P1040QC_N; _i5338++) {
            b = _T10P1040QC[_i5338][0]; v = _T10P1040QC[_i5338][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1040QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1040Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263431: T10P1040R: 16x16 96B ring (sig 210a0000; mtab 8B b48-51,b84-87 by COL off&15 + rtab 9B b40-44,b88-91 by ROW off>>4; ring-b1 const 0a vs PB1-b0 09; tail 6f33130b; b5 double-edge 8e->8f off 2->3 N 378751->378752 ff8e->018f + 8f->90 off 130->131 N 378879->378880 ff8f->0190) */
    if ((378749) <= (n) && (n) <= (379004)) {
        off = (((n) - (378749)));
        if ((paylen) != (96)) {
            return failf("T10P1040R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1040R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1040RM + (c) * 8), 8) == 0))) {
            return failf("T10P1040R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1040RQ + (r) * 9), 9) == 0))) {
            return failf("T10P1040R rtab");
        }
        for (long _i5339 = 0; _i5339 < _T10P1040RC_N; _i5339++) {
            b = _T10P1040RC[_i5339][0]; v = _T10P1040RC[_i5339][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1040RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1040R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263451: T10P10390 singleton 92B (PB0, sig e1a7c004 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1038 e13fa205; NON-SAMESIG-next P1040 21a7c004; 35/92 vs prev-S0 + 33/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (378309)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1039S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10390 const");
        }
        printf("CLOSED T10P10390 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T263456: T10P10391 singleton 96B (PB1 09000000 fat, 5 committed S-hits P127S1/P331S1/P1040S1/P1045S1/P1050S1; NON-SAMESIG-prev P1038 0a000000; SAMESIG-next P1040 09000000; 64/96 vs prev-S1 + 52/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (378310)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1039S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10391 const");
        }
        printf("CLOSED T10P10391 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T263462: T10P1039A: 16x96B linear (sig 98000000; mtab 7B b13-15,b88-91; b5 const 8b NO edge) */
    if ((378311) <= (n) && (n) <= (378326)) {
        off = (((n) - (378311)));
        if ((paylen) != (96)) {
            return failf("T10P1039A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1039A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1039AM + (off) * 7), 7) == 0))) {
            return failf("T10P1039A mtab");
        }
        for (long _i5340 = 0; _i5340 < _T10P1039AC_N; _i5340++) {
            b = _T10P1039AC[_i5340][0]; v = _T10P1039AC[_i5340][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1039A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1039A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263477: T10P1039C: 10x96B linear (sig 09000000 SAME-as-PB1; mtab 4B b92-95; b5 const 8b NO edge; C0 64/96 vs S1 NOT byte-equal) */
    if ((378327) <= (n) && (n) <= (378336)) {
        off = (((n) - (378327)));
        if ((paylen) != (96)) {
            return failf("T10P1039C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1039C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1039CM + (off) * 4), 4) == 0))) {
            return failf("T10P1039C mtab");
        }
        for (long _i5341 = 0; _i5341 < _T10P1039CC_N; _i5341++) {
            b = _T10P1039CC[_i5341][0]; v = _T10P1039CC[_i5341][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1039C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1039C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263491: T10P1039Q: 4x16 96B grid (sig 98000000; mtab 8B b9,b17-19,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 8b->8c off 30->31 N 378367->378368 ff8b->018c) */
    if ((378337) <= (n) && (n) <= (378400)) {
        off = (((n) - (378337)));
        if ((paylen) != (96)) {
            return failf("T10P1039Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1039Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1039M + (m) * 8), 8) == 0))) {
            return failf("T10P1039Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1039QR + (q) * 4), 4) == 0))) {
            return failf("T10P1039Q rtab");
        }
        for (long _i5342 = 0; _i5342 < _T10P1039QC_N; _i5342++) {
            b = _T10P1039QC[_i5342][0]; v = _T10P1039QC[_i5342][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1039QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1039Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263510: T10P1039R: 16x16 96B ring (sig b7090000; mtab 8B b24-27,b84-87 by COL off&15 + rtab 10B b12,b16-19,b88-91 by ROW off>>4; ring-b1 const 09 == PB1-b0 09; tail 4465dc6f; b5 double-edge 8c->8d off 94->95 N 378495->378496 ff8c->018d + 8d->8e off 222->223 N 378623->378624 ff8d->018e) */
    if ((378401) <= (n) && (n) <= (378656)) {
        off = (((n) - (378401)));
        if ((paylen) != (96)) {
            return failf("T10P1039R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1039R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1039RM + (c) * 8), 8) == 0))) {
            return failf("T10P1039R mtab");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[16]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1039RQ + (r) * 9), 9) == 0))) {
            return failf("T10P1039R rtab");
        }
        for (long _i5343 = 0; _i5343 < _T10P1039RC_N; _i5343++) {
            b = _T10P1039RC[_i5343][0]; v = _T10P1039RC[_i5343][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1039RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1039R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263530: T10P10380 singleton 92B (PB0, sig e13fa205 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1037 b13fa205; NON-SAMESIG-next P1039 e1a7c004; 33/92 vs prev-S0 + 35/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (377961)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1038S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10380 const");
        }
        printf("CLOSED T10P10380 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T263535: T10P10381 singleton 96B (PB1 0a000000 fat, 5 committed S-hits P1041S1/P1043S1/P1044S1/P1047S1/P1048S1; NON-SAMESIG-prev P1037 0b000000; NON-SAMESIG-next P1039 09000000; 58/96 vs prev-S1 + 64/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (377962)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1038S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10381 const");
        }
        printf("CLOSED T10P10381 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T263541: T10P1038A: 16x96B linear (sig a7000000; mtab 9B b48-52,b88-91; b5 const 88 NO edge) */
    if ((377963) <= (n) && (n) <= (377978)) {
        off = (((n) - (377963)));
        if ((paylen) != (96)) {
            return failf("T10P1038A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1038A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1038AM + (off) * 9), 9) == 0))) {
            return failf("T10P1038A mtab");
        }
        for (long _i5344 = 0; _i5344 < _T10P1038AC_N; _i5344++) {
            b = _T10P1038AC[_i5344][0]; v = _T10P1038AC[_i5344][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1038A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1038A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263556: T10P1038C: 10x96B linear (sig 0a000000 SAME-as-PB1; mtab 5B b48,b92-95; b5 single-edge 88->89 off 4->5 N 377983->377984 ff88->0189; C0 45/96 vs S1 NOT byte-equal) */
    if ((377979) <= (n) && (n) <= (377988)) {
        off = (((n) - (377979)));
        if ((paylen) != (96)) {
            return failf("T10P1038C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1038C lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[92]));
        _s0[2] = (uint8_t)((pay[93]));
        _s0[3] = (uint8_t)((pay[94]));
        _s0[4] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1038CM + (off) * 5), 5) == 0))) {
            return failf("T10P1038C mtab");
        }
        for (long _i5345 = 0; _i5345 < _T10P1038CC_N; _i5345++) {
            b = _T10P1038CC[_i5345][0]; v = _T10P1038CC[_i5345][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1038C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1038C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263570: T10P1038Q: 4x16 96B grid (sig a7000000; mtab 8B b56-59,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 89 NO edge) */
    if ((377989) <= (n) && (n) <= (378052)) {
        off = (((n) - (377989)));
        if ((paylen) != (96)) {
            return failf("T10P1038Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1038Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1038M + (m) * 8), 8) == 0))) {
            return failf("T10P1038Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1038QR + (q) * 4), 4) == 0))) {
            return failf("T10P1038Q rtab");
        }
        for (long _i5346 = 0; _i5346 < _T10P1038QC_N; _i5346++) {
            b = _T10P1038QC[_i5346][0]; v = _T10P1038QC[_i5346][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1038QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1038Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263589: T10P1038R: 16x16 96B ring (sig 730a0000; mtab 9B b6,b60-63,b88-91 by COL off&15 + rtab 8B b56-59,b84-87 by ROW off>>4; ring-b1 const 0a == PB1-b0 0a; tail fba5605c; b5 double-edge 89->8a off 58->59 N 378111->378112 ff89->018a + 8a->8b off 186->187 N 378239->378240 ff8a->018b) */
    if ((378053) <= (n) && (n) <= (378308)) {
        off = (((n) - (378053)));
        if ((paylen) != (96)) {
            return failf("T10P1038R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1038R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[60]));
        _s0[2] = (uint8_t)((pay[61]));
        _s0[3] = (uint8_t)((pay[62]));
        _s0[4] = (uint8_t)((pay[63]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1038RM + (c) * 9), 9) == 0))) {
            return failf("T10P1038R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1038RQ + (r) * 8), 8) == 0))) {
            return failf("T10P1038R rtab");
        }
        for (long _i5347 = 0; _i5347 < _T10P1038RC_N; _i5347++) {
            b = _T10P1038RC[_i5347][0]; v = _T10P1038RC[_i5347][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1038RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1038R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263609: T10P10370 singleton 92B (PB0, sig b13fa205 NEW-sig 0 committed S-hits; SAMESIG-prev P1036 b13fa205; NON-SAMESIG-next P1038 e13fa205; 36/92 vs prev-S0 + 33/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (377613)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1037S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10370 const");
        }
        printf("CLOSED T10P10370 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T263614: T10P10371 singleton 96B (PB1 0b000000 fat, 6 committed S-hits P329S1/P330S1/P332S1/P1042S1/P1046S1/P1049S1; NON-SAMESIG-prev P1036 0a000000; NON-SAMESIG-next P1038 0a000000; 77/96 vs prev-S1 + 58/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (377614)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1037S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10371 const");
        }
        printf("CLOSED T10P10371 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T263620: T10P1037A: 16x96B linear (sig b4000000; mtab 9B b28-32,b88-91; b5 const 86 NO edge) */
    if ((377615) <= (n) && (n) <= (377630)) {
        off = (((n) - (377615)));
        if ((paylen) != (96)) {
            return failf("T10P1037A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1037A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1037AM + (off) * 9), 9) == 0))) {
            return failf("T10P1037A mtab");
        }
        for (long _i5348 = 0; _i5348 < _T10P1037AC_N; _i5348++) {
            b = _T10P1037AC[_i5348][0]; v = _T10P1037AC[_i5348][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1037A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1037A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263635: T10P1037C: 10x96B linear (sig 0b000000 SAME-as-PB1; mtab 4B b92-95; b5 const 86 NO edge; C0 28/96 vs S1 NOT byte-equal) */
    if ((377631) <= (n) && (n) <= (377640)) {
        off = (((n) - (377631)));
        if ((paylen) != (96)) {
            return failf("T10P1037C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1037C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1037CM + (off) * 4), 4) == 0))) {
            return failf("T10P1037C mtab");
        }
        for (long _i5349 = 0; _i5349 < _T10P1037CC_N; _i5349++) {
            b = _T10P1037CC[_i5349][0]; v = _T10P1037CC[_i5349][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1037C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1037C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263649: T10P1037Q: 4x16 96B grid (sig a4000000; mtab 6B b32-33,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 86 NO edge) */
    if ((377641) <= (n) && (n) <= (377704)) {
        off = (((n) - (377641)));
        if ((paylen) != (96)) {
            return failf("T10P1037Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1037Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1037M + (m) * 6), 6) == 0))) {
            return failf("T10P1037Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1037QR + (q) * 4), 4) == 0))) {
            return failf("T10P1037Q rtab");
        }
        for (long _i5350 = 0; _i5350 < _T10P1037QC_N; _i5350++) {
            b = _T10P1037QC[_i5350][0]; v = _T10P1037QC[_i5350][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1037QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1037Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263668: T10P1037R: 16x16 96B ring (sig e10a0000; mtab 8B b40-43,b88-91 by COL off&15 + rtab 6B b32-33,b84-87 by ROW off>>4; ring-b1 const 0a vs PB1-b0 0b; tail 59bd8476; b5 double-edge 86->87 off 22->23 N 377727->377728 ff86->0187 + 87->88 off 150->151 N 377855->377856 ff87->0188) */
    if ((377705) <= (n) && (n) <= (377960)) {
        off = (((n) - (377705)));
        if ((paylen) != (96)) {
            return failf("T10P1037R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1037R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1037RM + (c) * 8), 8) == 0))) {
            return failf("T10P1037R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1037RQ + (r) * 6), 6) == 0))) {
            return failf("T10P1037R rtab");
        }
        for (long _i5351 = 0; _i5351 < _T10P1037RC_N; _i5351++) {
            b = _T10P1037RC[_i5351][0]; v = _T10P1037RC[_i5351][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1037RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1037R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263688: T10P10360 singleton 92B (PB0, sig b13fa205 1 committed S-hit P1037S0; NON-SAMESIG-prev P1035 b16fa305; SAMESIG-next P1037 b13fa205; 34/92 vs prev-S0 + 36/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (377265)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1036S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10360 const");
        }
        printf("CLOSED T10P10360 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T263693: T10P10361 singleton 96B (PB1 0a000000 fat, 6 committed S-hits P1041S1/P1043S1/P1044S1/P1047S1/P1048S1/P1038S1; SAMESIG-prev P1035 0a000000; NON-SAMESIG-next P1037 0b000000; 47/96 vs prev-S1 + 77/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (377266)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1036S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10361 const");
        }
        printf("CLOSED T10P10361 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T263699: T10P1036A: 16x96B linear (sig a0000000; mtab 9B b6,b60-63,b88-91; b5 const 83 NO edge) */
    if ((377267) <= (n) && (n) <= (377282)) {
        off = (((n) - (377267)));
        if ((paylen) != (96)) {
            return failf("T10P1036A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1036A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[60]));
        _s0[2] = (uint8_t)((pay[61]));
        _s0[3] = (uint8_t)((pay[62]));
        _s0[4] = (uint8_t)((pay[63]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1036AM + (off) * 9), 9) == 0))) {
            return failf("T10P1036A mtab");
        }
        for (long _i5352 = 0; _i5352 < _T10P1036AC_N; _i5352++) {
            b = _T10P1036AC[_i5352][0]; v = _T10P1036AC[_i5352][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1036A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1036A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263714: T10P1036C: 10x96B linear (sig 0b000000 differs-PB1 0a000000; mtab 4B b92-95; b5 const 83 NO edge; C0 68/96 vs S1 NOT byte-equal) */
    if ((377283) <= (n) && (n) <= (377292)) {
        off = (((n) - (377283)));
        if ((paylen) != (96)) {
            return failf("T10P1036C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1036C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1036CM + (off) * 4), 4) == 0))) {
            return failf("T10P1036C mtab");
        }
        for (long _i5353 = 0; _i5353 < _T10P1036CC_N; _i5353++) {
            b = _T10P1036CC[_i5353][0]; v = _T10P1036CC[_i5353][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1036C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1036C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263728: T10P1036Q: 4x16 96B grid (sig b4000000; mtab 6B b13-14,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 83->84 off 50->51 N 377343->377344 ff83->0184) */
    if ((377293) <= (n) && (n) <= (377356)) {
        off = (((n) - (377293)));
        if ((paylen) != (96)) {
            return failf("T10P1036Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1036Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1036M + (m) * 6), 6) == 0))) {
            return failf("T10P1036Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1036QR + (q) * 4), 4) == 0))) {
            return failf("T10P1036Q rtab");
        }
        for (long _i5354 = 0; _i5354 < _T10P1036QC_N; _i5354++) {
            b = _T10P1036QC[_i5354][0]; v = _T10P1036QC[_i5354][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1036QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1036Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263747: T10P1036R: 16x16 96B ring (sig 440b0000; mtab 8B b20-23,b88-91 by COL off&15 + rtab 6B b13-14,b84-87 by ROW off>>4; ring-b1 const 0b vs PB1-b0 0a; tail f6bbf9f3; b5 double-edge 84->85 off 114->115 N 377471->377472 ff84->0185 + 85->86 off 242->243 N 377599->377600 ff85->0186) */
    if ((377357) <= (n) && (n) <= (377612)) {
        off = (((n) - (377357)));
        if ((paylen) != (96)) {
            return failf("T10P1036R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1036R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1036RM + (c) * 8), 8) == 0))) {
            return failf("T10P1036R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1036RQ + (r) * 6), 6) == 0))) {
            return failf("T10P1036R rtab");
        }
        for (long _i5355 = 0; _i5355 < _T10P1036RC_N; _i5355++) {
            b = _T10P1036RC[_i5355][0]; v = _T10P1036RC[_i5355][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1036RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1036R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263767: T10P10350 singleton 92B (PB0, sig b16fa305 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1034 d76fa305; NON-SAMESIG-next P1036 b13fa205; 33/92 vs prev-S0 + 34/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (376917)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1035S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10350 const");
        }
        printf("CLOSED T10P10350 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T263772: T10P10351 singleton 96B (PB1 0a000000 fat, 7 committed S-hits P1041S1/P1043S1/P1044S1/P1047S1/P1048S1/P1038S1/P1036S1; NON-SAMESIG-prev P1034 0b000000; SAMESIG-next P1036 0a000000; 74/96 vs prev-S1 + 47/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (376918)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1035S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10351 const");
        }
        printf("CLOSED T10P10351 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T263778: T10P1035A: 16x96B linear (sig a2000000; mtab 10B b40-45,b88-91; b5 const 80 NO edge) */
    if ((376919) <= (n) && (n) <= (376934)) {
        off = (((n) - (376919)));
        if ((paylen) != (96)) {
            return failf("T10P1035A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1035A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[45]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1035AM + (off) * 10), 10) == 0))) {
            return failf("T10P1035A mtab");
        }
        for (long _i5356 = 0; _i5356 < _T10P1035AC_N; _i5356++) {
            b = _T10P1035AC[_i5356][0]; v = _T10P1035AC[_i5356][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1035A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1035A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263793: T10P1035C: 10x96B linear (sig 0a000000 SAME-as-PB1; mtab 5B b40,b92-95; b5 const 80 NO edge; C0 42/96 vs S1 NOT byte-equal) */
    if ((376935) <= (n) && (n) <= (376944)) {
        off = (((n) - (376935)));
        if ((paylen) != (96)) {
            return failf("T10P1035C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1035C lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[92]));
        _s0[2] = (uint8_t)((pay[93]));
        _s0[3] = (uint8_t)((pay[94]));
        _s0[4] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1035CM + (off) * 5), 5) == 0))) {
            return failf("T10P1035C mtab");
        }
        for (long _i5357 = 0; _i5357 < _T10P1035CC_N; _i5357++) {
            b = _T10P1035CC[_i5357][0]; v = _T10P1035CC[_i5357][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1035C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1035C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263807: T10P1035Q: 4x16 96B grid (sig a2000000; mtab 7B b48-50,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 80->81 off 14->15 N 376959->376960 ff80->0181) */
    if ((376945) <= (n) && (n) <= (377008)) {
        off = (((n) - (376945)));
        if ((paylen) != (96)) {
            return failf("T10P1035Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1035Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1035M + (m) * 7), 7) == 0))) {
            return failf("T10P1035Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1035QR + (q) * 4), 4) == 0))) {
            return failf("T10P1035Q rtab");
        }
        for (long _i5358 = 0; _i5358 < _T10P1035QC_N; _i5358++) {
            b = _T10P1035QC[_i5358][0]; v = _T10P1035QC[_i5358][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1035QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1035Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263826: T10P1035R: 16x16 96B ring (sig b10a0000; mtab 8B b56-59,b88-91 by COL off&15 + rtab 7B b48-50,b84-87 by ROW off>>4; ring-b1 const 0a == PB1-b0 0a; tail 16ea5525; b5 double-edge 81->82 off 78->79 N 377087->377088 ff81->0182 + 82->83 off 206->207 N 377215->377216 ff82->0183) */
    if ((377009) <= (n) && (n) <= (377264)) {
        off = (((n) - (377009)));
        if ((paylen) != (96)) {
            return failf("T10P1035R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1035R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1035RM + (c) * 8), 8) == 0))) {
            return failf("T10P1035R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1035RQ + (r) * 7), 7) == 0))) {
            return failf("T10P1035R rtab");
        }
        for (long _i5359 = 0; _i5359 < _T10P1035RC_N; _i5359++) {
            b = _T10P1035RC[_i5359][0]; v = _T10P1035RC[_i5359][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1035RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1035R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263846: T10P10340 singleton 92B (PB0, sig d76fa305 NEW-sig 0 committed S-hits; SAMESIG-prev P1033 d76fa305; NON-SAMESIG-next P1035 b16fa305; 33/92 vs prev-S0 + 33/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (376569)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1034S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10340 const");
        }
        printf("CLOSED T10P10340 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T263851: T10P10341 singleton 96B (PB1 0b000000 fat, 7 committed S-hits P329S1/P330S1/P332S1/P1042S1/P1046S1/P1049S1/P1037S1; NON-SAMESIG-prev P1033 09000000; NON-SAMESIG-next P1035 0a000000; 88/96 vs prev-S1 + 74/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (376570)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1034S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10341 const");
        }
        printf("CLOSED T10P10341 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T263857: T10P1034A: 16x96B linear (sig b4000000; mtab 8B b9,b17-19,b88-91; b5 single-edge 7d->7e off 4->5 N 376575->376576 ff7d->017e) */
    if ((376571) <= (n) && (n) <= (376586)) {
        off = (((n) - (376571)));
        if ((paylen) != (96)) {
            return failf("T10P1034A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1034A lencode");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1034AM + (off) * 8), 8) == 0))) {
            return failf("T10P1034A mtab");
        }
        for (long _i5360 = 0; _i5360 < _T10P1034AC_N; _i5360++) {
            b = _T10P1034AC[_i5360][0]; v = _T10P1034AC[_i5360][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1034A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1034A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263872: T10P1034C: 10x96B linear (sig 0b000000 SAME-as-PB1; mtab 5B b20,b92-95; b5 const 7e NO edge; C0 64/96 vs S1 NOT byte-equal) */
    if ((376587) <= (n) && (n) <= (376596)) {
        off = (((n) - (376587)));
        if ((paylen) != (96)) {
            return failf("T10P1034C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1034C lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[92]));
        _s0[2] = (uint8_t)((pay[93]));
        _s0[3] = (uint8_t)((pay[94]));
        _s0[4] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1034CM + (off) * 5), 5) == 0))) {
            return failf("T10P1034C mtab");
        }
        for (long _i5361 = 0; _i5361 < _T10P1034CC_N; _i5361++) {
            b = _T10P1034CC[_i5361][0]; v = _T10P1034CC[_i5361][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1034C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1034C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263886: T10P1034Q: 4x16 96B grid (sig b4000000; mtab 7B b28-30,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 7e NO edge) */
    if ((376597) <= (n) && (n) <= (376660)) {
        off = (((n) - (376597)));
        if ((paylen) != (96)) {
            return failf("T10P1034Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1034Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1034M + (m) * 7), 7) == 0))) {
            return failf("T10P1034Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1034QR + (q) * 4), 4) == 0))) {
            return failf("T10P1034Q rtab");
        }
        for (long _i5362 = 0; _i5362 < _T10P1034QC_N; _i5362++) {
            b = _T10P1034QC[_i5362][0]; v = _T10P1034QC[_i5362][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1034QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1034Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263905: T10P1034R: 16x16 96B ring (sig b10a0000; mtab 9B b28-31,b35,b88-91 by COL off&15 + rtab 8B b20-22,b27,b84-87 by ROW off>>4; ring-b1 const 0a vs PB1-b0 0b; tail d4317352; b5 double-edge 7e->7f off 42->43 N 376703->376704 ff7e->017f + 7f->80 off 170->171 N 376831->376832 ff7f->0180) */
    if ((376661) <= (n) && (n) <= (376916)) {
        off = (((n) - (376661)));
        if ((paylen) != (96)) {
            return failf("T10P1034R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1034R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1034RM + (c) * 9), 9) == 0))) {
            return failf("T10P1034R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1034RQ + (r) * 8), 8) == 0))) {
            return failf("T10P1034R rtab");
        }
        for (long _i5363 = 0; _i5363 < _T10P1034RC_N; _i5363++) {
            b = _T10P1034RC[_i5363][0]; v = _T10P1034RC[_i5363][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1034RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1034R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263925: T10P10330 singleton 92B (PB0, sig d76fa305 1 committed S-hit P1034S0; NON-SAMESIG-prev P1032 d7170505; SAMESIG-next P1034 d76fa305; 34/92 vs prev-S0 + 33/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (376221)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1033S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10330 const");
        }
        printf("CLOSED T10P10330 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T263930: T10P10331 singleton 96B (PB1 09000000 fat, 6 committed S-hits P127S1/P331S1/P1040S1/P1045S1/P1050S1/P1039S1; NON-SAMESIG-prev P1032 0a000000; NON-SAMESIG-next P1034 0b000000; 50/96 vs prev-S1 + 88/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (376222)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1033S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10331 const");
        }
        printf("CLOSED T10P10331 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T263936: T10P1033A: 16x96B linear (sig 9d000000; mtab 9B b47,b56-59,b88-91; b5 const 7b NO edge) */
    if ((376223) <= (n) && (n) <= (376238)) {
        off = (((n) - (376223)));
        if ((paylen) != (96)) {
            return failf("T10P1033A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1033A lencode");
        }
        _s0[0] = (uint8_t)((pay[47]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[59]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1033AM + (off) * 9), 9) == 0))) {
            return failf("T10P1033A mtab");
        }
        for (long _i5364 = 0; _i5364 < _T10P1033AC_N; _i5364++) {
            b = _T10P1033AC[_i5364][0]; v = _T10P1033AC[_i5364][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1033A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1033A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263951: T10P1033C: 10x96B linear (sig 09000000 SAME-as-PB1; mtab 4B b92-95; b5 const 7b NO edge; C0 23/96 vs S1 NOT byte-equal) */
    if ((376239) <= (n) && (n) <= (376248)) {
        off = (((n) - (376239)));
        if ((paylen) != (96)) {
            return failf("T10P1033C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1033C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1033CM + (off) * 4), 4) == 0))) {
            return failf("T10P1033C mtab");
        }
        for (long _i5365 = 0; _i5365 < _T10P1033CC_N; _i5365++) {
            b = _T10P1033CC[_i5365][0]; v = _T10P1033CC[_i5365][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1033C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1033C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263965: T10P1033Q: 4x16 96B grid (sig 9c000000; mtab 8B b60-63,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 7b NO edge) */
    if ((376249) <= (n) && (n) <= (376312)) {
        off = (((n) - (376249)));
        if ((paylen) != (96)) {
            return failf("T10P1033Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1033Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[63]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1033M + (m) * 8), 8) == 0))) {
            return failf("T10P1033Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1033QR + (q) * 4), 4) == 0))) {
            return failf("T10P1033Q rtab");
        }
        for (long _i5366 = 0; _i5366 < _T10P1033QC_N; _i5366++) {
            b = _T10P1033QC[_i5366][0]; v = _T10P1033QC[_i5366][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1033QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1033Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T263984: T10P1033R: 16x16 96B ring (sig c8090000; mtab 7B b13-15,b88-91 by COL off&15 + rtab 8B b60-63,b84-87 by ROW off>>4; ring-b1 const 09 == PB1-b0 09; tail 216d7f77; b5 double-edge 7b->7c off 6->7 N 376319->376320 ff7b->017c + 7c->7d off 134->135 N 376447->376448 ff7c->017d) */
    if ((376313) <= (n) && (n) <= (376568)) {
        off = (((n) - (376313)));
        if ((paylen) != (96)) {
            return failf("T10P1033R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1033R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1033RM + (c) * 7), 7) == 0))) {
            return failf("T10P1033R mtab");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[63]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1033RQ + (r) * 8), 8) == 0))) {
            return failf("T10P1033R rtab");
        }
        for (long _i5367 = 0; _i5367 < _T10P1033RC_N; _i5367++) {
            b = _T10P1033RC[_i5367][0]; v = _T10P1033RC[_i5367][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1033RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1033R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264004: T10P10320 singleton 92B (PB0, sig d7170505 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1031 018b8202; NON-SAMESIG-next P1033 d76fa305; 36/92 vs prev-S0 + 34/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (375873)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1032S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10320 const");
        }
        printf("CLOSED T10P10320 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T264009: T10P10321 singleton 96B (PB1 0a000000 fat, 8 committed S-hits P1041S1/P1043S1/P1044S1/P1047S1/P1048S1/P1038S1/P1036S1/P1035S1; NON-SAMESIG-prev P1031 05000000; NON-SAMESIG-next P1033 09000000; 53/96 vs prev-S1 + 50/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (375874)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1032S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10321 const");
        }
        printf("CLOSED T10P10321 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T264015: T10P1032A: 16x96B linear (sig 9c000000; mtab 8B b32-35,b88-91; b5 const 78 NO edge) */
    if ((375875) <= (n) && (n) <= (375890)) {
        off = (((n) - (375875)));
        if ((paylen) != (96)) {
            return failf("T10P1032A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1032A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1032AM + (off) * 8), 8) == 0))) {
            return failf("T10P1032A mtab");
        }
        for (long _i5368 = 0; _i5368 < _T10P1032AC_N; _i5368++) {
            b = _T10P1032AC[_i5368][0]; v = _T10P1032AC[_i5368][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1032A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1032A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264030: T10P1032C: 10x96B linear (sig 09000000 differs-PB1 0a000000; mtab 4B b92-95; b5 const 78 NO edge; C0 29/96 vs S1 NOT byte-equal) */
    if ((375891) <= (n) && (n) <= (375900)) {
        off = (((n) - (375891)));
        if ((paylen) != (96)) {
            return failf("T10P1032C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1032C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1032CM + (off) * 4), 4) == 0))) {
            return failf("T10P1032C mtab");
        }
        for (long _i5369 = 0; _i5369 < _T10P1032CC_N; _i5369++) {
            b = _T10P1032CC[_i5369][0]; v = _T10P1032CC[_i5369][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1032C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1032C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264044: T10P1032Q: 4x16 96B grid (sig 9d000000; mtab 9B b40-44,b88-91 by COL off&15 + rtab 5B b32,b92-95 by ROW off>>4; b5 single-edge 78->79 off 34->35 N 375935->375936 ff78->0179) */
    if ((375901) <= (n) && (n) <= (375964)) {
        off = (((n) - (375901)));
        if ((paylen) != (96)) {
            return failf("T10P1032Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1032Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1032M + (m) * 9), 9) == 0))) {
            return failf("T10P1032Q mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[92]));
        _s0[2] = (uint8_t)((pay[93]));
        _s0[3] = (uint8_t)((pay[94]));
        _s0[4] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1032QR + (q) * 5), 5) == 0))) {
            return failf("T10P1032Q rtab");
        }
        for (long _i5370 = 0; _i5370 < _T10P1032QC_N; _i5370++) {
            b = _T10P1032QC[_i5370][0]; v = _T10P1032QC[_i5370][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1032QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1032Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264063: T10P1032R: 16x16 96B ring (sig d7090000; mtab 10B b48-53,b84-87 by COL off&15 + rtab 9B b40-44,b88-91 by ROW off>>4; ring-b1 const 09 vs PB1-b0 0a; tail ad22d20b; b5 double-edge 79->7a off 98->99 N 376063->376064 ff79->017a + 7a->7b off 226->227 N 376191->376192 ff7a->017b) */
    if ((375965) <= (n) && (n) <= (376220)) {
        off = (((n) - (375965)));
        if ((paylen) != (96)) {
            return failf("T10P1032R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1032R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[53]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1032RM + (c) * 10), 10) == 0))) {
            return failf("T10P1032R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1032RQ + (r) * 9), 9) == 0))) {
            return failf("T10P1032R rtab");
        }
        for (long _i5371 = 0; _i5371 < _T10P1032RC_N; _i5371++) {
            b = _T10P1032RC[_i5371][0]; v = _T10P1032RC[_i5371][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1032RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1032R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264083: T10P10310 singleton 92B (PB0, sig 018b8202 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1030 010ffe01; NON-SAMESIG-next P1032 d7170505; 38/92 vs prev-S0 + 36/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (375525)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1031S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10310 const");
        }
        printf("CLOSED T10P10310 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T264088: T10P10311 singleton 96B (PB1 05000000 fat, 4 committed S-hits P124S1/P125S1/P327S1/P328S1; NON-SAMESIG-prev P1030 02000000; NON-SAMESIG-next P1032 0a000000; 65/96 vs prev-S1 + 53/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (375526)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1031S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10311 const");
        }
        printf("CLOSED T10P10311 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T264094: T10P1031A: 16x96B linear (sig 50000000; mtab 9B b13-17,b88-91; b5 const 75 NO edge) */
    if ((375527) <= (n) && (n) <= (375542)) {
        off = (((n) - (375527)));
        if ((paylen) != (96)) {
            return failf("T10P1031A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1031A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1031AM + (off) * 9), 9) == 0))) {
            return failf("T10P1031A mtab");
        }
        for (long _i5372 = 0; _i5372 < _T10P1031AC_N; _i5372++) {
            b = _T10P1031AC[_i5372][0]; v = _T10P1031AC[_i5372][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1031A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1031A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264109: T10P1031C: 10x96B linear (sig 05000000 SAME-as-PB1; mtab 4B b92-95; b5 single-edge 75->76 off 8->9 N 375551->375552 ff75->0176; C0 65/96 vs S1 NOT byte-equal) */
    if ((375543) <= (n) && (n) <= (375552)) {
        off = (((n) - (375543)));
        if ((paylen) != (96)) {
            return failf("T10P1031C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1031C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1031CM + (off) * 4), 4) == 0))) {
            return failf("T10P1031C mtab");
        }
        for (long _i5373 = 0; _i5373 < _T10P1031CC_N; _i5373++) {
            b = _T10P1031CC[_i5373][0]; v = _T10P1031CC[_i5373][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1031C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1031C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264123: T10P1031Q: 4x16 96B grid (sig 50000000; mtab 7B b17-19,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 76 NO edge) */
    if ((375553) <= (n) && (n) <= (375616)) {
        off = (((n) - (375553)));
        if ((paylen) != (96)) {
            return failf("T10P1031Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1031Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[17]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1031M + (m) * 7), 7) == 0))) {
            return failf("T10P1031Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1031QR + (q) * 4), 4) == 0))) {
            return failf("T10P1031Q rtab");
        }
        for (long _i5374 = 0; _i5374 < _T10P1031QC_N; _i5374++) {
            b = _T10P1031QC[_i5374][0]; v = _T10P1031QC[_i5374][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1031QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1031Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264142: T10P1031R: 16x16 96B ring (sig b9050000; mtab 10B b24-29,b84-87 by COL off&15 + rtab 7B b16-18,b88-91 by ROW off>>4; ring-b1 const 05 == PB1-b0 05; tail 5c89d07c; b5 double-edge 76->77 off 62->63 N 375679->375680 ff76->0177 + 77->78 off 190->191 N 375807->375808 ff77->0178) */
    if ((375617) <= (n) && (n) <= (375872)) {
        off = (((n) - (375617)));
        if ((paylen) != (96)) {
            return failf("T10P1031R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1031R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[29]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1031RM + (c) * 10), 10) == 0))) {
            return failf("T10P1031R mtab");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1031RQ + (r) * 7), 7) == 0))) {
            return failf("T10P1031R rtab");
        }
        for (long _i5375 = 0; _i5375 < _T10P1031RC_N; _i5375++) {
            b = _T10P1031RC[_i5375][0]; v = _T10P1031RC[_i5375][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1031RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1031R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264162: T10P10300 singleton 92B (PB0, sig 010ffe01 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1029 e40ffe01; NON-SAMESIG-next P1031 018b8202; 34/92 vs prev-S0 + 38/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (375177)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1030S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10300 const");
        }
        printf("CLOSED T10P10300 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T264167: T10P10301 singleton 96B (PB1 02000000 fat, 14 committed S-hits P116S1/P312S1/P313S1/P315S1/P316S1/P317S1/P318S1/P319S1/P320S1/P321S1/P322S1/P323S1/P324S1/P325S1; NON-SAMESIG-prev P1029 03000000; NON-SAMESIG-next P1031 05000000; 57/96 vs prev-S1 + 65/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (375178)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1030S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10301 const");
        }
        printf("CLOSED T10P10301 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T264173: T10P1030A: 16x96B linear (sig 27000000; mtab 9B b48-51,b53,b88-91; b5 const 73 NO edge) */
    if ((375179) <= (n) && (n) <= (375194)) {
        off = (((n) - (375179)));
        if ((paylen) != (96)) {
            return failf("T10P1030A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1030A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[53]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1030AM + (off) * 9), 9) == 0))) {
            return failf("T10P1030A mtab");
        }
        for (long _i5376 = 0; _i5376 < _T10P1030AC_N; _i5376++) {
            b = _T10P1030AC[_i5376][0]; v = _T10P1030AC[_i5376][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1030A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1030A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264188: T10P1030C: 10x96B linear (sig 02000000 SAME-as-PB1; mtab 4B b92-95; b5 const 73 NO edge; C0 45/96 vs S1 NOT byte-equal) */
    if ((375195) <= (n) && (n) <= (375204)) {
        off = (((n) - (375195)));
        if ((paylen) != (96)) {
            return failf("T10P1030C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1030C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1030CM + (off) * 4), 4) == 0))) {
            return failf("T10P1030C mtab");
        }
        for (long _i5377 = 0; _i5377 < _T10P1030CC_N; _i5377++) {
            b = _T10P1030CC[_i5377][0]; v = _T10P1030CC[_i5377][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1030C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1030C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264202: T10P1030Q: 4x16 96B grid (sig 27000000; mtab 10B b46-47,b56-59,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 73 NO edge) */
    if ((375205) <= (n) && (n) <= (375268)) {
        off = (((n) - (375205)));
        if ((paylen) != (96)) {
            return failf("T10P1030Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1030Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[46]));
        _s0[1] = (uint8_t)((pay[47]));
        _s0[2] = (uint8_t)((pay[56]));
        _s0[3] = (uint8_t)((pay[57]));
        _s0[4] = (uint8_t)((pay[58]));
        _s0[5] = (uint8_t)((pay[59]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1030M + (m) * 10), 10) == 0))) {
            return failf("T10P1030Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1030QR + (q) * 4), 4) == 0))) {
            return failf("T10P1030Q rtab");
        }
        for (long _i5378 = 0; _i5378 < _T10P1030QC_N; _i5378++) {
            b = _T10P1030QC[_i5378][0]; v = _T10P1030QC[_i5378][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1030QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1030Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264221: T10P1030R: 16x16 96B ring (sig 77020000; mtab 9B b6,b60-63,b88-91 by COL off&15 + rtab 10B b46-47,b56-59,b84-87 by ROW off>>4; ring-b1 const 02 == PB1-b0 02; tail 72a1e3aa; b5 double-edge 73->74 off 26->27 N 375295->375296 ff73->0174 + 74->75 off 154->155 N 375423->375424 ff74->0175) */
    if ((375269) <= (n) && (n) <= (375524)) {
        off = (((n) - (375269)));
        if ((paylen) != (96)) {
            return failf("T10P1030R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1030R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[60]));
        _s0[2] = (uint8_t)((pay[61]));
        _s0[3] = (uint8_t)((pay[62]));
        _s0[4] = (uint8_t)((pay[63]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1030RM + (c) * 9), 9) == 0))) {
            return failf("T10P1030R mtab");
        }
        _s0[0] = (uint8_t)((pay[46]));
        _s0[1] = (uint8_t)((pay[47]));
        _s0[2] = (uint8_t)((pay[56]));
        _s0[3] = (uint8_t)((pay[57]));
        _s0[4] = (uint8_t)((pay[58]));
        _s0[5] = (uint8_t)((pay[59]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1030RQ + (r) * 10), 10) == 0))) {
            return failf("T10P1030R rtab");
        }
        for (long _i5379 = 0; _i5379 < _T10P1030RC_N; _i5379++) {
            b = _T10P1030RC[_i5379][0]; v = _T10P1030RC[_i5379][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1030RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1030R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264241: T10P10290 singleton 92B (PB0, sig e40ffe01 NEW-sig 0 committed S-hits; SAMESIG-prev P1028 e40ffe01; NON-SAMESIG-next P1030 010ffe01; 33/92 vs prev-S0 + 34/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (374829)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1029S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10290 const");
        }
        printf("CLOSED T10P10290 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T264246: T10P10291 singleton 96B (PB1 03000000 fat, 5 committed S-hits P54S1/P118S1/P120S1/P121S1/P122S1; NON-SAMESIG-prev P1028 02000000; NON-SAMESIG-next P1030 02000000; 78/96 vs prev-S1 + 57/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (374830)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1029S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10291 const");
        }
        printf("CLOSED T10P10291 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T264252: T10P1029A: 16x96B linear (sig 3f000000; mtab 9B b28-32,b88-91; b5 const 70 NO edge) */
    if ((374831) <= (n) && (n) <= (374846)) {
        off = (((n) - (374831)));
        if ((paylen) != (96)) {
            return failf("T10P1029A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1029A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1029AM + (off) * 9), 9) == 0))) {
            return failf("T10P1029A mtab");
        }
        for (long _i5380 = 0; _i5380 < _T10P1029AC_N; _i5380++) {
            b = _T10P1029AC[_i5380][0]; v = _T10P1029AC[_i5380][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1029A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1029A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264267: T10P1029C: 10x96B linear (sig 03000000 SAME-as-PB1; mtab 6B b26-27,b92-95; b5 const 70 NO edge; C0 29/96 vs S1 NOT byte-equal) */
    if ((374847) <= (n) && (n) <= (374856)) {
        off = (((n) - (374847)));
        if ((paylen) != (96)) {
            return failf("T10P1029C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1029C lencode");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[27]));
        _s0[2] = (uint8_t)((pay[92]));
        _s0[3] = (uint8_t)((pay[93]));
        _s0[4] = (uint8_t)((pay[94]));
        _s0[5] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1029CM + (off) * 6), 6) == 0))) {
            return failf("T10P1029C mtab");
        }
        for (long _i5381 = 0; _i5381 < _T10P1029CC_N; _i5381++) {
            b = _T10P1029CC[_i5381][0]; v = _T10P1029CC[_i5381][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1029C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1029C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264282: T10P1029Q: 4x16 96B grid (sig 26000000; mtab 10B b32-35,b40-41,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 70->71 off 54->55 N 374911->374912 ff70->0171) */
    if ((374857) <= (n) && (n) <= (374920)) {
        off = (((n) - (374857)));
        if ((paylen) != (96)) {
            return failf("T10P1029Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1029Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[41]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1029M + (m) * 10), 10) == 0))) {
            return failf("T10P1029Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1029QR + (q) * 4), 4) == 0))) {
            return failf("T10P1029Q rtab");
        }
        for (long _i5382 = 0; _i5382 < _T10P1029QC_N; _i5382++) {
            b = _T10P1029QC[_i5382][0]; v = _T10P1029QC[_i5382][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1029QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1029Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264301: T10P1029R: 16x16 96B ring (sig 01020000; mtab 7B b40-42,b88-91 by COL off&15 + rtab 11B b32-38,b84-87 by ROW off>>4; ring-b1 const 02 vs PB1-b0 03; tail fb9be753; b5 double-edge 71->72 off 118->119 N 375039->375040 ff71->0172 + 72->73 off 246->247 N 375167->375168 ff72->0173) */
    if ((374921) <= (n) && (n) <= (375176)) {
        off = (((n) - (374921)));
        if ((paylen) != (96)) {
            return failf("T10P1029R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1029R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1029RM + (c) * 7), 7) == 0))) {
            return failf("T10P1029R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[37]));
        _s0[6] = (uint8_t)((pay[38]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1029RQ + (r) * 11), 11) == 0))) {
            return failf("T10P1029R rtab");
        }
        for (long _i5383 = 0; _i5383 < _T10P1029RC_N; _i5383++) {
            b = _T10P1029RC[_i5383][0]; v = _T10P1029RC[_i5383][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1029RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1029R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264321: T10P10280 singleton 92B (PB0, sig e40ffe01 1 committed S-hit P1029S0; NON-SAMESIG-prev P1027 e4fb2801; SAMESIG-next P1029 e40ffe01; 36/92 vs prev-S0 + 33/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (374481)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1028S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10280 const");
        }
        printf("CLOSED T10P10280 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T264326: T10P10281 singleton 96B (PB1 02000000 fat, 15 committed S-hits P116S1/P312S1/P313S1/P315S1/P316S1/P317S1/P318S1/P319S1/P320S1/P321S1/P322S1/P323S1/P324S1/P325S1/P1030S1; SAMESIG-prev P1027 02000000; NON-SAMESIG-next P1029 03000000; 46/96 vs prev-S1 + 78/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (374482)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1028S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10281 const");
        }
        printf("CLOSED T10P10281 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T264332: T10P1028A: 16x96B linear (sig 25000000; mtab 9B b60-63,b88-91; b5 const 6d NO edge) */
    if ((374483) <= (n) && (n) <= (374498)) {
        off = (((n) - (374483)));
        if ((paylen) != (96)) {
            return failf("T10P1028A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1028A lencode");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[63]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1028AM + (off) * 8), 8) == 0))) {
            return failf("T10P1028A mtab");
        }
        for (long _i5384 = 0; _i5384 < _T10P1028AC_N; _i5384++) {
            b = _T10P1028AC[_i5384][0]; v = _T10P1028AC[_i5384][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1028A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1028A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264347: T10P1028C: 10x96B linear (sig 03000000 differs-PB1 02000000; mtab 4B b92-95; b5 const 6d NO edge; C0 81/96 vs S1 NOT byte-equal) */
    if ((374499) <= (n) && (n) <= (374508)) {
        off = (((n) - (374499)));
        if ((paylen) != (96)) {
            return failf("T10P1028C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1028C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1028CM + (off) * 4), 4) == 0))) {
            return failf("T10P1028C mtab");
        }
        for (long _i5385 = 0; _i5385 < _T10P1028CC_N; _i5385++) {
            b = _T10P1028CC[_i5385][0]; v = _T10P1028CC[_i5385][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1028C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1028C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264361: T10P1028Q: 4x16 96B grid (sig 3f000000; mtab 9B b13-17,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 6d->6e off 18->19 N 374527->374528 ff6d->016e) */
    if ((374509) <= (n) && (n) <= (374572)) {
        off = (((n) - (374509)));
        if ((paylen) != (96)) {
            return failf("T10P1028Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1028Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1028M + (m) * 9), 9) == 0))) {
            return failf("T10P1028Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1028QR + (q) * 4), 4) == 0))) {
            return failf("T10P1028Q rtab");
        }
        for (long _i5386 = 0; _i5386 < _T10P1028QC_N; _i5386++) {
            b = _T10P1028QC[_i5386][0]; v = _T10P1028QC[_i5386][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1028QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1028Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264380: T10P1028R: 16x16 96B ring (sig fc030000; mtab 7B b20-22,b88-91 by COL off&15 + rtab 9B b13-17,b84-87 by ROW off>>4; ring-b1 const 03 vs PB1-b0 02; tail 607a37ce; b5 double-edge 6e->6f off 82->83 N 374655->374656 ff6e->016f + 6f->70 off 210->211 N 374783->374784 ff6f->0170) */
    if ((374573) <= (n) && (n) <= (374828)) {
        off = (((n) - (374573)));
        if ((paylen) != (96)) {
            return failf("T10P1028R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1028R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1028RM + (c) * 7), 7) == 0))) {
            return failf("T10P1028R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P1028RQ + (r) * 9), 9) == 0))) {
            return failf("T10P1028R rtab");
        }
        for (long _i5387 = 0; _i5387 < _T10P1028RC_N; _i5387++) {
            b = _T10P1028RC[_i5387][0]; v = _T10P1028RC[_i5387][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1028RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1028R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264400: T10P10270 singleton 92B (PB0, sig e4fb2801 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1026 32fb2801; NON-SAMESIG-next P1028 e40ffe01; 33/92 vs prev-S0 + 36/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (374133)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1027S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10270 const");
        }
        printf("CLOSED T10P10270 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T264405: T10P10271 singleton 96B (PB1 02000000 fat, 15 committed S-hits P116S1/P312S1/P313S1/P315S1/P316S1/P317S1/P318S1/P319S1/P320S1/P321S1/P322S1/P323S1/P324S1/P325S1/P1030S1; SAMESIG-prev P1026 02000000; SAMESIG-next P1028 02000000; 73/96 vs prev-S1 + 46/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (374134)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1027S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10271 const");
        }
        printf("CLOSED T10P10271 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T264411: T10P1027A: 16x96B linear (sig 26000000; mtab 6B b40-41,b88-91; b5 single-edge 6a->6b off 8->9 N 374143->374144 ff6a->016b) */
    if ((374135) <= (n) && (n) <= (374150)) {
        off = (((n) - (374135)));
        if ((paylen) != (96)) {
            return failf("T10P1027A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1027A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1027AM + (off) * 6), 6) == 0))) {
            return failf("T10P1027A mtab");
        }
        for (long _i5388 = 0; _i5388 < _T10P1027AC_N; _i5388++) {
            b = _T10P1027AC[_i5388][0]; v = _T10P1027AC[_i5388][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1027A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1027A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264426: T10P1027C: 10x96B linear (sig 02000000 SAME-as-PB1; mtab 4B b92-95; b5 const 6b NO edge; C0 88/96 vs S1 NOT byte-equal) */
    if ((374151) <= (n) && (n) <= (374160)) {
        off = (((n) - (374151)));
        if ((paylen) != (96)) {
            return failf("T10P1027C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1027C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1027CM + (off) * 4), 4) == 0))) {
            return failf("T10P1027C mtab");
        }
        for (long _i5389 = 0; _i5389 < _T10P1027CC_N; _i5389++) {
            b = _T10P1027CC[_i5389][0]; v = _T10P1027CC[_i5389][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1027C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1027C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264440: T10P1027Q: 4x16 96B grid (sig 26000000; mtab 8B b48-51,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 6b NO edge) */
    if ((374161) <= (n) && (n) <= (374224)) {
        off = (((n) - (374161)));
        if ((paylen) != (96)) {
            return failf("T10P1027Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1027Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1027M + (m) * 8), 8) == 0))) {
            return failf("T10P1027Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1027QR + (q) * 4), 4) == 0))) {
            return failf("T10P1027Q rtab");
        }
        for (long _i5390 = 0; _i5390 < _T10P1027QC_N; _i5390++) {
            b = _T10P1027QC[_i5390][0]; v = _T10P1027QC[_i5390][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1027QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1027Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264459: T10P1027R: 16x16 96B ring (sig e4020000; mtab 7B b56-58,b88-91 by COL off&15 + rtab 8B b48-51,b84-87 by ROW off>>4; ring-b1 const 02 == PB1-b0 02; tail 55f6c172; b5 double-edge 6b->6c off 46->47 N 374271->374272 ff6b->016c + 6c->6d off 174->175 N 374399->374400 ff6c->016d) */
    if ((374225) <= (n) && (n) <= (374480)) {
        off = (((n) - (374225)));
        if ((paylen) != (96)) {
            return failf("T10P1027R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1027R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1027RM + (c) * 7), 7) == 0))) {
            return failf("T10P1027R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1027RQ + (r) * 8), 8) == 0))) {
            return failf("T10P1027R rtab");
        }
        for (long _i5391 = 0; _i5391 < _T10P1027RC_N; _i5391++) {
            b = _T10P1027RC[_i5391][0]; v = _T10P1027RC[_i5391][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1027RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1027R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264479: T10P10260 singleton 92B (PB0, sig 32fb2801 NEW-sig 0 committed S-hits; SAMESIG-prev P1025 32fb2801; NON-SAMESIG-next P1027 e4fb2801; 34/92 vs prev-S0 + 33/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (373785)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1026S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10260 const");
        }
        printf("CLOSED T10P10260 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T264484: T10P10261 singleton 96B (PB1 02000000 fat, 15 committed S-hits P116S1/P312S1/P313S1/P315S1/P316S1/P317S1/P318S1/P319S1/P320S1/P321S1/P322S1/P323S1/P324S1/P325S1/P1030S1; SAMESIG-prev P1025 02000000; SAMESIG-next P1027 02000000; 86/96 vs prev-S1 + 73/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (373786)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1026S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10261 const");
        }
        printf("CLOSED T10P10261 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T264490: T10P1026A: 16x96B linear (sig 25000000; mtab 7B b17-19,b88-91; b5 const 68 NO edge) */
    if ((373787) <= (n) && (n) <= (373802)) {
        off = (((n) - (373787)));
        if ((paylen) != (96)) {
            return failf("T10P1026A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1026A lencode");
        }
        _s0[0] = (uint8_t)((pay[17]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1026AM + (off) * 7), 7) == 0))) {
            return failf("T10P1026A mtab");
        }
        for (long _i5392 = 0; _i5392 < _T10P1026AC_N; _i5392++) {
            b = _T10P1026AC[_i5392][0]; v = _T10P1026AC[_i5392][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1026A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1026A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264505: T10P1026C: 10x96B linear (sig 02000000 SAME-as-PB1; mtab 4B b92-95; b5 const 68 NO edge; C0 82/96 vs S1 NOT byte-equal) */
    if ((373803) <= (n) && (n) <= (373812)) {
        off = (((n) - (373803)));
        if ((paylen) != (96)) {
            return failf("T10P1026C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1026C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1026CM + (off) * 4), 4) == 0))) {
            return failf("T10P1026C mtab");
        }
        for (long _i5393 = 0; _i5393 < _T10P1026CC_N; _i5393++) {
            b = _T10P1026CC[_i5393][0]; v = _T10P1026CC[_i5393][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1026C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1026C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264519: T10P1026Q: 4x16 96B grid (sig 25000000; mtab 10B b28-33,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 68 NO edge) */
    if ((373813) <= (n) && (n) <= (373876)) {
        off = (((n) - (373813)));
        if ((paylen) != (96)) {
            return failf("T10P1026Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1026Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1026M + (m) * 10), 10) == 0))) {
            return failf("T10P1026Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1026QR + (q) * 4), 4) == 0))) {
            return failf("T10P1026Q rtab");
        }
        for (long _i5394 = 0; _i5394 < _T10P1026QC_N; _i5394++) {
            b = _T10P1026QC[_i5394][0]; v = _T10P1026QC[_i5394][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1026QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1026Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264538: T10P1026R: 16x16 96B ring (sig e4020000; mtab 8B b28-30,b35,b88-91 by COL off&15 + rtab 10B b20-23,b27,b32,b84-87 by ROW off>>4; ring-b1 const 02 == PB1-b0 02; tail 4bf68eb7; b5 double-edge 68->69 off 10->11 N 373887->373888 ff68->0169 + 69->6a off 138->139 N 374015->374016 ff69->016a) */
    if ((373877) <= (n) && (n) <= (374132)) {
        off = (((n) - (373877)));
        if ((paylen) != (96)) {
            return failf("T10P1026R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1026R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1026RM + (c) * 8), 8) == 0))) {
            return failf("T10P1026R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[32]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1026RQ + (r) * 10), 10) == 0))) {
            return failf("T10P1026R rtab");
        }
        for (long _i5395 = 0; _i5395 < _T10P1026RC_N; _i5395++) {
            b = _T10P1026RC[_i5395][0]; v = _T10P1026RC[_i5395][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1026RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1026R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264558: T10P10250 singleton 92B (PB0, sig 32fb2801 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1024 32af9500; SAMESIG-next P1026 32fb2801; 41/92 vs prev-S0 + 34/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (373437)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1025S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10250 const");
        }
        printf("CLOSED T10P10250 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T264563: T10P10251 singleton 96B (PB1 02000000 fat, 15 committed S-hits P116S1/P312S1/P313S1/P315S1/P316S1/P317S1/P318S1/P319S1/P320S1/P321S1/P322S1/P323S1/P324S1/P325S1/P1030S1; NON-SAMESIG-prev P1024 01000000; SAMESIG-next P1026 02000000; 52/96 vs prev-S1 + 86/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (373438)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1025S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10251 const");
        }
        printf("CLOSED T10P10251 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T264569: T10P1025A: 16x96B linear (sig 25000000; mtab 11B b39,b46-47,b56-59,b88-91; b5 const 65 NO edge) */
    if ((373439) <= (n) && (n) <= (373454)) {
        off = (((n) - (373439)));
        if ((paylen) != (96)) {
            return failf("T10P1025A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1025A lencode");
        }
        _s0[0] = (uint8_t)((pay[39]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[56]));
        _s0[4] = (uint8_t)((pay[57]));
        _s0[5] = (uint8_t)((pay[58]));
        _s0[6] = (uint8_t)((pay[59]));
        _s0[7] = (uint8_t)((pay[88]));
        _s0[8] = (uint8_t)((pay[89]));
        _s0[9] = (uint8_t)((pay[90]));
        _s0[10] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1025AM + (off) * 11), 11) == 0))) {
            return failf("T10P1025A mtab");
        }
        for (long _i5396 = 0; _i5396 < _T10P1025AC_N; _i5396++) {
            b = _T10P1025AC[_i5396][0]; v = _T10P1025AC[_i5396][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1025A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1025A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264584: T10P1025C: 10x96B linear (sig 02000000 SAME-as-PB1; mtab 4B b92-95; b5 const 65 NO edge; C0 63/96 vs S1 NOT byte-equal) */
    if ((373455) <= (n) && (n) <= (373464)) {
        off = (((n) - (373455)));
        if ((paylen) != (96)) {
            return failf("T10P1025C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1025C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1025CM + (off) * 4), 4) == 0))) {
            return failf("T10P1025C mtab");
        }
        for (long _i5397 = 0; _i5397 < _T10P1025CC_N; _i5397++) {
            b = _T10P1025CC[_i5397][0]; v = _T10P1025CC[_i5397][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1025C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1025C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264598: T10P1025Q: 4x16 96B grid (sig 27000000; mtab 8B b60-63,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 65->66 off 38->39 N 373503->373504 ff65->0166) */
    if ((373465) <= (n) && (n) <= (373528)) {
        off = (((n) - (373465)));
        if ((paylen) != (96)) {
            return failf("T10P1025Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1025Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[63]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1025M + (m) * 8), 8) == 0))) {
            return failf("T10P1025Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1025QR + (q) * 4), 4) == 0))) {
            return failf("T10P1025Q rtab");
        }
        for (long _i5398 = 0; _i5398 < _T10P1025QC_N; _i5398++) {
            b = _T10P1025QC[_i5398][0]; v = _T10P1025QC[_i5398][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1025QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1025Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264617: T10P1025R: 16x16 96B ring (sig 79020000; mtab 9B b13-17,b88-91 by COL off&15 + rtab 8B b60-63,b84-87 by ROW off>>4; ring-b1 const 02 == PB1-b0 02; tail 6bf6579b; b5 double-edge 66->67 off 102->103 N 373631->373632 ff66->0167 + 67->68 off 230->231 N 373759->373760 ff67->0168) */
    if ((373529) <= (n) && (n) <= (373784)) {
        off = (((n) - (373529)));
        if ((paylen) != (96)) {
            return failf("T10P1025R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1025R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1025RM + (c) * 9), 9) == 0))) {
            return failf("T10P1025R mtab");
        }
        _s0[0] = (uint8_t)((pay[60]));
        _s0[1] = (uint8_t)((pay[61]));
        _s0[2] = (uint8_t)((pay[62]));
        _s0[3] = (uint8_t)((pay[63]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1025RQ + (r) * 8), 8) == 0))) {
            return failf("T10P1025R rtab");
        }
        for (long _i5399 = 0; _i5399 < _T10P1025RC_N; _i5399++) {
            b = _T10P1025RC[_i5399][0]; v = _T10P1025RC[_i5399][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1025RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1025R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264637: T10P10240 singleton 92B (PB0, sig 32af9500 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1023 87af9500; NON-SAMESIG-next P1025 32fb2801; 35/92 vs prev-S0 + 41/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (373089)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1024S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10240 const");
        }
        printf("CLOSED T10P10240 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T264642: T10P10241 singleton 96B (PB1 01000000 fat, 14 committed S-hits P53S1/P109S1/P110S1/P111S1/P112S1/P113S1/P114S1/P115S1/P117S1/P308S1/P309S1/P310S1/P311S1/P314S1; SAMESIG-prev P1023 01000000; NON-SAMESIG-next P1025 02000000; 52/96 vs prev-S1 + 52/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (373090)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1024S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10241 const");
        }
        printf("CLOSED T10P10241 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T264648: T10P1024A: 16x96B linear (sig 12000000; mtab 8B b32-35,b88-91; b5 const 62 NO edge) */
    if ((373091) <= (n) && (n) <= (373106)) {
        off = (((n) - (373091)));
        if ((paylen) != (96)) {
            return failf("T10P1024A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1024A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1024AM + (off) * 8), 8) == 0))) {
            return failf("T10P1024A mtab");
        }
        for (long _i5400 = 0; _i5400 < _T10P1024AC_N; _i5400++) {
            b = _T10P1024AC[_i5400][0]; v = _T10P1024AC[_i5400][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1024A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1024A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264663: T10P1024C: 10x96B linear (sig 01000000 SAME-as-PB1; mtab 4B b92-95; b5 const 62 NO edge; C0 83/96 vs S1 NOT byte-equal) */
    if ((373107) <= (n) && (n) <= (373116)) {
        off = (((n) - (373107)));
        if ((paylen) != (96)) {
            return failf("T10P1024C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1024C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1024CM + (off) * 4), 4) == 0))) {
            return failf("T10P1024C mtab");
        }
        for (long _i5401 = 0; _i5401 < _T10P1024CC_N; _i5401++) {
            b = _T10P1024CC[_i5401][0]; v = _T10P1024CC[_i5401][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1024C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1024C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264677: T10P1024Q: 4x16 96B grid (sig 12000000; mtab 7B b40-42,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 62->63 off 2->3 N 373119->373120 ff62->0163) */
    if ((373117) <= (n) && (n) <= (373180)) {
        off = (((n) - (373117)));
        if ((paylen) != (96)) {
            return failf("T10P1024Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1024Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1024M + (m) * 7), 7) == 0))) {
            return failf("T10P1024Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1024QR + (q) * 4), 4) == 0))) {
            return failf("T10P1024Q rtab");
        }
        for (long _i5402 = 0; _i5402 < _T10P1024QC_N; _i5402++) {
            b = _T10P1024QC[_i5402][0]; v = _T10P1024QC[_i5402][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1024QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1024Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264696: T10P1024R: 16x16 STRIPED ring (sig 32010000; mtab 8B b48-51,b84-87 by COL off&15 + rtab 7B b40-42,b88-91 by ROW off>>4; ring-b1 const 01 == PB1-b0 01; tail 0f23b9a8; b5 double-edge 63->64 off 66->67 N 373247->373248 ff63->0164 + 64->65 off 194->195 N 373375->373376 ff64->0165) */
    if ((373181) <= (n) && (n) <= (373436)) {
        off = (((n) - (373181)));
        if ((paylen) != (96)) {
            return failf("T10P1024R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1024R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1024RM + (c) * 8), 8) == 0))) {
            return failf("T10P1024R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1024RQ + (r) * 7), 7) == 0))) {
            return failf("T10P1024R rtab");
        }
        for (long _i5403 = 0; _i5403 < _T10P1024RC_N; _i5403++) {
            b = _T10P1024RC[_i5403][0]; v = _T10P1024RC[_i5403][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1024RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1024R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264718: T10P10230 singleton 92B (PB0, sig 87af9500 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1022 87479500; NON-SAMESIG-next P1024 32af9500; 34/92 vs prev-S0 + 35/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (372741)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1023S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10230 const");
        }
        printf("CLOSED T10P10230 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T264723: T10P10231 singleton 96B (PB1 01000000 fat, 22 committed S-hits P53S1/P109S1/P110S1/P111S1/P112S1/P113S1/P114S1/P115S1/P117S1/P308S1/P309S1/P310S1/P311S1/P314S1/P665S1/P666S1/P667S1/P668S1/P669S1/P670S1/P1022S1/P1024S1; SAMESIG-prev P1022 01000000; SAMESIG-next P1024 01000000; 63/96 vs prev-S1 + 52/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (372742)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1023S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10231 const");
        }
        printf("CLOSED T10P10231 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T264728: T10P1023A: 16x96B linear (sig 12000000; mtab 8B b8-9,b14-15,b88-91; b5 const 60 NO edge) */
    if ((372743) <= (n) && (n) <= (372758)) {
        off = (((n) - (372743)));
        if ((paylen) != (96)) {
            return failf("T10P1023A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1023A lencode");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1023AM + (off) * 8), 8) == 0))) {
            return failf("T10P1023A mtab");
        }
        for (long _i5404 = 0; _i5404 < _T10P1023AC_N; _i5404++) {
            b = _T10P1023AC[_i5404][0]; v = _T10P1023AC[_i5404][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1023A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1023A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264743: T10P1023C: 10x96B linear (sig 01000000 SAME-as-PB1; mtab 4B b92-95; b5 const 60 NO edge; C0 87/96 vs S1 NOT byte-equal) */
    if ((372759) <= (n) && (n) <= (372768)) {
        off = (((n) - (372759)));
        if ((paylen) != (96)) {
            return failf("T10P1023C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1023C lencode");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1023CM + (off) * 4), 4) == 0))) {
            return failf("T10P1023C mtab");
        }
        for (long _i5405 = 0; _i5405 < _T10P1023CC_N; _i5405++) {
            b = _T10P1023CC[_i5405][0]; v = _T10P1023CC[_i5405][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1023C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1023C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264757: T10P1023Q: 4x16 96B grid (sig 12000000; mtab 9B b9,b17-20,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 60 NO edge) */
    if ((372769) <= (n) && (n) <= (372832)) {
        off = (((n) - (372769)));
        if ((paylen) != (96)) {
            return failf("T10P1023Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1023Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[20]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1023M + (m) * 9), 9) == 0))) {
            return failf("T10P1023Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1023QR + (q) * 4), 4) == 0))) {
            return failf("T10P1023Q rtab");
        }
        for (long _i5406 = 0; _i5406 < _T10P1023QC_N; _i5406++) {
            b = _T10P1023QC[_i5406][0]; v = _T10P1023QC[_i5406][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1023QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1023Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264776: T10P1023R: 16x16 96B ring (sig c9010000; mtab 8B b24-27,b84-87 by COL off&15 + rtab 10B b12,b16-20,b88-91 by ROW off>>4; ring-b1 const 01 == PB1-b0 01; tail 8c470ef8; b5 double-edge 60->61 off 30->31 N 372863->372864 ff60->0161 + 61->62 off 158->159 N 372991->372992 ff61->0162) */
    if ((372833) <= (n) && (n) <= (373088)) {
        off = (((n) - (372833)));
        if ((paylen) != (96)) {
            return failf("T10P1023R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1023R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1023RM + (c) * 8), 8) == 0))) {
            return failf("T10P1023R mtab");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[16]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[20]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1023RQ + (r) * 10), 10) == 0))) {
            return failf("T10P1023R rtab");
        }
        for (long _i5407 = 0; _i5407 < _T10P1023RC_N; _i5407++) {
            b = _T10P1023RC[_i5407][0]; v = _T10P1023RC[_i5407][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1023RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1023R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264796: T10P10220 singleton 92B (PB0, sig 87479500 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1021 77a34a00; NON-SAMESIG-next P1023 87af9500; 39/92 vs prev-S0 + 34/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (372393)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1022S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10220 const");
        }
        printf("CLOSED T10P10220 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T264801: T10P10221 singleton 96B (PB1 01000000 fat, 22 committed S-hits P53S1/P109S1/P110S1/P111S1/P112S1/P113S1/P114S1/P115S1/P117S1/P308S1/P309S1/P310S1/P311S1/P314S1/P665S1/P666S1/P667S1/P668S1/P669S1/P670S1/P1023S1/P1024S1; NON-SAMESIG-prev P1021 87704795; SAMESIG-next P1023 01000000; 82/96 vs prev-S1 + 63/96 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (372394)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1022S1);
        if ((paylen) != (96) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10221 const");
        }
        printf("CLOSED T10P10221 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T264806: T10P1022A: 16x96B linear (sig 12000000; mtab 7B b48-50,b88-91; b5 const 5d NO edge) */
    if ((372395) <= (n) && (n) <= (372410)) {
        off = (((n) - (372395)));
        if ((paylen) != (96)) {
            return failf("T10P1022A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1022A lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1022AM + (off) * 7), 7) == 0))) {
            return failf("T10P1022A mtab");
        }
        for (long _i5408 = 0; _i5408 < _T10P1022AC_N; _i5408++) {
            b = _T10P1022AC[_i5408][0]; v = _T10P1022AC[_i5408][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1022A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1022A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264821: T10P1022C: 10x96B linear (sig 01000000 SAME-as-PB1; mtab 5B b48,b92-95; b5 const 5d NO edge; C0 62/96 vs S1 NOT byte-equal) */
    if ((372411) <= (n) && (n) <= (372420)) {
        off = (((n) - (372411)));
        if ((paylen) != (96)) {
            return failf("T10P1022C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1022C lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[92]));
        _s0[2] = (uint8_t)((pay[93]));
        _s0[3] = (uint8_t)((pay[94]));
        _s0[4] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1022CM + (off) * 5), 5) == 0))) {
            return failf("T10P1022C mtab");
        }
        for (long _i5409 = 0; _i5409 < _T10P1022CC_N; _i5409++) {
            b = _T10P1022CC[_i5409][0]; v = _T10P1022CC[_i5409][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1022C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1022C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264835: T10P1022Q: 4x16 96B grid (sig 12000000; mtab 10B b46-47,b56-59,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 5d->5e off 58->59 N 372479->372480 ff5d->015e) */
    if ((372421) <= (n) && (n) <= (372484)) {
        off = (((n) - (372421)));
        if ((paylen) != (96)) {
            return failf("T10P1022Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1022Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[46]));
        _s0[1] = (uint8_t)((pay[47]));
        _s0[2] = (uint8_t)((pay[56]));
        _s0[3] = (uint8_t)((pay[57]));
        _s0[4] = (uint8_t)((pay[58]));
        _s0[5] = (uint8_t)((pay[59]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1022M + (m) * 10), 10) == 0))) {
            return failf("T10P1022Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1022QR + (q) * 4), 4) == 0))) {
            return failf("T10P1022Q rtab");
        }
        for (long _i5410 = 0; _i5410 < _T10P1022QC_N; _i5410++) {
            b = _T10P1022QC[_i5410][0]; v = _T10P1022QC[_i5410][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1022QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1022Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264854: T10P1022R: 16x16 96B ring (sig 2a010000; mtab 9B b6,b60-63,b88-91 by COL off&15 + rtab 10B b46-47,b56-59,b84-87 by ROW off>>4; ring-b1 const 01 == PB1-b0 01; tail 885d953b; b5 double-edge 5e->5f off 122->123 N 372607->372608 ff5e->015f + 5f->60 off 250->251 N 372735->372736 ff5f->0160) */
    if ((372485) <= (n) && (n) <= (372740)) {
        off = (((n) - (372485)));
        if ((paylen) != (96)) {
            return failf("T10P1022R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1022R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[60]));
        _s0[2] = (uint8_t)((pay[61]));
        _s0[3] = (uint8_t)((pay[62]));
        _s0[4] = (uint8_t)((pay[63]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1022RM + (c) * 9), 9) == 0))) {
            return failf("T10P1022R mtab");
        }
        _s0[0] = (uint8_t)((pay[46]));
        _s0[1] = (uint8_t)((pay[47]));
        _s0[2] = (uint8_t)((pay[56]));
        _s0[3] = (uint8_t)((pay[57]));
        _s0[4] = (uint8_t)((pay[58]));
        _s0[5] = (uint8_t)((pay[59]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1022RQ + (r) * 10), 10) == 0))) {
            return failf("T10P1022R rtab");
        }
        for (long _i5411 = 0; _i5411 < _T10P1022RC_N; _i5411++) {
            b = _T10P1022RC[_i5411][0]; v = _T10P1022RC[_i5411][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1022RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1022R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264874: T10P10210 singleton 92B (PB0, sig 77a34a00 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1020 77a34700; NON-SAMESIG-next P1022 87479500; 35/92 vs prev-S0 + 39/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (372045)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1021S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10210 const");
        }
        printf("CLOSED T10P10210 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T264879: T10P10211 singleton 92B (PB1 87704795 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1020 77cf3c88; NON-SAMESIG-next P1022 01000000; 77/92 vs prev-S1 + 82/92 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (372046)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1021S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10211 const");
        }
        printf("CLOSED T10P10211 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T264884: T10P1021A: 16x96B linear (sig 09000000; mtab 9B b28-32,b88-91; b5 const 5a NO edge) */
    if ((372047) <= (n) && (n) <= (372062)) {
        off = (((n) - (372047)));
        if ((paylen) != (96)) {
            return failf("T10P1021A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1021A lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1021AM + (off) * 9), 9) == 0))) {
            return failf("T10P1021A mtab");
        }
        for (long _i5412 = 0; _i5412 < _T10P1021AC_N; _i5412++) {
            b = _T10P1021AC[_i5412][0]; v = _T10P1021AC[_i5412][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1021A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1021A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264899: T10P1021C: 10x92B linear (sig 87dfb88b differs-PB1 87704795; mtab 4B b88-91; b5 const 5a NO edge; C0 81/92 vs S1 NOT byte-equal) */
    if ((372063) <= (n) && (n) <= (372072)) {
        off = (((n) - (372063)));
        if ((paylen) != (92)) {
            return failf("T10P1021C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1021C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1021CM + (off) * 4), 4) == 0))) {
            return failf("T10P1021C mtab");
        }
        for (long _i5413 = 0; _i5413 < _T10P1021CC_N; _i5413++) {
            b = _T10P1021CC[_i5413][0]; v = _T10P1021CC[_i5413][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1021C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1021C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264913: T10P1021Q: 4x16 96B grid (sig 09000000; mtab 7B b32-34,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 5a->5b off 22->23 N 372095->372096 ff5a->015b) */
    if ((372073) <= (n) && (n) <= (372136)) {
        off = (((n) - (372073)));
        if ((paylen) != (96)) {
            return failf("T10P1021Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1021Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1021M + (m) * 7), 7) == 0))) {
            return failf("T10P1021Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1021QR + (q) * 4), 4) == 0))) {
            return failf("T10P1021Q rtab");
        }
        for (long _i5414 = 0; _i5414 < _T10P1021QC_N; _i5414++) {
            b = _T10P1021QC[_i5414][0]; v = _T10P1021QC[_i5414][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1021QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1021Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264932: T10P1021R: 16x16 96B ring (sig c3000000; mtab 8B b40-43,b88-91 by COL off&15 + rtab 7B b32-34,b84-87 by ROW off>>4; ring-b1 const 00 vs PB1-b0 87; tail 11fdba8d; b5 double-edge 5b->5c off 86->87 N 372223->372224 ff5b->015c + 5c->5d off 214->215 N 372351->372352 ff5c->015d) */
    if ((372137) <= (n) && (n) <= (372392)) {
        off = (((n) - (372137)));
        if ((paylen) != (96)) {
            return failf("T10P1021R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1021R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1021RM + (c) * 8), 8) == 0))) {
            return failf("T10P1021R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1021RQ + (r) * 7), 7) == 0))) {
            return failf("T10P1021R rtab");
        }
        for (long _i5415 = 0; _i5415 < _T10P1021RC_N; _i5415++) {
            b = _T10P1021RC[_i5415][0]; v = _T10P1021RC[_i5415][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1021RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1021R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264952: T10P10200 singleton 92B (PB0, sig 77a34700 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1019 775d4700; NON-SAMESIG-next P1021 77a34a00; 35/92 vs prev-S0 + 35/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (371697)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1020S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10200 const");
        }
        printf("CLOSED T10P10200 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T264957: T10P10201 singleton 92B (PB1 77cf3c88 1 committed S-hit P1019S1; SAMESIG-prev P1019 77cf3c88; NON-SAMESIG-next P1021 87704795; 46/92 vs prev-S1 + 77/92 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (371698)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1020S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10201 const");
        }
        printf("CLOSED T10P10201 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T264962: T10P1020A: 16x96B linear (sig 08000000; mtab 9B b6,b60-63,b88-91; b5 single-edge 57->58 off 12->13 N 371711->371712 ff57->0158) */
    if ((371699) <= (n) && (n) <= (371714)) {
        off = (((n) - (371699)));
        if ((paylen) != (96)) {
            return failf("T10P1020A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1020A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[60]));
        _s0[2] = (uint8_t)((pay[61]));
        _s0[3] = (uint8_t)((pay[62]));
        _s0[4] = (uint8_t)((pay[63]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1020AM + (off) * 9), 9) == 0))) {
            return failf("T10P1020A mtab");
        }
        for (long _i5416 = 0; _i5416 < _T10P1020AC_N; _i5416++) {
            b = _T10P1020AC[_i5416][0]; v = _T10P1020AC[_i5416][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1020A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1020A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264977: T10P1020C: 10x92B linear (sig f8ee4695 differs-PB1 77cf3c88; mtab 4B b88-91; b5 const 58 NO edge; C0 92/92 vs S1 NOT byte-equal) */
    if ((371715) <= (n) && (n) <= (371724)) {
        off = (((n) - (371715)));
        if ((paylen) != (92)) {
            return failf("T10P1020C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1020C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1020CM + (off) * 4), 4) == 0))) {
            return failf("T10P1020C mtab");
        }
        for (long _i5417 = 0; _i5417 < _T10P1020CC_N; _i5417++) {
            b = _T10P1020CC[_i5417][0]; v = _T10P1020CC[_i5417][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1020C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1020C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T264991: T10P1020Q: 4x16 96B grid (sig 09000000; mtab 11B b8-9,b14-18,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 58 NO edge) */
    if ((371725) <= (n) && (n) <= (371788)) {
        off = (((n) - (371725)));
        if ((paylen) != (96)) {
            return failf("T10P1020Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1020Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[17]));
        _s0[6] = (uint8_t)((pay[18]));
        _s0[7] = (uint8_t)((pay[88]));
        _s0[8] = (uint8_t)((pay[89]));
        _s0[9] = (uint8_t)((pay[90]));
        _s0[10] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1020M + (m) * 11), 11) == 0))) {
            return failf("T10P1020Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1020QR + (q) * 4), 4) == 0))) {
            return failf("T10P1020Q rtab");
        }
        for (long _i5418 = 0; _i5418 < _T10P1020QC_N; _i5418++) {
            b = _T10P1020QC[_i5418][0]; v = _T10P1020QC[_i5418][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1020QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1020Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265010: T10P1020R: 16x16 96B ring (sig 95000000; mtab 7B b20-22,b88-91 by COL off&15 + rtab 10B b13-18,b84-87 by ROW off>>4; ring-b1 const 00 vs PB1-b0 77; tail 73eef0af; b5 double-edge 58->59 off 50->51 N 371839->371840 ff58->0159 + 59->5a off 178->179 N 371967->371968 ff59->015a) */
    if ((371789) <= (n) && (n) <= (372044)) {
        off = (((n) - (371789)));
        if ((paylen) != (96)) {
            return failf("T10P1020R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1020R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1020RM + (c) * 7), 7) == 0))) {
            return failf("T10P1020R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[18]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1020RQ + (r) * 10), 10) == 0))) {
            return failf("T10P1020R rtab");
        }
        for (long _i5419 = 0; _i5419 < _T10P1020RC_N; _i5419++) {
            b = _T10P1020RC[_i5419][0]; v = _T10P1020RC[_i5419][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1020RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1020R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265030: T10P10190 singleton 92B (PB0, sig 775d4700 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1018 635d4700; NON-SAMESIG-next P1020 77a34700; 34/92 vs prev-S0 + 35/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (371349)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1019S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10190 const");
        }
        printf("CLOSED T10P10190 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T265035: T10P10191 singleton 92B (PB1 77cf3c88 1 committed S-hit P1020S1; NON-SAMESIG-prev P1018 53f9ba8e; SAMESIG-next P1020 77cf3c88; 72/92 vs prev-S1 + 46/92 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (371350)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1019S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10191 const");
        }
        printf("CLOSED T10P10191 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T265040: T10P1019A: 16x96B linear (sig 08000000; mtab 8B b40-43,b88-91; b5 const 55 NO edge) */
    if ((371351) <= (n) && (n) <= (371366)) {
        off = (((n) - (371351)));
        if ((paylen) != (96)) {
            return failf("T10P1019A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1019A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1019AM + (off) * 8), 8) == 0))) {
            return failf("T10P1019A mtab");
        }
        for (long _i5420 = 0; _i5420 < _T10P1019AC_N; _i5420++) {
            b = _T10P1019AC[_i5420][0]; v = _T10P1019AC[_i5420][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1019A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1019A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265055: T10P1019C: 10x92B linear (sig 77cf3c88 SAME-as-PB1; mtab 4B b88-91; b5 const 55 NO edge; C0 72/92 vs S1 NOT byte-equal) */
    if ((371367) <= (n) && (n) <= (371376)) {
        off = (((n) - (371367)));
        if ((paylen) != (92)) {
            return failf("T10P1019C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1019C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1019CM + (off) * 4), 4) == 0))) {
            return failf("T10P1019C mtab");
        }
        for (long _i5421 = 0; _i5421 < _T10P1019CC_N; _i5421++) {
            b = _T10P1019CC[_i5421][0]; v = _T10P1019CC[_i5421][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1019C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1019C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265069: T10P1019Q: 4x16 96B grid (sig 08000000; mtab 7B b48-50,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 const 55 NO edge) */
    if ((371377) <= (n) && (n) <= (371440)) {
        off = (((n) - (371377)));
        if ((paylen) != (96)) {
            return failf("T10P1019Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1019Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1019M + (m) * 7), 7) == 0))) {
            return failf("T10P1019Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1019QR + (q) * 4), 4) == 0))) {
            return failf("T10P1019Q rtab");
        }
        for (long _i5422 = 0; _i5422 < _T10P1019QC_N; _i5422++) {
            b = _T10P1019QC[_i5422][0]; v = _T10P1019QC[_i5422][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1019QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1019Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265088: T10P1019R: 16x16 96B ring (sig fb000000; mtab 10B b47,b55-59,b88-91 by COL off&15 + rtab 7B b48-50,b84-87 by ROW off>>4; ring-b1 const 00 vs PB1-b0 77; tail 83dd44f2; b5 double-edge 55->56 off 14->15 N 371455->371456 ff55->0156 + 56->57 off 142->143 N 371583->371584 ff56->0157) */
    if ((371441) <= (n) && (n) <= (371696)) {
        off = (((n) - (371441)));
        if ((paylen) != (96)) {
            return failf("T10P1019R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1019R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[47]));
        _s0[1] = (uint8_t)((pay[55]));
        _s0[2] = (uint8_t)((pay[56]));
        _s0[3] = (uint8_t)((pay[57]));
        _s0[4] = (uint8_t)((pay[58]));
        _s0[5] = (uint8_t)((pay[59]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1019RM + (c) * 10), 10) == 0))) {
            return failf("T10P1019R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1019RQ + (r) * 7), 7) == 0))) {
            return failf("T10P1019R rtab");
        }
        for (long _i5423 = 0; _i5423 < _T10P1019RC_N; _i5423++) {
            b = _T10P1019RC[_i5423][0]; v = _T10P1019RC[_i5423][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1019RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1019R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265108: T10P10180 singleton 92B (PB0, sig 635d4700 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1017 630e4500; NON-SAMESIG-next P1019 775d4700; 32/92 vs prev-S0 + 34/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (371001)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1018S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10180 const");
        }
        printf("CLOSED T10P10180 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T265113: T10P10181 singleton 92B (PB1 53f9ba8e NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1017 63ef81a1; NON-SAMESIG-next P1019 77cf3c88; 83/92 vs prev-S1 + 72/92 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (371002)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1018S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10181 const");
        }
        printf("CLOSED T10P10181 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T265118: T10P1018A: 16x96B linear (sig 08000000; mtab 8B b9,b17-19,b88-91; b5 const 52 NO edge) */
    if ((371003) <= (n) && (n) <= (371018)) {
        off = (((n) - (371003)));
        if ((paylen) != (96)) {
            return failf("T10P1018A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1018A lencode");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[88]));
        _s0[5] = (uint8_t)((pay[89]));
        _s0[6] = (uint8_t)((pay[90]));
        _s0[7] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1018AM + (off) * 8), 8) == 0))) {
            return failf("T10P1018A mtab");
        }
        for (long _i5424 = 0; _i5424 < _T10P1018AC_N; _i5424++) {
            b = _T10P1018AC[_i5424][0]; v = _T10P1018AC[_i5424][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1018A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1018A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265133: T10P1018C: 10x92B linear (sig 779dba8e differs-PB1 53f9ba8e; mtab 5B b16,b88-91; b5 const 52 NO edge; C0 89/92 vs S1 NOT byte-equal) */
    if ((371019) <= (n) && (n) <= (371028)) {
        off = (((n) - (371019)));
        if ((paylen) != (92)) {
            return failf("T10P1018C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1018C lencode");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1018CM + (off) * 5), 5) == 0))) {
            return failf("T10P1018C mtab");
        }
        for (long _i5425 = 0; _i5425 < _T10P1018CC_N; _i5425++) {
            b = _T10P1018CC[_i5425][0]; v = _T10P1018CC[_i5425][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1018C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1018C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265147: T10P1018Q: 4x16 96B grid (sig 08000000; mtab 7B b28-30,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 52->53 off 42->43 N 371071->371072 ff52->0153) */
    if ((371029) <= (n) && (n) <= (371092)) {
        off = (((n) - (371029)));
        if ((paylen) != (96)) {
            return failf("T10P1018Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1018Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[88]));
        _s0[4] = (uint8_t)((pay[89]));
        _s0[5] = (uint8_t)((pay[90]));
        _s0[6] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1018M + (m) * 7), 7) == 0))) {
            return failf("T10P1018Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1018QR + (q) * 4), 4) == 0))) {
            return failf("T10P1018Q rtab");
        }
        for (long _i5426 = 0; _i5426 < _T10P1018QC_N; _i5426++) {
            b = _T10P1018QC[_i5426][0]; v = _T10P1018QC[_i5426][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1018QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1018Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265166: T10P1018R: 16x16 96B ring (sig 86000000; mtab 10B b28-31,b35,b40,b88-91 by COL off&15 + rtab 8B b20-22,b27,b84-87 by ROW off>>4; ring-b1 const 00 vs PB1-b0 53; tail d076d056; b5 double-edge 53->54 off 106->107 N 371199->371200 ff53->0154 + 54->55 off 234->235 N 371327->371328 ff54->0155) */
    if ((371093) <= (n) && (n) <= (371348)) {
        off = (((n) - (371093)));
        if ((paylen) != (96)) {
            return failf("T10P1018R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1018R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[40]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1018RM + (c) * 10), 10) == 0))) {
            return failf("T10P1018R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1018RQ + (r) * 8), 8) == 0))) {
            return failf("T10P1018R rtab");
        }
        for (long _i5427 = 0; _i5427 < _T10P1018RC_N; _i5427++) {
            b = _T10P1018RC[_i5427][0]; v = _T10P1018RC[_i5427][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1018RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1018R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265186: T10P10170 singleton 92B (PB0, sig 630e4500 1 committed S-hit P1016S0; SAMESIG-prev P1016 630e4500; NON-SAMESIG-next P1018 635d4700; 33/92 vs prev-S0 + 32/92 vs next-S0 first-hand, NOT byte-equal) */
    if ((n) == (370653)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1017S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10170 const");
        }
        printf("CLOSED T10P10170 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T265191: T10P10171 singleton 92B (PB1 63ef81a1 NEW-sig 0 committed S-hits; NON-SAMESIG-prev P1016 63afc88a; NON-SAMESIG-next P1018 53f9ba8e; 50/92 vs prev-S1 + 83/92 vs next-S1 first-hand, NOT byte-equal) */
    if ((n) == (370654)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P1017S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P10171 const");
        }
        printf("CLOSED T10P10171 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T265196: T10P1017A: 16x96B linear (sig 08000000; mtab 9B b47,b56-59,b88-91; b5 const 4f NO edge) */
    if ((370655) <= (n) && (n) <= (370670)) {
        off = (((n) - (370655)));
        if ((paylen) != (96)) {
            return failf("T10P1017A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1017A lencode");
        }
        _s0[0] = (uint8_t)((pay[47]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[59]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1017AM + (off) * 9), 9) == 0))) {
            return failf("T10P1017A mtab");
        }
        for (long _i5428 = 0; _i5428 < _T10P1017AC_N; _i5428++) {
            b = _T10P1017AC[_i5428][0]; v = _T10P1017AC[_i5428][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1017A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1017A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265211: T10P1017C: 10x92B linear (sig 63ef81a1 SAME-as-PB1; mtab 5B b52,b88-91; b5 const 4f NO edge; C0 91/92 vs S1 NOT byte-equal) */
    if ((370671) <= (n) && (n) <= (370680)) {
        off = (((n) - (370671)));
        if ((paylen) != (92)) {
            return failf("T10P1017C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1017C lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1017CM + (off) * 5), 5) == 0))) {
            return failf("T10P1017C mtab");
        }
        for (long _i5429 = 0; _i5429 < _T10P1017CC_N; _i5429++) {
            b = _T10P1017CC[_i5429][0]; v = _T10P1017CC[_i5429][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1017C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1017C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265225: T10P1017Q: 4x16 96B grid (sig 0a000000; mtab 9B b6,b60-63,b88-91 by COL off&15 + rtab 4B b92-95 by ROW off>>4; b5 single-edge 4f->50 off 6->7 N 370687->370688 ff4f->0150) */
    if ((370681) <= (n) && (n) <= (370744)) {
        off = (((n) - (370681)));
        if ((paylen) != (96)) {
            return failf("T10P1017Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1017Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[60]));
        _s0[2] = (uint8_t)((pay[61]));
        _s0[3] = (uint8_t)((pay[62]));
        _s0[4] = (uint8_t)((pay[63]));
        _s0[5] = (uint8_t)((pay[88]));
        _s0[6] = (uint8_t)((pay[89]));
        _s0[7] = (uint8_t)((pay[90]));
        _s0[8] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1017M + (m) * 9), 9) == 0))) {
            return failf("T10P1017Q mtab");
        }
        _s0[0] = (uint8_t)((pay[92]));
        _s0[1] = (uint8_t)((pay[93]));
        _s0[2] = (uint8_t)((pay[94]));
        _s0[3] = (uint8_t)((pay[95]));
        if (!((memcmp(_s0, (_hg__T10P1017QR + (q) * 4), 4) == 0))) {
            return failf("T10P1017Q rtab");
        }
        for (long _i5430 = 0; _i5430 < _T10P1017QC_N; _i5430++) {
            b = _T10P1017QC[_i5430][0]; v = _T10P1017QC[_i5430][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1017QC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1017Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265244: T10P1017R: 16x16 96B ring (sig a1000000; mtab 6B b13-14,b88-91 by COL off&15 + rtab 9B b6,b60-63,b84-87 by ROW off>>4; ring-b1 const 00 vs PB1-b0 63; tail a9f08d2f; b5 double-edge 50->51 off 70->71 N 370815->370816 ff50->0151 + 51->52 off 198->199 N 370943->370944 ff51->0152) */
    if ((370745) <= (n) && (n) <= (371000)) {
        off = (((n) - (370745)));
        if ((paylen) != (96)) {
            return failf("T10P1017R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1017R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1017RM + (c) * 6), 6) == 0))) {
            return failf("T10P1017R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[60]));
        _s0[2] = (uint8_t)((pay[61]));
        _s0[3] = (uint8_t)((pay[62]));
        _s0[4] = (uint8_t)((pay[63]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1017RQ + (r) * 9), 9) == 0))) {
            return failf("T10P1017R rtab");
        }
        for (long _i5431 = 0; _i5431 < _T10P1017RC_N; _i5431++) {
            b = _T10P1017RC[_i5431][0]; v = _T10P1017RC[_i5431][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1017RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1017R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T265323: T10P1016R: 16x16 96B ring (sig fc000000; mtab 6B b48-49,b84-87 by COL off&15 + rtab 10B b40-45,b88-91 by ROW off>>4; ring-b1 const 00 vs PB1-b0 63; tail a4a53074; b5 double-edge 4d->4e off 34->35 N 370431->370432 ff4d->014e + 4e->4f off 162->163 N 370559->370560 ff4e->014f) */
    if ((370397) <= (n) && (n) <= (370652)) {
        off = (((n) - (370397)));
        if ((paylen) != (96)) {
            return failf("T10P1016R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P1016R lencode");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P1016RM + (c) * 6), 6) == 0))) {
            return failf("T10P1016R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[45]));
        _s0[6] = (uint8_t)((pay[88]));
        _s0[7] = (uint8_t)((pay[89]));
        _s0[8] = (uint8_t)((pay[90]));
        _s0[9] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P1016RQ + (r) * 10), 10) == 0))) {
            return failf("T10P1016R rtab");
        }
        for (long _i5435 = 0; _i5435 < _T10P1016RC_N; _i5435++) {
            b = _T10P1016RC[_i5435][0]; v = _T10P1016RC[_i5435][1];
            if (((pay[b])) != (v)) {
                return failf("T10P1016RC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P1016R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
