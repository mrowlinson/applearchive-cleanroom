/* rgramc_shard00.c -- generated verify shard 0/17 (rgram_gen.py; tier bodies verbatim). */
#include "rgramc_tab.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int rgram_shard0(const uint8_t *raw, long rawlen, long n) {
    const uint8_t *pay = 0;
    long paylen = 0;
    enum { PAIRW_P2 = 2 };
    long off = 0;
    long edge = 0;
    long g234 = 0;
    long op3 = 0;
    long exp = 0;
    long want275 = 0;
    long m = 0;
    long g307 = 0;
    long g270 = 0;
    long g51 = 0;
    long g240 = 0;
    long g249 = 0;
    long ew[2] = {0};
    long g332 = 0;
    long e32 = 0;
    long c = 0;
    long lit = 0;
    long b = 0;
    long v = 0;
    long p245 = 0;
    long p217 = 0;
    long cc = 0;
    long f = 0;
    long j = 0;
    const uint8_t (*consts)[PAIRW_P2] = 0;
    long consts_n = 0;
    char tag[512] = {0};
    long k = 0;
    long k2 = 0;
    long l10 = 0;
    long i = 0;
    long s = 0;
    long ok = 0;
    long ramp = 0; int ramp_none = 1;
    char row[25] = {0};
    long q = 0;
    long pauses = 0;
    char cells[21] = {0};
    char krow[9] = {0};
    char kcells[17] = {0};
    long b5bump = 0;
    char blk[23] = {0};
    char tab[15] = {0};
    char walk[15] = {0};
    char body[25] = {0};
    char exp__v1[111] = {0};
    long b5 = 0;
    long lo = 0;
    char _f[11] = {0};
    char _o[15] = {0};
    long _e1 = 0;
    char _w[17] = {0};
    long b5v = 0;
    char _s0[512];
    char _s1[512];
    char _s2[512];
    pay = raw + 12;
    paylen = rawlen > 16 ? rawlen - 16 : rawlen - 12;
    /* T162464: stored zeros */
    if ((n) <= (63)) {
        if ((paylen) != (n)) {
            return failf("stored paylen %ld != %ld", (long)(paylen), (long)(n));
        }
        if (!(((paylen == (n)) && (memcmp((pay), ZERO76, (n)) == 0)))) {
            return failf("stored content not zeros");
        }
        printf("CLOSED stored N=%ld\n", (long)(n));
        return 0;
    }

    /* T162473: T0 */
    if ((n) <= (127)) {
        if ((paylen) != (44)) {
            return failf("T0 paylen");
        }
        off = (((n) - (64)));
        if (((pay[4])) != (((((off) << (1))) | (1)))) {
            return failf("T0 byte4 %02lx", (long)((pay[4])));
        }
        if (((pay[8])) != (7)) {
            return failf("T0 b8 %02lx", (long)((pay[8])));
        }
        if ((bit_at(pay, paylen, 131)) != (1) || (bit_at(pay, paylen, 290)) != (1) || (bit_at(pay, paylen, 67)) != (0)) {
            return failf("T0 markers");
        }
        edge = ((((n) >= (125)) ? (1) : (0)));
        if ((bit_at(pay, paylen, 226)) != (edge) || (bit_at(pay, paylen, 322)) != (edge)) {
            return failf("T0 form edge");
        }
        if (!((((n) <= (124)) ? (((((pay[0])) == (64)) && (((pay[1])) == (0)))) : (((((pay[0])) == (0)) && (((pay[1])) == (4))))))) {
            return failf("T0 head %02lx%02lx", (long)((pay[0])), (long)((pay[1])));
        }
        if ((n) <= (124)) {
            if ((grp_list(pay, paylen, (const long[]){(long)(275), (long)(276), (long)(277), (long)(278)}, 4)) != (((((off) + (3))) & (15)))) {
                return failf("T0 echo-low");
            }
            g234 = (grp_list(pay, paylen, (const long[]){(long)(234), (long)(235), (long)(236), (long)(237)}, 4));
            op3 = (((off) + (3)));
            exp = (((((((((((op3) >> (4))) & (1))) | (((((1) - (((((op3) >> (5))) & (1))))) << (1))))) | (((((((op3) >> (5))) & (1))) << (2))))) | (((1) << (3)))));
            if ((g234) != (exp)) {
                return failf("T0 echo-mid");
            }
            if ((grp_list(pay, paylen, (const long[]){(long)(307), (long)(308)}, 2)) != (0)) {
                return failf("T0 g307");
            }
            if ((grp_list(pay, paylen, (const long[]){(long)(325), (long)(326), (long)(327), (long)(329), (long)(330), (long)(331)}, 6)) != (7)) {
                return failf("T0 g325");
            }
        } else {
            if ((grp_list(pay, paylen, (const long[]){(long)(234), (long)(235), (long)(236), (long)(237)}, 4)) != (0)) {
                return failf("T0e g234");
            }
            if ((grp_list(pay, paylen, (const long[]){(long)(214), (long)(215), (long)(216)}, 3)) != (7)) {
                return failf("T0e g214");
            }
            if ((bit_at(pay, paylen, 258)) != (0)) {
                return failf("T0e b258");
            }
            if ((grp_list(pay, paylen, (const long[]){(long)(325), (long)(326), (long)(327), (long)(329), (long)(330), (long)(331)}, 6)) != (56)) {
                return failf("T0e g325");
            }
            if ((grp_list(pay, paylen, (const long[]){(long)(307), (long)(308)}, 2)) != (((n) - (125)))) {
                return failf("T0e g307");
            }
            want275 = ((((n) == (125)) ? (((((off) + (3))) & (15))) : (0)));
            if ((grp_list(pay, paylen, (const long[]){(long)(275), (long)(276), (long)(277), (long)(278)}, 4)) != (want275)) {
                return failf("T0e echo-low");
            }
        }
        printf("CLOSED T0 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T162517: T1 */
    if ((n) <= (255)) {
        if ((paylen) != (44)) {
            return failf("T1 paylen");
        }
        off = (((n) - (128)));
        if (((pay[4])) != (((((((off) << (1))) | (1))) & (255)))) {
            return failf("T1 lencode");
        }
        if ((grp_list(pay, paylen, (const long[]){(long)(307), (long)(308), (long)(309), (long)(310)}, 4)) != (((((off) + (3))) & (15)))) {
            return failf("T1 echo-low");
        }
        if ((grp_list(pay, paylen, (const long[]){(long)(270), (long)(271), (long)(272), (long)(273)}, 4)) != (((((off) + (3))) >> (4)))) {
            return failf("T1 echo-high");
        }
        if (!((((pay[0])) == (0)) && (((pay[1])) == (8)) && (((pay[8])) == (8)))) {
            return failf("T1 head");
        }
        { const long _a1[] = {(long)(11), (long)(67), (long)(131), (long)(226), (long)(290), (long)(322), (long)(160), (long)(176), (long)(177), (long)(178), (long)(179), (long)(193), (long)(194), (long)(332)};
            for (long _i1 = 0; _i1 < 14; _i1++) {
                m = _a1[_i1];
                if ((bit_at(pay, paylen, m)) != (1)) {
                    return failf("T1 marker %ld", (long)(m));
                }
            }
        }
        printf("CLOSED T1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T162535: T2 (NOTE-w2s6-9/10: pre-edge echo + regimes) */
    if ((n) <= (511)) {
        if ((paylen) != (44)) {
            return failf("T2 paylen");
        }
        off = (((n) - (256)));
        if ((grp_list(pay, paylen, (const long[]){(long)(32), (long)(33), (long)(34), (long)(35), (long)(36), (long)(37), (long)(38), (long)(39), (long)(40)}, 9)) != (((((off) << (1))) | (1)))) {
            return failf("T2 lencode");
        }
        op3 = (((off) + (3)));
        g307 = (grp_list(pay, paylen, (const long[]){(long)(307), (long)(308), (long)(309), (long)(310)}, 4));
        g270 = (grp_list(pay, paylen, (const long[]){(long)(270), (long)(271), (long)(272), (long)(273)}, 4));
        g51 = (grp_list(pay, paylen, (const long[]){(long)(51), (long)(52), (long)(53), (long)(54)}, 4));
        if ((off) <= (124)) {
            if (!((((pay[0])) == (0)) && (((pay[1])) == (16)) && (((pay[2])) == (0)) && (((pay[8])) == (9)))) {
                return failf("T2 pre-head");
            }
            if ((g307) != (((op3) & (15))) || (g270) != (((((op3) >> (4))) | (8)))) {
                return failf("T2 pre-echo");
            }
        } else {
            if ((off) == (125)) {
                if (!((((pay[0])) == (16)) && (((pay[1])) == (0)) && (((pay[2])) == (0)) && (((pay[8])) == (9)) && ((g307) == (0)))) {
                    return failf("T2 r125");
                }
            } else {
                if ((off) == (126)) {
                    if (!((((pay[0])) == (0)) && (((pay[1])) == (8)) && ((g307) == (1)))) {
                        return failf("T2 r126");
                    }
                } else {
                    if ((off) <= (152)) {
                        if (!((((pay[1])) == (128)) && (((pay[2])) == (0)) && (((pay[8])) == (9)) && ((g307) == (1)))) {
                            return failf("T2 regA");
                        }
                    } else {
                        if ((off) <= (216)) {
                            if (!((((pay[1])) == (0)) && (((pay[2])) == (8)) && (((pay[8])) == (13))) || (g51) != (((((off) - (153))) & (15)))) {
                                return failf("T2 regB");
                            }
                        } else {
                            if ((off) == (217)) {
                                if (!((((pay[0])) == (0)) && (((pay[1])) == (0)) && (((pay[2])) == (128)) && (((pay[8])) == (13)) && ((g51) == (0)))) {
                                    return failf("T2 piv217");
                                }
                            } else {
                                if (((pay[0])) != (((((((off) - (217))) & (15))) << (4))) || !((((pay[1])) == (0)) && (((pay[2])) == (128)) && (((pay[8])) == (13)))) {
                                    return failf("T2 regC");
                                }
                            }
                        }
                    }
                }
            }
        }
        g240 = (grp_range(pay, paylen, 240, 248));
        g249 = (grp_range(pay, paylen, 249, 254));
        if ((off) == (125)) {
            ew[0] = (15);
            ew[1] = (0);
        } else {
            if ((143) <= (off) && (off) <= (152)) {
                if (((off) & (1))) {
                    ew[0] = (130);
                    ew[1] = (16);
                } else {
                    ew[0] = (114);
                    ew[1] = (15);
                }
            } else {
                if ((off) >= (153)) {
                    ew[0] = _T2W240[lmin(((((off) - (153))) >> (4)), 4)][0];
                    ew[1] = _T2W240[lmin(((((off) - (153))) >> (4)), 4)][1];
                } else {
                    ew[0] = (0);
                    ew[1] = (0);
                }
            }
        }
        if (!(((g240) == ((ew[0]))) && ((g249) == ((ew[1]))))) {
            return failf("T2 window");
        }
        g332 = (grp_list(pay, paylen, (const long[]){(long)(332), (long)(334), (long)(336), (long)(337), (long)(338), (long)(339), (long)(340), (long)(341), (long)(342), (long)(343), (long)(344), (long)(346), (long)(347), (long)(348), (long)(349), (long)(350)}, 16));
        if ((off) <= (124)) {
            e32 = (1);
        } else {
            if ((off) == (125)) {
                e32 = (0);
            } else {
                if ((off) <= (127)) {
                    e32 = (2);
                } else {
                    if ((off) <= (142)) {
                        e32 = (((((((off) - (127))) << (11))) | (2)));
                    } else {
                        if ((off) == (143)) {
                            e32 = (1026);
                        } else {
                            if ((off) <= (153)) {
                                e32 = ((_T2SCRAM[((off) - (144))]));
                            } else {
                                e32 = ((_T2W32[lmin(((((off) - (153))) >> (4)), 4)]));
                            }
                        }
                    }
                }
            }
        }
        if ((g332) != (e32)) {
            return failf("T2 w332");
        }
        printf("CLOSED T2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T162605: T3 (NOTE-w2s7-2/3: halted clock C + cascade table) */
    if ((n) <= (820)) {
        if ((paylen) != (44)) {
            return failf("T3 paylen");
        }
        off = (((n) - (512)));
        if ((grp_range(pay, paylen, 32, 42)) != (((((off) << (1))) | (1)))) {
            return failf("T3 lencode");
        }
        if (((pay[5])) != (((off) >> (7)))) {
            return failf("T3 b5");
        }
        c = (lmin(((off) + (7)), 225));
        if ((grp_list(pay, paylen, (const long[]){(long)(5), (long)(6), (long)(7), (long)(8)}, 4)) != (((c) & (15)))) {
            return failf("T3 clock");
        }
        if (((pay[1])) != (((((((c) >> (3))) & (1))) | ((((c) == (224)) << (7)))))) {
            return failf("T3 b1");
        }
        if ((grp_list(pay, paylen, (const long[]){(long)(52), (long)(53), (long)(54), (long)(55)}, 4)) != (((((((c) >> (4))) + (2))) & (15)))) {
            return failf("T3 g5255");
        }
        lit = ((((off) <= (217)) ? (0) : ((((off) == (218)) ? (23) : ((((off) <= (234)) ? (24) : (28)))))));
        if (((pay[0])) != (((((((c) & (7))) << (5))) | (lit)))) {
            return failf("T3 b0");
        }
        if (((pay[2])) != ((((off) == (218)) ? (96) : (0)))) {
            return failf("T3 b2");
        }
        if (((pay[3])) != ((((off) <= (216)) ? (1) : ((((off) <= (218)) ? (0) : ((((off) <= (244)) ? (6) : (96)))))))) {
            return failf("T3 b3");
        }
        if (((pay[6])) != (((((((((c) >> (4))) + (2))) & (15))) << (4)))) {
            return failf("T3 b6");
        }
        if (((pay[8])) != ((((off) <= (216)) ? (14) : ((((off) == (217)) ? (10) : (11)))))) {
            return failf("T3 b8");
        }
        { const long _a2[][2] = {{7,0}, {9,0}, {10,0}, {11,0}, {13,0}, {14,0}, {21,0}, {25,0}, {28,4}, {32,0}, {33,0}, {34,0}, {35,0}, {36,1}, {37,0}, {38,15}, {39,0}, {40,6}, {41,80}};
            for (long _i2 = 0; _i2 < 19; _i2++) {
                b = _a2[_i2][0]; v = _a2[_i2][1];
                if (((pay[b])) != (v)) {
                    return failf("T3 const %ld", (long)(b));
                }
            }
        }
        if (((pay[12])) != ((((off) <= (216)) ? (12) : ((((off) == (217)) ? (8) : (14)))))) {
            return failf("T3 b12");
        }
        if (((pay[15])) != ((((off) == (217)) ? (128) : (0)))) {
            return failf("T3 b15");
        }
        if (((pay[20])) != ((((off) <= (218)) ? (1) : ((((off) == (235)) ? (37) : (5)))))) {
            return failf("T3 b20");
        }
        if (((pay[22])) != ((((off) <= (218)) ? (15) : (240)))) {
            return failf("T3 b22");
        }
        if (((pay[23])) != ((((off) <= (244)) ? (0) : (((((((off) - (245))) & (15))) << (2)))))) {
            return failf("T3 b23");
        }
        p245 = ((off) >= (245));
        if (((pay[24])) != (((p245) ? (10) : (6)))) {
            return failf("T3 b24");
        }
        if (((pay[26])) != (((p245) ? (0) : (224)))) {
            return failf("T3 b26");
        }
        if (((pay[27])) != (((p245) ? (30) : (1)))) {
            return failf("T3 b27");
        }
        p217 = ((off) >= (217));
        if (((pay[29])) != (((p217) ? (128) : (0)))) {
            return failf("T3 b29");
        }
        if (((pay[30])) != (((p217) ? (96) : (130)))) {
            return failf("T3 b30");
        }
        if (((pay[31])) != (((p217) ? (132) : (32)))) {
            return failf("T3 b31");
        }
        if (((pay[42])) != (((p217) ? (184) : (39)))) {
            return failf("T3 b42");
        }
        if (((pay[43])) != (((p217) ? (253) : (56)))) {
            return failf("T3 b43");
        }
        if ((off) <= (219)) {
            if (!((memcmp((pay + 16), ZERO76, 4) == 0))) {
                return failf("T3 cascade0");
            }
        } else {
            if ((off) <= (234)) {
                cc = (((off) - (219)));
                if (!(((pay[16]) == (0)) && ((pay[17]) == (((((((cc) & (7))) << (2))) | (((((cc) & (8))) << (3)))))) && ((pay[18]) == (0)) && ((pay[19]) == (0)))) {
                    return failf("T3 byte17");
                }
            } else {
                if ((off) <= (244)) {
                    if (!((memcmp((pay + 16), (_hg__T3CASC + (((off) - (235))) * 4), 4) == 0))) {
                        return failf("T3 cascade");
                    }
                } else {
                    if ((off) <= (260)) {
                        if (!((memcmp((pay + 16), (_hg__T3P245 + (0) * 4), 4) == 0))) {
                            return failf("T3 p245");
                        }
                    } else {
                        if ((off) <= (276)) {
                            if (!((memcmp((pay + 16), (_hg__T3P245 + (1) * 4), 4) == 0))) {
                                return failf("T3 p261");
                            }
                        } else {
                            if ((off) <= (292)) {
                                if (!((memcmp((pay + 16), (_hg__T3P245 + (2) * 4), 4) == 0))) {
                                    return failf("T3 p277");
                                }
                            } else {
                                if (!((memcmp((pay + 16), (_hg__T3P245 + (3) * 4), 4) == 0))) {
                                    return failf("T3 p293");
                                }
                            }
                        }
                    }
                }
            }
        }
        printf("CLOSED T3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T162695: T4 plateau A (NOTE-w2s7-11: unified L10 + 1024 flip) */
    if ((n) <= (1076)) {
        if ((paylen) != (48)) {
            return failf("T4A paylen");
        }
        off = (((n) - (821)));
        if ((grp_range(pay, paylen, 32, 42)) != (((((((n) << (1))) | (1))) & (1023)))) {
            return failf("T4A lencode");
        }
        if (((((pay[5])) & (252))) != (0)) {
            return failf("T4A b5hi");
        }
        f = ((off) >= (203));
        if (((pay[0])) != (((f) ? (13) : (6)))) {
            return failf("T4A b0");
        }
        if (((pay[8])) != (((f) ? (108) : (43)))) {
            return failf("T4A b8");
        }
        if (((pay[11])) != (((f) ? (0) : (128)))) {
            return failf("T4A b11");
        }
        if (((pay[15])) != (((f) ? (192) : (224)))) {
            return failf("T4A b15");
        }
        if (((pay[45])) != (((f) ? (88) : (80)))) {
            return failf("T4A b45");
        }
        if (((pay[19])) != (((((((off) >> (3))) & (1))) ? (32) : (0)))) {
            return failf("T4A b19");
        }
        if (((pay[27])) != (((((off) >> (4))) << (2)))) {
            return failf("T4A b27");
        }
        if (((pay[31])) != (((30) | (((((off) & (7))) << (5)))))) {
            return failf("T4A b31");
        }
        { const long _a3[][2] = {{1,0}, {2,0}, {3,0}, {6,0}, {7,0}, {9,0}, {10,0}, {12,0}, {13,0}, {14,0}, {16,14}, {17,0}, {18,0}, {20,85}, {21,86}, {22,190}, {23,255}, {24,5}, {25,0}, {26,240}, {28,10}, {29,0}, {30,0}, {32,8}, {33,0}, {34,8}, {35,70}, {36,0}, {37,0}, {38,0}, {39,0}, {40,1}, {41,0}, {42,15}, {43,0}, {44,6}, {46,184}, {47,253}};
            for (long _i3 = 0; _i3 < 38; _i3++) {
                b = _a3[_i3][0]; v = _a3[_i3][1];
                if (((pay[b])) != (v)) {
                    return failf("T4A const %ld", (long)(b));
                }
            }
        }
        printf("CLOSED T4A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T162732: dip-44 literal (formula OPEN) */
    if ((n) == (1077)) {
        if ((paylen) != (44)) {
            return failf("dip1077 paylen");
        }
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T4DIP1077);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("dip1077 bytes");
        }
        printf("CLOSED DIP44 N=1077\n");
        return 0;
    }

    /* T162739: T4 plateau B (NOTE-w2s7-13/15: B1..B5 dispatch) */
    if ((n) <= (1168)) {
        if ((n) <= (1077)) {
            fprintf(stderr, "N out of scope\n");
            return 2;
        }
        if ((paylen) != (48)) {
            return failf("T4B paylen");
        }
        off = (((n) - (821)));
        if ((grp_range(pay, paylen, 32, 42)) != (((((((n) << (1))) | (1))) & (1023)))) {
            return failf("T4B lencode");
        }
        if (((((pay[5])) & (252))) != (0)) {
            return failf("T4B b5hi");
        }
        if ((off) == (257)) {
            hex_of(pay, paylen, _s0);
            strcpy(_s1, _T4B1);
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T4B1 bytes");
            }
            printf("CLOSED T4B1 N=%ld\n", (long)(n));
            return 0;
        }
        if ((off) <= (273)) {
            j = (((off) - (258)));
            if (((pay[37])) != (((((((j) & (7))) << (2))) | (((((j) & (8))) << (3)))))) {
                return failf("T4B2 b37");
            }
            static const uint8_t _c4[][2] = {{0,16}, {1,0}, {2,0}, {3,0}, {6,0}, {7,0}, {8,108}, {9,0}, {10,124}, {11,209}, {12,0}, {13,0}, {14,0}, {15,192}, {16,14}, {17,0}, {18,0}, {19,235}, {20,36}, {21,16}, {22,20}, {23,161}, {24,6}, {25,192}, {26,67}, {27,240}, {28,134}, {29,71}, {30,249}, {31,59}, {32,10}, {33,2}, {34,0}, {35,130}, {36,0}, {38,0}, {39,0}, {40,5}, {41,0}, {42,240}, {43,0}, {44,6}, {45,88}, {46,184}, {47,253}};
            consts = _c4; consts_n = 45;
            strcpy(_s0, "T4B2");
            strcpy(tag, _s0);
        } else {
            if ((off) <= (283)) {
                if (!((memcmp((pay + 36), (_hg__T4B3TAB + (((off) - (274))) * 4), 4) == 0))) {
                    return failf("T4B3 tab");
                }
                static const uint8_t _c5[][2] = {{0,13}, {1,0}, {2,0}, {3,0}, {6,0}, {7,0}, {8,108}, {9,0}, {10,60}, {11,8}, {12,0}, {13,0}, {14,0}, {15,192}, {16,14}, {17,0}, {18,240}, {19,225}, {20,96}, {21,221}, {22,23}, {23,13}, {24,196}, {25,0}, {26,120}, {27,8}, {28,134}, {29,239}, {30,248}, {31,189}, {32,105}, {33,1}, {34,0}, {35,193}, {40,37}, {41,0}, {42,240}, {43,0}, {44,6}, {45,88}, {46,184}, {47,253}};
                consts = _c5; consts_n = 42;
                strcpy(_s0, "T4B3");
                strcpy(tag, _s0);
            } else {
                if ((off) <= (331)) {
                    k = (((((off) - (284))) >> (4)));
                    j = (((((off) - (284))) & (15)));
                    if (((pay[33])) != (((65) | (((((k) & (1))) << (7)))))) {
                        return failf("T4B4 b33");
                    }
                    if (((pay[34])) != (((((130) | (((((k) >> (1))) & (1))))) | (((((9) - (((3) * (k))))) << (2)))))) {
                        return failf("T4B4 b34");
                    }
                    if (((pay[35])) != (((208) | (((k) + (1)))))) {
                        return failf("T4B4 b35");
                    }
                    if (((pay[42])) != (((7) | (((((j) & (7))) << (5)))))) {
                        return failf("T4B4 b42");
                    }
                    if (((pay[43])) != (((((j) >> (3))) & (1)))) {
                        return failf("T4B4 b43");
                    }
                    static const uint8_t _c6[][2] = {{0,224}, {1,0}, {2,0}, {3,0}, {6,0}, {7,0}, {8,12}, {9,0}, {10,124}, {11,209}, {12,0}, {13,0}, {14,60}, {15,0}, {16,14}, {17,0}, {18,0}, {19,235}, {20,36}, {21,220}, {22,51}, {23,5}, {24,6}, {25,192}, {26,67}, {27,240}, {28,134}, {29,239}, {30,248}, {31,189}, {32,105}, {36,5}, {37,124}, {38,48}, {39,66}, {40,1}, {41,128}, {44,10}, {45,128}, {46,133}, {47,219}};
                    consts = _c6; consts_n = 41;
                    strcpy(_s0, "T4B4");
                    strcpy(tag, _s0);
                } else {
                    j = (((off) - (332)));
                    if (((pay[42])) != (((7) | (((((j) & (7))) << (5)))))) {
                        return failf("T4B5 b42");
                    }
                    if (((pay[43])) != (((((j) >> (3))) & (1)))) {
                        return failf("T4B5 b43");
                    }
                    static const uint8_t _c7[][2] = {{0,208}, {1,0}, {2,0}, {3,0}, {6,0}, {7,0}, {8,12}, {9,0}, {10,124}, {11,209}, {12,0}, {13,0}, {14,60}, {15,0}, {16,14}, {17,0}, {18,0}, {19,235}, {20,36}, {21,220}, {22,51}, {23,226}, {24,6}, {25,192}, {26,67}, {27,240}, {28,134}, {29,239}, {30,248}, {31,189}, {32,105}, {33,193}, {34,184}, {35,20}, {36,5}, {37,124}, {38,48}, {39,66}, {40,1}, {41,128}, {44,10}, {45,128}, {46,133}, {47,219}};
                    consts = _c7; consts_n = 44;
                    strcpy(_s0, "T4B5");
                    strcpy(tag, _s0);
                }
            }
        }
        for (long _i8 = 0; _i8 < consts_n; _i8++) {
            b = consts[_i8][0]; v = consts[_i8][1];
            if (((pay[b])) != (v)) {
                return failf("%s const %ld", tag, (long)(b));
            }
        }
        printf("CLOSED %s N=%ld off=%ld\n", tag, (long)(n), (long)(off));
        return 0;
    }

    /* T162830: T4 plateau C (NOTE-w2s7-16: 16-table + block counter) */
    if ((n) <= (1424)) {
        if ((paylen) != (48)) {
            return failf("T4C paylen");
        }
        off = (((n) - (821)));
        if ((grp_range(pay, paylen, 32, 42)) != (((((((n) << (1))) | (1))) & (1023)))) {
            return failf("T4C lencode");
        }
        if (((((pay[5])) & (252))) != (0)) {
            return failf("T4C b5hi");
        }
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        if (!((memcmp(_s0, (_hg__T4CTAB + (((((off) - (348))) & (15))) * 4), 4) == 0))) {
            return failf("T4C tab16");
        }
        if (((pay[42])) != (((((off) - (348))) >> (4))) || ((pay[43])) != (0)) {
            return failf("T4C b42");
        }
        { const long _a9[][2] = {{0,32}, {1,13}, {2,0}, {3,0}, {6,0}, {7,0}, {8,12}, {9,0}, {10,124}, {11,209}, {12,0}, {13,0}, {14,60}, {15,0}, {16,14}, {17,0}, {18,0}, {19,235}, {20,196}, {21,220}, {22,51}, {23,5}, {24,0}, {25,60}, {26,4}, {27,31}, {28,134}, {29,239}, {30,248}, {31,189}, {32,105}, {33,129}, {34,120}, {35,213}, {36,37}, {39,35}, {40,0}, {41,60}, {44,10}, {45,128}};
            for (long _i9 = 0; _i9 < 40; _i9++) {
                b = _a9[_i9][0]; v = _a9[_i9][1];
                if (((pay[b])) != (v)) {
                    return failf("T4C const %ld", (long)(b));
                }
            }
        }
        printf("CLOSED T4C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T162856: T4 plateau D (NOTE-w2s7-17: D1..D4 dispatch) */
    if ((n) <= (1516)) {
        if ((paylen) != (48)) {
            return failf("T4D paylen");
        }
        off = (((n) - (821)));
        if ((grp_range(pay, paylen, 32, 42)) != (((((((n) << (1))) | (1))) & (1023)))) {
            return failf("T4D lencode");
        }
        if ((off) <= (605)) {
            hex_of(pay, paylen, _s0);
            strcpy(_s1, (_T4D1_blob + _T4D1_off[((off) - (604))]));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T4D1 bytes");
            }
            printf("CLOSED T4D1 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((off) <= (621)) {
            cc = (((off) - (606)));
            if (((((pay[5])) & (252))) != (0)) {
                return failf("T4D2 b5hi");
            }
            if (((pay[6])) != (((((cc) & (7))) << (5))) || ((pay[7])) != (((((cc) & (8))) >> (2)))) {
                return failf("T4D2 hole");
            }
            static const uint8_t _c10[][2] = {{0,13}, {1,24}, {2,0}, {3,0}, {8,16}, {9,0}, {10,192}, {11,23}, {12,0}, {13,0}, {14,60}, {15,0}, {16,14}, {17,0}, {18,0}, {19,235}, {20,36}, {21,220}, {22,131}, {23,143}, {24,6}, {25,192}, {26,67}, {27,240}, {28,134}, {29,239}, {30,248}, {31,189}, {32,105}, {33,1}, {34,76}, {35,215}, {36,36}, {37,233}, {38,71}, {39,179}, {40,131}, {41,198}, {42,67}, {43,77}, {44,6}, {45,95}, {46,247}, {47,254}};
            consts = _c10; consts_n = 44;
            strcpy(_s0, "T4D2");
            strcpy(tag, _s0);
        } else {
            if ((off) <= (631)) {
                if (!((memcmp((pay + 5), (_hg__T4D3TAB + (((off) - (622))) * 6), 6) == 0))) {
                    return failf("T4D3 tab");
                }
                static const uint8_t _c11[][2] = {{0,13}, {1,8}, {2,0}, {3,0}, {11,23}, {12,0}, {13,0}, {14,60}, {15,0}, {16,14}, {17,0}, {18,0}, {19,235}, {20,36}, {21,220}, {22,131}, {23,143}, {24,6}, {25,192}, {26,67}, {27,240}, {28,134}, {29,239}, {30,248}, {31,189}, {32,105}, {33,1}, {34,76}, {35,215}, {36,36}, {37,167}, {38,214}, {39,62}, {40,131}, {41,198}, {42,67}, {43,77}, {44,6}, {45,95}, {46,166}, {47,252}};
                consts = _c11; consts_n = 41;
                strcpy(_s0, "T4D3");
                strcpy(tag, _s0);
            } else {
                k2 = (((((off) - (632))) >> (4)));
                l10 = (((((((((n) << (1))) | (1))) & (1023))) >> (8)));
                if (((((pay[5])) & (3))) != (l10) || ((((pay[5])) & (252))) != (((const long[]){(long)(88), (long)(112), (long)(136), (long)(184)}[k2]))) {
                    return failf("T4D4 b5");
                }
                if (((pay[6])) != (((const long[]){(long)(69), (long)(99), (long)(129), (long)(144)}[k2])) || ((pay[7])) != (((const long[]){(long)(74), (long)(74), (long)(74), (long)(222)}[k2]))) {
                    return failf("T4D4 b67");
                }
                static const uint8_t _u12[][ 3 ] = {{240, 6, 194}, {240, 6, 194}, {240, 6, 194}, {208, 244, 193}};
                if (!((((pay[8])) == ((_u12[k2][0]))) && (((pay[9])) == ((_u12[k2][1]))) && (((pay[10])) == ((_u12[k2][2]))))) {
                    return failf("T4D4 b8910");
                }
                if (((pay[15])) != (((((off) - (632))) & (15)))) {
                    return failf("T4D4 b15");
                }
                static const uint8_t _c13[][2] = {{0,209}, {1,128}, {2,0}, {3,0}, {11,125}, {12,0}, {13,0}, {14,60}, {16,18}, {17,0}, {18,0}, {19,176}, {20,36}, {21,220}, {22,131}, {23,143}, {24,6}, {25,192}, {26,67}, {27,240}, {28,134}, {29,239}, {30,248}, {31,189}, {32,105}, {33,1}, {34,76}, {35,215}, {36,36}, {37,167}, {38,214}, {39,62}, {40,131}, {41,198}, {42,67}, {43,77}, {44,6}, {45,95}, {46,166}, {47,252}};
                consts = _c13; consts_n = 40;
                strcpy(_s0, "T4D4");
                strcpy(tag, _s0);
            }
        }
        for (long _i14 = 0; _i14 < consts_n; _i14++) {
            b = consts[_i14][0]; v = consts[_i14][1];
            if (((pay[b])) != (v)) {
                return failf("%s const %ld", tag, (long)(b));
            }
        }
        printf("CLOSED %s N=%ld off=%ld\n", tag, (long)(n), (long)(off));
        return 0;
    }

    /* T162930: T4 plateau E1 (NOTE-w2s7-18: 7-field + slip-16) */
    if ((n) <= (1772)) {
        if ((paylen) != (48)) {
            return failf("T4E1 paylen");
        }
        off = (((n) - (821)));
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T4E1 lencode");
        }
        i = (((off) - (696)));
        if (((pay[0])) != ((((((i) & (15))) >= (11)) ? (24) : (23)))) {
            return failf("T4E1 b0");
        }
        if (((pay[5])) != (((((l10) >> (8))) | ((((off) <= (714)) ? (200) : (204)))))) {
            return failf("T4E1 b5");
        }
        s = ((((i) < (10)) ? (0) : (((((((i) - (10))) >> (4))) + (1)))));
        if (((pay[10])) != (((const long[]){(long)(226), (long)(194), (long)(162)}[((((i) - (s))) % (3))]))) {
            return failf("T4E1 b10");
        }
        if (((pay[11])) != ((_T4E1T11[((i) & (15))])) || ((pay[19])) != ((_T4E1T19[((i) & (15))]))) {
            return failf("T4E1 b1119");
        }
        if (((pay[15])) != (((i) >> (4)))) {
            return failf("T4E1 b15");
        }
        { const long _a15[][2] = {{1,141}, {2,8}, {3,0}, {6,189}, {7,74}, {8,240}, {9,6}, {12,0}, {13,0}, {14,60}, {16,18}, {17,0}, {18,0}, {20,8}, {21,204}, {22,61}, {23,248}, {24,0}, {25,60}, {26,4}, {27,31}, {28,134}, {29,239}, {30,248}, {31,189}, {32,105}, {33,1}, {34,76}, {35,215}, {36,36}, {37,167}, {38,214}, {39,62}, {40,131}, {41,198}, {42,67}, {43,77}, {44,6}, {45,95}, {46,166}, {47,252}};
            for (long _i15 = 0; _i15 < 41; _i15++) {
                b = _a15[_i15][0]; v = _a15[_i15][1];
                if (((pay[b])) != (v)) {
                    return failf("T4E1 const %ld", (long)(b));
                }
            }
        }
        printf("CLOSED T4E1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T162963: T4 plateau F = D2a (NOTE-w2s7-19: transition tables) */
    if ((n) <= (1800)) {
        if ((paylen) != (48)) {
            return failf("T4F paylen");
        }
        off = (((n) - (821)));
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T4F lencode");
        }
        if ((off) <= (953)) {
            hex_of(pay, paylen, _s0);
            strcpy(_s1, (_T4F12_blob + _T4F12_off[((off) - (952))]));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T4F12 bytes");
            }
            printf("CLOSED T4F12 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if (((pay[5])) != (((36) | (((l10) >> (8)))))) {
            return failf("T4F b5");
        }
        if ((off) <= (969)) {
            if (!((memcmp((pay + 25), (_hg__T4F2526 + (((off) - (954))) * 2), 2) == 0))) {
                return failf("T4F2526 tab");
            }
            static const uint8_t _c16[][2] = {{0,202}, {1,63}, {2,28}, {3,0}, {6,197}, {7,134}, {8,111}, {9,241}, {10,0}, {11,0}, {12,238}, {13,34}, {14,245}, {15,17}, {16,87}, {17,245}, {18,63}, {19,151}, {20,138}, {21,183}, {22,117}, {23,15}, {24,0}, {27,240}, {28,42}, {29,248}, {30,142}, {31,223}, {32,105}, {33,1}, {34,76}, {35,215}, {36,36}, {37,167}, {38,214}, {39,62}, {40,131}, {41,198}, {42,67}, {43,77}, {44,6}, {45,95}, {46,166}, {47,252}};
            consts = _c16; consts_n = 44;
            strcpy(_s0, "T4F3");
            strcpy(tag, _s0);
        } else {
            if (!((memcmp((pay + 24), (_hg__T4F2429 + (((off) - (970))) * 6), 6) == 0))) {
                return failf("T4F2429 tab");
            }
            static const uint8_t _c17[][2] = {{0,164}, {1,143}, {2,8}, {3,0}, {6,197}, {7,134}, {8,111}, {9,241}, {10,32}, {11,70}, {12,0}, {13,160}, {14,252}, {15,195}, {16,238}, {17,170}, {18,54}, {19,215}, {20,8}, {21,238}, {22,186}, {23,7}, {30,29}, {31,191}, {32,105}, {33,1}, {34,76}, {35,215}, {36,36}, {37,167}, {38,214}, {39,62}, {40,131}, {41,198}, {42,67}, {43,77}, {44,6}, {45,95}, {46,166}, {47,252}};
            consts = _c17; consts_n = 40;
            strcpy(_s0, "T4F4");
            strcpy(tag, _s0);
        }
        for (long _i18 = 0; _i18 < consts_n; _i18++) {
            b = consts[_i18][0]; v = consts[_i18][1];
            if (((pay[b])) != (v)) {
                return failf("%s const %ld", tag, (long)(b));
            }
        }
        printf("CLOSED %s N=%ld off=%ld\n", tag, (long)(n), (long)(off));
        return 0;
    }

    /* T163011: T4 plateau G = D2b1 (NOTE-w2s7-20: bands + 16-tabs) */
    if ((n) <= (1864)) {
        if ((paylen) != (48)) {
            return failf("T4G paylen");
        }
        off = (((n) - (821)));
        if ((grp_range(pay, paylen, 32, 42)) != (((((((n) << (1))) | (1))) & (1023)))) {
            return failf("T4G lencode");
        }
        if (((pay[5])) != (38)) {
            return failf("T4G b5");
        }
        k = (((((off) - (980))) >> (4)));
        m = (((((off) - (980))) & (15)));
        if (!((((pay[14])) == ((_T4GBAND[k][0]))) && (((pay[15])) == ((_T4GBAND[k][1]))) && (((pay[21])) == ((_T4GBAND[k][2]))) && (((pay[22])) == ((_T4GBAND[k][3]))) && (((pay[23])) == ((_T4GBAND[k][4]))) && (((pay[28])) == ((_T4GBAND[k][5]))))) {
            return failf("T4G band");
        }
        if (((pay[24])) != (((const long[]){(long)(75), (long)(107), (long)(139), (long)(171)}[((m) >> (2))]))) {
            return failf("T4G b24");
        }
        if (((pay[29])) != ((_T4GB29[m])) || ((pay[30])) != ((_T4GB30[m])) || ((pay[31])) != ((_T4GB31[m]))) {
            return failf("T4G tab16");
        }
        { const long _a19[][2] = {{0,202}, {1,63}, {2,140}, {3,0}, {6,197}, {7,134}, {8,111}, {9,241}, {10,0}, {11,0}, {12,110}, {13,68}, {16,87}, {17,181}, {18,185}, {19,22}, {20,8}, {25,221}, {26,141}, {27,143}, {32,109}, {33,22}, {34,192}, {35,116}, {36,36}, {37,167}, {38,214}, {39,62}, {40,131}, {41,198}, {42,67}, {43,77}, {44,6}, {45,95}, {46,166}, {47,252}};
            for (long _i19 = 0; _i19 < 36; _i19++) {
                b = _a19[_i19][0]; v = _a19[_i19][1];
                if (((pay[b])) != (v)) {
                    return failf("T4G const %ld", (long)(b));
                }
            }
        }
        printf("CLOSED T4G N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163042: T4 plateau H = D2b2 (NOTE-w2s7-21: tabs + counters) */
    if ((n) <= (2047)) {
        if ((paylen) != (48)) {
            return failf("T4H paylen");
        }
        off = (((n) - (821)));
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T4H lencode");
        }
        if (((pay[5])) != (((36) | (((l10) >> (8)))))) {
            return failf("T4H b5");
        }
        k2 = (((((off) - (1044))) >> (4)));
        m = (((((off) - (1044))) & (15)));
        if (((pay[26])) != ((_T4HT26[m])) || ((pay[34])) != ((_T4HT34[m])) || ((pay[35])) != ((_T4HT35[m]))) {
            return failf("T4H tab16");
        }
        if (((pay[28])) != (((((134) + (((k2) * (22))))) & (255))) || ((pay[30])) != (((((67) + (((k2) * (8))))) & (255)))) {
            return failf("T4H ctr");
        }
        if (((pay[29])) != ((((k2) >= (6)) ? (252) : (191)))) {
            return failf("T4H b29");
        }
        { const long _a20[][2] = {{0,202}, {1,63}, {2,204}, {3,8}, {6,197}, {7,134}, {8,111}, {9,241}, {10,0}, {11,0}, {12,238}, {13,170}, {14,102}, {15,38}, {16,230}, {17,90}, {18,140}, {19,72}, {20,8}, {21,110}, {22,150}, {23,119}, {24,43}, {25,12}, {27,248}, {31,221}, {32,109}, {33,22}, {36,72}, {37,102}, {38,106}, {39,237}, {40,104}, {41,60}, {42,212}, {43,148}, {44,6}, {45,95}, {46,166}, {47,252}};
            for (long _i20 = 0; _i20 < 40; _i20++) {
                b = _a20[_i20][0]; v = _a20[_i20][1];
                if (((pay[b])) != (v)) {
                    return failf("T4H const %ld", (long)(b));
                }
            }
        }
        printf("CLOSED T4H N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163075: T4 plateau I = D2c1 (NOTE-w2s7-22: H-regime cont) */
    if ((n) <= (2120)) {
        if ((paylen) != (48)) {
            return failf("T4I paylen");
        }
        off = (((n) - (821)));
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T4I lencode");
        }
        if (((pay[5])) != (((64) | (((l10) >> (8))))) || ((pay[29])) != (252)) {
            return failf("T4I b5b29");
        }
        m = (((((off) - (1044))) & (15)));
        k2 = (((((off) - (1044))) >> (4)));
        if (((pay[26])) != ((_T4HT26[m])) || ((pay[34])) != ((_T4HT34[m])) || ((pay[35])) != ((_T4HT35[m]))) {
            return failf("T4I tab16");
        }
        if (((pay[28])) != (((((134) + (((k2) * (22))))) & (255))) || ((pay[30])) != (((((67) + (((k2) * (8))))) & (255)))) {
            return failf("T4I ctr");
        }
        { const long _a21[][2] = {{0,148}, {1,127}, {2,152}, {3,17}, {6,138}, {7,13}, {8,240}, {9,226}, {10,1}, {11,0}, {12,238}, {13,170}, {14,102}, {15,38}, {16,230}, {17,90}, {18,140}, {19,72}, {20,8}, {21,110}, {22,150}, {23,119}, {24,43}, {25,12}, {27,248}, {31,221}, {32,109}, {33,22}, {36,72}, {37,102}, {38,106}, {39,237}, {40,104}, {41,60}, {42,212}, {43,148}, {44,6}, {45,103}, {46,166}, {47,252}};
            for (long _i21 = 0; _i21 < 40; _i21++) {
                b = _a21[_i21][0]; v = _a21[_i21][1];
                if (((pay[b])) != (v)) {
                    return failf("T4I const %ld", (long)(b));
                }
            }
        }
        printf("CLOSED T4I N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163106: T4 tail J (NOTE-w2s7-23: singletons + c3/c4/c5) */
    if ((n) <= (2212)) {
        if ((paylen) != (48)) {
            return failf("T4J paylen");
        }
        off = (((n) - (821)));
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T4J lencode");
        }
        if ((off) <= (1301)) {
            hex_of(pay, paylen, _s0);
            strcpy(_s1, (_T4JSING_blob + _T4JSING_off[((off) - (1300))]));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T4J sing");
            }
            printf("CLOSED T4JS N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if (((pay[5])) != (((64) | (((l10) >> (8)))))) {
            return failf("T4J b5");
        }
        if ((off) <= (1317)) {
            if ((off) <= (1304)) {
                ok = (((((pay[40])) == (184)) && (((pay[41])) == (60))) && ((pay[42])) == (((118) + (((off) - (1302))))));
            } else {
                if ((off) <= (1312)) {
                    ok = (((((pay[40])) == (192)) && (((pay[41])) == (188))) && ((pay[42])) == (((128) + (((off) - (1305))))));
                } else {
                    ok = (((((pay[40])) == (200)) && (((pay[41])) == (60))) && ((pay[42])) == (((144) + (((off) - (1313))))));
                }
            }
            if ((!(ok))) {
                return failf("T4J c3");
            }
            static const uint8_t _c22[][2] = {{0,148}, {1,127}, {2,248}, {3,17}, {6,138}, {7,13}, {8,240}, {9,226}, {10,1}, {11,0}, {12,238}, {13,170}, {14,38}, {15,139}, {16,230}, {17,90}, {18,140}, {19,72}, {20,8}, {21,142}, {22,132}, {23,95}, {24,9}, {25,246}, {26,104}, {27,189}, {28,190}, {29,191}, {30,163}, {31,19}, {32,233}, {33,244}, {34,45}, {35,183}, {36,234}, {37,161}, {38,159}, {39,90}, {43,77}, {44,42}, {45,113}, {46,102}, {47,202}};
            consts = _c22; consts_n = 43;
            strcpy(_s0, "T4J3");
            strcpy(tag, _s0);
        } else {
            if ((off) <= (1327)) {
                if (!((memcmp((pay + 40), (_hg__T4JC4 + (((off) - (1318))) * 6), 6) == 0))) {
                    return failf("T4J c4");
                }
                static const uint8_t _c23[][2] = {{0,148}, {1,127}, {2,248}, {3,8}, {6,138}, {7,13}, {8,240}, {9,226}, {10,1}, {11,0}, {12,238}, {13,170}, {14,38}, {15,139}, {16,230}, {17,90}, {18,140}, {19,72}, {20,8}, {21,142}, {22,132}, {23,95}, {24,9}, {25,54}, {26,158}, {27,209}, {28,190}, {29,191}, {30,163}, {31,19}, {32,233}, {33,52}, {34,173}, {35,183}, {36,72}, {37,224}, {38,79}, {39,173}, {46,204}, {47,148}};
                consts = _c23; consts_n = 40;
                strcpy(_s0, "T4J4");
                strcpy(tag, _s0);
            } else {
                m = (((((off) - (1328))) & (15)));
                k = (((((off) - (1328))) >> (4)));
                _s0[0] = (uint8_t)((pay[40]));
                _s0[1] = (uint8_t)((pay[41]));
                _s0[2] = (uint8_t)((pay[46]));
                _s0[3] = (uint8_t)((pay[47]));
                if (!((memcmp(_s0, (_hg__T4JT5 + (m) * 4), 4) == 0))) {
                    return failf("T4J c5tab");
                }
                if (!((((pay[2])) == ((_T4JBAND[k][0]))) && (((pay[3])) == ((_T4JBAND[k][1]))) && (((pay[27])) == ((_T4JBAND[k][2]))) && (((pay[37])) == ((_T4JBAND[k][3]))) && (((pay[38])) == ((_T4JBAND[k][4]))) && (((pay[39])) == ((_T4JBAND[k][5]))) && (((pay[44])) == ((_T4JBAND[k][6]))))) {
                    return failf("T4J c5band");
                }
                static const uint8_t _c24[][2] = {{0,148}, {1,127}, {6,138}, {7,13}, {8,240}, {9,226}, {10,1}, {11,0}, {12,238}, {13,170}, {14,38}, {15,139}, {16,230}, {17,90}, {18,140}, {19,72}, {20,8}, {21,142}, {22,132}, {23,95}, {24,9}, {25,54}, {26,158}, {28,190}, {29,191}, {30,163}, {31,19}, {32,233}, {33,52}, {34,173}, {35,183}, {36,72}, {42,214}, {43,62}, {45,96}};
                consts = _c24; consts_n = 35;
                strcpy(_s0, "T4J5");
                strcpy(tag, _s0);
            }
        }
        for (long _i25 = 0; _i25 < consts_n; _i25++) {
            b = consts[_i25][0]; v = consts[_i25][1];
            if (((pay[b])) != (v)) {
                return failf("%s const %ld", tag, (long)(b));
            }
        }
        printf("CLOSED %s N=%ld off=%ld\n", tag, (long)(n), (long)(off));
        return 0;
    }

    /* T163182: T5 E-plateau (NOTE-w2s7-24: tabs + k2-tabs) */
    if ((n) <= (2468)) {
        if ((paylen) != (52)) {
            return failf("T5E paylen");
        }
        off = (((n) - (2213)));
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5E lencode");
        }
        m = (((off) & (15)));
        k2 = (((off) >> (4)));
        if (((pay[5])) != ((((_T5ET5H[m])) | (((l10) >> (8)))))) {
            return failf("T5E b5");
        }
        if (((pay[6])) != ((_T5ET6[m])) || ((pay[7])) != ((_T5ET7[m]))) {
            return failf("T5E b67");
        }
        if (((pay[44])) != ((_T5EK44[k2])) || ((pay[45])) != ((_T5EK45[k2])) || ((pay[50])) != ((_T5EK50[k2])) || ((pay[51])) != ((_T5EK51[k2]))) {
            return failf("T5E K");
        }
        { const long _a26[][2] = {{0,8}, {1,0}, {2,0}, {3,0}, {8,84}, {9,249}, {10,135}, {11,215}, {12,112}, {13,241}, {14,0}, {15,0}, {16,238}, {17,170}, {18,38}, {19,139}, {20,230}, {21,90}, {22,140}, {23,72}, {24,8}, {25,142}, {26,132}, {27,95}, {28,9}, {29,54}, {30,158}, {31,129}, {32,190}, {33,191}, {34,163}, {35,19}, {36,233}, {37,52}, {38,173}, {39,183}, {40,72}, {41,192}, {42,133}, {43,183}, {46,214}, {47,62}, {48,67}, {49,96}};
            for (long _i26 = 0; _i26 < 44; _i26++) {
                b = _a26[_i26][0]; v = _a26[_i26][1];
                if (((pay[b])) != (v)) {
                    return failf("T5E const %ld", (long)(b));
                }
            }
        }
        printf("CLOSED T5E N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163213: T5 F-head: dip-pair + F1 ramp + F2 */
    if ((n) <= (2496)) {
        off = (((n) - (2213)));
        if ((off) <= (257)) {
            hex_of(pay, paylen, _s0);
            strcpy(_s1, (_T5DIP_blob + _T5DIP_off[((off) - (256))]));
            if ((paylen) != (48) || !((strcmp(_s0, _s1) == 0))) {
                return failf("T5DIP N=%ld", (long)(n));
            }
            printf("CLOSED T5DIP N=%ld\n", (long)(n));
            return 0;
        }
        if ((paylen) != (52)) {
            return failf("T5F paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5F lencode");
        }
        if ((off) <= (273)) {
            if ((off) <= (265)) {
                consts = _T5F1A; consts_n = _T5F1A_N;
                ramp = (((((139) + (((((off) - (258))) * (8))))) & (255))); ramp_none = 0;
            } else {
                consts = _T5F1B; consts_n = _T5F1B_N;
                ramp = (((((5) + (((((off) - (266))) * (8))))) & (255))); ramp_none = 0;
            }
            strcpy(_s0, "T5F1");
            strcpy(tag, _s0);
        } else {
            consts = _T5F2C; consts_n = _T5F2C_N;
            ramp_none = 1;
            strcpy(_s0, "T5F2");
            strcpy(tag, _s0);
        }
        if ((!ramp_none) && ((pay[10])) != (ramp)) {
            return failf("T5F1 b10");
        }
        if ((ramp_none)) {
            strcpy(_s0, (_T5F2T_blob + _T5F2T_off[((off) - (274))]));
            strcpy(row, _s0);
            { long _a = 8, _b = 11; hex_of(pay + _a, _b - _a, _s0); }
            { long _a = 15, _b = 19; hex_of(pay + _a, _b - _a, _s1); }
            strcat(_s0, _s1);
            strcpy(_s1, row);
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T5F2 row");
            }
        }
        for (long _i27 = 0; _i27 < consts_n; _i27++) {
            b = consts[_i27][0]; v = consts[_i27][1];
            if (((pay[b])) != (v)) {
                return failf("%s const %ld", tag, (long)(b));
            }
        }
        printf("CLOSED %s N=%ld off=%ld\n", tag, (long)(n), (long)(off));
        return 0;
    }

    /* T163245: T5F3: 16-tabs + k2 b13-18 + b5 edge flip */
    if ((n) <= (2560)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5F3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5F3 lencode");
        }
        m = (((((off) - (284))) & (15)));
        k2 = (((((off) - (284))) >> (4)));
        if (((pay[5])) != (((83) + ((off) == (347))))) {
            return failf("T5F3 b5");
        }
        if (!((memcmp((pay + 13), (_hg__T5F3K + (k2) * 6), 6) == 0))) {
            return failf("T5F3 k2");
        }
        if (((pay[20])) != ((_T5F3T20[m])) || ((pay[21])) != ((_T5F3T21[m])) || ((pay[22])) != ((_T5F3T22[m]))) {
            return failf("T5F3 tab");
        }
        for (long _i28 = 0; _i28 < _T5F3C_N; _i28++) {
            b = _T5F3C[_i28][0]; v = _T5F3C[_i28][1];
            if (((pay[b])) != (v)) {
                return failf("T5F3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T5F3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163266: T5F4/F5: unified tabs+walk+b11; F5 cont F4 */
    if ((n) <= (2816)) {
        off = (((n) - (2213)));
        if ((off) <= (487)) {
        strcpy(_s0, "T5F4");
        } else {
        strcpy(_s0, "T5F5");
        }
        strcpy(tag, _s0);
        if ((paylen) != (52)) {
            return failf("T5F4 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5F4 lencode");
        }
        m = (((((off) - (348))) & (15)));
        k2 = (((((off) - (348))) >> (4)));
        if (((pay[5])) != (((((84) + ((off) >= (475)))) + ((off) == (603))))) {
            return failf("T5F4 b5");
        }
        q = (((((off) - (348))) >> (2)));
        pauses = ((((q) >= (2)) ? (((((((q) - (2))) >> (2))) + (1))) : (0)));
        if (((pay[11])) != (((const long[]){(long)(99), (long)(100), (long)(101)}[((((q) - (pauses))) % (3))]))) {
            return failf("T5F4 b11");
        }
        if (((pay[19])) != ((_T5F4T19[m]))) {
            return failf("T5F4 b19");
        }
        if (((pay[20])) != ((_T5F3T20[k2])) || ((pay[21])) != ((_T5F3T21[k2])) || ((pay[22])) != ((_T5F3T22[k2]))) {
            return failf("T5F4 walk");
        }
        if (((pay[26])) != ((_T5F4T26[m])) || ((pay[27])) != ((_T5F4T27[m]))) {
            return failf("T5F4 tab");
        }
        for (long _i29 = 0; _i29 < _T5F4C_N; _i29++) {
            b = _T5F4C[_i29][0]; v = _T5F4C[_i29][1];
            if (((pay[b])) != (v)) {
                return failf("%s const %ld", tag, (long)(b));
            }
        }
        printf("CLOSED %s N=%ld off=%ld\n", tag, (long)(n), (long)(off));
        return 0;
    }

    /* T163294: 48B short-form dip (off=604) */
    if ((n) == (2817)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T5DIP604);
        if ((paylen) != (48) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T5DIP604");
        }
        printf("CLOSED T5DIP604 N=2817\n");
        return 0;
    }

    /* T163299: 52B transition singleton (off=605) */
    if ((n) == (2818)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T5G0);
        if ((paylen) != (52) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T5G0");
        }
        printf("CLOSED T5G0 N=2818\n");
        return 0;
    }

    /* T163304: T5G1: 16-row b32-35 tab + frozen body */
    if ((n) <= (2834)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5G1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5G1 lencode");
        }
        if (!((memcmp((pay + 32), (_hg__T5G1T + (((off) - (606))) * 4), 4) == 0))) {
            return failf("T5G1 row");
        }
        for (long _i30 = 0; _i30 < _T5G1C_N; _i30++) {
            b = _T5G1C[_i30][0]; v = _T5G1C[_i30][1];
            if (((pay[b])) != (v)) {
                return failf("T5G1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T5G1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163318: T5G2: 10-row b32-37 tab + frozen body */
    if ((n) <= (2844)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5G2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5G2 lencode");
        }
        if (!((memcmp((pay + 32), (_hg__T5G2T + (((off) - (622))) * 6), 6) == 0))) {
            return failf("T5G2 row");
        }
        for (long _i31 = 0; _i31 < _T5G2C_N; _i31++) {
            b = _T5G2C[_i31][0]; v = _T5G2C[_i31][1];
            if (((pay[b])) != (v)) {
                return failf("T5G2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T5G2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163332: T5G3: 16-tabs b30/31/38/39 + k2 b32-37 */
    if ((n) <= (2908)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5G3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5G3 lencode");
        }
        m = (((((off) - (632))) & (15)));
        k2 = (((((off) - (632))) >> (4)));
        if (((pay[30])) != ((_T5G3T30[m])) || ((pay[31])) != ((_T5G3T31[m]))) {
            return failf("T5G3 tab30");
        }
        if (!((memcmp((pay + 32), (_hg__T5G3K + (k2) * 6), 6) == 0))) {
            return failf("T5G3 k2");
        }
        if (((pay[38])) != ((_T5G3T38[m])) || ((pay[39])) != ((_T5G3T39[m]))) {
            return failf("T5G3 tab38");
        }
        for (long _i32 = 0; _i32 < _T5G3C_N; _i32++) {
            b = _T5G3C[_i32][0]; v = _T5G3C[_i32][1];
            if (((pay[b])) != (v)) {
                return failf("T5G3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T5G3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163352: T5H: 16-tabs b44-47 + k2 b32/37/38/39 + edges */
    if ((n) <= (3164)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5H paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5H lencode");
        }
        m = (((((off) - (696))) & (15)));
        k2 = (((((off) - (696))) >> (4)));
        if (((pay[5])) != (((((86) + ((off) >= (731)))) + ((off) >= (859))))) {
            return failf("T5H b5");
        }
        if (((pay[32])) != ((_T5HK32[k2])) || ((pay[37])) != ((_T5HK37[k2]))) {
            return failf("T5H k2a");
        }
        if (((pay[33])) != (((((240) + ((k2) >= (4)))) + ((k2) >= (12))))) {
            return failf("T5H b33");
        }
        if (((pay[38])) != ((_T5HK38[k2])) || ((pay[39])) != ((_T5HK39[k2]))) {
            return failf("T5H k2b");
        }
        if (((pay[44])) != ((_T5HT44[m])) || ((pay[45])) != ((_T5HT45[m])) || ((pay[46])) != ((_T5HT46[m])) || ((pay[47])) != ((_T5HT47[m]))) {
            return failf("T5H tab");
        }
        for (long _i33 = 0; _i33 < _T5HC_N; _i33++) {
            b = _T5HC[_i33][0]; v = _T5HC[_i33][1];
            if (((pay[b])) != (v)) {
                return failf("T5H const %ld", (long)(b));
            }
        }
        printf("CLOSED T5H N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163377: T5I0: transition pair literals (off=952/953) */
    if ((n) <= (3166)) {
        off = (((n) - (2213)));
        hex_of(pay, paylen, _s0);
        strcpy(_s1, (_T5I0_blob + _T5I0_off[((off) - (952))]));
        if ((paylen) != (52) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T5I0");
        }
        printf("CLOSED T5I0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T163383: T5I1a: 16-row b48-51 tab + frozen body */
    if ((n) <= (3182)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5I1a paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5I1a lencode");
        }
        if (!((memcmp((pay + 48), (_hg__T5I1AT + (((off) - (954))) * 4), 4) == 0))) {
            return failf("T5I1a row");
        }
        for (long _i34 = 0; _i34 < _T5I1AC_N; _i34++) {
            b = _T5I1AC[_i34][0]; v = _T5I1AC[_i34][1];
            if (((pay[b])) != (v)) {
                return failf("T5I1a const %ld", (long)(b));
            }
        }
        printf("CLOSED T5I1a N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163397: T5I1b: 10-row b35/b44-47/b50-51 tab */
    if ((n) <= (3192)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5I1b paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5I1b lencode");
        }
        strcpy(_s0, (_T5I1BT_blob + _T5I1BT_off[((off) - (970))]));
        strcpy(row, _s0);
        { long _a = 35, _b = 36; hex_of(pay + _a, _b - _a, _s0); }
        { long _a = 44, _b = 48; hex_of(pay + _a, _b - _a, _s1); }
        strcat(_s0, _s1);
        { long _a = 50, _b = 52; hex_of(pay + _a, _b - _a, _s1); }
        strcat(_s0, _s1);
        strcpy(_s1, row);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T5I1b row");
        }
        for (long _i35 = 0; _i35 < _T5I1BC_N; _i35++) {
            b = _T5I1BC[_i35][0]; v = _T5I1BC[_i35][1];
            if (((pay[b])) != (v)) {
                return failf("T5I1b const %ld", (long)(b));
            }
        }
        printf("CLOSED T5I1b N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163412: T5I2: 16-tabs b5/6/7 + b8 bands + k2 segs */
    if ((n) <= (3256)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5I2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5I2 lencode");
        }
        m = (((((off) - (980))) & (15)));
        k2 = (((((off) - (980))) >> (4)));
        if (((pay[5])) != ((((((_T5I2T5[m])) + ((k2) >= (1) && (m) <= (6)))) & (255)))) {
            return failf("T5I2 b5");
        }
        if (((pay[6])) != ((_T5I2T6[m])) || ((pay[7])) != ((_T5I2T7[m]))) {
            return failf("T5I2 tab67");
        }
        if (((pay[8])) != (((const long[]){(long)(55), (long)(87), (long)(119)}[(((m) >= (6)) + ((m) >= (11)))]))) {
            return failf("T5I2 b8");
        }
        strcpy(_s0, (_T5I2K_blob + _T5I2K_off[k2]));
        strcpy(row, _s0);
        { long _a = 35, _b = 36; hex_of(pay + _a, _b - _a, _s0); }
        { long _a = 44, _b = 48; hex_of(pay + _a, _b - _a, _s1); }
        strcat(_s0, _s1);
        { long _a = 50, _b = 52; hex_of(pay + _a, _b - _a, _s1); }
        strcat(_s0, _s1);
        strcpy(_s1, row);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T5I2 k2");
        }
        for (long _i36 = 0; _i36 < _T5I2C_N; _i36++) {
            b = _T5I2C[_i36][0]; v = _T5I2C[_i36][1];
            if (((pay[b])) != (v)) {
                return failf("T5I2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T5I2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163435: T5I3: I2-walk b6/7 + b5 k2-tab + b8 + tabs */
    if ((n) <= (3512)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5I3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5I3 lencode");
        }
        m = (((((off) - (1044))) & (15)));
        k2 = (((((off) - (1044))) >> (4)));
        if (((pay[5])) != ((((((_T5I3K5[k2])) + ((m) >= (7) && (((k2) == (4)) || ((k2) == (12)))))) & (255)))) {
            return failf("T5I3 b5");
        }
        if (((pay[6])) != ((_T5I2T6[k2])) || ((pay[7])) != ((_T5I2T7[k2]))) {
            return failf("T5I3 walk");
        }
        if (((pay[8])) != (((const long[]){(long)(55), (long)(87), (long)(119)}[(((k2) >= (6)) + ((k2) >= (11)))]))) {
            return failf("T5I3 b8");
        }
        if (((pay[13])) != ((_T5I3T13[m])) || ((pay[14])) != ((_T5I3T14[m])) || ((pay[15])) != ((_T5I3T15[m])) || ((pay[16])) != ((_T5I3T16[m]))) {
            return failf("T5I3 tab");
        }
        for (long _i37 = 0; _i37 < _T5I3C_N; _i37++) {
            b = _T5I3C[_i37][0]; v = _T5I3C[_i37][1];
            if (((pay[b])) != (v)) {
                return failf("T5I3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T5I3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163458: T5J0: 3 transition literals (off=1300..1302) */
    if ((n) <= (3515)) {
        off = (((n) - (2213)));
        hex_of(pay, paylen, _s0);
        strcpy(_s1, (_T5J0_blob + _T5J0_off[((off) - (1300))]));
        if ((paylen) != (52) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T5J0");
        }
        printf("CLOSED T5J0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T163464: T5J1: 15-row b0/b1/b11/b19 tab */
    if ((n) <= (3530)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5J1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5J1 lencode");
        }
        { uint8_t _b38[4];
        _b38[0] = (uint8_t)((pay[0]));
        _b38[1] = (uint8_t)((pay[1]));
        _b38[2] = (uint8_t)((pay[11]));
        _b38[3] = (uint8_t)((pay[19]));
        hex_of(_b38, 4, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T5J1T_blob + _T5J1T_off[((off) - (1303))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T5J1 row");
        }
        for (long _i39 = 0; _i39 < _T5J1C_N; _i39++) {
            b = _T5J1C[_i39][0]; v = _T5J1C[_i39][1];
            if (((pay[b])) != (v)) {
                return failf("T5J1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T5J1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163479: T5J2: 10-row tab b0/b1/b2/b11/b19/b24 */
    if ((n) <= (3540)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5J2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5J2 lencode");
        }
        { uint8_t _b40[6];
        _b40[0] = (uint8_t)((pay[0]));
        _b40[1] = (uint8_t)((pay[1]));
        _b40[2] = (uint8_t)((pay[2]));
        _b40[3] = (uint8_t)((pay[11]));
        _b40[4] = (uint8_t)((pay[19]));
        _b40[5] = (uint8_t)((pay[24]));
        hex_of(_b40, 6, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T5J2T_blob + _T5J2T_off[((off) - (1318))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T5J2 row");
        }
        for (long _i41 = 0; _i41 < _T5J2C_N; _i41++) {
            b = _T5J2C[_i41][0]; v = _T5J2C[_i41][1];
            if (((pay[b])) != (v)) {
                return failf("T5J2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T5J2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163495: T5J3-6: shared b24-27 tab + k2 overrides */
    if ((n) <= (3604)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5J3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5J3 lencode");
        }
        m = (((((off) - (1328))) & (15)));
        k2 = (((((off) - (1328))) >> (4)));
        snprintf(_s0, sizeof _s0, "T5J%ld", (long)(((k2) + (3))));
        strcpy(tag, _s0);
        if (((pay[5])) != (((251) + ((off) >= (1371))))) {
            return failf("T5J3 b5");
        }
        { long _a = 13, _b = 16; hex_of(pay + _a, _b - _a, _s0); }
        { long _a = 18, _b = 22; hex_of(pay + _a, _b - _a, _s1); }
        strcat(_s0, _s1);
        strcpy(_s1, (_T5J3K_blob + _T5J3K_off[k2]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T5J3 k2");
        }
        if (!((memcmp((pay + 24), (_hg__T5J3T + (m) * 4), 4) == 0))) {
            return failf("T5J3 tab");
        }
        for (long _i42 = 0; _i42 < _T5J3C_N; _i42++) {
            b = _T5J3C[_i42][0]; v = _T5J3C[_i42][1];
            if (((pay[b])) != (v)) {
                return failf("%s const %ld", tag, (long)(b));
            }
        }
        printf("CLOSED %s N=%ld off=%ld\n", tag, (long)(n), (long)(off));
        return 0;
    }

    /* T163516: T5K: 16-tabs + J3-walk b24-27 + b5 edge */
    if ((n) <= (3860)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5K paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5K lencode");
        }
        m = (((((off) - (1392))) & (15)));
        k2 = (((((off) - (1392))) >> (4)));
        if (((pay[5])) != (((((252) + ((off) >= (1499)))) + ((off) >= (1627))))) {
            return failf("T5K b5");
        }
        if (((pay[15])) != ((_T5KT15[m])) || ((pay[22])) != ((_T5KT22[m])) || ((pay[23])) != ((_T5KT23[m]))) {
            return failf("T5K tabA");
        }
        if (!((memcmp((pay + 24), (_hg__T5J3T + (k2) * 4), 4) == 0))) {
            return failf("T5K walk");
        }
        if (((pay[30])) != ((_T5KT30[m])) || ((pay[31])) != ((_T5KT31[m]))) {
            return failf("T5K tabB");
        }
        for (long _i43 = 0; _i43 < _T5KC_N; _i43++) {
            b = _T5KC[_i43][0]; v = _T5KC[_i43][1];
            if (((pay[b])) != (v)) {
                return failf("T5K const %ld", (long)(b));
            }
        }
        printf("CLOSED T5K N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163539: T5L0: 2 transition literals (off=1648/1649) */
    if ((n) <= (3862)) {
        off = (((n) - (2213)));
        hex_of(pay, paylen, _s0);
        strcpy(_s1, (_T5L0_blob + _T5L0_off[((off) - (1648))]));
        if ((paylen) != (52) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T5L0");
        }
        printf("CLOSED T5L0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T163545: T5L1: 16-row b36-39 tab */
    if ((n) <= (3878)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5L1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5L1 lencode");
        }
        if (!((memcmp((pay + 36), (_hg__T5L1T + (((off) - (1650))) * 4), 4) == 0))) {
            return failf("T5L1 row");
        }
        for (long _i44 = 0; _i44 < _T5L1C_N; _i44++) {
            b = _T5L1C[_i44][0]; v = _T5L1C[_i44][1];
            if (((pay[b])) != (v)) {
                return failf("T5L1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T5L1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163559: T5L2: 10-row tab b3/15/34-43 */
    if ((n) <= (3888)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5L2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5L2 lencode");
        }
        { long _a = 3, _b = 4; hex_of(pay + _a, _b - _a, _s0); }
        { long _a = 15, _b = 16; hex_of(pay + _a, _b - _a, _s1); }
        strcat(_s0, _s1);
        { long _a = 34, _b = 44; hex_of(pay + _a, _b - _a, _s1); }
        strcat(_s0, _s1);
        strcpy(row, _s0);
        strcpy(_s0, row);
        strcpy(_s1, (_T5L2T_blob + _T5L2T_off[((off) - (1666))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T5L2 row");
        }
        for (long _i45 = 0; _i45 < _T5L2C_N; _i45++) {
            b = _T5L2C[_i45][0]; v = _T5L2C[_i45][1];
            if (((pay[b])) != (v)) {
                return failf("T5L2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T5L2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163574: T5L3: 16-tabs b34/35/42/43 + k2 b36-41 */
    if ((n) <= (3952)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5L3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5L3 lencode");
        }
        m = (((((off) - (1676))) & (15)));
        k2 = (((((off) - (1676))) >> (4)));
        if (((pay[34])) != ((_T5L3T34[m])) || ((pay[35])) != ((_T5L3T35[m]))) {
            return failf("T5L3 tabA");
        }
        if (!((memcmp((pay + 36), (_hg__T5L3K + (k2) * 6), 6) == 0))) {
            return failf("T5L3 k2");
        }
        if (((pay[42])) != ((_T5L3T42[m])) || ((pay[43])) != ((_T5L3T43[m]))) {
            return failf("T5L3 tabB");
        }
        for (long _i46 = 0; _i46 < _T5L3C_N; _i46++) {
            b = _T5L3C[_i46][0]; v = _T5L3C[_i46][1];
            if (((pay[b])) != (v)) {
                return failf("T5L3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T5L3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163594: T6A: 56-tier head, tabs b52-55 + k2 segs */
    if ((n) <= (4095)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6A paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6A lencode");
        }
        m = (((off) & (15)));
        k2 = (((off) >> (4)));
        if (((pay[5])) != (((254) + ((off) >= (15))))) {
            return failf("T6A b5");
        }
        { uint8_t _b47[4];
        _b47[0] = (uint8_t)((pay[38]));
        _b47[1] = (uint8_t)((pay[39]));
        _b47[2] = (uint8_t)((pay[46]));
        _b47[3] = (uint8_t)((pay[47]));
        hex_of(_b47, 4, _s0); }
        strcpy(krow, _s0);
        strcpy(_s0, krow);
        strcpy(_s1, (_T6AK_blob + _T6AK_off[k2]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T6A k2");
        }
        if (((pay[52])) != ((_T6AT52[m])) || ((pay[53])) != ((_T6AT53[m])) || ((pay[54])) != ((_T6AT54[m])) || ((pay[55])) != ((_T6AT55[m]))) {
            return failf("T6A tab");
        }
        for (long _i48 = 0; _i48 < _T6AC_N; _i48++) {
            b = _T6AC[_i48][0]; v = _T6AC[_i48][1];
            if (((pay[b])) != (v)) {
                return failf("T6A const %ld", (long)(b));
            }
        }
        printf("CLOSED T6A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163616: T6B: post-reframe, shared tabs + new segs */
    if ((n) <= (4208)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6B paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6B lencode");
        }
        m = (((off) & (15)));
        k2 = (((off) >> (4)));
        { uint8_t _b49[4];
        _b49[0] = (uint8_t)((pay[38]));
        _b49[1] = (uint8_t)((pay[39]));
        _b49[2] = (uint8_t)((pay[46]));
        _b49[3] = (uint8_t)((pay[47]));
        hex_of(_b49, 4, _s0); }
        strcpy(krow, _s0);
        strcpy(_s0, krow);
        strcpy(_s1, (_T6BK_blob + _T6BK_off[((k2) - (8))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T6B k2");
        }
        if (((pay[52])) != ((_T6BT52[m])) || ((pay[53])) != ((_T6AT53[m])) || ((pay[54])) != ((_T6AT54[m])) || ((pay[55])) != ((_T6AT55[m]))) {
            return failf("T6B tab");
        }
        for (long _i50 = 0; _i50 < _T6BC_N; _i50++) {
            b = _T6BC[_i50][0]; v = _T6BC[_i50][1];
            if (((pay[b])) != (v)) {
                return failf("T6B const %ld", (long)(b));
            }
        }
        printf("CLOSED T6B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163636: 52B short-form dip (off=256, +256 rule) */
    if ((n) == (4209)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T6DIP256);
        if ((paylen) != (52) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T6DIP256");
        }
        printf("CLOSED T6DIP256 N=4209\n");
        return 0;
    }

    /* T163641: T6C0: 2 transition literals (off=257/258) */
    if ((n) <= (4211)) {
        off = (((n) - (3953)));
        hex_of(pay, paylen, _s0);
        strcpy(_s1, (_T6C0_blob + _T6C0_off[((off) - (257))]));
        if ((paylen) != (56) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T6C0");
        }
        printf("CLOSED T6C0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T163647: T6C1: 15-row b5-8 tab */
    if ((n) <= (4226)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6C1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6C1 lencode");
        }
        if (!((memcmp((pay + 5), (_hg__T6C1T + (((off) - (259))) * 4), 4) == 0))) {
            return failf("T6C1 row");
        }
        for (long _i51 = 0; _i51 < _T6C1C_N; _i51++) {
            b = _T6C1C[_i51][0]; v = _T6C1C[_i51][1];
            if (((pay[b])) != (v)) {
                return failf("T6C1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6C1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163661: T6C2: 10-row tab b5-7/b12-14 */
    if ((n) <= (4236)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6C2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6C2 lencode");
        }
        { uint8_t _b52[6];
        _b52[0] = (uint8_t)((pay[5]));
        _b52[1] = (uint8_t)((pay[6]));
        _b52[2] = (uint8_t)((pay[7]));
        _b52[3] = (uint8_t)((pay[12]));
        _b52[4] = (uint8_t)((pay[13]));
        _b52[5] = (uint8_t)((pay[14]));
        hex_of(_b52, 6, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T6C2T_blob + _T6C2T_off[((off) - (274))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T6C2 row");
        }
        for (long _i53 = 0; _i53 < _T6C2C_N; _i53++) {
            b = _T6C2C[_i53][0]; v = _T6C2C[_i53][1];
            if (((pay[b])) != (v)) {
                return failf("T6C2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6C2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163677: T6C3-6: shared b13-17 tab + k2 b5-11 */
    if ((n) <= (4300)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6C3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6C3 lencode");
        }
        m = (((((off) - (284))) & (15)));
        k2 = (((((off) - (284))) >> (4)));
        if (!((memcmp((pay + 5), (_hg__T6C3K + (k2) * 7), 7) == 0))) {
            return failf("T6C3 k2");
        }
        { uint8_t _b54[5];
        _b54[0] = (uint8_t)((pay[13]));
        _b54[1] = (uint8_t)((pay[14]));
        _b54[2] = (uint8_t)((pay[15]));
        _b54[3] = (uint8_t)((pay[16]));
        _b54[4] = (uint8_t)((pay[17]));
        hex_of(_b54, 5, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T6C3T_blob + _T6C3T_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T6C3 tab");
        }
        for (long _i55 = 0; _i55 < _T6C3C_N; _i55++) {
            b = _T6C3C[_i55][0]; v = _T6C3C[_i55][1];
            if (((pay[b])) != (v)) {
                return failf("T6C3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6C3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163697: T6D: quiet-256, tabs + C3-walk + b5 edges */
    if ((n) <= (4556)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6D paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6D lencode");
        }
        m = (((((off) - (348))) & (15)));
        k2 = (((((off) - (348))) >> (4)));
        if (((pay[5])) != (((((33) + ((off) >= (399)))) + ((off) >= (527))))) {
            return failf("T6D b5");
        }
        { uint8_t _b56[5];
        _b56[0] = (uint8_t)((pay[13]));
        _b56[1] = (uint8_t)((pay[14]));
        _b56[2] = (uint8_t)((pay[15]));
        _b56[3] = (uint8_t)((pay[16]));
        _b56[4] = (uint8_t)((pay[17]));
        hex_of(_b56, 5, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T6C3T_blob + _T6C3T_off[k2]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T6D walk");
        }
        if (((pay[20])) != ((_T6DT20[m])) || ((pay[21])) != ((_T6DT21[m])) || ((pay[22])) != ((_T6DT22[m])) || ((pay[23])) != ((_T6DT23[m]))) {
            return failf("T6D tab");
        }
        for (long _i57 = 0; _i57 < _T6DC_N; _i57++) {
            b = _T6DC[_i57][0]; v = _T6DC[_i57][1];
            if (((pay[b])) != (v)) {
                return failf("T6D const %ld", (long)(b));
            }
        }
        printf("CLOSED T6D N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163720: T6E0: 3 transition literals (off=604..606) */
    if ((n) <= (4559)) {
        off = (((n) - (3953)));
        hex_of(pay, paylen, _s0);
        strcpy(_s1, (_T6E0_blob + _T6E0_off[((off) - (604))]));
        if ((paylen) != (56) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T6E0");
        }
        printf("CLOSED T6E0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T163726: T6E1: 15-row b28-31 tab */
    if ((n) <= (4574)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6E1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6E1 lencode");
        }
        if (!((memcmp((pay + 28), (_hg__T6E1T + (((off) - (607))) * 4), 4) == 0))) {
            return failf("T6E1 row");
        }
        for (long _i58 = 0; _i58 < _T6E1C_N; _i58++) {
            b = _T6E1C[_i58][0]; v = _T6E1C[_i58][1];
            if (((pay[b])) != (v)) {
                return failf("T6E1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6E1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163740: T6E2: 10-row scattered tab */
    if ((n) <= (4584)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6E2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6E2 lencode");
        }
        { uint8_t _b59[8];
        _b59[0] = (uint8_t)((pay[0]));
        _b59[1] = (uint8_t)((pay[1]));
        _b59[2] = (uint8_t)((pay[11]));
        _b59[3] = (uint8_t)((pay[19]));
        _b59[4] = (uint8_t)((pay[26]));
        _b59[5] = (uint8_t)((pay[27]));
        _b59[6] = (uint8_t)((pay[32]));
        _b59[7] = (uint8_t)((pay[33]));
        hex_of(_b59, 8, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T6E2T_blob + _T6E2T_off[((off) - (622))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T6E2 row");
        }
        for (long _i60 = 0; _i60 < _T6E2C_N; _i60++) {
            b = _T6E2C[_i60][0]; v = _T6E2C[_i60][1];
            if (((pay[b])) != (v)) {
                return failf("T6E2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6E2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163756: T6E3-6: shared tab + k2 + b5 edge */
    if ((n) <= (4648)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6E3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6E3 lencode");
        }
        m = (((((off) - (632))) & (15)));
        k2 = (((((off) - (632))) >> (4)));
        if (((pay[5])) != (((35) + ((off) >= (655))))) {
            return failf("T6E3 b5");
        }
        { uint8_t _b61[8];
        _b61[0] = (uint8_t)((pay[0]));
        _b61[1] = (uint8_t)((pay[1]));
        _b61[2] = (uint8_t)((pay[11]));
        _b61[3] = (uint8_t)((pay[19]));
        _b61[4] = (uint8_t)((pay[26]));
        _b61[5] = (uint8_t)((pay[27]));
        _b61[6] = (uint8_t)((pay[32]));
        _b61[7] = (uint8_t)((pay[33]));
        hex_of(_b61, 8, _s0); }
        strcpy(kcells, _s0);
        strcpy(_s0, kcells);
        strcpy(_s1, (_T6E3K_blob + _T6E3K_off[k2]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T6E3 k2");
        }
        { uint8_t _b62[5];
        _b62[0] = (uint8_t)((pay[28]));
        _b62[1] = (uint8_t)((pay[29]));
        _b62[2] = (uint8_t)((pay[30]));
        _b62[3] = (uint8_t)((pay[34]));
        _b62[4] = (uint8_t)((pay[35]));
        hex_of(_b62, 5, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T6E3T_blob + _T6E3T_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T6E3 tab");
        }
        for (long _i63 = 0; _i63 < _T6E3C_N; _i63++) {
            b = _T6E3C[_i63][0]; v = _T6E3C[_i63][1];
            if (((pay[b])) != (v)) {
                return failf("T6E3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6E3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163780: T6F: quiet-256, tabs b40-43 + k2 b32-35 */
    if ((n) <= (4904)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6F paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6F lencode");
        }
        m = (((((off) - (696))) & (15)));
        k2 = (((((off) - (696))) >> (4)));
        if (((pay[5])) != (((((36) + ((off) >= (783)))) + ((off) >= (911))))) {
            return failf("T6F b5");
        }
        if (!((memcmp((pay + 32), (_hg__T6FK + (k2) * 4), 4) == 0))) {
            return failf("T6F k2");
        }
        if (((pay[40])) != ((_T6FT40[m])) || ((pay[41])) != ((_T6FT41[m])) || ((pay[42])) != ((_T6FT42[m])) || ((pay[43])) != ((_T6FT43[m]))) {
            return failf("T6F tab");
        }
        for (long _i64 = 0; _i64 < _T6FC_N; _i64++) {
            b = _T6FC[_i64][0]; v = _T6FC[_i64][1];
            if (((pay[b])) != (v)) {
                return failf("T6F const %ld", (long)(b));
            }
        }
        printf("CLOSED T6F N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163801: T6G0: 3 transition literals (off=952..954) */
    if ((n) <= (4907)) {
        off = (((n) - (3953)));
        hex_of(pay, paylen, _s0);
        strcpy(_s1, (_T6G0_blob + _T6G0_off[((off) - (952))]));
        if ((paylen) != (56) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T6G0");
        }
        printf("CLOSED T6G0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T163807: T6G1: 15-row tab b30/31/39/46/47 */
    if ((n) <= (4922)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6G1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6G1 lencode");
        }
        { uint8_t _b65[5];
        _b65[0] = (uint8_t)((pay[30]));
        _b65[1] = (uint8_t)((pay[31]));
        _b65[2] = (uint8_t)((pay[39]));
        _b65[3] = (uint8_t)((pay[46]));
        _b65[4] = (uint8_t)((pay[47]));
        hex_of(_b65, 5, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T6G1T_blob + _T6G1T_off[((off) - (955))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T6G1 row");
        }
        for (long _i66 = 0; _i66 < _T6G1C_N; _i66++) {
            b = _T6G1C[_i66][0]; v = _T6G1C[_i66][1];
            if (((pay[b])) != (v)) {
                return failf("T6G1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6G1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163823: T6G2: 10-row tab b30/31/38/39/46-50 */
    if ((n) <= (4932)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6G2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6G2 lencode");
        }
        { uint8_t _b67[9];
        _b67[0] = (uint8_t)((pay[30]));
        _b67[1] = (uint8_t)((pay[31]));
        _b67[2] = (uint8_t)((pay[38]));
        _b67[3] = (uint8_t)((pay[39]));
        _b67[4] = (uint8_t)((pay[46]));
        _b67[5] = (uint8_t)((pay[47]));
        _b67[6] = (uint8_t)((pay[48]));
        _b67[7] = (uint8_t)((pay[49]));
        _b67[8] = (uint8_t)((pay[50]));
        hex_of(_b67, 9, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T6G2T_blob + _T6G2T_off[((off) - (970))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T6G2 row");
        }
        for (long _i68 = 0; _i68 < _T6G2C_N; _i68++) {
            b = _T6G2C[_i68][0]; v = _T6G2C[_i68][1];
            if (((pay[b])) != (v)) {
                return failf("T6G2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6G2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163839: T6G3-6: shared b50-55 tab + k2 + b5 edge */
    if ((n) <= (4996)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6G3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6G3 lencode");
        }
        m = (((((off) - (980))) & (15)));
        k2 = (((((off) - (980))) >> (4)));
        if (((pay[5])) != (((38) + ((off) >= (1039))))) {
            return failf("T6G3 b5");
        }
        { long _a = 30, _b = 32; hex_of(pay + _a, _b - _a, _s0); }
        { long _a = 38, _b = 40; hex_of(pay + _a, _b - _a, _s1); }
        strcat(_s0, _s1);
        { long _a = 46, _b = 50; hex_of(pay + _a, _b - _a, _s1); }
        strcat(_s0, _s1);
        strcpy(kcells, _s0);
        strcpy(_s0, kcells);
        strcpy(_s1, (_T6G3K_blob + _T6G3K_off[k2]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T6G3 k2");
        }
        if (((pay[50])) != ((((((_T6G3T50[m])) + ((k2) == (2)))) & (255)))) {
            return failf("T6G3 b50");
        }
        if (!((memcmp((pay + 51), (_hg__T6G3T51 + (m) * 5), 5) == 0))) {
            return failf("T6G3 tab");
        }
        for (long _i69 = 0; _i69 < _T6G3C_N; _i69++) {
            b = _T6G3C[_i69][0]; v = _T6G3C[_i69][1];
            if (((pay[b])) != (v)) {
                return failf("T6G3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6G3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163863: T6H: run-256, tabs + G3-walk + bands */
    if ((n) <= (5252)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6H paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6H lencode");
        }
        m = (((((off) - (1044))) & (15)));
        k2 = (((((off) - (1044))) >> (4)));
        if (((pay[5])) != ((((((((_T6HT5[m])) + ((off) >= (1167)))) + ((off) >= (1295)))) & (255)))) {
            return failf("T6H b5");
        }
        if (((pay[6])) != ((_T6HT6[m])) || ((pay[7])) != ((_T6HT7[m])) || ((pay[8])) != ((_T6HT8[m])) || ((pay[9])) != ((_T6HT9[m]))) {
            return failf("T6H tab");
        }
        if (((pay[50])) != (((const long[]){(long)(173), (long)(237), (long)(45)}[(((k2) >= (7)) + ((k2) >= (14)))]))) {
            return failf("T6H b50");
        }
        if (((pay[51])) != (((93) + ((k2) >= (14))))) {
            return failf("T6H b51");
        }
        { long _a = 52, _b = 56; hex_of(pay + _a, _b - _a, _s0); }
        strcpy(_s1, (((_T6G3T51_blob + _T6G3T51_off[k2])) + (2)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T6H walk");
        }
        for (long _i70 = 0; _i70 < _T6HC_N; _i70++) {
            b = _T6HC[_i70][0]; v = _T6HC[_i70][1];
            if (((pay[b])) != (v)) {
                return failf("T6H const %ld", (long)(b));
            }
        }
        printf("CLOSED T6H N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163888: T6I0: 3 transition literals (off=1300..1302) */
    if ((n) <= (5255)) {
        off = (((n) - (3953)));
        hex_of(pay, paylen, _s0);
        strcpy(_s1, (_T6I0_blob + _T6I0_off[((off) - (1300))]));
        if ((paylen) != (56) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T6I0");
        }
        printf("CLOSED T6I0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T163894: T6I1: 15-row b13-16 tab */
    if ((n) <= (5270)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6I1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6I1 lencode");
        }
        if (!((memcmp((pay + 13), (_hg__T6I1T + (((off) - (1303))) * 4), 4) == 0))) {
            return failf("T6I1 row");
        }
        for (long _i71 = 0; _i71 < _T6I1C_N; _i71++) {
            b = _T6I1C[_i71][0]; v = _T6I1C[_i71][1];
            if (((pay[b])) != (v)) {
                return failf("T6I1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6I1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163908: T6I2: 10-row tab b13-19 */
    if ((n) <= (5280)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6I2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6I2 lencode");
        }
        if (!((memcmp((pay + 13), (_hg__T6I2T + (((off) - (1318))) * 7), 7) == 0))) {
            return failf("T6I2 row");
        }
        for (long _i72 = 0; _i72 < _T6I2C_N; _i72++) {
            b = _T6I2C[_i72][0]; v = _T6I2C[_i72][1];
            if (((pay[b])) != (v)) {
                return failf("T6I2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6I2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163922: T6I3-6: shared b20-23 tab + k2 b13-18 */
    if ((n) <= (5344)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6I3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6I3 lencode");
        }
        m = (((((off) - (1328))) & (15)));
        k2 = (((((off) - (1328))) >> (4)));
        if (!((memcmp((pay + 13), (_hg__T6I3K + (k2) * 6), 6) == 0))) {
            return failf("T6I3 k2");
        }
        if (!((memcmp((pay + 20), (_hg__T6I3T + (m) * 4), 4) == 0))) {
            return failf("T6I3 tab");
        }
        for (long _i73 = 0; _i73 < _T6I3C_N; _i73++) {
            b = _T6I3C[_i73][0]; v = _T6I3C[_i73][1];
            if (((pay[b])) != (v)) {
                return failf("T6I3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6I3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163940: T6J: run-256, tabs + I3-walk + b5 edges */
    if ((n) <= (5600)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6J paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6J lencode");
        }
        m = (((((off) - (1392))) & (15)));
        k2 = (((((off) - (1392))) >> (4)));
        if (((pay[5])) != (((((105) + ((off) >= (1423)))) + ((off) >= (1551))))) {
            return failf("T6J b5");
        }
        if (((pay[0])) != ((_T6JT0[m])) || ((pay[1])) != ((_T6JT1[m])) || ((pay[2])) != ((_T6JT2[m]))) {
            return failf("T6J tabA");
        }
        if (!((memcmp((pay + 20), (_hg__T6I3T + (k2) * 4), 4) == 0))) {
            return failf("T6J walk");
        }
        if (((pay[26])) != ((_T6JT26[m])) || ((pay[27])) != ((_T6JT27[m]))) {
            return failf("T6J tabB");
        }
        for (long _i74 = 0; _i74 < _T6JC_N; _i74++) {
            b = _T6JC[_i74][0]; v = _T6JC[_i74][1];
            if (((pay[b])) != (v)) {
                return failf("T6J const %ld", (long)(b));
            }
        }
        printf("CLOSED T6J N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163963: T6K0: 3 transition literals (off=1648..1650) */
    if ((n) <= (5603)) {
        off = (((n) - (3953)));
        hex_of(pay, paylen, _s0);
        strcpy(_s1, (_T6K0_blob + _T6K0_off[((off) - (1648))]));
        if ((paylen) != (56) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T6K0");
        }
        printf("CLOSED T6K0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T163969: T6K1: 15-row tab b32-36 */
    if ((n) <= (5618)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6K1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6K1 lencode");
        }
        { uint8_t _b75[5];
        _b75[0] = (uint8_t)((pay[32]));
        _b75[1] = (uint8_t)((pay[33]));
        _b75[2] = (uint8_t)((pay[34]));
        _b75[3] = (uint8_t)((pay[35]));
        _b75[4] = (uint8_t)((pay[36]));
        hex_of(_b75, 5, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T6K1T_blob + _T6K1T_off[((off) - (1651))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T6K1 row");
        }
        for (long _i76 = 0; _i76 < _T6K1C_N; _i76++) {
            b = _T6K1C[_i76][0]; v = _T6K1C[_i76][1];
            if (((pay[b])) != (v)) {
                return failf("T6K1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6K1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163985: T6K2: 10-row tab b32-38 */
    if ((n) <= (5628)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6K2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6K2 lencode");
        }
        if (!((memcmp((pay + 32), (_hg__T6K2T + (((off) - (1666))) * 7), 7) == 0))) {
            return failf("T6K2 row");
        }
        for (long _i77 = 0; _i77 < _T6K2C_N; _i77++) {
            b = _T6K2C[_i77][0]; v = _T6K2C[_i77][1];
            if (((pay[b])) != (v)) {
                return failf("T6K2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6K2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163999: T6K3-6: shared b40-43 tab + k2 + b5 edge */
    if ((n) <= (5692)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6K3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6K3 lencode");
        }
        m = (((((off) - (1676))) & (15)));
        k2 = (((((off) - (1676))) >> (4)));
        if (((pay[5])) != (((107) + ((off) >= (1679))))) {
            return failf("T6K3 b5");
        }
        if (!((memcmp((pay + 32), (_hg__T6K3K + (k2) * 7), 7) == 0))) {
            return failf("T6K3 k2");
        }
        if (!((memcmp((pay + 40), (_hg__T6K3T + (m) * 4), 4) == 0))) {
            return failf("T6K3 tab");
        }
        for (long _i78 = 0; _i78 < _T6K3C_N; _i78++) {
            b = _T6K3C[_i78][0]; v = _T6K3C[_i78][1];
            if (((pay[b])) != (v)) {
                return failf("T6K3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6K3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164019: T6L: run-256, tabs + k2 + b15/b5 edges */
    if ((n) <= (5948)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6L paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6L lencode");
        }
        m = (((((off) - (1740))) & (15)));
        k2 = (((((off) - (1740))) >> (4)));
        if (((pay[5])) != (((((108) + ((off) >= (1807)))) + ((off) >= (1935))))) {
            return failf("T6L b5");
        }
        if (((pay[15])) != (((191) + ((((k2) >= (1)) << (4)))))) {
            return failf("T6L b15");
        }
        { uint8_t _b79[5];
        _b79[0] = (uint8_t)((pay[22]));
        _b79[1] = (uint8_t)((pay[23]));
        _b79[2] = (uint8_t)((pay[30]));
        _b79[3] = (uint8_t)((pay[31]));
        _b79[4] = (uint8_t)((pay[39]));
        hex_of(_b79, 5, _s0); }
        strcpy(kcells, _s0);
        strcpy(_s0, kcells);
        strcpy(_s1, (_T6LK_blob + _T6LK_off[k2]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T6L k2");
        }
        if (((pay[40])) != ((_T6LT40[m])) || ((pay[41])) != ((_T6LT41[m])) || ((pay[42])) != ((_T6LT42[m]))) {
            return failf("T6L tabA");
        }
        if (((pay[46])) != ((_T6LT46[m])) || ((pay[47])) != ((_T6LT47[m])) || ((pay[48])) != ((_T6LT48[m]))) {
            return failf("T6L tabB");
        }
        for (long _i80 = 0; _i80 < _T6LC_N; _i80++) {
            b = _T6LC[_i80][0]; v = _T6LC[_i80][1];
            if (((pay[b])) != (v)) {
                return failf("T6L const %ld", (long)(b));
            }
        }
        printf("CLOSED T6L N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164047: T6M0: 3 transition literals (off=1996..1998) */
    if ((n) <= (5951)) {
        off = (((n) - (3953)));
        hex_of(pay, paylen, _s0);
        strcpy(_s1, (_T6M0_blob + _T6M0_off[((off) - (1996))]));
        if ((paylen) != (56) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T6M0");
        }
        printf("CLOSED T6M0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T164053: T6M1: 15-row b51-55 tab */
    if ((n) <= (5966)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6M1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6M1 lencode");
        }
        if (!((memcmp((pay + 51), (_hg__T6M1T + (((off) - (1999))) * 5), 5) == 0))) {
            return failf("T6M1 row");
        }
        for (long _i81 = 0; _i81 < _T6M1C_N; _i81++) {
            b = _T6M1C[_i81][0]; v = _T6M1C[_i81][1];
            if (((pay[b])) != (v)) {
                return failf("T6M1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6M1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164067: T6M2: 10-row tab b42/43/50-55 */
    if ((n) <= (5976)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6M2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6M2 lencode");
        }
        { long _a = 42, _b = 44; hex_of(pay + _a, _b - _a, _s0); }
        { long _a = 50, _b = 56; hex_of(pay + _a, _b - _a, _s1); }
        strcat(_s0, _s1);
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T6M2T_blob + _T6M2T_off[((off) - (2014))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T6M2 row");
        }
        for (long _i82 = 0; _i82 < _T6M2C_N; _i82++) {
            b = _T6M2C[_i82][0]; v = _T6M2C[_i82][1];
            if (((pay[b])) != (v)) {
                return failf("T6M2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6M2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164082: T6M3-6: shared b5-10 tab + k2 (tier end) */
    if ((n) <= (6040)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6M3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6M3 lencode");
        }
        m = (((((off) - (2024))) & (15)));
        k2 = (((((off) - (2024))) >> (4)));
        b5bump = ((((k2) == (3)) + ((k2) == (2) && (m) >= (7))));
        if (((pay[5])) != ((((((_T6M3T5[m])) + (b5bump))) & (255)))) {
            return failf("T6M3 b5");
        }
        if (((pay[6])) != ((_T6M3T6[m])) || ((pay[7])) != ((_T6M3T7[m])) || ((pay[8])) != ((_T6M3T8[m]))) {
            return failf("T6M3 tabA");
        }
        if (((pay[9])) != ((_T6M3T9[m])) || ((pay[10])) != ((_T6M3T10[m]))) {
            return failf("T6M3 tabB");
        }
        { long _a = 42, _b = 44; hex_of(pay + _a, _b - _a, _s0); }
        { long _a = 50, _b = 56; hex_of(pay + _a, _b - _a, _s1); }
        strcat(_s0, _s1);
        strcpy(kcells, _s0);
        strcpy(_s0, kcells);
        strcpy(_s1, (_T6M3K_blob + _T6M3K_off[k2]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T6M3 k2");
        }
        for (long _i83 = 0; _i83 < _T6M3C_N; _i83++) {
            b = _T6M3C[_i83][0]; v = _T6M3C[_i83][1];
            if (((pay[b])) != (v)) {
                return failf("T6M3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6M3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164107: T7A: 60-tier head, tabs + M3-walk + steps */
    if ((n) <= (6296)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7A paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T7A lencode");
        }
        m = (((off) & (15)));
        k2 = (((off) >> (4)));
        b5bump = (((((((1) + ((k2) >= (7)))) + ((k2) == (15)))) + ((((k2) == (6)) || ((k2) == (14))) && (m) >= (7))));
        if (((pay[5])) != ((((((_T6M3T5[k2])) + (b5bump))) & (255)))) {
            return failf("T7A b5");
        }
        if (((pay[6])) != ((_T6M3T6[k2])) || ((pay[7])) != ((_T6M3T7[k2]))) {
            return failf("T7A walk");
        }
        if (((pay[0])) != ((_T7AT0[m])) || ((pay[9])) != ((_T7AT9[m])) || ((pay[10])) != ((_T7AT10[m])) || ((pay[11])) != ((_T7AT11[m]))) {
            return failf("T7A tabA");
        }
        if (((pay[12])) != ((_T7AK12[k2]))) {
            return failf("T7A b12");
        }
        if (((pay[13])) != (((111) + ((off) >= (96))))) {
            return failf("T7A b13");
        }
        if (((pay[20])) != ((_T7AT20[m])) || ((pay[21])) != ((_T7AT21[m]))) {
            return failf("T7A tabB");
        }
        for (long _i84 = 0; _i84 < _T7AC_N; _i84++) {
            b = _T7AC[_i84][0]; v = _T7AC[_i84][1];
            if (((pay[b])) != (v)) {
                return failf("T7A const %ld", (long)(b));
            }
        }
        printf("CLOSED T7A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164136: 56B dip pair (off=256/257, +256 rule) */
    if ((n) <= (6298)) {
        off = (((n) - (6041)));
        hex_of(pay, paylen, _s0);
        strcpy(_s1, (_T7DIP256_blob + _T7DIP256_off[((off) - (256))]));
        if ((paylen) != (56) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T7DIP256");
        }
        printf("CLOSED T7DIP256 N=%ld\n", (long)(n));
        return 0;
    }

    /* T164142: T7B1: 16-row tab b16-19/23 */
    if ((n) <= (6314)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7B1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T7B1 lencode");
        }
        { uint8_t _b85[5];
        _b85[0] = (uint8_t)((pay[16]));
        _b85[1] = (uint8_t)((pay[17]));
        _b85[2] = (uint8_t)((pay[18]));
        _b85[3] = (uint8_t)((pay[19]));
        _b85[4] = (uint8_t)((pay[23]));
        hex_of(_b85, 5, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T7B1T_blob + _T7B1T_off[((off) - (258))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T7B1 row");
        }
        for (long _i86 = 0; _i86 < _T7B1C_N; _i86++) {
            b = _T7B1C[_i86][0]; v = _T7B1C[_i86][1];
            if (((pay[b])) != (v)) {
                return failf("T7B1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7B1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164158: T7B2: 10-row tab b16-19/23/28-30 */
    if ((n) <= (6324)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7B2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T7B2 lencode");
        }
        { uint8_t _b87[8];
        _b87[0] = (uint8_t)((pay[16]));
        _b87[1] = (uint8_t)((pay[17]));
        _b87[2] = (uint8_t)((pay[18]));
        _b87[3] = (uint8_t)((pay[19]));
        _b87[4] = (uint8_t)((pay[23]));
        _b87[5] = (uint8_t)((pay[28]));
        _b87[6] = (uint8_t)((pay[29]));
        _b87[7] = (uint8_t)((pay[30]));
        hex_of(_b87, 8, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T7B2T_blob + _T7B2T_off[((off) - (274))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T7B2 row");
        }
        for (long _i88 = 0; _i88 < _T7B2C_N; _i88++) {
            b = _T7B2C[_i88][0]; v = _T7B2C[_i88][1];
            if (((pay[b])) != (v)) {
                return failf("T7B2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7B2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164174: T7B3-6: shared b28-32 tab + k2 b20-26 */
    if ((n) <= (6388)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7B3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T7B3 lencode");
        }
        m = (((((off) - (284))) & (15)));
        k2 = (((((off) - (284))) >> (4)));
        if (!((memcmp((pay + 20), (_hg__T7B3K + (k2) * 7), 7) == 0))) {
            return failf("T7B3 k2");
        }
        if (!((memcmp((pay + 28), (_hg__T7B3T + (m) * 5), 5) == 0))) {
            return failf("T7B3 tab");
        }
        for (long _i89 = 0; _i89 < _T7B3C_N; _i89++) {
            b = _T7B3C[_i89][0]; v = _T7B3C[_i89][1];
            if (((pay[b])) != (v)) {
                return failf("T7B3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7B3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164192: T7C: quiet-256, tabs b36-40 + B3-walk + b5 */
    if ((n) <= (6644)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7C paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7C lencode");
        }
        m = (((((off) - (348))) & (15)));
        k2 = (((((off) - (348))) >> (4)));
        if (((pay[5])) != (((((81) + ((off) >= (359)))) + ((off) >= (487))))) {
            return failf("T7C b5");
        }
        if (!((memcmp((pay + 28), (_hg__T7B3T + (k2) * 5), 5) == 0))) {
            return failf("T7C walk");
        }
        if (((pay[36])) != ((_T7CT36[m])) || ((pay[37])) != ((_T7CT37[m])) || ((pay[38])) != ((_T7CT38[m])) || ((pay[39])) != ((_T7CT39[m])) || ((pay[40])) != ((_T7CT40[m]))) {
            return failf("T7C tab");
        }
        for (long _i90 = 0; _i90 < _T7CC_N; _i90++) {
            b = _T7CC[_i90][0]; v = _T7CC[_i90][1];
            if (((pay[b])) != (v)) {
                return failf("T7C const %ld", (long)(b));
            }
        }
        printf("CLOSED T7C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164214: solo 56B dip (off=604) */
    if ((n) == (6645)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T7DIP604);
        if ((paylen) != (56) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T7DIP604");
        }
        printf("CLOSED T7DIP604 N=%ld\n", (long)(n));
        return 0;
    }

    /* T164219: T7D0: 2 post-dip singletons (off=605/606) */
    if ((n) <= (6647)) {
        off = (((n) - (6041)));
        hex_of(pay, paylen, _s0);
        strcpy(_s1, (_T7D0_blob + _T7D0_off[((off) - (605))]));
        if ((paylen) != (60) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T7D0");
        }
        printf("CLOSED T7D0 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164225: T7D1: 15-row table b0/5/11/27/34/35/43 */
    if ((n) <= (6662)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7D1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7D1 lencode");
        }
        { uint8_t _b91[7];
        _b91[0] = (uint8_t)((pay[0]));
        _b91[1] = (uint8_t)((pay[5]));
        _b91[2] = (uint8_t)((pay[11]));
        _b91[3] = (uint8_t)((pay[27]));
        _b91[4] = (uint8_t)((pay[34]));
        _b91[5] = (uint8_t)((pay[35]));
        _b91[6] = (uint8_t)((pay[43]));
        hex_of(_b91, 7, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T7D1T_blob + _T7D1T_off[((off) - (607))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T7D1 row");
        }
        for (long _i92 = 0; _i92 < _T7D1C_N; _i92++) {
            b = _T7D1C[_i92][0]; v = _T7D1C[_i92][1];
            if (((pay[b])) != (v)) {
                return failf("T7D1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7D1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164241: T7D2 singleton (off=622) */
    if ((n) == (6663)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T7D2S);
        if ((paylen) != (60) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T7D2S");
        }
        printf("CLOSED T7D2S N=%ld\n", (long)(n));
        return 0;
    }

    /* T164246: T7D2: 9-row chatter table */
    if ((n) <= (6672)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7D2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7D2 lencode");
        }
        { uint8_t _b93[10];
        _b93[0] = (uint8_t)((pay[0]));
        _b93[1] = (uint8_t)((pay[11]));
        _b93[2] = (uint8_t)((pay[19]));
        _b93[3] = (uint8_t)((pay[26]));
        _b93[4] = (uint8_t)((pay[27]));
        _b93[5] = (uint8_t)((pay[34]));
        _b93[6] = (uint8_t)((pay[35]));
        _b93[7] = (uint8_t)((pay[43]));
        _b93[8] = (uint8_t)((pay[48]));
        _b93[9] = (uint8_t)((pay[49]));
        hex_of(_b93, 10, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T7D2T_blob + _T7D2T_off[((off) - (623))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T7D2 row");
        }
        for (long _i94 = 0; _i94 < _T7D2C_N; _i94++) {
            b = _T7D2C[_i94][0]; v = _T7D2C[_i94][1];
            if (((pay[b])) != (v)) {
                return failf("T7D2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7D2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164263: T7D3: 4x16 shared tab b48-51 + block words */
    if ((n) <= (6736)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7D3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7D3 lencode");
        }
        m = (((((off) - (632))) & (15)));
        q = (((((off) - (632))) >> (4)));
        if (!((memcmp((pay + 48), (_hg__T7D3T + (m) * 4), 4) == 0))) {
            return failf("T7D3 tab");
        }
        { uint8_t _b95[11];
        _b95[0] = (uint8_t)((pay[0]));
        _b95[1] = (uint8_t)((pay[11]));
        _b95[2] = (uint8_t)((pay[19]));
        _b95[3] = (uint8_t)((pay[26]));
        _b95[4] = (uint8_t)((pay[27]));
        _b95[5] = (uint8_t)((pay[34]));
        _b95[6] = (uint8_t)((pay[35]));
        _b95[7] = (uint8_t)((pay[43]));
        _b95[8] = (uint8_t)((pay[44]));
        _b95[9] = (uint8_t)((pay[45]));
        _b95[10] = (uint8_t)((pay[46]));
        hex_of(_b95, 11, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T7D3B_blob + _T7D3B_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T7D3 blk");
        }
        for (long _i96 = 0; _i96 < _T7D3C_N; _i96++) {
            b = _T7D3C[_i96][0]; v = _T7D3C[_i96][1];
            if (((pay[b])) != (v)) {
                return failf("T7D3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7D3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164284: T7E: 16x16 walk D3T[0..15] + tab b55-59 */
    if ((n) <= (6992)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7E paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7E lencode");
        }
        m = (((((off) - (696))) & (15)));
        q = (((((off) - (696))) >> (4)));
        if (((pay[5])) != (((((84) + ((off) >= (743)))) + ((off) >= (871))))) {
            return failf("T7E b5");
        }
        if (!((memcmp((pay + 48), (_hg__T7D3T + (q) * 4), 4) == 0))) {
            return failf("T7E walk");
        }
        if (!((memcmp((pay + 55), (_hg__T7ET + (m) * 5), 5) == 0))) {
            return failf("T7E tab");
        }
        for (long _i97 = 0; _i97 < _T7EC_N; _i97++) {
            b = _T7EC[_i97][0]; v = _T7EC[_i97][1];
            if (((pay[b])) != (v)) {
                return failf("T7E const %ld", (long)(b));
            }
        }
        printf("CLOSED T7E N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164304: T7G0: 3 transition literals (off=952..954) */
    if ((n) <= (6995)) {
        off = (((n) - (6041)));
        hex_of(pay, paylen, _s0);
        strcpy(_s1, (_T7G0_blob + _T7G0_off[((off) - (952))]));
        if ((paylen) != (60) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T7G0");
        }
        printf("CLOSED T7G0 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164310: T7G1: 15-row table b5-9 */
    if ((n) <= (7010)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7G1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7G1 lencode");
        }
        if (!((memcmp((pay + 5), (_hg__T7G1T + (((off) - (955))) * 5), 5) == 0))) {
            return failf("T7G1 row");
        }
        for (long _i98 = 0; _i98 < _T7G1C_N; _i98++) {
            b = _T7G1C[_i98][0]; v = _T7G1C[_i98][1];
            if (((pay[b])) != (v)) {
                return failf("T7G1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7G1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164324: T7G2 singleton (off=970) */
    if ((n) == (7011)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T7G2S);
        if ((paylen) != (60) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T7G2S");
        }
        printf("CLOSED T7G2S N=%ld\n", (long)(n));
        return 0;
    }

    /* T164329: T7G2: 9-row chatter table */
    if ((n) <= (7020)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7G2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7G2 lencode");
        }
        { uint8_t _b99[8];
        _b99[0] = (uint8_t)((pay[0]));
        _b99[1] = (uint8_t)((pay[5]));
        _b99[2] = (uint8_t)((pay[6]));
        _b99[3] = (uint8_t)((pay[7]));
        _b99[4] = (uint8_t)((pay[8]));
        _b99[5] = (uint8_t)((pay[9]));
        _b99[6] = (uint8_t)((pay[10]));
        _b99[7] = (uint8_t)((pay[11]));
        hex_of(_b99, 8, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T7G2T_blob + _T7G2T_off[((off) - (971))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T7G2 row");
        }
        for (long _i100 = 0; _i100 < _T7G2C_N; _i100++) {
            b = _T7G2C[_i100][0]; v = _T7G2C[_i100][1];
            if (((pay[b])) != (v)) {
                return failf("T7G2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7G2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164345: T7G3: 4x16 shared tab b13-17 + block words */
    if ((n) <= (7084)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7G3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7G3 lencode");
        }
        m = (((((off) - (980))) & (15)));
        q = (((((off) - (980))) >> (4)));
        if (!((memcmp((pay + 13), (_hg__T7G3T + (m) * 5), 5) == 0))) {
            return failf("T7G3 tab");
        }
        { uint8_t _b101[8];
        _b101[0] = (uint8_t)((pay[0]));
        _b101[1] = (uint8_t)((((pay[5])) - ((q) == (1) && (off) >= (999))));
        _b101[2] = (uint8_t)((pay[6]));
        _b101[3] = (uint8_t)((pay[7]));
        _b101[4] = (uint8_t)((pay[8]));
        _b101[5] = (uint8_t)((pay[9]));
        _b101[6] = (uint8_t)((pay[10]));
        _b101[7] = (uint8_t)((pay[11]));
        hex_of(_b101, 8, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T7G3B_blob + _T7G3B_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T7G3 blk");
        }
        for (long _i102 = 0; _i102 < _T7G3C_N; _i102++) {
            b = _T7G3C[_i102][0]; v = _T7G3C[_i102][1];
            if (((pay[b])) != (v)) {
                return failf("T7G3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7G3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164366: T7H: 16x16 walk G3T[0..15] + tab b20-23 */
    if ((n) <= (7340)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7H paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7H lencode");
        }
        m = (((((off) - (1044))) & (15)));
        q = (((((off) - (1044))) >> (4)));
        if (((pay[5])) != (((((247) + ((off) >= (1127)))) + ((off) >= (1255))))) {
            return failf("T7H b5");
        }
        if (!((memcmp((pay + 13), (_hg__T7G3T + (q) * 5), 5) == 0))) {
            return failf("T7H walk");
        }
        if (!((memcmp((pay + 20), (_hg__T7HT + (m) * 4), 4) == 0))) {
            return failf("T7H tab");
        }
        for (long _i103 = 0; _i103 < _T7HC_N; _i103++) {
            b = _T7HC[_i103][0]; v = _T7HC[_i103][1];
            if (((pay[b])) != (v)) {
                return failf("T7H const %ld", (long)(b));
            }
        }
        printf("CLOSED T7H N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164386: T7I0: 2 transition literals (off=1300/1301) */
    if ((n) <= (7342)) {
        off = (((n) - (6041)));
        hex_of(pay, paylen, _s0);
        strcpy(_s1, (_T7I0_blob + _T7I0_off[((off) - (1300))]));
        if ((paylen) != (60) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T7I0");
        }
        printf("CLOSED T7I0 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164392: T7I1: 16-row table b28-32 */
    if ((n) <= (7358)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7I1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7I1 lencode");
        }
        if (!((memcmp((pay + 28), (_hg__T7I1T + (((off) - (1302))) * 5), 5) == 0))) {
            return failf("T7I1 row");
        }
        for (long _i104 = 0; _i104 < _T7I1C_N; _i104++) {
            b = _T7I1C[_i104][0]; v = _T7I1C[_i104][1];
            if (((pay[b])) != (v)) {
                return failf("T7I1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7I1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164406: T7I2: 10-row chatter b28-34 */
    if ((n) <= (7368)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7I2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7I2 lencode");
        }
        { uint8_t _b105[7];
        _b105[0] = (uint8_t)((pay[28]));
        _b105[1] = (uint8_t)((pay[29]));
        _b105[2] = (uint8_t)((pay[30]));
        _b105[3] = (uint8_t)((pay[31]));
        _b105[4] = (uint8_t)((pay[32]));
        _b105[5] = (uint8_t)((pay[33]));
        _b105[6] = (uint8_t)((pay[34]));
        hex_of(_b105, 7, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T7I2T_blob + _T7I2T_off[((off) - (1318))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T7I2 row");
        }
        for (long _i106 = 0; _i106 < _T7I2C_N; _i106++) {
            b = _T7I2C[_i106][0]; v = _T7I2C[_i106][1];
            if (((pay[b])) != (v)) {
                return failf("T7I2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7I2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164422: T7I3: 64-body, 16-tabs b36-40 */
    if ((n) <= (7432)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7I3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7I3 lencode");
        }
        m = (((((off) - (1328))) & (15)));
        q = (((((off) - (1328))) >> (4)));
        if (((pay[5])) != (((217) + ((off) >= (1383))))) {
            return failf("T7I3 b5");
        }
        if (!((memcmp((pay + 28), (_hg__T7I3B + (q) * 7), 7) == 0))) {
            return failf("T7I3 blk");
        }
        if (((pay[36])) != ((_T7I3T36[m])) || ((pay[37])) != ((_T7I3T37[m])) || ((pay[38])) != ((_T7I3T38[m])) || ((pay[39])) != ((_T7I3T39[m])) || ((pay[40])) != ((_T7I3T40[m]))) {
            return failf("T7I3 tab");
        }
        for (long _i107 = 0; _i107 < _T7I3C_N; _i107++) {
            b = _T7I3C[_i107][0]; v = _T7I3C[_i107][1];
            if (((pay[b])) != (v)) {
                return failf("T7I3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7I3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164444: T7J: 16x16 band-run, tab + 8B block words */
    if ((n) <= (7688)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7J paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7J lencode");
        }
        m = (((((off) - (1392))) & (15)));
        q = (((((off) - (1392))) >> (4)));
        if (((pay[5])) != (((((218) + ((off) >= (1511)))) + ((off) >= (1639))))) {
            return failf("T7J b5");
        }
        { uint8_t _b108[6];
        _b108[0] = (uint8_t)((pay[36]));
        _b108[1] = (uint8_t)((pay[37]));
        _b108[2] = (uint8_t)((pay[38]));
        _b108[3] = (uint8_t)((pay[39]));
        _b108[4] = (uint8_t)((pay[42]));
        _b108[5] = (uint8_t)((pay[43]));
        hex_of(_b108, 6, _s0); }
        strcpy(tab, _s0);
        strcpy(_s0, tab);
        strcpy(_s1, (_T7JT_blob + _T7JT_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T7J tab");
        }
        { uint8_t _b109[8];
        _b109[0] = (uint8_t)((pay[0]));
        _b109[1] = (uint8_t)((pay[1]));
        _b109[2] = (uint8_t)((pay[2]));
        _b109[3] = (uint8_t)((pay[19]));
        _b109[4] = (uint8_t)((pay[26]));
        _b109[5] = (uint8_t)((pay[27]));
        _b109[6] = (uint8_t)((pay[35]));
        _b109[7] = (uint8_t)((pay[40]));
        hex_of(_b109, 8, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T7JB_blob + _T7JB_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T7J blk");
        }
        for (long _i110 = 0; _i110 < _T7JC_N; _i110++) {
            b = _T7JC[_i110][0]; v = _T7JC[_i110][1];
            if (((pay[b])) != (v)) {
                return failf("T7J const %ld", (long)(b));
            }
        }
        printf("CLOSED T7J N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164468: T7K0: 3 transition literals (off=1648..1650) */
    if ((n) <= (7691)) {
        off = (((n) - (6041)));
        hex_of(pay, paylen, _s0);
        strcpy(_s1, (_T7K0_blob + _T7K0_off[((off) - (1648))]));
        if ((paylen) != (60) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T7K0");
        }
        printf("CLOSED T7K0 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164474: T7K1: 15-row table b48-52 */
    if ((n) <= (7706)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7K1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7K1 lencode");
        }
        if (!((memcmp((pay + 48), (_hg__T7K1T + (((off) - (1651))) * 5), 5) == 0))) {
            return failf("T7K1 row");
        }
        for (long _i111 = 0; _i111 < _T7K1C_N; _i111++) {
            b = _T7K1C[_i111][0]; v = _T7K1C[_i111][1];
            if (((pay[b])) != (v)) {
                return failf("T7K1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7K1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164488: T7K2 singleton (off=1666) */
    if ((n) == (7707)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T7K2S);
        if ((paylen) != (60) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T7K2S");
        }
        printf("CLOSED T7K2S N=%ld\n", (long)(n));
        return 0;
    }

    /* T164493: T7K2a: 9-row table b48-54 */
    if ((n) <= (7716)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7K2a paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7K2a lencode");
        }
        if (!((memcmp((pay + 48), (_hg__T7K2AT + (((off) - (1667))) * 7), 7) == 0))) {
            return failf("T7K2a row");
        }
        for (long _i112 = 0; _i112 < _T7K2AC_N; _i112++) {
            b = _T7K2AC[_i112][0]; v = _T7K2AC[_i112][1];
            if (((pay[b])) != (v)) {
                return failf("T7K2a const %ld", (long)(b));
            }
        }
        printf("CLOSED T7K2a N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164507: T7K2 singleton2 (off=1676) */
    if ((n) == (7717)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T7K2S2);
        if ((paylen) != (60) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T7K2S2");
        }
        printf("CLOSED T7K2S2 N=%ld\n", (long)(n));
        return 0;
    }

    /* T164512: T7K2b: 3-row table b46/47/55-59 */
    if ((n) <= (7720)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7K2b paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7K2b lencode");
        }
        { uint8_t _b113[7];
        _b113[0] = (uint8_t)((pay[46]));
        _b113[1] = (uint8_t)((pay[47]));
        _b113[2] = (uint8_t)((pay[55]));
        _b113[3] = (uint8_t)((pay[56]));
        _b113[4] = (uint8_t)((pay[57]));
        _b113[5] = (uint8_t)((pay[58]));
        _b113[6] = (uint8_t)((pay[59]));
        hex_of(_b113, 7, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T7K2BT_blob + _T7K2BT_off[((off) - (1677))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T7K2b row");
        }
        for (long _i114 = 0; _i114 < _T7K2BC_N; _i114++) {
            b = _T7K2BC[_i114][0]; v = _T7K2BC[_i114][1];
            if (((pay[b])) != (v)) {
                return failf("T7K2b const %ld", (long)(b));
            }
        }
        printf("CLOSED T7K2b N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164528: T7K3a: 12-row table b46/55-59 */
    if ((n) <= (7732)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7K3a paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7K3a lencode");
        }
        { uint8_t _b115[6];
        _b115[0] = (uint8_t)((pay[46]));
        _b115[1] = (uint8_t)((pay[55]));
        _b115[2] = (uint8_t)((pay[56]));
        _b115[3] = (uint8_t)((pay[57]));
        _b115[4] = (uint8_t)((pay[58]));
        _b115[5] = (uint8_t)((pay[59]));
        hex_of(_b115, 6, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T7K3AT_blob + _T7K3AT_off[((off) - (1680))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T7K3a row");
        }
        for (long _i116 = 0; _i116 < _T7K3AC_N; _i116++) {
            b = _T7K3AC[_i116][0]; v = _T7K3AC[_i116][1];
            if (((pay[b])) != (v)) {
                return failf("T7K3a const %ld", (long)(b));
            }
        }
        printf("CLOSED T7K3a N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164544: T7K3: 3x16 shared 7B tab b46/47/55-59 */
    if ((n) <= (7780)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7K3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7K3 lencode");
        }
        m = (((((off) - (1692))) & (15)));
        q = (((((off) - (1692))) >> (4)));
        { uint8_t _b117[7];
        _b117[0] = (uint8_t)((pay[46]));
        _b117[1] = (uint8_t)((pay[47]));
        _b117[2] = (uint8_t)((pay[55]));
        _b117[3] = (uint8_t)((pay[56]));
        _b117[4] = (uint8_t)((pay[57]));
        _b117[5] = (uint8_t)((pay[58]));
        _b117[6] = (uint8_t)((pay[59]));
        hex_of(_b117, 7, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T7K3T_blob + _T7K3T_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T7K3 tab");
        }
        if (!((memcmp((pay + 48), (_hg__T7K3B + (q) * 7), 7) == 0))) {
            return failf("T7K3 blk");
        }
        for (long _i118 = 0; _i118 < _T7K3C_N; _i118++) {
            b = _T7K3C[_i118][0]; v = _T7K3C[_i118][1];
            if (((pay[b])) != (v)) {
                return failf("T7K3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7K3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164564: T7L: 16x16 walk K3T[0..15] + tab b56-59 */
    if ((n) <= (8036)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7L paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7L lencode");
        }
        m = (((((off) - (1740))) & (15)));
        q = (((((off) - (1740))) >> (4)));
        if (((pay[5])) != (((((252) + ((off) >= (1767)))) + ((off) >= (1895))))) {
            return failf("T7L b5");
        }
        { uint8_t _b119[7];
        _b119[0] = (uint8_t)((pay[42]));
        _b119[1] = (uint8_t)((pay[43]));
        _b119[2] = (uint8_t)((pay[51]));
        _b119[3] = (uint8_t)((pay[52]));
        _b119[4] = (uint8_t)((pay[53]));
        _b119[5] = (uint8_t)((pay[54]));
        _b119[6] = (uint8_t)((pay[55]));
        hex_of(_b119, 7, _s0); }
        strcpy(walk, _s0);
        strcpy(_s0, walk);
        strcpy(_s1, (_T7K3T_blob + _T7K3T_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T7L walk");
        }
        if (!((memcmp((pay + 56), (_hg__T7LT + (m) * 4), 4) == 0))) {
            return failf("T7L tab");
        }
        for (long _i120 = 0; _i120 < _T7LC_N; _i120++) {
            b = _T7LC[_i120][0]; v = _T7LC[_i120][1];
            if (((pay[b])) != (v)) {
                return failf("T7L const %ld", (long)(b));
            }
        }
        printf("CLOSED T7L N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164586: T7M0: 2 reframe literals (off=1996/1997) */
    if ((n) <= (8038)) {
        off = (((n) - (6041)));
        hex_of(pay, paylen, _s0);
        strcpy(_s1, (_T7M0_blob + _T7M0_off[((off) - (1996))]));
        if ((paylen) != (60) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T7M0");
        }
        printf("CLOSED T7M0 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164592: T7M1: 16-row table b0/9-13 */
    if ((n) <= (8054)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7M1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7M1 lencode");
        }
        { uint8_t _b121[6];
        _b121[0] = (uint8_t)((pay[0]));
        _b121[1] = (uint8_t)((pay[9]));
        _b121[2] = (uint8_t)((pay[10]));
        _b121[3] = (uint8_t)((pay[11]));
        _b121[4] = (uint8_t)((pay[12]));
        _b121[5] = (uint8_t)((pay[13]));
        hex_of(_b121, 6, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T7M1T_blob + _T7M1T_off[((off) - (1998))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T7M1 row");
        }
        for (long _i122 = 0; _i122 < _T7M1C_N; _i122++) {
            b = _T7M1C[_i122][0]; v = _T7M1C[_i122][1];
            if (((pay[b])) != (v)) {
                return failf("T7M1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7M1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164608: T7M2 singleton (off=2014) */
    if ((n) == (8055)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T7M2S);
        if ((paylen) != (60) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T7M2S");
        }
        printf("CLOSED T7M2S N=%ld\n", (long)(n));
        return 0;
    }

    /* T164613: T7MB: 9-row bridge b5/13-19 */
    if ((n) <= (8064)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7MB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7MB lencode");
        }
        { uint8_t _b123[8];
        _b123[0] = (uint8_t)((pay[5]));
        _b123[1] = (uint8_t)((pay[13]));
        _b123[2] = (uint8_t)((pay[14]));
        _b123[3] = (uint8_t)((pay[15]));
        _b123[4] = (uint8_t)((pay[16]));
        _b123[5] = (uint8_t)((pay[17]));
        _b123[6] = (uint8_t)((pay[18]));
        _b123[7] = (uint8_t)((pay[19]));
        hex_of(_b123, 8, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T7MBT_blob + _T7MBT_off[((off) - (2015))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T7MB row");
        }
        for (long _i124 = 0; _i124 < _T7MBC_N; _i124++) {
            b = _T7MBC[_i124][0]; v = _T7MBC[_i124][1];
            if (((pay[b])) != (v)) {
                return failf("T7MB const %ld", (long)(b));
            }
        }
        printf("CLOSED T7MB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164629: T7RA: 4x16 regime-A tab b20-25 + blk b13-19 */
    if ((n) <= (8128)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7RA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7RA lencode");
        }
        m = (((((off) - (2024))) & (15)));
        q = (((((off) - (2024))) >> (4)));
        if (!((memcmp((pay + 20), (_hg__T7RAT + (m) * 6), 6) == 0))) {
            return failf("T7RA tab");
        }
        if (!((memcmp((pay + 13), (_hg__T7RAB + (q) * 7), 7) == 0))) {
            return failf("T7RA blk");
        }
        for (long _i125 = 0; _i125 < _T7RAC_N; _i125++) {
            b = _T7RAC[_i125][0]; v = _T7RAC[_i125][1];
            if (((pay[b])) != (v)) {
                return failf("T7RA const %ld", (long)(b));
            }
        }
        printf("CLOSED T7RA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164647: T7RB: 16x16 walk RAT[0..15] + tab b28-32 + B/C/D */
    if ((n) <= (8384)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7RB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7RB lencode");
        }
        m = (((((off) - (2088))) & (15)));
        q = (((((off) - (2088))) >> (4)));
        if (!((memcmp((pay + 20), (_hg__T7RAT + (q) * 6), 6) == 0))) {
            return failf("T7RB walk");
        }
        if (!((memcmp((pay + 28), (_hg__T7RBT + (m) * 5), 5) == 0))) {
            return failf("T7RB tab");
        }
        { uint8_t _b126[12];
        _b126[0] = (uint8_t)((pay[0]));
        _b126[1] = (uint8_t)((pay[1]));
        _b126[2] = (uint8_t)((pay[2]));
        _b126[3] = (uint8_t)((pay[3]));
        _b126[4] = (uint8_t)((pay[5]));
        _b126[5] = (uint8_t)((pay[6]));
        _b126[6] = (uint8_t)((pay[7]));
        _b126[7] = (uint8_t)((pay[8]));
        _b126[8] = (uint8_t)((pay[9]));
        _b126[9] = (uint8_t)((pay[10]));
        _b126[10] = (uint8_t)((pay[11]));
        _b126[11] = (uint8_t)((pay[56]));
        hex_of(_b126, 12, _s0); }
        strcpy(body, _s0);
        strcpy(_s0, (_T7RBB_blob + _T7RBB_off[(off) >= (2151)]));
        strcpy(exp__v1, _s0);
        if ((off) >= (2279)) {
            { long _n = ((8) - (0)); memcpy(_s0, ((exp__v1) + (0)), _n); _s0[_n] = 0; }
            strcpy(_s1, "81");
            strcat(_s0, _s1);
            strcpy(_s1, ((exp__v1) + (10)));
            strcat(_s0, _s1);
            strcpy(exp__v1, _s0);
        }
        strcpy(_s0, body);
        strcpy(_s1, exp__v1);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T7RB body");
        }
        for (long _i127 = 0; _i127 < _T7RBC_N; _i127++) {
            b = _T7RBC[_i127][0]; v = _T7RBC[_i127][1];
            if (((pay[b])) != (v)) {
                return failf("T7RB const %ld", (long)(b));
            }
        }
        printf("CLOSED T7RB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164673: T7N0: 3 transition literals (off=2344..2346) */
    if ((n) <= (8387)) {
        off = (((n) - (6041)));
        hex_of(pay, paylen, _s0);
        strcpy(_s1, (_T7N0_blob + _T7N0_off[((off) - (2344))]));
        if ((paylen) != (60) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T7N0");
        }
        printf("CLOSED T7N0 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164679: T7N1: 15-row table b28-31/35/40 */
    if ((n) <= (8402)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7N1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7N1 lencode");
        }
        { uint8_t _b128[6];
        _b128[0] = (uint8_t)((pay[28]));
        _b128[1] = (uint8_t)((pay[29]));
        _b128[2] = (uint8_t)((pay[30]));
        _b128[3] = (uint8_t)((pay[31]));
        _b128[4] = (uint8_t)((pay[35]));
        _b128[5] = (uint8_t)((pay[40]));
        hex_of(_b128, 6, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T7N1T_blob + _T7N1T_off[((off) - (2347))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T7N1 row");
        }
        for (long _i129 = 0; _i129 < _T7N1C_N; _i129++) {
            b = _T7N1C[_i129][0]; v = _T7N1C[_i129][1];
            if (((pay[b])) != (v)) {
                return failf("T7N1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7N1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164695: T7N2 singleton (off=2362) */
    if ((n) == (8403)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T7N2S);
        if ((paylen) != (60) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T7N2S");
        }
        printf("CLOSED T7N2S N=%ld\n", (long)(n));
        return 0;
    }

    /* T164700: T7N2: 9-row chatter table */
    if ((n) <= (8412)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7N2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7N2 lencode");
        }
        { uint8_t _b130[9];
        _b130[0] = (uint8_t)((pay[0]));
        _b130[1] = (uint8_t)((pay[1]));
        _b130[2] = (uint8_t)((pay[2]));
        _b130[3] = (uint8_t)((pay[26]));
        _b130[4] = (uint8_t)((pay[27]));
        _b130[5] = (uint8_t)((pay[35]));
        _b130[6] = (uint8_t)((pay[40]));
        _b130[7] = (uint8_t)((pay[41]));
        _b130[8] = (uint8_t)((pay[42]));
        hex_of(_b130, 9, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T7N2T_blob + _T7N2T_off[((off) - (2363))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T7N2 row");
        }
        for (long _i131 = 0; _i131 < _T7N2C_N; _i131++) {
            b = _T7N2C[_i131][0]; v = _T7N2C[_i131][1];
            if (((pay[b])) != (v)) {
                return failf("T7N2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7N2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164716: T7N3 singleton (off=2372) */
    if ((n) == (8413)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T7N3S);
        if ((paylen) != (60) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T7N3S");
        }
        printf("CLOSED T7N3S N=%ld\n", (long)(n));
        return 0;
    }

    /* T164721: T7N3: 15-row table b40-45 */
    if ((n) <= (8428)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7N3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7N3 lencode");
        }
        if (!((memcmp((pay + 40), (_hg__T7N3T + (((off) - (2373))) * 6), 6) == 0))) {
            return failf("T7N3 row");
        }
        for (long _i132 = 0; _i132 < _T7N3C_N; _i132++) {
            b = _T7N3C[_i132][0]; v = _T7N3C[_i132][1];
            if (((pay[b])) != (v)) {
                return failf("T7N3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7N3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164735: T7N4: 3x16 shared tab b40-45 + block words */
    if ((n) <= (8476)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7N4 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7N4 lencode");
        }
        m = (((((off) - (2388))) & (15)));
        q = (((((off) - (2388))) >> (4)));
        if (!((memcmp((pay + 40), (_hg__T7N4T + (m) * 6), 6) == 0))) {
            return failf("T7N4 tab");
        }
        { uint8_t _b133[9];
        _b133[0] = (uint8_t)((((pay[5])) - ((q) == (1) && (off) >= (2407))));
        _b133[1] = (uint8_t)((pay[30]));
        _b133[2] = (uint8_t)((pay[31]));
        _b133[3] = (uint8_t)((pay[34]));
        _b133[4] = (uint8_t)((pay[35]));
        _b133[5] = (uint8_t)((pay[36]));
        _b133[6] = (uint8_t)((pay[37]));
        _b133[7] = (uint8_t)((pay[38]));
        _b133[8] = (uint8_t)((pay[39]));
        hex_of(_b133, 9, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T7N4B_blob + _T7N4B_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T7N4 blk");
        }
        for (long _i134 = 0; _i134 < _T7N4C_N; _i134++) {
            b = _T7N4C[_i134][0]; v = _T7N4C[_i134][1];
            if (((pay[b])) != (v)) {
                return failf("T7N4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7N4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164756: T7O: 16x16 walk N4T[0..15] + tab b48-52 */
    if ((n) <= (8732)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7O paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7O lencode");
        }
        m = (((((off) - (2436))) & (15)));
        q = (((((off) - (2436))) >> (4)));
        if (((pay[5])) != (((((130) + ((off) >= (2535)))) + ((off) >= (2663))))) {
            return failf("T7O b5");
        }
        if (!((memcmp((pay + 40), (_hg__T7N4T + (q) * 6), 6) == 0))) {
            return failf("T7O walk");
        }
        if (!((memcmp((pay + 48), (_hg__T7OT + (m) * 5), 5) == 0))) {
            return failf("T7O tab");
        }
        for (long _i135 = 0; _i135 < _T7OC_N; _i135++) {
            b = _T7OC[_i135][0]; v = _T7OC[_i135][1];
            if (((pay[b])) != (v)) {
                return failf("T7O const %ld", (long)(b));
            }
        }
        printf("CLOSED T7O N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164776: 60-tier tail literals (off=2692/2693) */
    if ((n) <= (8734)) {
        off = (((n) - (6041)));
        hex_of(pay, paylen, _s0);
        strcpy(_s1, (_T7TAIL_blob + _T7TAIL_off[((off) - (2692))]));
        if ((paylen) != (60) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T7TAIL");
        }
        printf("CLOSED T7TAIL N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164782: T8HEAD: 16-row 64B head b50/51/59-63 */
    if ((n) <= (8750)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8HEAD paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8HEAD lencode");
        }
        { uint8_t _b136[7];
        _b136[0] = (uint8_t)((pay[50]));
        _b136[1] = (uint8_t)((pay[51]));
        _b136[2] = (uint8_t)((pay[59]));
        _b136[3] = (uint8_t)((pay[60]));
        _b136[4] = (uint8_t)((pay[61]));
        _b136[5] = (uint8_t)((pay[62]));
        _b136[6] = (uint8_t)((pay[63]));
        hex_of(_b136, 7, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T8HT_blob + _T8HT_off[off]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T8HEAD row");
        }
        for (long _i137 = 0; _i137 < _T8HC_N; _i137++) {
            b = _T8HC[_i137][0]; v = _T8HC[_i137][1];
            if (((pay[b])) != (v)) {
                return failf("T8HEAD const %ld", (long)(b));
            }
        }
        printf("CLOSED T8HEAD N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164798: T8DIPW: wide dip 8751..8760 (60B lits) */
    if ((n) <= (8760)) {
        off = (((n) - (8735)));
        hex_of(pay, paylen, _s0);
        strcpy(_s1, (_T8DIPW_blob + _T8DIPW_off[((off) - (16))]));
        if ((paylen) != (60) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T8DIPW");
        }
        printf("CLOSED T8DIPW N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164804: T8R: 4x16 resume tab b60-63 + block words */
    if ((n) <= (8824)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8R paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8R lencode");
        }
        m = (((((off) - (26))) & (15)));
        q = (((((off) - (26))) >> (4)));
        if (!((memcmp((pay + 60), (_hg__T8RT + (m) * 4), 4) == 0))) {
            return failf("T8R tab");
        }
        { uint8_t _b138[9];
        _b138[0] = (uint8_t)((pay[31]));
        _b138[1] = (uint8_t)((pay[39]));
        _b138[2] = (uint8_t)((pay[46]));
        _b138[3] = (uint8_t)((pay[47]));
        _b138[4] = (uint8_t)((pay[55]));
        _b138[5] = (uint8_t)((pay[56]));
        _b138[6] = (uint8_t)((pay[57]));
        _b138[7] = (uint8_t)((pay[58]));
        _b138[8] = (uint8_t)((pay[59]));
        hex_of(_b138, 9, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T8RB_blob + _T8RB_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T8R blk");
        }
        for (long _i139 = 0; _i139 < _T8RC_N; _i139++) {
            b = _T8RC[_i139][0]; v = _T8RC[_i139][1];
            if (((pay[b])) != (v)) {
                return failf("T8R const %ld", (long)(b));
            }
        }
        printf("CLOSED T8R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164824: T8S1: 16x16 walk T8RT[0..15] + tab b8/13-17 */
    if ((n) <= (9080)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8S1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8S1 lencode");
        }
        m = (((((off) - (90))) & (15)));
        q = (((((off) - (90))) >> (4)));
        if (((pay[5])) != (((((4) + ((off) >= (97)))) + ((off) >= (225))))) {
            return failf("T8S1 b5");
        }
        if (!((memcmp((pay + 60), (_hg__T8RT + (q) * 4), 4) == 0))) {
            return failf("T8S1 walk");
        }
        { uint8_t _b140[6];
        _b140[0] = (uint8_t)((pay[8]));
        _b140[1] = (uint8_t)((pay[13]));
        _b140[2] = (uint8_t)((pay[14]));
        _b140[3] = (uint8_t)((pay[15]));
        _b140[4] = (uint8_t)((pay[16]));
        _b140[5] = (uint8_t)((pay[17]));
        hex_of(_b140, 6, _s0); }
        strcpy(tab, _s0);
        strcpy(_s0, tab);
        strcpy(_s1, (_T8S1T_blob + _T8S1T_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T8S1 tab");
        }
        for (long _i141 = 0; _i141 < _T8S1C_N; _i141++) {
            b = _T8S1C[_i141][0]; v = _T8S1C[_i141][1];
            if (((pay[b])) != (v)) {
                return failf("T8S1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8S1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164846: solo 60B dip (off=346) */
    if ((n) == (9081)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T8DIP346);
        if ((paylen) != (60) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T8DIP346");
        }
        printf("CLOSED T8DIP346 N=%ld\n", (long)(n));
        return 0;
    }

    /* T164851: T8P0: 3 post-dip literals (off=347..349) */
    if ((n) <= (9084)) {
        off = (((n) - (8735)));
        hex_of(pay, paylen, _s0);
        strcpy(_s1, (_T8P0_blob + _T8P0_off[((off) - (347))]));
        if ((paylen) != (64) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T8P0");
        }
        printf("CLOSED T8P0 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164857: T8P1: 14-row table b5/16/20-24 */
    if ((n) <= (9098)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8P1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8P1 lencode");
        }
        { uint8_t _b142[7];
        _b142[0] = (uint8_t)((pay[5]));
        _b142[1] = (uint8_t)((pay[16]));
        _b142[2] = (uint8_t)((pay[20]));
        _b142[3] = (uint8_t)((pay[21]));
        _b142[4] = (uint8_t)((pay[22]));
        _b142[5] = (uint8_t)((pay[23]));
        _b142[6] = (uint8_t)((pay[24]));
        hex_of(_b142, 7, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T8P1T_blob + _T8P1T_off[((off) - (350))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T8P1 row");
        }
        for (long _i143 = 0; _i143 < _T8P1C_N; _i143++) {
            b = _T8P1C[_i143][0]; v = _T8P1C[_i143][1];
            if (((pay[b])) != (v)) {
                return failf("T8P1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8P1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164873: T8P2 singleton (off=364) */
    if ((n) == (9099)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T8P2S);
        if ((paylen) != (64) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T8P2S");
        }
        printf("CLOSED T8P2S N=%ld\n", (long)(n));
        return 0;
    }

    /* T164878: T8P2: 9-row table b24-30 */
    if ((n) <= (9108)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8P2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8P2 lencode");
        }
        if (!((memcmp((pay + 24), (_hg__T8P2T + (((off) - (365))) * 7), 7) == 0))) {
            return failf("T8P2 row");
        }
        for (long _i144 = 0; _i144 < _T8P2C_N; _i144++) {
            b = _T8P2C[_i144][0]; v = _T8P2C[_i144][1];
            if (((pay[b])) != (v)) {
                return failf("T8P2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8P2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164892: T8P3 singleton (off=374) */
    if ((n) == (9109)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T8P3S);
        if ((paylen) != (64) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T8P3S");
        }
        printf("CLOSED T8P3S N=%ld\n", (long)(n));
        return 0;
    }

    /* T164897: T8P3: 15-row table b17-19/23/31/36/37 */
    if ((n) <= (9124)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8P3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8P3 lencode");
        }
        { uint8_t _b145[7];
        _b145[0] = (uint8_t)((pay[17]));
        _b145[1] = (uint8_t)((pay[18]));
        _b145[2] = (uint8_t)((pay[19]));
        _b145[3] = (uint8_t)((pay[23]));
        _b145[4] = (uint8_t)((pay[31]));
        _b145[5] = (uint8_t)((pay[36]));
        _b145[6] = (uint8_t)((pay[37]));
        hex_of(_b145, 7, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T8P3T_blob + _T8P3T_off[((off) - (375))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T8P3 row");
        }
        for (long _i146 = 0; _i146 < _T8P3C_N; _i146++) {
            b = _T8P3C[_i146][0]; v = _T8P3C[_i146][1];
            if (((pay[b])) != (v)) {
                return failf("T8P3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8P3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164913: T8P4: 3x16 shared 7B tab + 7B block words */
    if ((n) <= (9172)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8P4 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8P4 lencode");
        }
        m = (((((off) - (390))) & (15)));
        q = (((((off) - (390))) >> (4)));
        { uint8_t _b147[7];
        _b147[0] = (uint8_t)((pay[17]));
        _b147[1] = (uint8_t)((pay[18]));
        _b147[2] = (uint8_t)((pay[19]));
        _b147[3] = (uint8_t)((pay[23]));
        _b147[4] = (uint8_t)((pay[31]));
        _b147[5] = (uint8_t)((pay[36]));
        _b147[6] = (uint8_t)((pay[37]));
        hex_of(_b147, 7, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T8P4T_blob + _T8P4T_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T8P4 tab");
        }
        if (!((memcmp((pay + 24), (_hg__T8P4B + (q) * 7), 7) == 0))) {
            return failf("T8P4 blk");
        }
        for (long _i148 = 0; _i148 < _T8P4C_N; _i148++) {
            b = _T8P4C[_i148][0]; v = _T8P4C[_i148][1];
            if (((pay[b])) != (v)) {
                return failf("T8P4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8P4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164933: T8Q: 16x16 tab b36-41 + 7B block words */
    if ((n) <= (9428)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8Q lencode");
        }
        m = (((((off) - (438))) & (15)));
        q = (((((off) - (438))) >> (4)));
        if (((pay[5])) != (((((71) + ((off) >= (481)))) + ((off) >= (609))))) {
            return failf("T8Q b5");
        }
        { uint8_t _b149[6];
        _b149[0] = (uint8_t)((pay[36]));
        _b149[1] = (uint8_t)((pay[37]));
        _b149[2] = (uint8_t)((pay[38]));
        _b149[3] = (uint8_t)((pay[39]));
        _b149[4] = (uint8_t)((pay[40]));
        _b149[5] = (uint8_t)((pay[41]));
        hex_of(_b149, 6, _s0); }
        strcpy(tab, _s0);
        strcpy(_s0, tab);
        strcpy(_s1, (_T8QT_blob + _T8QT_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T8Q tab");
        }
        { uint8_t _b150[7];
        _b150[0] = (uint8_t)((pay[25]));
        _b150[1] = (uint8_t)((pay[26]));
        _b150[2] = (uint8_t)((pay[27]));
        _b150[3] = (uint8_t)((pay[30]));
        _b150[4] = (uint8_t)((pay[31]));
        _b150[5] = (uint8_t)((pay[32]));
        _b150[6] = (uint8_t)((pay[33]));
        hex_of(_b150, 7, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T8QB_blob + _T8QB_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T8Q blk");
        }
        for (long _i151 = 0; _i151 < _T8QC_N; _i151++) {
            b = _T8QC[_i151][0]; v = _T8QC[_i151][1];
            if (((pay[b])) != (v)) {
                return failf("T8Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T8Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164957: solo 60B dip (off=694) */
    if ((n) == (9429)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T8DIP694);
        if ((paylen) != (60) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T8DIP694");
        }
        printf("CLOSED T8DIP694 N=%ld\n", (long)(n));
        return 0;
    }

    /* T164962: T8R0: 2 post-dip literals (off=695/696) */
    if ((n) <= (9431)) {
        off = (((n) - (8735)));
        hex_of(pay, paylen, _s0);
        strcpy(_s1, (_T8R0_blob + _T8R0_off[((off) - (695))]));
        if ((paylen) != (64) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T8R0");
        }
        printf("CLOSED T8R0 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164968: T8R1: 15-row table b44-48 */
    if ((n) <= (9446)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8R1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8R1 lencode");
        }
        if (!((memcmp((pay + 44), (_hg__T8R1T + (((off) - (697))) * 5), 5) == 0))) {
            return failf("T8R1 row");
        }
        for (long _i152 = 0; _i152 < _T8R1C_N; _i152++) {
            b = _T8R1C[_i152][0]; v = _T8R1C[_i152][1];
            if (((pay[b])) != (v)) {
                return failf("T8R1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8R1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164982: T8R2 singleton (off=712) */
    if ((n) == (9447)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T8R2S);
        if ((paylen) != (64) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T8R2S");
        }
        printf("CLOSED T8R2S N=%ld\n", (long)(n));
        return 0;
    }

    /* T164987: T8R2: 9-row table b44-50 */
    if ((n) <= (9456)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8R2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8R2 lencode");
        }
        if (!((memcmp((pay + 44), (_hg__T8R2T + (((off) - (713))) * 7), 7) == 0))) {
            return failf("T8R2 row");
        }
        for (long _i153 = 0; _i153 < _T8R2C_N; _i153++) {
            b = _T8R2C[_i153][0]; v = _T8R2C[_i153][1];
            if (((pay[b])) != (v)) {
                return failf("T8R2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8R2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165001: T8R3 singleton (off=722) */
    if ((n) == (9457)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T8R3S);
        if ((paylen) != (64) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T8R3S");
        }
        printf("CLOSED T8R3S N=%ld\n", (long)(n));
        return 0;
    }

    /* T165006: T8R3: 15-row table b5/52-57 */
    if ((n) <= (9472)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8R3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8R3 lencode");
        }
        { uint8_t _b154[7];
        _b154[0] = (uint8_t)((pay[5]));
        _b154[1] = (uint8_t)((pay[52]));
        _b154[2] = (uint8_t)((pay[53]));
        _b154[3] = (uint8_t)((pay[54]));
        _b154[4] = (uint8_t)((pay[55]));
        _b154[5] = (uint8_t)((pay[56]));
        _b154[6] = (uint8_t)((pay[57]));
        hex_of(_b154, 7, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T8R3T_blob + _T8R3T_off[((off) - (723))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T8R3 row");
        }
        for (long _i155 = 0; _i155 < _T8R3C_N; _i155++) {
            b = _T8R3C[_i155][0]; v = _T8R3C[_i155][1];
            if (((pay[b])) != (v)) {
                return failf("T8R3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8R3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165022: T8R4: 3x16 shared 6B tab + 7B block words */
    if ((n) <= (9520)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8R4 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8R4 lencode");
        }
        m = (((((off) - (738))) & (15)));
        q = (((((off) - (738))) >> (4)));
        if (!((memcmp((pay + 52), (_hg__T8R4T + (m) * 6), 6) == 0))) {
            return failf("T8R4 tab");
        }
        if (!((memcmp((pay + 44), (_hg__T8R4B + (q) * 7), 7) == 0))) {
            return failf("T8R4 blk");
        }
        for (long _i156 = 0; _i156 < _T8R4C_N; _i156++) {
            b = _T8R4C[_i156][0]; v = _T8R4C[_i156][1];
            if (((pay[b])) != (v)) {
                return failf("T8R4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8R4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165040: T8S: 16x16 walk R4T[0..15] + tab b43/51/59-63 */
    if ((n) <= (9776)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8S paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8S lencode");
        }
        m = (((((off) - (786))) & (15)));
        q = (((((off) - (786))) >> (4)));
        if (((pay[5])) != (((((74) + ((off) >= (865)))) + ((off) >= (993))))) {
            return failf("T8S b5");
        }
        if (!((memcmp((pay + 52), (_hg__T8R4T + (q) * 6), 6) == 0))) {
            return failf("T8S walk");
        }
        { uint8_t _b157[7];
        _b157[0] = (uint8_t)((pay[43]));
        _b157[1] = (uint8_t)((pay[51]));
        _b157[2] = (uint8_t)((pay[59]));
        _b157[3] = (uint8_t)((pay[60]));
        _b157[4] = (uint8_t)((pay[61]));
        _b157[5] = (uint8_t)((pay[62]));
        _b157[6] = (uint8_t)((pay[63]));
        hex_of(_b157, 7, _s0); }
        strcpy(tab, _s0);
        strcpy(_s0, tab);
        strcpy(_s1, (_T8ST_blob + _T8ST_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T8S tab");
        }
        for (long _i158 = 0; _i158 < _T8SC_N; _i158++) {
            b = _T8SC[_i158][0]; v = _T8SC[_i158][1];
            if (((pay[b])) != (v)) {
                return failf("T8S const %ld", (long)(b));
            }
        }
        printf("CLOSED T8S N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165062: T8T0: 3 reframe literals (off=1042..1044) */
    if ((n) <= (9779)) {
        off = (((n) - (8735)));
        hex_of(pay, paylen, _s0);
        strcpy(_s1, (_T8T0_blob + _T8T0_off[((off) - (1042))]));
        if ((paylen) != (64) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T8T0");
        }
        printf("CLOSED T8T0 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165068: T8T1: 15-row table b60-63 */
    if ((n) <= (9794)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8T1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8T1 lencode");
        }
        if (!((memcmp((pay + 60), (_hg__T8T1T + (((off) - (1045))) * 4), 4) == 0))) {
            return failf("T8T1 row");
        }
        for (long _i159 = 0; _i159 < _T8T1C_N; _i159++) {
            b = _T8T1C[_i159][0]; v = _T8T1C[_i159][1];
            if (((pay[b])) != (v)) {
                return failf("T8T1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8T1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165082: T8T2 singleton (off=1060) */
    if ((n) == (9795)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T8T2S);
        if ((paylen) != (64) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T8T2S");
        }
        printf("CLOSED T8T2S N=%ld\n", (long)(n));
        return 0;
    }

    /* T165087: T8T2: 9-row table b5-7/60-63 */
    if ((n) <= (9804)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8T2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8T2 lencode");
        }
        { uint8_t _b160[7];
        _b160[0] = (uint8_t)((pay[5]));
        _b160[1] = (uint8_t)((pay[6]));
        _b160[2] = (uint8_t)((pay[7]));
        _b160[3] = (uint8_t)((pay[60]));
        _b160[4] = (uint8_t)((pay[61]));
        _b160[5] = (uint8_t)((pay[62]));
        _b160[6] = (uint8_t)((pay[63]));
        hex_of(_b160, 7, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T8T2T_blob + _T8T2T_off[((off) - (1061))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T8T2 row");
        }
        for (long _i161 = 0; _i161 < _T8T2C_N; _i161++) {
            b = _T8T2C[_i161][0]; v = _T8T2C[_i161][1];
            if (((pay[b])) != (v)) {
                return failf("T8T2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8T2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165103: T8T3 singleton (off=1070) */
    if ((n) == (9805)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T8T3S);
        if ((paylen) != (64) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T8T3S");
        }
        printf("CLOSED T8T3S N=%ld\n", (long)(n));
        return 0;
    }

    /* T165108: T8T3: 15-row table b10/60-63 */
    if ((n) <= (9820)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8T3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8T3 lencode");
        }
        { uint8_t _b162[5];
        _b162[0] = (uint8_t)((pay[10]));
        _b162[1] = (uint8_t)((pay[60]));
        _b162[2] = (uint8_t)((pay[61]));
        _b162[3] = (uint8_t)((pay[62]));
        _b162[4] = (uint8_t)((pay[63]));
        hex_of(_b162, 5, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T8T3T_blob + _T8T3T_off[((off) - (1071))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T8T3 row");
        }
        for (long _i163 = 0; _i163 < _T8T3C_N; _i163++) {
            b = _T8T3C[_i163][0]; v = _T8T3C[_i163][1];
            if (((pay[b])) != (v)) {
                return failf("T8T3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8T3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165124: T8T4: 3x16 shared 5B tab + 7B block words */
    if ((n) <= (9868)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8T4 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8T4 lencode");
        }
        m = (((((off) - (1086))) & (15)));
        q = (((((off) - (1086))) >> (4)));
        { uint8_t _b164[5];
        _b164[0] = (uint8_t)((pay[10]));
        _b164[1] = (uint8_t)((pay[60]));
        _b164[2] = (uint8_t)((pay[61]));
        _b164[3] = (uint8_t)((pay[62]));
        _b164[4] = (uint8_t)((pay[63]));
        hex_of(_b164, 5, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T8T4T_blob + _T8T4T_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T8T4 tab");
        }
        { uint8_t _b165[7];
        _b165[0] = (uint8_t)((((pay[5])) - ((q) == (2) && (off) >= (1121))));
        _b165[1] = (uint8_t)((pay[6]));
        _b165[2] = (uint8_t)((pay[7]));
        _b165[3] = (uint8_t)((pay[56]));
        _b165[4] = (uint8_t)((pay[57]));
        _b165[5] = (uint8_t)((pay[58]));
        _b165[6] = (uint8_t)((pay[59]));
        hex_of(_b165, 7, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T8T4B_blob + _T8T4B_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T8T4 blk");
        }
        for (long _i166 = 0; _i166 < _T8T4C_N; _i166++) {
            b = _T8T4C[_i166][0]; v = _T8T4C[_i166][1];
            if (((pay[b])) != (v)) {
                return failf("T8T4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8T4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165147: T8U: 16x16 walk T4T[0..15] + tab b1/12-15/20 */
    if ((n) <= (10124)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8U paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8U lencode");
        }
        m = (((((off) - (1134))) & (15)));
        q = (((((off) - (1134))) >> (4)));
        if (((pay[5])) != (((((77) + ((off) >= (1249)))) + ((off) >= (1377))))) {
            return failf("T8U b5");
        }
        { uint8_t _b167[5];
        _b167[0] = (uint8_t)((pay[10]));
        _b167[1] = (uint8_t)((pay[60]));
        _b167[2] = (uint8_t)((pay[61]));
        _b167[3] = (uint8_t)((pay[62]));
        _b167[4] = (uint8_t)((pay[63]));
        hex_of(_b167, 5, _s0); }
        strcpy(walk, _s0);
        strcpy(_s0, walk);
        strcpy(_s1, (_T8T4T_blob + _T8T4T_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T8U walk");
        }
        { uint8_t _b168[6];
        _b168[0] = (uint8_t)((pay[1]));
        _b168[1] = (uint8_t)((pay[12]));
        _b168[2] = (uint8_t)((pay[13]));
        _b168[3] = (uint8_t)((pay[14]));
        _b168[4] = (uint8_t)((pay[15]));
        _b168[5] = (uint8_t)((pay[20]));
        hex_of(_b168, 6, _s0); }
        strcpy(tab, _s0);
        strcpy(_s0, tab);
        strcpy(_s1, (_T8UT_blob + _T8UT_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T8U tab");
        }
        for (long _i169 = 0; _i169 < _T8UC_N; _i169++) {
            b = _T8UC[_i169][0]; v = _T8UC[_i169][1];
            if (((pay[b])) != (v)) {
                return failf("T8U const %ld", (long)(b));
            }
        }
        printf("CLOSED T8U N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165171: T8V0: 3 reframe literals (off=1390..1392) */
    if ((n) <= (10127)) {
        off = (((n) - (8735)));
        hex_of(pay, paylen, _s0);
        strcpy(_s1, (_T8V0_blob + _T8V0_off[((off) - (1390))]));
        if ((paylen) != (64) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T8V0");
        }
        printf("CLOSED T8V0 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165177: T8V1: 15-row table b24-29 */
    if ((n) <= (10142)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8V1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8V1 lencode");
        }
        if (!((memcmp((pay + 24), (_hg__T8V1T + (((off) - (1393))) * 6), 6) == 0))) {
            return failf("T8V1 row");
        }
        for (long _i170 = 0; _i170 < _T8V1C_N; _i170++) {
            b = _T8V1C[_i170][0]; v = _T8V1C[_i170][1];
            if (((pay[b])) != (v)) {
                return failf("T8V1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8V1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165191: T8V2 singleton (off=1408) */
    if ((n) == (10143)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T8V2S);
        if ((paylen) != (64) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T8V2S");
        }
        printf("CLOSED T8V2S N=%ld\n", (long)(n));
        return 0;
    }

    /* T165196: T8V2: 9-row chatter table */
    if ((n) <= (10152)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8V2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8V2 lencode");
        }
        { uint8_t _b171[9];
        _b171[0] = (uint8_t)((pay[21]));
        _b171[1] = (uint8_t)((pay[22]));
        _b171[2] = (uint8_t)((pay[23]));
        _b171[3] = (uint8_t)((pay[26]));
        _b171[4] = (uint8_t)((pay[27]));
        _b171[5] = (uint8_t)((pay[28]));
        _b171[6] = (uint8_t)((pay[29]));
        _b171[7] = (uint8_t)((pay[30]));
        _b171[8] = (uint8_t)((pay[31]));
        hex_of(_b171, 9, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T8V2T_blob + _T8V2T_off[((off) - (1409))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T8V2 row");
        }
        for (long _i172 = 0; _i172 < _T8V2C_N; _i172++) {
            b = _T8V2C[_i172][0]; v = _T8V2C[_i172][1];
            if (((pay[b])) != (v)) {
                return failf("T8V2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8V2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165212: T8V3 singleton (off=1418) */
    if ((n) == (10153)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T8V3S);
        if ((paylen) != (64) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T8V3S");
        }
        printf("CLOSED T8V3S N=%ld\n", (long)(n));
        return 0;
    }

    /* T165217: T8V3: 15-row table b32-37 */
    if ((n) <= (10168)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8V3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8V3 lencode");
        }
        if (!((memcmp((pay + 32), (_hg__T8V3T + (((off) - (1419))) * 6), 6) == 0))) {
            return failf("T8V3 row");
        }
        for (long _i173 = 0; _i173 < _T8V3C_N; _i173++) {
            b = _T8V3C[_i173][0]; v = _T8V3C[_i173][1];
            if (((pay[b])) != (v)) {
                return failf("T8V3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8V3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165231: T8V4: 3x16 shared 6B tab + 8B block words */
    if ((n) <= (10216)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8V4 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8V4 lencode");
        }
        m = (((((off) - (1434))) & (15)));
        q = (((((off) - (1434))) >> (4)));
        if (!((memcmp((pay + 32), (_hg__T8V4T + (m) * 6), 6) == 0))) {
            return failf("T8V4 tab");
        }
        if (!((memcmp((pay + 24), (_hg__T8V4B + (q) * 8), 8) == 0))) {
            return failf("T8V4 blk");
        }
        for (long _i174 = 0; _i174 < _T8V4C_N; _i174++) {
            b = _T8V4C[_i174][0]; v = _T8V4C[_i174][1];
            if (((pay[b])) != (v)) {
                return failf("T8V4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8V4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165249: T8W: 16x16 walk V4T[0..15] + tab b40-45 */
    if ((n) <= (10472)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8W paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8W lencode");
        }
        m = (((((off) - (1482))) & (15)));
        q = (((((off) - (1482))) >> (4)));
        if (((pay[5])) != (((((79) + ((off) >= (1505)))) + ((off) >= (1633))))) {
            return failf("T8W b5");
        }
        if (!((memcmp((pay + 32), (_hg__T8V4T + (q) * 6), 6) == 0))) {
            return failf("T8W walk");
        }
        if (!((memcmp((pay + 40), (_hg__T8WT + (m) * 6), 6) == 0))) {
            return failf("T8W tab");
        }
        for (long _i175 = 0; _i175 < _T8WC_N; _i175++) {
            b = _T8WC[_i175][0]; v = _T8WC[_i175][1];
            if (((pay[b])) != (v)) {
                return failf("T8W const %ld", (long)(b));
            }
        }
        printf("CLOSED T8W N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165269: T8X0: 3 transition literals (off=1738..1740) */
    if ((n) <= (10475)) {
        off = (((n) - (8735)));
        hex_of(pay, paylen, _s0);
        strcpy(_s1, (_T8X0_blob + _T8X0_off[((off) - (1738))]));
        if ((paylen) != (64) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T8X0");
        }
        printf("CLOSED T8X0 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165275: T8X1: 15-row table b48-53 */
    if ((n) <= (10490)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8X1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8X1 lencode");
        }
        if (!((memcmp((pay + 48), (_hg__T8X1T + (((off) - (1741))) * 6), 6) == 0))) {
            return failf("T8X1 row");
        }
        for (long _i176 = 0; _i176 < _T8X1C_N; _i176++) {
            b = _T8X1C[_i176][0]; v = _T8X1C[_i176][1];
            if (((pay[b])) != (v)) {
                return failf("T8X1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8X1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165289: T8X2 singleton (off=1756) */
    if ((n) == (10491)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T8X2S);
        if ((paylen) != (64) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T8X2S");
        }
        printf("CLOSED T8X2S N=%ld\n", (long)(n));
        return 0;
    }

    /* T165294: T8X2: 9-row table b5/48-55 */
    if ((n) <= (10500)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8X2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8X2 lencode");
        }
        { uint8_t _b177[9];
        _b177[0] = (uint8_t)((pay[5]));
        _b177[1] = (uint8_t)((pay[48]));
        _b177[2] = (uint8_t)((pay[49]));
        _b177[3] = (uint8_t)((pay[50]));
        _b177[4] = (uint8_t)((pay[51]));
        _b177[5] = (uint8_t)((pay[52]));
        _b177[6] = (uint8_t)((pay[53]));
        _b177[7] = (uint8_t)((pay[54]));
        _b177[8] = (uint8_t)((pay[55]));
        hex_of(_b177, 9, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T8X2T_blob + _T8X2T_off[((off) - (1757))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T8X2 row");
        }
        for (long _i178 = 0; _i178 < _T8X2C_N; _i178++) {
            b = _T8X2C[_i178][0]; v = _T8X2C[_i178][1];
            if (((pay[b])) != (v)) {
                return failf("T8X2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8X2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165310: T8X3 singleton (off=1766) */
    if ((n) == (10501)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T8X3S);
        if ((paylen) != (64) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T8X3S");
        }
        printf("CLOSED T8X3S N=%ld\n", (long)(n));
        return 0;
    }

    /* T165315: T8X3: 15-row table b39/47/55-59 */
    if ((n) <= (10516)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8X3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8X3 lencode");
        }
        { uint8_t _b179[7];
        _b179[0] = (uint8_t)((pay[39]));
        _b179[1] = (uint8_t)((pay[47]));
        _b179[2] = (uint8_t)((pay[55]));
        _b179[3] = (uint8_t)((pay[56]));
        _b179[4] = (uint8_t)((pay[57]));
        _b179[5] = (uint8_t)((pay[58]));
        _b179[6] = (uint8_t)((pay[59]));
        hex_of(_b179, 7, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T8X3T_blob + _T8X3T_off[((off) - (1767))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T8X3 row");
        }
        for (long _i180 = 0; _i180 < _T8X3C_N; _i180++) {
            b = _T8X3C[_i180][0]; v = _T8X3C[_i180][1];
            if (((pay[b])) != (v)) {
                return failf("T8X3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8X3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165331: T8X4: 3x16 shared 7B tab + 6B block words */
    if ((n) <= (10564)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8X4 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8X4 lencode");
        }
        m = (((((off) - (1782))) & (15)));
        q = (((((off) - (1782))) >> (4)));
        { uint8_t _b181[7];
        _b181[0] = (uint8_t)((pay[39]));
        _b181[1] = (uint8_t)((pay[47]));
        _b181[2] = (uint8_t)((((pay[55])) - ((q) == (1))));
        _b181[3] = (uint8_t)((pay[56]));
        _b181[4] = (uint8_t)((pay[57]));
        _b181[5] = (uint8_t)((pay[58]));
        _b181[6] = (uint8_t)((pay[59]));
        hex_of(_b181, 7, _s0); }
        strcpy(cells, _s0);
        strcpy(_s0, cells);
        strcpy(_s1, (_T8X4T_blob + _T8X4T_off[m]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T8X4 tab");
        }
        if (!((memcmp((pay + 48), (_hg__T8X4B + (q) * 6), 6) == 0))) {
            return failf("T8X4 blk");
        }
        for (long _i182 = 0; _i182 < _T8X4C_N; _i182++) {
            b = _T8X4C[_i182][0]; v = _T8X4C[_i182][1];
            if (((pay[b])) != (v)) {
                return failf("T8X4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8X4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165352: T8Y: 16x16 tab b60-63 + 7B block words */
    if ((n) <= (10820)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8Y paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8Y lencode");
        }
        m = (((((off) - (1830))) & (15)));
        q = (((((off) - (1830))) >> (4)));
        b5 = (((((((((((82) + ((off) >= (1889)))) + ((off) >= (2017)))) + ((((m) >= (6)) * (64))))) + ((((m) >= (13)) * (64))))) & (255)));
        if (((pay[5])) != (b5)) {
            return failf("T8Y b5");
        }
        if (!((memcmp((pay + 60), (_hg__T8YT + (m) * 4), 4) == 0))) {
            return failf("T8Y tab");
        }
        { uint8_t _b183[7];
        _b183[0] = (uint8_t)((pay[39]));
        _b183[1] = (uint8_t)((pay[47]));
        _b183[2] = (uint8_t)((pay[55]));
        _b183[3] = (uint8_t)((pay[56]));
        _b183[4] = (uint8_t)((pay[57]));
        _b183[5] = (uint8_t)((pay[58]));
        _b183[6] = (uint8_t)((pay[59]));
        hex_of(_b183, 7, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T8YB_blob + _T8YB_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T8Y blk");
        }
        for (long _i184 = 0; _i184 < _T8YC_N; _i184++) {
            b = _T8YC[_i184][0]; v = _T8YC[_i184][1];
            if (((pay[b])) != (v)) {
                return failf("T8Y const %ld", (long)(b));
            }
        }
        printf("CLOSED T8Y N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165376: T8Z storm: 5 singles + Z1 15-row + Z2 9-row + Z3 15-row + Z4 3x16 */
    if ((n) <= (10912)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8Z paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8Z lencode");
        }
        if (dict_has(_T8Z0_KEYS, _T8Z0_N, (n))) {
            hex_of(pay, paylen, _s0);
            strcpy(_s1, dictstr(_T8Z0_KEYS, _T8Z0_VALS, _T8Z0_N, n));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T8Z0 lit %ld", (long)(n));
            }
            printf("CLOSED T8Z0 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((10824) <= (n) && (n) <= (10838)) {
            m = (((off) - (2089)));
            _s0[0] = (uint8_t)((pay[10]));
            _s0[1] = (uint8_t)((pay[11]));
            _s0[2] = (uint8_t)((pay[60]));
            _s0[3] = (uint8_t)((pay[61]));
            _s0[4] = (uint8_t)((pay[62]));
            _s0[5] = (uint8_t)((pay[63]));
            if (!((memcmp(_s0, (_hg__T8Z1T + (m) * 6), 6) == 0))) {
                return failf("T8Z1 tab");
            }
            for (long _i185 = 0; _i185 < _T8Z1C_N; _i185++) {
                b = _T8Z1C[_i185][0]; v = _T8Z1C[_i185][1];
                if (((pay[b])) != (v)) {
                    return failf("T8Z1 const %ld", (long)(b));
                }
            }
            printf("CLOSED T8Z1 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((10840) <= (n) && (n) <= (10848)) {
            m = (((off) - (2105)));
            _s0[0] = (uint8_t)((pay[0]));
            _s0[1] = (uint8_t)((pay[9]));
            _s0[2] = (uint8_t)((pay[10]));
            _s0[3] = (uint8_t)((pay[11]));
            _s0[4] = (uint8_t)((pay[60]));
            _s0[5] = (uint8_t)((pay[61]));
            _s0[6] = (uint8_t)((pay[62]));
            _s0[7] = (uint8_t)((pay[63]));
            if (!((memcmp(_s0, (_hg__T8Z2T + (m) * 8), 8) == 0))) {
                return failf("T8Z2 tab");
            }
            for (long _i186 = 0; _i186 < _T8Z2C_N; _i186++) {
                b = _T8Z2C[_i186][0]; v = _T8Z2C[_i186][1];
                if (((pay[b])) != (v)) {
                    return failf("T8Z2 const %ld", (long)(b));
                }
            }
            printf("CLOSED T8Z2 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((10850) <= (n) && (n) <= (10864)) {
            m = (((off) - (2115)));
            _s0[0] = (uint8_t)((pay[0]));
            _s0[1] = (uint8_t)((pay[1]));
            _s0[2] = (uint8_t)((pay[12]));
            _s0[3] = (uint8_t)((pay[13]));
            _s0[4] = (uint8_t)((pay[14]));
            _s0[5] = (uint8_t)((pay[15]));
            _s0[6] = (uint8_t)((pay[16]));
            _s0[7] = (uint8_t)((pay[17]));
            if (!((memcmp(_s0, (_hg__T8Z3T + (m) * 8), 8) == 0))) {
                return failf("T8Z3 tab");
            }
            for (long _i187 = 0; _i187 < _T8Z3C_N; _i187++) {
                b = _T8Z3C[_i187][0]; v = _T8Z3C[_i187][1];
                if (((pay[b])) != (v)) {
                    return failf("T8Z3 const %ld", (long)(b));
                }
            }
            printf("CLOSED T8Z3 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((10865) <= (n) && (n) <= (10912)) {
            m = (((off) - (2130)));
            q = (((((off) - (2130))) >> (4)));
            _s0[0] = (uint8_t)((pay[0]));
            _s0[1] = (uint8_t)((pay[1]));
            _s0[2] = (uint8_t)((pay[12]));
            _s0[3] = (uint8_t)((pay[13]));
            _s0[4] = (uint8_t)((pay[14]));
            _s0[5] = (uint8_t)((pay[15]));
            _s0[6] = (uint8_t)((pay[16]));
            _s0[7] = (uint8_t)((pay[17]));
            if (!((memcmp(_s0, (_hg__T8Z4T + (m) * 8), 8) == 0))) {
                return failf("T8Z4 tab");
            }
            if (((pay[5])) != (((84) + ((off) >= (2145))))) {
                return failf("T8Z4 b5");
            }
            { uint8_t _b188[7];
            _b188[0] = (uint8_t)((pay[9]));
            _b188[1] = (uint8_t)((pay[10]));
            _b188[2] = (uint8_t)((pay[11]));
            _b188[3] = (uint8_t)((pay[60]));
            _b188[4] = (uint8_t)((pay[61]));
            _b188[5] = (uint8_t)((pay[62]));
            _b188[6] = (uint8_t)((pay[63]));
            hex_of(_b188, 7, _s0); }
            strcpy(blk, _s0);
            strcpy(_s0, blk);
            strcpy(_s1, (_T8Z4B_blob + _T8Z4B_off[q]));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T8Z4 blk");
            }
            for (long _i189 = 0; _i189 < _T8Z4C_N; _i189++) {
                b = _T8Z4C[_i189][0]; v = _T8Z4C[_i189][1];
                if (((pay[b])) != (v)) {
                    return failf("T8Z4 const %ld", (long)(b));
                }
            }
            printf("CLOSED T8Z4 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        return failf("T8Z gap %ld", (long)(n));
    }

    /* T165436: T8A1: 16x16 tab b20-25 + 8B block words */
    if ((n) <= (11168)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8A1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8A1 lencode");
        }
        m = (((((off) - (2178))) & (15)));
        q = (((((off) - (2178))) >> (4)));
        if (((pay[5])) != (((((85) + ((off) >= (2273)))) + ((off) >= (2401))))) {
            return failf("T8A1 b5");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        if (!((memcmp(_s0, (_hg__T8A1T + (m) * 6), 6) == 0))) {
            return failf("T8A1 tab");
        }
        { uint8_t _b190[8];
        _b190[0] = (uint8_t)((pay[0]));
        _b190[1] = (uint8_t)((pay[1]));
        _b190[2] = (uint8_t)((pay[12]));
        _b190[3] = (uint8_t)((pay[13]));
        _b190[4] = (uint8_t)((pay[14]));
        _b190[5] = (uint8_t)((pay[15]));
        _b190[6] = (uint8_t)((pay[16]));
        _b190[7] = (uint8_t)((pay[17]));
        hex_of(_b190, 8, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T8A1B_blob + _T8A1B_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T8A1 blk");
        }
        for (long _i191 = 0; _i191 < _T8A1C_N; _i191++) {
            b = _T8A1C[_i191][0]; v = _T8A1C[_i191][1];
            if (((pay[b])) != (v)) {
                return failf("T8A1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8A1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165459: T8B1 storm: 5 singles + A 15-row + B 9-row */
    if ((n) <= (11197)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8B1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8B1 lencode");
        }
        if (dict_has(_T8B10_KEYS, _T8B10_N, (n))) {
            hex_of(pay, paylen, _s0);
            strcpy(_s1, dictstr(_T8B10_KEYS, _T8B10_VALS, _T8B10_N, n));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T8B10 lit %ld", (long)(n));
            }
            printf("CLOSED T8B10 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((11172) <= (n) && (n) <= (11186)) {
            m = (((off) - (2437)));
            _s0[0] = (uint8_t)((pay[32]));
            _s0[1] = (uint8_t)((pay[33]));
            _s0[2] = (uint8_t)((pay[34]));
            _s0[3] = (uint8_t)((pay[35]));
            _s0[4] = (uint8_t)((pay[36]));
            _s0[5] = (uint8_t)((pay[37]));
            if (!((memcmp(_s0, (_hg__T8B1AT + (m) * 6), 6) == 0))) {
                return failf("T8B1A tab");
            }
            for (long _i192 = 0; _i192 < _T8B1AC_N; _i192++) {
                b = _T8B1AC[_i192][0]; v = _T8B1AC[_i192][1];
                if (((pay[b])) != (v)) {
                    return failf("T8B1A const %ld", (long)(b));
                }
            }
            printf("CLOSED T8B1A N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((11188) <= (n) && (n) <= (11196)) {
            m = (((off) - (2453)));
            _s0[0] = (uint8_t)((pay[32]));
            _s0[1] = (uint8_t)((pay[33]));
            _s0[2] = (uint8_t)((pay[34]));
            _s0[3] = (uint8_t)((pay[35]));
            _s0[4] = (uint8_t)((pay[36]));
            _s0[5] = (uint8_t)((pay[37]));
            _s0[6] = (uint8_t)((pay[38]));
            _s0[7] = (uint8_t)((pay[39]));
            if (!((memcmp(_s0, (_hg__T8B1BT + (m) * 8), 8) == 0))) {
                return failf("T8B1B tab");
            }
            for (long _i193 = 0; _i193 < _T8B1BC_N; _i193++) {
                b = _T8B1BC[_i193][0]; v = _T8B1BC[_i193][1];
                if (((pay[b])) != (v)) {
                    return failf("T8B1B const %ld", (long)(b));
                }
            }
            printf("CLOSED T8B1B N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        return failf("T8B1 gap %ld", (long)(n));
    }

    /* T165492: T8B1Q: 4x16 tab b40-45 + 8B words, k15 early-edge */
    if ((n) <= (11260)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8B1Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8B1Q lencode");
        }
        m = (((((off) - (2463))) & (15)));
        q = (((((off) - (2463))) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[45]));
        if (!((memcmp(_s0, (_hg__T8B1QT + (m) * 6), 6) == 0))) {
            return failf("T8B1Q tab");
        }
        { uint8_t _b194[8];
        _b194[0] = (uint8_t)((pay[32]));
        _b194[1] = (uint8_t)((pay[33]));
        _b194[2] = (uint8_t)((pay[34]));
        _b194[3] = (uint8_t)((pay[35]));
        _b194[4] = (uint8_t)((pay[36]));
        _b194[5] = (uint8_t)((pay[37]));
        _b194[6] = (uint8_t)((pay[38]));
        _b194[7] = (uint8_t)((pay[39]));
        hex_of(_b194, 8, _s0); }
        strcpy(blk, _s0);
        if ((m) < (15)) {
        strcpy(_s0, (_T8B1QB_blob + _T8B1QB_off[q]));
        } else {
        strcpy(_s0, (_T8B1QB_blob + _T8B1QB_off[((q) + (1))]));
        }
        strcpy(exp__v1, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, exp__v1);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T8B1Q blk");
        }
        for (long _i195 = 0; _i195 < _T8B1QC_N; _i195++) {
            b = _T8B1QC[_i195][0]; v = _T8B1QC[_i195][1];
            if (((pay[b])) != (v)) {
                return failf("T8B1Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T8B1Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165514: T8C1: 16x16 tab b48-53 + 6B block words */
    if ((n) <= (11516)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8C1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8C1 lencode");
        }
        m = (((((off) - (2526))) & (15)));
        q = (((((off) - (2526))) >> (4)));
        if (((pay[5])) != (((((87) + ((off) >= (2529)))) + ((off) >= (2657))))) {
            return failf("T8C1 b5");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[53]));
        if (!((memcmp(_s0, (_hg__T8C1T + (m) * 6), 6) == 0))) {
            return failf("T8C1 tab");
        }
        { uint8_t _b196[6];
        _b196[0] = (uint8_t)((pay[40]));
        _b196[1] = (uint8_t)((pay[41]));
        _b196[2] = (uint8_t)((pay[42]));
        _b196[3] = (uint8_t)((pay[43]));
        _b196[4] = (uint8_t)((pay[44]));
        _b196[5] = (uint8_t)((pay[45]));
        hex_of(_b196, 6, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T8C1B_blob + _T8C1B_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T8C1 blk");
        }
        for (long _i197 = 0; _i197 < _T8C1C_N; _i197++) {
            b = _T8C1C[_i197][0]; v = _T8C1C[_i197][1];
            if (((pay[b])) != (v)) {
                return failf("T8C1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8C1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165537: T8D1 storm: 5 singles + A 15-row + B 9-row */
    if ((n) <= (11545)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8D1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8D1 lencode");
        }
        if (dict_has(_T8D10_KEYS, _T8D10_N, (n))) {
            hex_of(pay, paylen, _s0);
            strcpy(_s1, dictstr(_T8D10_KEYS, _T8D10_VALS, _T8D10_N, n));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T8D10 lit %ld", (long)(n));
            }
            printf("CLOSED T8D10 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((11520) <= (n) && (n) <= (11534)) {
            m = (((off) - (2785)));
            _s0[0] = (uint8_t)((pay[48]));
            _s0[1] = (uint8_t)((pay[49]));
            _s0[2] = (uint8_t)((pay[55]));
            _s0[3] = (uint8_t)((pay[56]));
            _s0[4] = (uint8_t)((pay[57]));
            _s0[5] = (uint8_t)((pay[58]));
            _s0[6] = (uint8_t)((pay[59]));
            if (!((memcmp(_s0, (_hg__T8D1AT + (m) * 7), 7) == 0))) {
                return failf("T8D1A tab");
            }
            for (long _i198 = 0; _i198 < _T8D1AC_N; _i198++) {
                b = _T8D1AC[_i198][0]; v = _T8D1AC[_i198][1];
                if (((pay[b])) != (v)) {
                    return failf("T8D1A const %ld", (long)(b));
                }
            }
            printf("CLOSED T8D1A N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((11536) <= (n) && (n) <= (11544)) {
            m = (((off) - (2801)));
            _s0[0] = (uint8_t)((pay[1]));
            _s0[1] = (uint8_t)((pay[2]));
            _s0[2] = (uint8_t)((pay[23]));
            _s0[3] = (uint8_t)((pay[31]));
            _s0[4] = (uint8_t)((pay[39]));
            _s0[5] = (uint8_t)((pay[47]));
            _s0[6] = (uint8_t)((pay[56]));
            _s0[7] = (uint8_t)((pay[57]));
            _s0[8] = (uint8_t)((pay[58]));
            _s0[9] = (uint8_t)((pay[59]));
            if (!((memcmp(_s0, (_hg__T8D1BT + (m) * 10), 10) == 0))) {
                return failf("T8D1B tab");
            }
            for (long _i199 = 0; _i199 < _T8D1BC_N; _i199++) {
                b = _T8D1BC[_i199][0]; v = _T8D1BC[_i199][1];
                if (((pay[b])) != (v)) {
                    return failf("T8D1B const %ld", (long)(b));
                }
            }
            printf("CLOSED T8D1B N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        return failf("T8D1 gap %ld", (long)(n));
    }

    /* T165570: T8D1Q: 3x16 tab b60-63 + 9B words, k15 early-edge */
    if ((n) <= (11593)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8D1Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8D1Q lencode");
        }
        m = (((((off) - (2811))) & (15)));
        q = (((((off) - (2811))) >> (4)));
        if (((pay[5])) != ((((((m) == (0)) || ((m) == (1)) || ((m) == (2)) || ((m) == (15)))) ? (26) : (((const long[]){(long)(90), (long)(154), (long)(218)}[lmin(((((m) / (3))) - (1)), 2)]))))) {
            return failf("T8D1Q b5");
        }
        if (!((memcmp((pay + 60), (_hg__T8D1QT + (m) * 4), 4) == 0))) {
            return failf("T8D1Q tab");
        }
        { uint8_t _b200[9];
        _b200[0] = (uint8_t)((pay[1]));
        _b200[1] = (uint8_t)((pay[2]));
        _b200[2] = (uint8_t)((pay[23]));
        _b200[3] = (uint8_t)((pay[39]));
        _b200[4] = (uint8_t)((pay[47]));
        _b200[5] = (uint8_t)((pay[56]));
        _b200[6] = (uint8_t)((pay[57]));
        _b200[7] = (uint8_t)((pay[58]));
        _b200[8] = (uint8_t)((pay[59]));
        hex_of(_b200, 9, _s0); }
        strcpy(blk, _s0);
        if ((m) < (15)) {
        strcpy(_s0, (_T8D1QB_blob + _T8D1QB_off[q]));
        } else {
        if ((q) < (2)) {
        strcpy(_s0, (_T8D1QB_blob + _T8D1QB_off[((q) + (1))]));
        } else {
        strcpy(_s0, _T8D1QN);
        }
        }
        strcpy(exp__v1, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, exp__v1);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T8D1Q blk");
        }
        if (((pay[31])) != ((((n) == (11593)) ? (141) : (13)))) {
            return failf("T8D1Q b31");
        }
        for (long _i201 = 0; _i201 < _T8D1QC_N; _i201++) {
            b = _T8D1QC[_i201][0]; v = _T8D1QC[_i201][1];
            if (((pay[b])) != (v)) {
                return failf("T8D1Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T8D1Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165597: T8E1: 15-row (b5+b60-63) + single 11609 */
    if ((n) <= (11609)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8E1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8E1 lencode");
        }
        if ((n) == (11609)) {
            hex_of(pay, paylen, _s0);
            strcpy(_s1, _T8E10);
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T8E10 lit");
            }
            printf("CLOSED T8E10 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        m = (((off) - (2859)));
        _s0[0] = (uint8_t)((pay[5]));
        _s0[1] = (uint8_t)((pay[60]));
        _s0[2] = (uint8_t)((pay[61]));
        _s0[3] = (uint8_t)((pay[62]));
        _s0[4] = (uint8_t)((pay[63]));
        if (!((memcmp(_s0, (_hg__T8E1T + (m) * 5), 5) == 0))) {
            return failf("T8E1 tab");
        }
        for (long _i202 = 0; _i202 < _T8E1C_N; _i202++) {
            b = _T8E1C[_i202][0]; v = _T8E1C[_i202][1];
            if (((pay[b])) != (v)) {
                return failf("T8E1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8E1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165618: T8E1Q: 15x16 tab b60-63 + 4B words, k15 early-edge */
    if ((n) <= (11849)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8E1Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8E1Q lencode");
        }
        m = (((((off) - (2875))) & (15)));
        q = (((((off) - (2875))) >> (4)));
        b5 = (26);
        if ((off) >= (2913)) {
            b5 = (27);
        }
        if ((off) >= (2938)) {
            b5 = (91);
        }
        if ((off) >= (2986)) {
            b5 = (155);
        }
        if ((off) >= (3034)) {
            b5 = (219);
        }
        if ((off) >= (3041)) {
            b5 = (220);
        }
        if (((pay[5])) != (b5)) {
            return failf("T8E1Q b5");
        }
        static const uint8_t _f203[] = {120, 120, 120, 120, 136, 176, 184, 192, 192, 192, 200, 0, 0, 0, 16, 120};
        if (((pay[10])) != ((_f203[m]))) {
            return failf("T8E1Q b10");
        }
        if (((pay[11])) != ((((((m) == (11)) || ((m) == (12)) || ((m) == (13)) || ((m) == (14)))) ? (89) : (88)))) {
            return failf("T8E1Q b11");
        }
        if (!((memcmp((pay + 60), (_hg__T8E1QT + (m) * 4), 4) == 0))) {
            return failf("T8E1Q tab");
        }
        { uint8_t _b204[4];
        _b204[0] = (uint8_t)((pay[56]));
        _b204[1] = (uint8_t)((pay[57]));
        _b204[2] = (uint8_t)((pay[58]));
        _b204[3] = (uint8_t)((pay[59]));
        hex_of(_b204, 4, _s0); }
        strcpy(blk, _s0);
        if ((m) < (15)) {
        strcpy(_s0, (_T8E1QB_blob + _T8E1QB_off[q]));
        } else {
        if ((q) < (14)) {
        strcpy(_s0, (_T8E1QB_blob + _T8E1QB_off[((q) + (1))]));
        } else {
        strcpy(_s0, _T8E1QN);
        }
        }
        strcpy(exp__v1, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, exp__v1);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T8E1Q blk");
        }
        for (long _i205 = 0; _i205 < _T8E1QC_N; _i205++) {
            b = _T8E1QC[_i205][0]; v = _T8E1QC[_i205][1];
            if (((pay[b])) != (v)) {
                return failf("T8E1Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T8E1Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165656: T8F tail: F1 15-row + F2 16-row + F3 9-row + F4 3blk + F5 15-row + 5 singles */
    if ((n) <= (11956)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8F paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8F lencode");
        }
        if (dict_has(_T8F10_KEYS, _T8F10_N, (n))) {
            hex_of(pay, paylen, _s0);
            strcpy(_s1, dictstr(_T8F10_KEYS, _T8F10_VALS, _T8F10_N, n));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T8F0 lit %ld", (long)(n));
            }
            printf("CLOSED T8F0 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((11850) <= (n) && (n) <= (11864)) {
            m = (((off) - (3115)));
            _s0[0] = (uint8_t)((pay[10]));
            _s0[1] = (uint8_t)((pay[11]));
            _s0[2] = (uint8_t)((pay[60]));
            _s0[3] = (uint8_t)((pay[61]));
            _s0[4] = (uint8_t)((pay[62]));
            _s0[5] = (uint8_t)((pay[63]));
            if (!((memcmp(_s0, (_hg__T8F1T + (m) * 6), 6) == 0))) {
                return failf("T8F1 tab");
            }
            for (long _i206 = 0; _i206 < _T8F1C_N; _i206++) {
                b = _T8F1C[_i206][0]; v = _T8F1C[_i206][1];
                if (((pay[b])) != (v)) {
                    return failf("T8F1 const %ld", (long)(b));
                }
            }
            printf("CLOSED T8F1 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((11867) <= (n) && (n) <= (11882)) {
            m = (((off) - (3132)));
            _s0[0] = (uint8_t)((pay[0]));
            _s0[1] = (uint8_t)((pay[1]));
            _s0[2] = (uint8_t)((pay[2]));
            _s0[3] = (uint8_t)((pay[13]));
            _s0[4] = (uint8_t)((pay[14]));
            _s0[5] = (uint8_t)((pay[15]));
            _s0[6] = (uint8_t)((pay[16]));
            _s0[7] = (uint8_t)((pay[17]));
            if (!((memcmp(_s0, (_hg__T8F2T + (m) * 8), 8) == 0))) {
                return failf("T8F2 tab");
            }
            for (long _i207 = 0; _i207 < _T8F2C_N; _i207++) {
                b = _T8F2C[_i207][0]; v = _T8F2C[_i207][1];
                if (((pay[b])) != (v)) {
                    return failf("T8F2 const %ld", (long)(b));
                }
            }
            printf("CLOSED T8F2 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((11884) <= (n) && (n) <= (11892)) {
            m = (((off) - (3149)));
            _s0[0] = (uint8_t)((pay[16]));
            _s0[1] = (uint8_t)((pay[17]));
            _s0[2] = (uint8_t)((pay[18]));
            _s0[3] = (uint8_t)((pay[19]));
            _s0[4] = (uint8_t)((pay[20]));
            _s0[5] = (uint8_t)((pay[21]));
            _s0[6] = (uint8_t)((pay[22]));
            _s0[7] = (uint8_t)((pay[23]));
            if (!((memcmp(_s0, (_hg__T8F3T + (m) * 8), 8) == 0))) {
                return failf("T8F3 tab");
            }
            for (long _i208 = 0; _i208 < _T8F3C_N; _i208++) {
                b = _T8F3C[_i208][0]; v = _T8F3C[_i208][1];
                if (((pay[b])) != (v)) {
                    return failf("T8F3 const %ld", (long)(b));
                }
            }
            printf("CLOSED T8F3 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((11894) <= (n) && (n) <= (11940)) {
            m = (((((off) - (3159))) & (15)));
            q = (((((off) - (3159))) >> (4)));
            _s0[0] = (uint8_t)((pay[24]));
            _s0[1] = (uint8_t)((pay[25]));
            _s0[2] = (uint8_t)((pay[26]));
            _s0[3] = (uint8_t)((pay[27]));
            _s0[4] = (uint8_t)((pay[28]));
            _s0[5] = (uint8_t)((pay[29]));
            if (!((memcmp(_s0, (_hg__T8F4T + (m) * 6), 6) == 0))) {
                return failf("T8F4 tab");
            }
            { uint8_t _b209[9];
            _b209[0] = (uint8_t)((pay[5]));
            _b209[1] = (uint8_t)((pay[16]));
            _b209[2] = (uint8_t)((pay[17]));
            _b209[3] = (uint8_t)((pay[18]));
            _b209[4] = (uint8_t)((pay[19]));
            _b209[5] = (uint8_t)((pay[20]));
            _b209[6] = (uint8_t)((pay[21]));
            _b209[7] = (uint8_t)((pay[22]));
            _b209[8] = (uint8_t)((pay[23]));
            hex_of(_b209, 9, _s0); }
            strcpy(blk, _s0);
            if ((m) < (15)) {
            strcpy(_s0, (_T8F4B_blob + _T8F4B_off[q]));
            } else {
            strcpy(_s0, (_T8F4B_blob + _T8F4B_off[((q) + (1))]));
            }
            strcpy(exp__v1, _s0);
            if ((q) == (0) && (m) < (10)) {
                strcpy(_s0, "5c");
                strcpy(_s1, ((exp__v1) + (2)));
                strcat(_s0, _s1);
                strcpy(exp__v1, _s0);
            }
            if ((q) == (0) && (10) <= (m) && (m) < (15)) {
                strcpy(_s0, "5d");
                strcpy(_s1, ((exp__v1) + (2)));
                strcat(_s0, _s1);
                strcpy(exp__v1, _s0);
            }
            strcpy(_s0, blk);
            strcpy(_s1, exp__v1);
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T8F4 blk");
            }
            for (long _i210 = 0; _i210 < _T8F4C_N; _i210++) {
                b = _T8F4C[_i210][0]; v = _T8F4C[_i210][1];
                if (((pay[b])) != (v)) {
                    return failf("T8F4 const %ld", (long)(b));
                }
            }
            printf("CLOSED T8F4 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((11942) <= (n) && (n) <= (11956)) {
            m = (((off) - (3207)));
            _s0[0] = (uint8_t)((pay[24]));
            _s0[1] = (uint8_t)((pay[25]));
            _s0[2] = (uint8_t)((pay[26]));
            _s0[3] = (uint8_t)((pay[27]));
            _s0[4] = (uint8_t)((pay[28]));
            _s0[5] = (uint8_t)((pay[29]));
            if (!((memcmp(_s0, (_hg__T8F4T + (m) * 6), 6) == 0))) {
                return failf("T8F5 tab");
            }
            for (long _i211 = 0; _i211 < _T8F5C_N; _i211++) {
                b = _T8F5C[_i211][0]; v = _T8F5C[_i211][1];
                if (((pay[b])) != (v)) {
                    return failf("T8F5 const %ld", (long)(b));
                }
            }
            printf("CLOSED T8F5 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        return failf("T8F gap %ld", (long)(n));
    }

    /* T165729: T9HEAD: 16x16 tab b36-41 + 6B block words b28-33 */
    if ((n) <= (12212)) {
        off = (((n) - (11957)));
        if ((paylen) != (68)) {
            return failf("T9HEAD paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9HEAD lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((93) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T9HEAD b5");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[40]));
        _s0[5] = (uint8_t)((pay[41]));
        if (!((memcmp(_s0, (_hg__T9HT + (m) * 6), 6) == 0))) {
            return failf("T9HEAD tab");
        }
        { uint8_t _b212[6];
        _b212[0] = (uint8_t)((pay[28]));
        _b212[1] = (uint8_t)((pay[29]));
        _b212[2] = (uint8_t)((pay[30]));
        _b212[3] = (uint8_t)((pay[31]));
        _b212[4] = (uint8_t)((pay[32]));
        _b212[5] = (uint8_t)((pay[33]));
        hex_of(_b212, 6, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T9HB_blob + _T9HB_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T9HEAD blk");
        }
        for (long _i213 = 0; _i213 < _T9HC_N; _i213++) {
            b = _T9HC[_i213][0]; v = _T9HC[_i213][1];
            if (((pay[b])) != (v)) {
                return failf("T9HEAD const %ld", (long)(b));
            }
        }
        printf("CLOSED T9HEAD N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165752: T9DIPR: 64B dip pair + R 16-row tab b44-49 */
    if ((n) <= (12230)) {
        off = (((n) - (11957)));
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9DIPR lencode");
        }
        if (dict_has(_T9DIP_KEYS, _T9DIP_N, (n))) {
            if ((paylen) != (64)) {
                return failf("T9DIP paylen");
            }
            hex_of(pay, paylen, _s0);
            strcpy(_s1, dictstr(_T9DIP_KEYS, _T9DIP_VALS, _T9DIP_N, n));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T9DIP lit %ld", (long)(n));
            }
            printf("CLOSED T9DIP N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((paylen) != (68)) {
            return failf("T9R paylen");
        }
        m = (((off) - (258)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[49]));
        if (!((memcmp(_s0, (_hg__T9RT + (m) * 6), 6) == 0))) {
            return failf("T9R tab");
        }
        for (long _i214 = 0; _i214 < _T9RC_N; _i214++) {
            b = _T9RC[_i214][0]; v = _T9RC[_i214][1];
            if (((pay[b])) != (v)) {
                return failf("T9R const %ld", (long)(b));
            }
        }
        printf("CLOSED T9R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165775: T9D2 dip band: 3 singles + A 8-row + Q 4blk (paylen 64) */
    if ((n) <= (12304)) {
        off = (((n) - (12231)));
        if ((paylen) != (64)) {
            return failf("T9D2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9D2 lencode");
        }
        if (dict_has(_T9D20_KEYS, _T9D20_N, (n))) {
            hex_of(pay, paylen, _s0);
            strcpy(_s1, dictstr(_T9D20_KEYS, _T9D20_VALS, _T9D20_N, n));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T9D20 lit %ld", (long)(n));
            }
            printf("CLOSED T9D20 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((12233) <= (n) && (n) <= (12240)) {
            m = (((off) - (2)));
            _s0[0] = (uint8_t)((pay[40]));
            _s0[1] = (uint8_t)((pay[41]));
            _s0[2] = (uint8_t)((pay[42]));
            _s0[3] = (uint8_t)((pay[43]));
            _s0[4] = (uint8_t)((pay[44]));
            _s0[5] = (uint8_t)((pay[45]));
            _s0[6] = (uint8_t)((pay[46]));
            _s0[7] = (uint8_t)((pay[47]));
            if (!((memcmp(_s0, (_hg__T9D2AT + (m) * 8), 8) == 0))) {
                return failf("T9D2A tab");
            }
            for (long _i215 = 0; _i215 < _T9D2AC_N; _i215++) {
                b = _T9D2AC[_i215][0]; v = _T9D2AC[_i215][1];
                if (((pay[b])) != (v)) {
                    return failf("T9D2A const %ld", (long)(b));
                }
            }
            printf("CLOSED T9D2A N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        m = (((((off) - (11))) & (15)));
        q = (((((off) - (11))) >> (4)));
        if (((pay[5])) != (((95) + ((n) >= (12288))))) {
            return failf("T9D2Q b5");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[53]));
        if (!((memcmp(_s0, (_hg__T9D2QT + (m) * 6), 6) == 0))) {
            return failf("T9D2Q tab");
        }
        { uint8_t _b216[8];
        _b216[0] = (uint8_t)((pay[40]));
        _b216[1] = (uint8_t)((pay[41]));
        _b216[2] = (uint8_t)((pay[42]));
        _b216[3] = (uint8_t)((pay[43]));
        _b216[4] = (uint8_t)((pay[44]));
        _b216[5] = (uint8_t)((pay[45]));
        _b216[6] = (uint8_t)((pay[46]));
        _b216[7] = (uint8_t)((pay[47]));
        hex_of(_b216, 8, _s0); }
        strcpy(blk, _s0);
        if ((m) < (15)) {
        strcpy(_s0, (_T9D2QB_blob + _T9D2QB_off[q]));
        } else {
        strcpy(_s0, (_T9D2QB_blob + _T9D2QB_off[((q) + (1))]));
        }
        strcpy(exp__v1, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, exp__v1);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T9D2Q blk");
        }
        for (long _i217 = 0; _i217 < _T9D2QC_N; _i217++) {
            b = _T9D2QC[_i217][0]; v = _T9D2QC[_i217][1];
            if (((pay[b])) != (v)) {
                return failf("T9D2Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9D2Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165814: T9S1: 16x16 tab b52,53,b60-63 + 8B block words */
    if ((n) <= (12560)) {
        off = (((n) - (12305)));
        if ((paylen) != (68)) {
            return failf("T9S1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9S1 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((96) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T9S1 b5");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[60]));
        _s0[3] = (uint8_t)((pay[61]));
        _s0[4] = (uint8_t)((pay[62]));
        _s0[5] = (uint8_t)((pay[63]));
        if (!((memcmp(_s0, (_hg__T9S1T + (m) * 6), 6) == 0))) {
            return failf("T9S1 tab");
        }
        { uint8_t _b218[8];
        _b218[0] = (uint8_t)((pay[0]));
        _b218[1] = (uint8_t)((pay[10]));
        _b218[2] = (uint8_t)((pay[11]));
        _b218[3] = (uint8_t)((pay[27]));
        _b218[4] = (uint8_t)((pay[35]));
        _b218[5] = (uint8_t)((pay[43]));
        _b218[6] = (uint8_t)((pay[51]));
        _b218[7] = (uint8_t)((pay[56]));
        hex_of(_b218, 8, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T9S1B_blob + _T9S1B_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T9S1 blk");
        }
        for (long _i219 = 0; _i219 < _T9S1C_N; _i219++) {
            b = _T9S1C[_i219][0]; v = _T9S1C[_i219][1];
            if (((pay[b])) != (v)) {
                return failf("T9S1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T9S1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165837: T9D3: 64B dip pair + R 16-row tab b5,6,b64-67 */
    if ((n) <= (12578)) {
        off = (((n) - (12561)));
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9D3 lencode");
        }
        if (dict_has(_T9D3P_KEYS, _T9D3P_N, (n))) {
            if ((paylen) != (64)) {
                return failf("T9D3P paylen");
            }
            hex_of(pay, paylen, _s0);
            strcpy(_s1, dictstr(_T9D3P_KEYS, _T9D3P_VALS, _T9D3P_N, n));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T9D3P lit %ld", (long)(n));
            }
            printf("CLOSED T9D3P N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((paylen) != (68)) {
            return failf("T9D3R paylen");
        }
        m = (((off) - (2)));
        _s0[0] = (uint8_t)((pay[5]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[64]));
        _s0[3] = (uint8_t)((pay[65]));
        _s0[4] = (uint8_t)((pay[66]));
        _s0[5] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T9D3T + (m) * 6), 6) == 0))) {
            return failf("T9D3R tab");
        }
        for (long _i220 = 0; _i220 < _T9D3C_N; _i220++) {
            b = _T9D3C[_i220][0]; v = _T9D3C[_i220][1];
            if (((pay[b])) != (v)) {
                return failf("T9D3R const %ld", (long)(b));
            }
        }
        printf("CLOSED T9D3R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165860: T9D4: 10-row dip band tab b5-9,b60-63 (paylen 64) */
    if ((n) <= (12588)) {
        off = (((n) - (12579)));
        if ((paylen) != (64)) {
            return failf("T9D4 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9D4 lencode");
        }
        _s0[0] = (uint8_t)((pay[5]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[7]));
        _s0[3] = (uint8_t)((pay[8]));
        _s0[4] = (uint8_t)((pay[9]));
        _s0[5] = (uint8_t)((pay[60]));
        _s0[6] = (uint8_t)((pay[61]));
        _s0[7] = (uint8_t)((pay[62]));
        _s0[8] = (uint8_t)((pay[63]));
        if (!((memcmp(_s0, (_hg__T9D4T + (off) * 9), 9) == 0))) {
            return failf("T9D4 tab");
        }
        for (long _i221 = 0; _i221 < _T9D4C_N; _i221++) {
            b = _T9D4C[_i221][0]; v = _T9D4C[_i221][1];
            if (((pay[b])) != (v)) {
                return failf("T9D4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T9D4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165875: T9T1: 4x16 tab b13,14,b64-67 + 8B block words */
    if ((n) <= (12652)) {
        off = (((n) - (12589)));
        if ((paylen) != (68)) {
            return failf("T9T1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9T1 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[64]));
        _s0[3] = (uint8_t)((pay[65]));
        _s0[4] = (uint8_t)((pay[66]));
        _s0[5] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T9T1T + (m) * 6), 6) == 0))) {
            return failf("T9T1 tab");
        }
        { uint8_t _b222[8];
        _b222[0] = (uint8_t)((pay[5]));
        _b222[1] = (uint8_t)((pay[6]));
        _b222[2] = (uint8_t)((pay[7]));
        _b222[3] = (uint8_t)((pay[12]));
        _b222[4] = (uint8_t)((pay[60]));
        _b222[5] = (uint8_t)((pay[61]));
        _b222[6] = (uint8_t)((pay[62]));
        _b222[7] = (uint8_t)((pay[63]));
        hex_of(_b222, 8, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T9T1B_blob + _T9T1B_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T9T1 blk");
        }
        for (long _i223 = 0; _i223 < _T9T1C_N; _i223++) {
            b = _T9T1C[_i223][0]; v = _T9T1C[_i223][1];
            if (((pay[b])) != (v)) {
                return failf("T9T1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T9T1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165896: T9U1: 16x16 tab b9,10,b17-21 + 5B block words */
    if ((n) <= (12908)) {
        off = (((n) - (12653)));
        if ((paylen) != (68)) {
            return failf("T9U1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9U1 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((98) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T9U1 b5");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[20]));
        _s0[6] = (uint8_t)((pay[21]));
        if (!((memcmp(_s0, (_hg__T9U1T + (m) * 7), 7) == 0))) {
            return failf("T9U1 tab");
        }
        { uint8_t _b224[5];
        _b224[0] = (uint8_t)((pay[13]));
        _b224[1] = (uint8_t)((pay[64]));
        _b224[2] = (uint8_t)((pay[65]));
        _b224[3] = (uint8_t)((pay[66]));
        _b224[4] = (uint8_t)((pay[67]));
        hex_of(_b224, 5, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T9U1B_blob + _T9U1B_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T9U1 blk");
        }
        for (long _i225 = 0; _i225 < _T9U1C_N; _i225++) {
            b = _T9U1C[_i225][0]; v = _T9U1C[_i225][1];
            if (((pay[b])) != (v)) {
                return failf("T9U1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T9U1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165919: T9V1 storm: dip + 4 singles + A 15-row + B 9-row */
    if ((n) <= (12937)) {
        off = (((n) - (11957)));
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9V1 lencode");
        }
        if ((n) == (12909)) {
            if ((paylen) != (64)) {
                return failf("T9V1D paylen");
            }
            hex_of(pay, paylen, _s0);
            strcpy(_s1, _T9V1D);
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T9V1D lit");
            }
            printf("CLOSED T9V1D N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((paylen) != (68)) {
            return failf("T9V1 paylen");
        }
        if (dict_has(_T9V10_KEYS, _T9V10_N, (n))) {
            hex_of(pay, paylen, _s0);
            strcpy(_s1, dictstr(_T9V10_KEYS, _T9V10_VALS, _T9V10_N, n));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T9V10 lit %ld", (long)(n));
            }
            printf("CLOSED T9V10 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((12912) <= (n) && (n) <= (12926)) {
            m = (((off) - (955)));
            _s0[0] = (uint8_t)((pay[24]));
            _s0[1] = (uint8_t)((pay[25]));
            _s0[2] = (uint8_t)((pay[26]));
            _s0[3] = (uint8_t)((pay[27]));
            _s0[4] = (uint8_t)((pay[28]));
            _s0[5] = (uint8_t)((pay[29]));
            if (!((memcmp(_s0, (_hg__T9V1AT + (m) * 6), 6) == 0))) {
                return failf("T9V1A tab");
            }
            for (long _i226 = 0; _i226 < _T9V1AC_N; _i226++) {
                b = _T9V1AC[_i226][0]; v = _T9V1AC[_i226][1];
                if (((pay[b])) != (v)) {
                    return failf("T9V1A const %ld", (long)(b));
                }
            }
            printf("CLOSED T9V1A N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((12928) <= (n) && (n) <= (12936)) {
            m = (((off) - (971)));
            _s0[0] = (uint8_t)((pay[24]));
            _s0[1] = (uint8_t)((pay[25]));
            _s0[2] = (uint8_t)((pay[26]));
            _s0[3] = (uint8_t)((pay[27]));
            _s0[4] = (uint8_t)((pay[28]));
            _s0[5] = (uint8_t)((pay[29]));
            _s0[6] = (uint8_t)((pay[30]));
            _s0[7] = (uint8_t)((pay[31]));
            if (!((memcmp(_s0, (_hg__T9V1BT + (m) * 8), 8) == 0))) {
                return failf("T9V1B tab");
            }
            for (long _i227 = 0; _i227 < _T9V1BC_N; _i227++) {
                b = _T9V1BC[_i227][0]; v = _T9V1BC[_i227][1];
                if (((pay[b])) != (v)) {
                    return failf("T9V1B const %ld", (long)(b));
                }
            }
            printf("CLOSED T9V1B N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        return failf("T9V1 gap %ld", (long)(n));
    }

    /* T165959: T9V1Q: 4x16 tab b32-37 + 8B words, k15 early-edge */
    if ((n) <= (13000)) {
        off = (((n) - (11957)));
        if ((paylen) != (68)) {
            return failf("T9V1Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9V1Q lencode");
        }
        m = (((((off) - (981))) & (15)));
        q = (((((off) - (981))) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[37]));
        if (!((memcmp(_s0, (_hg__T9V1QT + (m) * 6), 6) == 0))) {
            return failf("T9V1Q tab");
        }
        { uint8_t _b228[8];
        _b228[0] = (uint8_t)((pay[24]));
        _b228[1] = (uint8_t)((pay[25]));
        _b228[2] = (uint8_t)((pay[26]));
        _b228[3] = (uint8_t)((pay[27]));
        _b228[4] = (uint8_t)((pay[28]));
        _b228[5] = (uint8_t)((pay[29]));
        _b228[6] = (uint8_t)((pay[30]));
        _b228[7] = (uint8_t)((pay[31]));
        hex_of(_b228, 8, _s0); }
        strcpy(blk, _s0);
        if ((m) < (15)) {
        strcpy(_s0, (_T9V1QB_blob + _T9V1QB_off[q]));
        } else {
        strcpy(_s0, (_T9V1QB_blob + _T9V1QB_off[((q) + (1))]));
        }
        strcpy(exp__v1, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, exp__v1);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T9V1Q blk");
        }
        for (long _i229 = 0; _i229 < _T9V1QC_N; _i229++) {
            b = _T9V1QC[_i229][0]; v = _T9V1QC[_i229][1];
            if (((pay[b])) != (v)) {
                return failf("T9V1Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9V1Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165981: T9W1: 16x16 tab b40-45 + 6B block words b32-37 */
    if ((n) <= (13256)) {
        off = (((n) - (13001)));
        if ((paylen) != (68)) {
            return failf("T9W1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9W1 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((101) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T9W1 b5");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[45]));
        if (!((memcmp(_s0, (_hg__T9W1T + (m) * 6), 6) == 0))) {
            return failf("T9W1 tab");
        }
        { uint8_t _b230[6];
        _b230[0] = (uint8_t)((pay[32]));
        _b230[1] = (uint8_t)((pay[33]));
        _b230[2] = (uint8_t)((pay[34]));
        _b230[3] = (uint8_t)((pay[35]));
        _b230[4] = (uint8_t)((pay[36]));
        _b230[5] = (uint8_t)((pay[37]));
        hex_of(_b230, 6, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T9W1B_blob + _T9W1B_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T9W1 blk");
        }
        for (long _i231 = 0; _i231 < _T9W1C_N; _i231++) {
            b = _T9W1C[_i231][0]; v = _T9W1C[_i231][1];
            if (((pay[b])) != (v)) {
                return failf("T9W1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T9W1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166004: T9X1 storm: dip + 4 singles + A 15-row + B 9-row */
    if ((n) <= (13285)) {
        off = (((n) - (11957)));
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9X1 lencode");
        }
        if ((n) == (13257)) {
            if ((paylen) != (64)) {
                return failf("T9X1D paylen");
            }
            hex_of(pay, paylen, _s0);
            strcpy(_s1, _T9X1D);
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T9X1D lit");
            }
            printf("CLOSED T9X1D N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((paylen) != (68)) {
            return failf("T9X1 paylen");
        }
        if (dict_has(_T9X10_KEYS, _T9X10_N, (n))) {
            hex_of(pay, paylen, _s0);
            strcpy(_s1, dictstr(_T9X10_KEYS, _T9X10_VALS, _T9X10_N, n));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T9X10 lit %ld", (long)(n));
            }
            printf("CLOSED T9X10 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((13260) <= (n) && (n) <= (13274)) {
            m = (((off) - (1303)));
            _s0[0] = (uint8_t)((pay[48]));
            _s0[1] = (uint8_t)((pay[49]));
            _s0[2] = (uint8_t)((pay[50]));
            _s0[3] = (uint8_t)((pay[51]));
            _s0[4] = (uint8_t)((pay[52]));
            _s0[5] = (uint8_t)((pay[53]));
            if (!((memcmp(_s0, (_hg__T9X1AT + (m) * 6), 6) == 0))) {
                return failf("T9X1A tab");
            }
            for (long _i232 = 0; _i232 < _T9X1AC_N; _i232++) {
                b = _T9X1AC[_i232][0]; v = _T9X1AC[_i232][1];
                if (((pay[b])) != (v)) {
                    return failf("T9X1A const %ld", (long)(b));
                }
            }
            printf("CLOSED T9X1A N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((13276) <= (n) && (n) <= (13284)) {
            m = (((off) - (1319)));
            _s0[0] = (uint8_t)((pay[48]));
            _s0[1] = (uint8_t)((pay[49]));
            _s0[2] = (uint8_t)((pay[50]));
            _s0[3] = (uint8_t)((pay[51]));
            _s0[4] = (uint8_t)((pay[52]));
            _s0[5] = (uint8_t)((pay[53]));
            _s0[6] = (uint8_t)((pay[54]));
            _s0[7] = (uint8_t)((pay[55]));
            if (!((memcmp(_s0, (_hg__T9X1BT + (m) * 8), 8) == 0))) {
                return failf("T9X1B tab");
            }
            for (long _i233 = 0; _i233 < _T9X1BC_N; _i233++) {
                b = _T9X1BC[_i233][0]; v = _T9X1BC[_i233][1];
                if (((pay[b])) != (v)) {
                    return failf("T9X1B const %ld", (long)(b));
                }
            }
            printf("CLOSED T9X1B N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        return failf("T9X1 gap %ld", (long)(n));
    }

    /* T166044: T9X1Q: 4x16 tab b48,49,b56-59 + 11B words, k15 edge */
    if ((n) <= (13348)) {
        off = (((n) - (11957)));
        if ((paylen) != (68)) {
            return failf("T9X1Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9X1Q lencode");
        }
        m = (((((off) - (1329))) & (15)));
        q = (((((off) - (1329))) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[56]));
        _s0[3] = (uint8_t)((pay[57]));
        _s0[4] = (uint8_t)((pay[58]));
        _s0[5] = (uint8_t)((pay[59]));
        if (!((memcmp(_s0, (_hg__T9X1QT + (m) * 6), 6) == 0))) {
            return failf("T9X1Q tab");
        }
        { uint8_t _b234[11];
        _b234[0] = (uint8_t)((pay[0]));
        _b234[1] = (uint8_t)((pay[5]));
        _b234[2] = (uint8_t)((pay[10]));
        _b234[3] = (uint8_t)((pay[11]));
        _b234[4] = (uint8_t)((pay[23]));
        _b234[5] = (uint8_t)((pay[31]));
        _b234[6] = (uint8_t)((pay[39]));
        _b234[7] = (uint8_t)((pay[47]));
        _b234[8] = (uint8_t)((pay[52]));
        _b234[9] = (uint8_t)((pay[53]));
        _b234[10] = (uint8_t)((pay[54]));
        hex_of(_b234, 11, _s0); }
        strcpy(blk, _s0);
        if ((m) < (15)) {
        strcpy(_s0, (_T9X1QB_blob + _T9X1QB_off[q]));
        } else {
        strcpy(_s0, (_T9X1QB_blob + _T9X1QB_off[((q) + (1))]));
        }
        strcpy(exp__v1, _s0);
        if ((q) == (1) && (10) <= (m) && (m) < (15)) {
            { long _n = ((2) - (0)); memcpy(_s0, ((exp__v1) + (0)), _n); _s0[_n] = 0; }
            strcpy(_s1, "68");
            strcat(_s0, _s1);
            strcpy(_s1, ((exp__v1) + (4)));
            strcat(_s0, _s1);
            strcpy(exp__v1, _s0);
        }
        strcpy(_s0, blk);
        strcpy(_s1, exp__v1);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T9X1Q blk");
        }
        for (long _i235 = 0; _i235 < _T9X1QC_N; _i235++) {
            b = _T9X1QC[_i235][0]; v = _T9X1QC[_i235][1];
            if (((pay[b])) != (v)) {
                return failf("T9X1Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9X1Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166068: T9Y1: 5x16 tab b5,6,b60-63 + 6B block words */
    if ((n) <= (13428)) {
        off = (((n) - (13349)));
        if ((paylen) != (68)) {
            return failf("T9Y1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9Y1 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[5]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[60]));
        _s0[3] = (uint8_t)((pay[61]));
        _s0[4] = (uint8_t)((pay[62]));
        _s0[5] = (uint8_t)((pay[63]));
        if (!((memcmp(_s0, (_hg__T9Y1T + (m) * 6), 6) == 0))) {
            return failf("T9Y1 tab");
        }
        { uint8_t _b236[6];
        _b236[0] = (uint8_t)((pay[48]));
        _b236[1] = (uint8_t)((pay[49]));
        _b236[2] = (uint8_t)((pay[56]));
        _b236[3] = (uint8_t)((pay[57]));
        _b236[4] = (uint8_t)((pay[58]));
        _b236[5] = (uint8_t)((pay[59]));
        hex_of(_b236, 6, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T9Y1B_blob + _T9Y1B_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T9Y1 blk");
        }
        for (long _i237 = 0; _i237 < _T9Y1C_N; _i237++) {
            b = _T9Y1C[_i237][0]; v = _T9Y1C[_i237][1];
            if (((pay[b])) != (v)) {
                return failf("T9Y1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T9Y1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166089: T9Z1: 11x16 tab b6,b60-63 + 6B words + b5 HI/LO */
    if ((n) <= (13604)) {
        off = (((n) - (13429)));
        if ((paylen) != (68)) {
            return failf("T9Z1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9Z1 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        lo = ((((m) >= (11) && (q) < (10)) ? ((_T9Z1LO[((q) + (1))])) : ((_T9Z1LO[q]))));
        if (((pay[5])) != ((((((_T9Z1HI[m])) << (4))) | (lo)))) {
            return failf("T9Z1 b5");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[60]));
        _s0[2] = (uint8_t)((pay[61]));
        _s0[3] = (uint8_t)((pay[62]));
        _s0[4] = (uint8_t)((pay[63]));
        if (!((memcmp(_s0, (_hg__T9Z1T + (m) * 5), 5) == 0))) {
            return failf("T9Z1 tab");
        }
        { uint8_t _b238[6];
        _b238[0] = (uint8_t)((pay[48]));
        _b238[1] = (uint8_t)((pay[49]));
        _b238[2] = (uint8_t)((pay[56]));
        _b238[3] = (uint8_t)((pay[57]));
        _b238[4] = (uint8_t)((pay[58]));
        _b238[5] = (uint8_t)((pay[59]));
        hex_of(_b238, 6, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T9Z1B_blob + _T9Z1B_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T9Z1 blk");
        }
        for (long _i239 = 0; _i239 < _T9Z1C_N; _i239++) {
            b = _T9Z1C[_i239][0]; v = _T9Z1C[_i239][1];
            if (((pay[b])) != (v)) {
                return failf("T9Z1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T9Z1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166113: T9A2 storm: dip + 5 singles + A 15-row + B 8-row */
    if ((n) <= (13633)) {
        off = (((n) - (11957)));
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9A2 lencode");
        }
        if ((n) == (13605)) {
            if ((paylen) != (64)) {
                return failf("T9A2D paylen");
            }
            hex_of(pay, paylen, _s0);
            strcpy(_s1, _T9A2D);
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T9A2D lit");
            }
            printf("CLOSED T9A2D N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((paylen) != (68)) {
            return failf("T9A2 paylen");
        }
        if (dict_has(_T9A20_KEYS, _T9A20_N, (n))) {
            hex_of(pay, paylen, _s0);
            strcpy(_s1, dictstr(_T9A20_KEYS, _T9A20_VALS, _T9A20_N, n));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T9A20 lit %ld", (long)(n));
            }
            printf("CLOSED T9A20 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((13608) <= (n) && (n) <= (13622)) {
            m = (((off) - (1651)));
            _s0[0] = (uint8_t)((pay[13]));
            _s0[1] = (uint8_t)((pay[64]));
            _s0[2] = (uint8_t)((pay[65]));
            _s0[3] = (uint8_t)((pay[66]));
            _s0[4] = (uint8_t)((pay[67]));
            if (!((memcmp(_s0, (_hg__T9A2AT + (m) * 5), 5) == 0))) {
                return failf("T9A2A tab");
            }
            for (long _i240 = 0; _i240 < _T9A2AC_N; _i240++) {
                b = _T9A2AC[_i240][0]; v = _T9A2AC[_i240][1];
                if (((pay[b])) != (v)) {
                    return failf("T9A2A const %ld", (long)(b));
                }
            }
            printf("CLOSED T9A2A N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((13625) <= (n) && (n) <= (13632)) {
            m = (((off) - (1668)));
            _s0[0] = (uint8_t)((pay[13]));
            _s0[1] = (uint8_t)((pay[14]));
            _s0[2] = (uint8_t)((pay[15]));
            _s0[3] = (uint8_t)((pay[64]));
            _s0[4] = (uint8_t)((pay[65]));
            _s0[5] = (uint8_t)((pay[66]));
            _s0[6] = (uint8_t)((pay[67]));
            if (!((memcmp(_s0, (_hg__T9A2BT + (m) * 7), 7) == 0))) {
                return failf("T9A2B tab");
            }
            for (long _i241 = 0; _i241 < _T9A2BC_N; _i241++) {
                b = _T9A2BC[_i241][0]; v = _T9A2BC[_i241][1];
                if (((pay[b])) != (v)) {
                    return failf("T9A2B const %ld", (long)(b));
                }
            }
            printf("CLOSED T9A2B N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        return failf("T9A2 gap %ld", (long)(n));
    }

    /* T166153: T9A2Q: 4x16 tab b12,b16-21 + 7B words, k15 edge */
    if ((n) <= (13696)) {
        off = (((n) - (11957)));
        if ((paylen) != (68)) {
            return failf("T9A2Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9A2Q lencode");
        }
        m = (((((off) - (1677))) & (15)));
        q = (((((off) - (1677))) >> (4)));
        if (((pay[5])) != ((((n) >= (13696)) ? (235) : (234)))) {
            return failf("T9A2Q b5");
        }
        if (((pay[13])) != ((((((m) == (1)) || ((m) == (4)) || ((m) == (11)) || ((m) == (15)))) ? (214) : (215)))) {
            return failf("T9A2Q b13");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[16]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[20]));
        _s0[6] = (uint8_t)((pay[21]));
        if (!((memcmp(_s0, (_hg__T9A2QT + (m) * 7), 7) == 0))) {
            return failf("T9A2Q tab");
        }
        { uint8_t _b242[7];
        _b242[0] = (uint8_t)((pay[0]));
        _b242[1] = (uint8_t)((pay[10]));
        _b242[2] = (uint8_t)((pay[11]));
        _b242[3] = (uint8_t)((pay[64]));
        _b242[4] = (uint8_t)((pay[65]));
        _b242[5] = (uint8_t)((pay[66]));
        _b242[6] = (uint8_t)((pay[67]));
        hex_of(_b242, 7, _s0); }
        strcpy(blk, _s0);
        if ((m) < (15)) {
        strcpy(_s0, (_T9A2QB_blob + _T9A2QB_off[q]));
        } else {
        if ((q) < (3)) {
        strcpy(_s0, (_T9A2QB_blob + _T9A2QB_off[((q) + (1))]));
        } else {
        strcpy(_s0, _T9A2QN);
        }
        }
        strcpy(exp__v1, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, exp__v1);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T9A2Q blk");
        }
        for (long _i243 = 0; _i243 < _T9A2QC_N; _i243++) {
            b = _T9A2QC[_i243][0]; v = _T9A2QC[_i243][1];
            if (((pay[b])) != (v)) {
                return failf("T9A2Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9A2Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166180: T9B2: 16x16 tab b24-29 + 8B block words + b30 rule */
    if ((n) <= (13952)) {
        off = (((n) - (13697)));
        if ((paylen) != (68)) {
            return failf("T9B2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9B2 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((235) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T9B2 b5");
        }
        if (((pay[30])) != (((98) + ((m) >= (8))))) {
            return failf("T9B2 b30");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[29]));
        if (!((memcmp(_s0, (_hg__T9B2T + (m) * 6), 6) == 0))) {
            return failf("T9B2 tab");
        }
        { uint8_t _b244[8];
        _b244[0] = (uint8_t)((pay[12]));
        _b244[1] = (uint8_t)((pay[13]));
        _b244[2] = (uint8_t)((pay[16]));
        _b244[3] = (uint8_t)((pay[17]));
        _b244[4] = (uint8_t)((pay[18]));
        _b244[5] = (uint8_t)((pay[19]));
        _b244[6] = (uint8_t)((pay[20]));
        _b244[7] = (uint8_t)((pay[21]));
        hex_of(_b244, 8, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T9B2B_blob + _T9B2B_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T9B2 blk");
        }
        for (long _i245 = 0; _i245 < _T9B2C_N; _i245++) {
            b = _T9B2C[_i245][0]; v = _T9B2C[_i245][1];
            if (((pay[b])) != (v)) {
                return failf("T9B2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T9B2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166205: T9C2 storm: 5 singles + A 15-row + B 9-row */
    if ((n) <= (13981)) {
        off = (((n) - (11957)));
        if ((paylen) != (68)) {
            return failf("T9C2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9C2 lencode");
        }
        if (dict_has(_T9C20_KEYS, _T9C20_N, (n))) {
            hex_of(pay, paylen, _s0);
            strcpy(_s1, dictstr(_T9C20_KEYS, _T9C20_VALS, _T9C20_N, n));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T9C20 lit %ld", (long)(n));
            }
            printf("CLOSED T9C20 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((13956) <= (n) && (n) <= (13970)) {
            m = (((off) - (1999)));
            _s0[0] = (uint8_t)((pay[24]));
            _s0[1] = (uint8_t)((pay[28]));
            _s0[2] = (uint8_t)((pay[29]));
            _s0[3] = (uint8_t)((pay[30]));
            _s0[4] = (uint8_t)((pay[31]));
            _s0[5] = (uint8_t)((pay[32]));
            _s0[6] = (uint8_t)((pay[33]));
            if (!((memcmp(_s0, (_hg__T9C2AT + (m) * 7), 7) == 0))) {
                return failf("T9C2A tab");
            }
            if (((pay[34])) != ((((m) >= (6)) ? (173) : (172)))) {
                return failf("T9C2A b34");
            }
            for (long _i246 = 0; _i246 < _T9C2AC_N; _i246++) {
                b = _T9C2AC[_i246][0]; v = _T9C2AC[_i246][1];
                if (((pay[b])) != (v)) {
                    return failf("T9C2A const %ld", (long)(b));
                }
            }
            printf("CLOSED T9C2A N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((13972) <= (n) && (n) <= (13980)) {
            m = (((off) - (2015)));
            _s0[0] = (uint8_t)((pay[32]));
            _s0[1] = (uint8_t)((pay[33]));
            _s0[2] = (uint8_t)((pay[34]));
            _s0[3] = (uint8_t)((pay[35]));
            _s0[4] = (uint8_t)((pay[36]));
            _s0[5] = (uint8_t)((pay[37]));
            _s0[6] = (uint8_t)((pay[38]));
            _s0[7] = (uint8_t)((pay[39]));
            if (!((memcmp(_s0, (_hg__T9C2BT + (m) * 8), 8) == 0))) {
                return failf("T9C2B tab");
            }
            if (((pay[23])) != ((((m) == (5)) ? (186) : (154)))) {
                return failf("T9C2B b23");
            }
            for (long _i247 = 0; _i247 < _T9C2BC_N; _i247++) {
                b = _T9C2BC[_i247][0]; v = _T9C2BC[_i247][1];
                if (((pay[b])) != (v)) {
                    return failf("T9C2B const %ld", (long)(b));
                }
            }
            printf("CLOSED T9C2B N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        return failf("T9C2 gap %ld", (long)(n));
    }

    /* T166242: T9C2Q: 3x16 tab b40-45 + 8B words, k15 early-edge */
    if ((n) <= (14029)) {
        off = (((n) - (11957)));
        if ((paylen) != (68)) {
            return failf("T9C2Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9C2Q lencode");
        }
        m = (((((off) - (2025))) & (15)));
        q = (((((off) - (2025))) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[45]));
        if (!((memcmp(_s0, (_hg__T9C2QT + (m) * 6), 6) == 0))) {
            return failf("T9C2Q tab");
        }
        { uint8_t _b248[8];
        _b248[0] = (uint8_t)((pay[25]));
        _b248[1] = (uint8_t)((pay[26]));
        _b248[2] = (uint8_t)((pay[27]));
        _b248[3] = (uint8_t)((pay[31]));
        _b248[4] = (uint8_t)((pay[36]));
        _b248[5] = (uint8_t)((pay[37]));
        _b248[6] = (uint8_t)((pay[38]));
        _b248[7] = (uint8_t)((pay[39]));
        hex_of(_b248, 8, _s0); }
        strcpy(blk, _s0);
        if ((m) < (15)) {
        strcpy(_s0, (_T9C2QB_blob + _T9C2QB_off[q]));
        } else {
        if ((q) < (2)) {
        strcpy(_s0, (_T9C2QB_blob + _T9C2QB_off[((q) + (1))]));
        } else {
        strcpy(_s0, _T9C2QN);
        }
        }
        strcpy(exp__v1, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, exp__v1);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T9C2Q blk");
        }
        if (((pay[24])) != ((((n) == (14029)) ? (219) : (123)))) {
            return failf("T9C2Q b24");
        }
        for (long _i249 = 0; _i249 < _T9C2QC_N; _i249++) {
            b = _T9C2QC[_i249][0]; v = _T9C2QC[_i249][1];
            if (((pay[b])) != (v)) {
                return failf("T9C2Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9C2Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166267: T9E2: 15-row tab b40-45 + single 14045 */
    if ((n) <= (14045)) {
        off = (((n) - (14030)));
        if ((paylen) != (68)) {
            return failf("T9E2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9E2 lencode");
        }
        if ((n) == (14045)) {
            hex_of(pay, paylen, _s0);
            strcpy(_s1, _T9E20);
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T9E20 lit");
            }
            printf("CLOSED T9E20 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[44]));
        _s0[5] = (uint8_t)((pay[45]));
        if (!((memcmp(_s0, (_hg__T9E2T + (off) * 6), 6) == 0))) {
            return failf("T9E2 tab");
        }
        for (long _i250 = 0; _i250 < _T9E2C_N; _i250++) {
            b = _T9E2C[_i250][0]; v = _T9E2C[_i250][1];
            if (((pay[b])) != (v)) {
                return failf("T9E2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T9E2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166287: T9E2Q: 15x16 tab b40-43,47,52,53 + 8B words, k15 edge; q15 ext */
    if ((n) <= (14300)) {
        off = (((n) - (14046)));
        if ((paylen) != (68)) {
            return failf("T9E2Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9E2Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((237) + ((off) >= (34)))) + ((off) >= (162))))) {
            return failf("T9E2Q b5");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[52]));
        _s0[6] = (uint8_t)((pay[53]));
        if (!((memcmp(_s0, (_hg__T9E2QT + (m) * 7), 7) == 0))) {
            return failf("T9E2Q tab");
        }
        { uint8_t _b251[8];
        _b251[0] = (uint8_t)((pay[1]));
        _b251[1] = (uint8_t)((pay[19]));
        _b251[2] = (uint8_t)((pay[32]));
        _b251[3] = (uint8_t)((pay[33]));
        _b251[4] = (uint8_t)((pay[34]));
        _b251[5] = (uint8_t)((pay[35]));
        _b251[6] = (uint8_t)((pay[39]));
        _b251[7] = (uint8_t)((pay[44]));
        hex_of(_b251, 8, _s0); }
        strcpy(blk, _s0);
        if ((m) < (15)) {
        if ((q) < (15)) {
        strcpy(_s0, (_T9E2QB_blob + _T9E2QB_off[q]));
        } else {
        strcpy(_s0, _T9E2QN);
        }
        } else {
        if ((q) < (14)) {
        strcpy(_s0, (_T9E2QB_blob + _T9E2QB_off[((q) + (1))]));
        } else {
        strcpy(_s0, _T9E2QN);
        }
        }
        strcpy(exp__v1, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, exp__v1);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T9E2Q blk");
        }
        for (long _i252 = 0; _i252 < _T9E2QC_N; _i252++) {
            b = _T9E2QC[_i252][0]; v = _T9E2QC[_i252][1];
            if (((pay[b])) != (v)) {
                return failf("T9E2Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9E2Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166312: T9F2: 3 singles + B 15-row + s14319 + C 9-row + s14329 */
    if ((n) <= (14329)) {
        if ((paylen) != (68)) {
            return failf("T9F2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9F2 lencode");
        }
        static const long _s_KEYS[] = {14301, 14302, 14303, 14319, 14329};
        static const char *_s_VALS[] = {_T9F2S1, _T9F2S2, _T9F2S3, _T9F2S4, _T9F2S5};
        enum { _s_N = 5 };
        if (dict_has(_s_KEYS, _s_N, (n))) {
            hex_of(pay, paylen, _s0);
            strcpy(_s1, dictstr(_s_KEYS, _s_VALS, _s_N, n));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T9F2S lit");
            }
            printf("CLOSED T9F2S N=%ld\n", (long)(n));
            return 0;
        }
        if ((n) <= (14318)) {
            off = (((n) - (14304)));
            _s0[0] = (uint8_t)((pay[49]));
            _s0[1] = (uint8_t)((pay[50]));
            _s0[2] = (uint8_t)((pay[52]));
            _s0[3] = (uint8_t)((pay[53]));
            _s0[4] = (uint8_t)((pay[54]));
            _s0[5] = (uint8_t)((pay[55]));
            if (!((memcmp(_s0, (_hg__T9F2BT + (off) * 6), 6) == 0))) {
                return failf("T9F2B tab");
            }
            for (long _i254 = 0; _i254 < _T9F2BC_N; _i254++) {
                b = _T9F2BC[_i254][0]; v = _T9F2BC[_i254][1];
                if (((pay[b])) != (v)) {
                    return failf("T9F2B const %ld", (long)(b));
                }
            }
            printf("CLOSED T9F2B N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        off = (((n) - (14320)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[56]));
        _s0[5] = (uint8_t)((pay[57]));
        _s0[6] = (uint8_t)((pay[58]));
        _s0[7] = (uint8_t)((pay[59]));
        if (!((memcmp(_s0, (_hg__T9F2CT + (off) * 8), 8) == 0))) {
            return failf("T9F2C tab");
        }
        for (long _i255 = 0; _i255 < _T9F2CC_N; _i255++) {
            b = _T9F2CC[_i255][0]; v = _T9F2CC[_i255][1];
            if (((pay[b])) != (v)) {
                return failf("T9F2C const %ld", (long)(b));
            }
        }
        printf("CLOSED T9F2C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166344: T9F2Q: 3x16+15 tab b6,b60-63 + b5 + 8B words, k15 carry */
    if ((n) <= (14392)) {
        off = (((n) - (14330)));
        if ((paylen) != (68)) {
            return failf("T9F2Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9F2Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T9F2Q5[m])) + ((q) >= (1) && (m) < (6))))) {
            return failf("T9F2Q b5");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[60]));
        _s0[2] = (uint8_t)((pay[61]));
        _s0[3] = (uint8_t)((pay[62]));
        _s0[4] = (uint8_t)((pay[63]));
        if (!((memcmp(_s0, (_hg__T9F2QT + (m) * 5), 5) == 0))) {
            return failf("T9F2Q tab");
        }
        { uint8_t _b256[8];
        _b256[0] = (uint8_t)((pay[48]));
        _b256[1] = (uint8_t)((pay[49]));
        _b256[2] = (uint8_t)((pay[50]));
        _b256[3] = (uint8_t)((pay[51]));
        _b256[4] = (uint8_t)((pay[56]));
        _b256[5] = (uint8_t)((pay[57]));
        _b256[6] = (uint8_t)((pay[58]));
        _b256[7] = (uint8_t)((pay[59]));
        hex_of(_b256, 8, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, (_T9F2QB_blob + _T9F2QB_off[q]));
        strcpy(_s1, (_T9F2QB_blob + _T9F2QB_off[((q) + (1))]));
        strcpy(_s2, blk);
        if (!((strcmp(_s2, ((m) < (15)) ? _s0 : _s1) == 0))) {
            return failf("T9F2Q blk");
        }
        for (long _i257 = 0; _i257 < _T9F2QC_N; _i257++) {
            b = _T9F2QC[_i257][0]; v = _T9F2QC[_i257][1];
            if (((pay[b])) != (v)) {
                return failf("T9F2Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9F2Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166367: T9G2: 16x16 tab b10,11,b64-67 + b5[q] + F2QT-rot words */
    if ((n) <= (14648)) {
        off = (((n) - (14393)));
        if ((paylen) != (68)) {
            return failf("T9G2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9G2 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T9G2B5[q])) + ((m) >= (7) && (((q) == (4)) || ((q) == (12))))))) {
            return failf("T9G2 b5");
        }
        strcpy(_s0, (_T9F2QT_blob + _T9F2QT_off[((((q) + (15))) & (15))]));
        strcpy(_f, _s0);
        if (((pay[6])) != (hexval(((_f) + (0)), ((2) - (0))))) {
            return failf("T9G2 b6");
        }
        { uint8_t _b258[4];
        _b258[0] = (uint8_t)((pay[60]));
        _b258[1] = (uint8_t)((pay[61]));
        _b258[2] = (uint8_t)((pay[62]));
        _b258[3] = (uint8_t)((pay[63]));
        hex_of(_b258, 4, _s0); }
        strcpy(_s1, ((_f) + (2)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T9G2 blk");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[64]));
        _s0[3] = (uint8_t)((pay[65]));
        _s0[4] = (uint8_t)((pay[66]));
        _s0[5] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T9G2T + (m) * 6), 6) == 0))) {
            return failf("T9G2 tab");
        }
        for (long _i259 = 0; _i259 < _T9G2C_N; _i259++) {
            b = _T9G2C[_i259][0]; v = _T9G2C[_i259][1];
            if (((pay[b])) != (v)) {
                return failf("T9G2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T9G2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166391: T9H3: 3 singles + A 15-row + B 10-row */
    if ((n) <= (14676)) {
        if ((paylen) != (68)) {
            return failf("T9H3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9H3 lencode");
        }
        static const long _s__v1_KEYS[] = {14649, 14650, 14651};
        static const char *_s__v1_VALS[] = {_T9H3S1, _T9H3S2, _T9H3S3};
        enum { _s__v1_N = 3 };
        if (dict_has(_s__v1_KEYS, _s__v1_N, (n))) {
            hex_of(pay, paylen, _s0);
            strcpy(_s1, dictstr(_s__v1_KEYS, _s__v1_VALS, _s__v1_N, n));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T9H3S lit");
            }
            printf("CLOSED T9H3S N=%ld\n", (long)(n));
            return 0;
        }
        if ((n) <= (14666)) {
            off = (((n) - (14652)));
            _s0[0] = (uint8_t)((pay[16]));
            _s0[1] = (uint8_t)((pay[17]));
            _s0[2] = (uint8_t)((pay[18]));
            _s0[3] = (uint8_t)((pay[19]));
            _s0[4] = (uint8_t)((pay[20]));
            _s0[5] = (uint8_t)((pay[21]));
            if (!((memcmp(_s0, (_hg__T9H3AT + (off) * 6), 6) == 0))) {
                return failf("T9H3A tab");
            }
            for (long _i261 = 0; _i261 < _T9H3AC_N; _i261++) {
                b = _T9H3AC[_i261][0]; v = _T9H3AC[_i261][1];
                if (((pay[b])) != (v)) {
                    return failf("T9H3A const %ld", (long)(b));
                }
            }
            printf("CLOSED T9H3A N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        off = (((n) - (14667)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[16]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[20]));
        _s0[6] = (uint8_t)((pay[21]));
        _s0[7] = (uint8_t)((pay[22]));
        _s0[8] = (uint8_t)((pay[23]));
        if (!((memcmp(_s0, (_hg__T9H3BT + (off) * 9), 9) == 0))) {
            return failf("T9H3B tab");
        }
        for (long _i262 = 0; _i262 < _T9H3BC_N; _i262++) {
            b = _T9H3BC[_i262][0]; v = _T9H3BC[_i262][1];
            if (((pay[b])) != (v)) {
                return failf("T9H3B const %ld", (long)(b));
            }
        }
        printf("CLOSED T9H3B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166423: T9H3Q: 4x16 tab b24-30 + 9B block words */
    if ((n) <= (14740)) {
        off = (((n) - (14677)));
        if ((paylen) != (68)) {
            return failf("T9H3Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9H3Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[29]));
        _s0[6] = (uint8_t)((pay[30]));
        if (!((memcmp(_s0, (_hg__T9H3QT + (m) * 7), 7) == 0))) {
            return failf("T9H3Q tab");
        }
        if (((pay[5])) != ((((q) == (3) || ((q) == (2) && (m) >= (11))) ? (115) : (114)))) {
            return failf("T9H3Q b5");
        }
        { uint8_t _b263[8];
        _b263[0] = (uint8_t)((pay[1]));
        _b263[1] = (uint8_t)((pay[12]));
        _b263[2] = (uint8_t)((pay[13]));
        _b263[3] = (uint8_t)((pay[14]));
        _b263[4] = (uint8_t)((pay[15]));
        _b263[5] = (uint8_t)((pay[20]));
        _b263[6] = (uint8_t)((pay[21]));
        _b263[7] = (uint8_t)((pay[22]));
        hex_of(_b263, 8, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T9H3QB_blob + _T9H3QB_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T9H3Q blk");
        }
        for (long _i264 = 0; _i264 < _T9H3QC_N; _i264++) {
            b = _T9H3QC[_i264][0]; v = _T9H3QC[_i264][1];
            if (((pay[b])) != (v)) {
                return failf("T9H3Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9H3Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166447: T9I1: 16x16 tab b32-38 + H3QT words + b28/29 + b5 */
    if ((n) <= (14996)) {
        off = (((n) - (14741)));
        if ((paylen) != (68)) {
            return failf("T9I1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9I1 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T9I1B5[q])) + ((m) >= (11) && (((q) == (6)) || ((q) == (14))))))) {
            return failf("T9I1 b5");
        }
        { uint8_t _b265[4];
        _b265[0] = (uint8_t)((pay[20]));
        _b265[1] = (uint8_t)((pay[21]));
        _b265[2] = (uint8_t)((pay[22]));
        _b265[3] = (uint8_t)((pay[23]));
        hex_of(_b265, 4, _s0); }
        { long _n = ((8) - (0)); memcpy(_s1, (((_T9H3QT_blob + _T9H3QT_off[q])) + (0)), _n); _s1[_n] = 0; }
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T9I1 blk");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        if (!((memcmp(_s0, (_hg__T9I1W + (q) * 2), 2) == 0))) {
            return failf("T9I1 w");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[37]));
        _s0[6] = (uint8_t)((pay[38]));
        if (!((memcmp(_s0, (_hg__T9I1T + (m) * 7), 7) == 0))) {
            return failf("T9I1 tab");
        }
        for (long _i266 = 0; _i266 < _T9I1C_N; _i266++) {
            b = _T9I1C[_i266][0]; v = _T9I1C[_i266][1];
            if (((pay[b])) != (v)) {
                return failf("T9I1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T9I1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166471: T9J1: 5 singles + A 15-row + B 8-row */
    if ((n) <= (15024)) {
        if ((paylen) != (68)) {
            return failf("T9J1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9J1 lencode");
        }
        static const long _s__v2_KEYS[] = {14997, 14998, 14999, 15015, 15016};
        static const char *_s__v2_VALS[] = {_T9J1S1, _T9J1S2, _T9J1S3, _T9J1S4, _T9J1S5};
        enum { _s__v2_N = 5 };
        if (dict_has(_s__v2_KEYS, _s__v2_N, (n))) {
            hex_of(pay, paylen, _s0);
            strcpy(_s1, dictstr(_s__v2_KEYS, _s__v2_VALS, _s__v2_N, n));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T9J1S lit");
            }
            printf("CLOSED T9J1S N=%ld\n", (long)(n));
            return 0;
        }
        if ((n) <= (15014)) {
            off = (((n) - (15000)));
            _s0[0] = (uint8_t)((pay[36]));
            _s0[1] = (uint8_t)((pay[37]));
            _s0[2] = (uint8_t)((pay[38]));
            _s0[3] = (uint8_t)((pay[39]));
            _s0[4] = (uint8_t)((pay[40]));
            _s0[5] = (uint8_t)((pay[41]));
            if (!((memcmp(_s0, (_hg__T9J1AT + (off) * 6), 6) == 0))) {
                return failf("T9J1A tab");
            }
            for (long _i268 = 0; _i268 < _T9J1AC_N; _i268++) {
                b = _T9J1AC[_i268][0]; v = _T9J1AC[_i268][1];
                if (((pay[b])) != (v)) {
                    return failf("T9J1A const %ld", (long)(b));
                }
            }
            printf("CLOSED T9J1A N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        off = (((n) - (15017)));
        _s0[0] = (uint8_t)((pay[19]));
        _s0[1] = (uint8_t)((pay[32]));
        _s0[2] = (uint8_t)((pay[33]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[39]));
        _s0[6] = (uint8_t)((pay[44]));
        _s0[7] = (uint8_t)((pay[45]));
        _s0[8] = (uint8_t)((pay[46]));
        _s0[9] = (uint8_t)((pay[47]));
        if (!((memcmp(_s0, (_hg__T9J1BT + (off) * 10), 10) == 0))) {
            return failf("T9J1B tab");
        }
        for (long _i269 = 0; _i269 < _T9J1BC_N; _i269++) {
            b = _T9J1BC[_i269][0]; v = _T9J1BC[_i269][1];
            if (((pay[b])) != (v)) {
                return failf("T9J1B const %ld", (long)(b));
            }
        }
        printf("CLOSED T9J1B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166504: T9J1Q: 4x16 tab b2,b40-43,47,52,53 + 7B words */
    if ((n) <= (15088)) {
        off = (((n) - (15025)));
        if ((paylen) != (68)) {
            return failf("T9J1Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9J1Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[2])) != ((_T9J1Q2[m]))) {
            return failf("T9J1Q b2");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[53]));
        if (!((memcmp(_s0, (_hg__T9J1QT + (m) * 6), 6) == 0))) {
            return failf("T9J1Q tab");
        }
        if (((pay[47])) != ((((((q) % (2))) == (0)) ? ((_T9J1Q7E[m])) : ((_T9J1Q7O[m]))))) {
            return failf("T9J1Q b47");
        }
        { uint8_t _b270[7];
        _b270[0] = (uint8_t)((pay[36]));
        _b270[1] = (uint8_t)((pay[37]));
        _b270[2] = (uint8_t)((pay[38]));
        _b270[3] = (uint8_t)((pay[39]));
        _b270[4] = (uint8_t)((pay[44]));
        _b270[5] = (uint8_t)((pay[45]));
        _b270[6] = (uint8_t)((pay[46]));
        hex_of(_b270, 7, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T9J1QB_blob + _T9J1QB_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T9J1Q blk");
        }
        for (long _i271 = 0; _i271 < _T9J1QC_N; _i271++) {
            b = _T9J1QC[_i271][0]; v = _T9J1QC[_i271][1];
            if (((pay[b])) != (v)) {
                return failf("T9J1Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9J1Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166529: T9J2Q: 16x16 tab b52,53,56-59 + 6B words + b5 */
    if ((n) <= (15344)) {
        off = (((n) - (15089)));
        if ((paylen) != (68)) {
            return failf("T9J2Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9J2Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T9J2B5[q])) + ((m) == (15) && (((q) == (0)) || ((q) == (8))))))) {
            return failf("T9J2Q b5");
        }
        { uint8_t _b272[6];
        _b272[0] = (uint8_t)((pay[44]));
        _b272[1] = (uint8_t)((pay[45]));
        _b272[2] = (uint8_t)((pay[46]));
        _b272[3] = (uint8_t)((pay[47]));
        _b272[4] = (uint8_t)((pay[48]));
        _b272[5] = (uint8_t)((pay[49]));
        hex_of(_b272, 6, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T9J2QB_blob + _T9J2QB_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T9J2Q blk");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[56]));
        _s0[3] = (uint8_t)((pay[57]));
        _s0[4] = (uint8_t)((pay[58]));
        _s0[5] = (uint8_t)((pay[59]));
        if (!((memcmp(_s0, (_hg__T9J2QT + (m) * 6), 6) == 0))) {
            return failf("T9J2Q tab");
        }
        for (long _i273 = 0; _i273 < _T9J2QC_N; _i273++) {
            b = _T9J2QC[_i273][0]; v = _T9J2QC[_i273][1];
            if (((pay[b])) != (v)) {
                return failf("T9J2Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9J2Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166552: T9K1: 5 singles + A 15-row + B 8-row */
    if ((n) <= (15372)) {
        if ((paylen) != (68)) {
            return failf("T9K1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9K1 lencode");
        }
        static const long _s__v3_KEYS[] = {15345, 15346, 15347, 15363, 15364};
        static const char *_s__v3_VALS[] = {_T9K1S1, _T9K1S2, _T9K1S3, _T9K1S4, _T9K1S5};
        enum { _s__v3_N = 5 };
        if (dict_has(_s__v3_KEYS, _s__v3_N, (n))) {
            hex_of(pay, paylen, _s0);
            strcpy(_s1, dictstr(_s__v3_KEYS, _s__v3_VALS, _s__v3_N, n));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T9K1S lit");
            }
            printf("CLOSED T9K1S N=%ld\n", (long)(n));
            return 0;
        }
        if ((n) <= (15362)) {
            off = (((n) - (15348)));
            _s0[0] = (uint8_t)((pay[5]));
            _s0[1] = (uint8_t)((pay[6]));
            _s0[2] = (uint8_t)((pay[56]));
            _s0[3] = (uint8_t)((pay[57]));
            _s0[4] = (uint8_t)((pay[58]));
            _s0[5] = (uint8_t)((pay[59]));
            if (!((memcmp(_s0, (_hg__T9K1AT + (off) * 6), 6) == 0))) {
                return failf("T9K1A tab");
            }
            for (long _i275 = 0; _i275 < _T9K1AC_N; _i275++) {
                b = _T9K1AC[_i275][0]; v = _T9K1AC[_i275][1];
                if (((pay[b])) != (v)) {
                    return failf("T9K1A const %ld", (long)(b));
                }
            }
            printf("CLOSED T9K1A N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        off = (((n) - (15365)));
        _s0[0] = (uint8_t)((pay[5]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[7]));
        _s0[3] = (uint8_t)((pay[8]));
        _s0[4] = (uint8_t)((pay[9]));
        _s0[5] = (uint8_t)((pay[60]));
        _s0[6] = (uint8_t)((pay[61]));
        _s0[7] = (uint8_t)((pay[62]));
        _s0[8] = (uint8_t)((pay[63]));
        if (!((memcmp(_s0, (_hg__T9K1BT + (off) * 9), 9) == 0))) {
            return failf("T9K1B tab");
        }
        for (long _i276 = 0; _i276 < _T9K1BC_N; _i276++) {
            b = _T9K1BC[_i276][0]; v = _T9K1BC[_i276][1];
            if (((pay[b])) != (v)) {
                return failf("T9K1B const %ld", (long)(b));
            }
        }
        printf("CLOSED T9K1B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166584: T9K1Q: 4x16 tab b10,11,64-67 + 9B words */
    if ((n) <= (15436)) {
        off = (((n) - (15373)));
        if ((paylen) != (68)) {
            return failf("T9K1Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9K1Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[64]));
        _s0[3] = (uint8_t)((pay[65]));
        _s0[4] = (uint8_t)((pay[66]));
        _s0[5] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T9K1QT + (m) * 6), 6) == 0))) {
            return failf("T9K1Q tab");
        }
        { uint8_t _b277[9];
        _b277[0] = (uint8_t)((pay[5]));
        _b277[1] = (uint8_t)((pay[6]));
        _b277[2] = (uint8_t)((pay[7]));
        _b277[3] = (uint8_t)((pay[8]));
        _b277[4] = (uint8_t)((pay[9]));
        _b277[5] = (uint8_t)((pay[60]));
        _b277[6] = (uint8_t)((pay[61]));
        _b277[7] = (uint8_t)((pay[62]));
        _b277[8] = (uint8_t)((pay[63]));
        hex_of(_b277, 9, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T9K1QB_blob + _T9K1QB_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T9K1Q blk");
        }
        for (long _i278 = 0; _i278 < _T9K1QC_N; _i278++) {
            b = _T9K1QC[_i278][0]; v = _T9K1QC[_i278][1];
            if (((pay[b])) != (v)) {
                return failf("T9K1Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9K1Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166606: T9K2Q: 16x16 tab b1-3,13-15,20,21 + K1QT words + b5 */
    if ((n) <= (15692)) {
        off = (((n) - (15437)));
        if ((paylen) != (68)) {
            return failf("T9K2Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9K2Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T9K2B5[q])) + ((m) >= (3) && (((q) == (3)) || ((q) == (11))))))) {
            return failf("T9K2Q b5");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[64]));
        _s0[3] = (uint8_t)((pay[65]));
        _s0[4] = (uint8_t)((pay[66]));
        _s0[5] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T9K1QT + (q) * 6), 6) == 0))) {
            return failf("T9K2Q blk");
        }
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[2]));
        _s0[2] = (uint8_t)((pay[3]));
        _s0[3] = (uint8_t)((pay[13]));
        _s0[4] = (uint8_t)((pay[14]));
        _s0[5] = (uint8_t)((pay[15]));
        _s0[6] = (uint8_t)((pay[20]));
        _s0[7] = (uint8_t)((pay[21]));
        if (!((memcmp(_s0, (_hg__T9K2QT + (m) * 8), 8) == 0))) {
            return failf("T9K2Q tab");
        }
        for (long _i279 = 0; _i279 < _T9K2QC_N; _i279++) {
            b = _T9K2QC[_i279][0]; v = _T9K2QC[_i279][1];
            if (((pay[b])) != (v)) {
                return failf("T9K2Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9K2Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166628: T9L1: 6 singles + A 15-row + B 7-row */
    if ((n) <= (15720)) {
        if ((paylen) != (68)) {
            return failf("T9L1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9L1 lencode");
        }
        static const long _s__v4_KEYS[] = {15693, 15694, 15695, 15711, 15712, 15713};
        static const char *_s__v4_VALS[] = {_T9L1S1, _T9L1S2, _T9L1S3, _T9L1S4, _T9L1S5, _T9L1S6};
        enum { _s__v4_N = 6 };
        if (dict_has(_s__v4_KEYS, _s__v4_N, (n))) {
            hex_of(pay, paylen, _s0);
            strcpy(_s1, dictstr(_s__v4_KEYS, _s__v4_VALS, _s__v4_N, n));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T9L1S lit");
            }
            printf("CLOSED T9L1S N=%ld\n", (long)(n));
            return 0;
        }
        if ((n) <= (15710)) {
            off = (((n) - (15696)));
            _s0[0] = (uint8_t)((pay[16]));
            _s0[1] = (uint8_t)((pay[17]));
            _s0[2] = (uint8_t)((pay[64]));
            _s0[3] = (uint8_t)((pay[65]));
            _s0[4] = (uint8_t)((pay[66]));
            _s0[5] = (uint8_t)((pay[67]));
            if (!((memcmp(_s0, (_hg__T9L1AT + (off) * 6), 6) == 0))) {
                return failf("T9L1A tab");
            }
            for (long _i281 = 0; _i281 < _T9L1AC_N; _i281++) {
                b = _T9L1AC[_i281][0]; v = _T9L1AC[_i281][1];
                if (((pay[b])) != (v)) {
                    return failf("T9L1A const %ld", (long)(b));
                }
            }
            printf("CLOSED T9L1A N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        off = (((n) - (15714)));
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[16]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[23]));
        _s0[6] = (uint8_t)((pay[24]));
        _s0[7] = (uint8_t)((pay[25]));
        _s0[8] = (uint8_t)((pay[26]));
        _s0[9] = (uint8_t)((pay[27]));
        _s0[10] = (uint8_t)((pay[28]));
        _s0[11] = (uint8_t)((pay[29]));
        _s0[12] = (uint8_t)((pay[30]));
        _s0[13] = (uint8_t)((pay[31]));
        _s0[14] = (uint8_t)((pay[64]));
        _s0[15] = (uint8_t)((pay[65]));
        _s0[16] = (uint8_t)((pay[66]));
        _s0[17] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T9L1BT + (off) * 18), 18) == 0))) {
            return failf("T9L1B tab");
        }
        for (long _i282 = 0; _i282 < _T9L1BC_N; _i282++) {
            b = _T9L1BC[_i282][0]; v = _T9L1BC[_i282][1];
            if (((pay[b])) != (v)) {
                return failf("T9L1B const %ld", (long)(b));
            }
        }
        printf("CLOSED T9L1B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166662: T9L1Q: 4x16 tab b64-67 + 11B words + b5 + b24/25 tabs */
    if ((n) <= (15784)) {
        off = (((n) - (15721)));
        if ((paylen) != (68)) {
            return failf("T9L1Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9L1Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[64]));
        _s0[1] = (uint8_t)((pay[65]));
        _s0[2] = (uint8_t)((pay[66]));
        _s0[3] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T9L1QT + (m) * 4), 4) == 0))) {
            return failf("T9L1Q tab");
        }
        if ((q) == (1) && (m) >= (7)) {
            if (!((((pay[5])) == (58)) || (((pay[5])) == (59)))) {
                return failf("T9L1Q b5nd");
            }
        } else {
            if (((pay[5])) != ((_T9L1QB5[q]))) {
                return failf("T9L1Q b5");
            }
        }
        { uint8_t _b283[11];
        _b283[0] = (uint8_t)((pay[2]));
        _b283[1] = (uint8_t)((pay[3]));
        _b283[2] = (uint8_t)((pay[20]));
        _b283[3] = (uint8_t)((pay[22]));
        _b283[4] = (uint8_t)((pay[23]));
        _b283[5] = (uint8_t)((pay[26]));
        _b283[6] = (uint8_t)((pay[27]));
        _b283[7] = (uint8_t)((pay[60]));
        _b283[8] = (uint8_t)((pay[61]));
        _b283[9] = (uint8_t)((pay[62]));
        _b283[10] = (uint8_t)((pay[63]));
        hex_of(_b283, 11, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T9L1QB_blob + _T9L1QB_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T9L1Q blk");
        }
        if ((q) < (3)) {
            if (((pay[24])) != ((_T9L1Q24A[m])) || ((pay[25])) != ((_T9L1Q25A[m]))) {
                return failf("T9L1Q t25A");
            }
        } else {
            if (((pay[24])) != ((_T9L1Q24B[m])) || ((pay[25])) != ((_T9L1Q25B[m]))) {
                return failf("T9L1Q t25B");
            }
        }
        for (long _i284 = 0; _i284 < _T9L1QC_N; _i284++) {
            b = _T9L1QC[_i284][0]; v = _T9L1QC[_i284][1];
            if (((pay[b])) != (v)) {
                return failf("T9L1Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9L1Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166695: T9M1Q: 16x16 tab b2,3,28-31,36 + L1Q words + b5 */
    if ((n) <= (16040)) {
        off = (((n) - (15785)));
        if ((paylen) != (68)) {
            return failf("T9M1Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9M1Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T9M1B5[q])) + ((m) >= (7) && (((q) == (5)) || ((q) == (13))))))) {
            return failf("T9M1Q b5");
        }
        if (((pay[24])) != ((_T9L1Q24A[q])) || ((pay[25])) != ((_T9L1Q25A[q]))) {
            return failf("T9M1Q t25");
        }
        _s0[0] = (uint8_t)((pay[64]));
        _s0[1] = (uint8_t)((pay[65]));
        _s0[2] = (uint8_t)((pay[66]));
        _s0[3] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T9L1QT + (q) * 4), 4) == 0))) {
            return failf("T9M1Q blk");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[3]));
        _s0[2] = (uint8_t)((pay[28]));
        _s0[3] = (uint8_t)((pay[29]));
        _s0[4] = (uint8_t)((pay[30]));
        _s0[5] = (uint8_t)((pay[31]));
        _s0[6] = (uint8_t)((pay[36]));
        if (!((memcmp(_s0, (_hg__T9M1QT + (m) * 7), 7) == 0))) {
            return failf("T9M1Q tab");
        }
        for (long _i285 = 0; _i285 < _T9M1QC_N; _i285++) {
            b = _T9M1QC[_i285][0]; v = _T9M1QC[_i285][1];
            if (((pay[b])) != (v)) {
                return failf("T9M1Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9M1Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166719: T9N1: 5 singles + A 15-row + B 8-row */
    if ((n) <= (16068)) {
        if ((paylen) != (68)) {
            return failf("T9N1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9N1 lencode");
        }
        static const long _s__v5_KEYS[] = {16041, 16042, 16043, 16059, 16060};
        static const char *_s__v5_VALS[] = {_T9N1S1, _T9N1S2, _T9N1S3, _T9N1S4, _T9N1S5};
        enum { _s__v5_N = 5 };
        if (dict_has(_s__v5_KEYS, _s__v5_N, (n))) {
            hex_of(pay, paylen, _s0);
            strcpy(_s1, dictstr(_s__v5_KEYS, _s__v5_VALS, _s__v5_N, n));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T9N1S lit");
            }
            printf("CLOSED T9N1S N=%ld\n", (long)(n));
            return 0;
        }
        if ((n) <= (16058)) {
            off = (((n) - (16044)));
            _s0[0] = (uint8_t)((pay[44]));
            _s0[1] = (uint8_t)((pay[45]));
            _s0[2] = (uint8_t)((pay[46]));
            _s0[3] = (uint8_t)((pay[47]));
            _s0[4] = (uint8_t)((pay[52]));
            _s0[5] = (uint8_t)((pay[53]));
            if (!((memcmp(_s0, (_hg__T9N1AT + (off) * 6), 6) == 0))) {
                return failf("T9N1A tab");
            }
            for (long _i287 = 0; _i287 < _T9N1AC_N; _i287++) {
                b = _T9N1AC[_i287][0]; v = _T9N1AC[_i287][1];
                if (((pay[b])) != (v)) {
                    return failf("T9N1A const %ld", (long)(b));
                }
            }
            printf("CLOSED T9N1A N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        off = (((n) - (16061)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[64]));
        _s0[6] = (uint8_t)((pay[65]));
        _s0[7] = (uint8_t)((pay[66]));
        _s0[8] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T9N1BT + (off) * 9), 9) == 0))) {
            return failf("T9N1B tab");
        }
        for (long _i288 = 0; _i288 < _T9N1BC_N; _i288++) {
            b = _T9N1BC[_i288][0]; v = _T9N1BC[_i288][1];
            if (((pay[b])) != (v)) {
                return failf("T9N1B const %ld", (long)(b));
            }
        }
        printf("CLOSED T9N1B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166752: T9N1Q: 4x16 tab b49,50,52-55 + 8B words + b5 */
    if ((n) <= (16132)) {
        off = (((n) - (16069)));
        if ((paylen) != (68)) {
            return failf("T9N1Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9N1Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((61) + ((m) >= (11) && (q) == (3))))) {
            return failf("T9N1Q b5");
        }
        { uint8_t _b289[8];
        _b289[0] = (uint8_t)((pay[44]));
        _b289[1] = (uint8_t)((pay[45]));
        _b289[2] = (uint8_t)((pay[46]));
        _b289[3] = (uint8_t)((pay[47]));
        _b289[4] = (uint8_t)((pay[64]));
        _b289[5] = (uint8_t)((pay[65]));
        _b289[6] = (uint8_t)((pay[66]));
        _b289[7] = (uint8_t)((pay[67]));
        hex_of(_b289, 8, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T9N1QB_blob + _T9N1QB_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T9N1Q blk");
        }
        _s0[0] = (uint8_t)((pay[49]));
        _s0[1] = (uint8_t)((pay[50]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        if (!((memcmp(_s0, (_hg__T9N1QT + (m) * 6), 6) == 0))) {
            return failf("T9N1Q tab");
        }
        for (long _i290 = 0; _i290 < _T9N1QC_N; _i290++) {
            b = _T9N1QC[_i290][0]; v = _T9N1QC[_i290][1];
            if (((pay[b])) != (v)) {
                return failf("T9N1Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9N1Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166775: T9O1Q: 7x16 tab b5,6,7,56-59 + N1QT words */
    if ((n) <= (16244)) {
        off = (((n) - (16133)));
        if ((paylen) != (68)) {
            return failf("T9O1Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9O1Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[5]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[7]));
        _s0[3] = (uint8_t)((pay[56]));
        _s0[4] = (uint8_t)((pay[57]));
        _s0[5] = (uint8_t)((pay[58]));
        _s0[6] = (uint8_t)((pay[59]));
        if (!((memcmp(_s0, (_hg__T9O1QT + (m) * 7), 7) == 0))) {
            return failf("T9O1Q tab");
        }
        { uint8_t _b291[6];
        _b291[0] = (uint8_t)((pay[49]));
        _b291[1] = (uint8_t)((pay[50]));
        _b291[2] = (uint8_t)((pay[52]));
        _b291[3] = (uint8_t)((pay[53]));
        _b291[4] = (uint8_t)((pay[54]));
        _b291[5] = (uint8_t)((pay[55]));
        hex_of(_b291, 6, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T9N1QT_blob + _T9N1QT_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T9O1Q blk");
        }
        for (long _i292 = 0; _i292 < _T9O1QC_N; _i292++) {
            b = _T9O1QC[_i292][0]; v = _T9O1QC[_i292][1];
            if (((pay[b])) != (v)) {
                return failf("T9O1Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9O1Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166796: T9O2Q: 8x16+11 O1QT tab + N1QT[7+] words + b5 */
    if ((n) <= (16383)) {
        off = (((n) - (16245)));
        if ((paylen) != (68)) {
            return failf("T9O2Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9O2Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        strcpy(_s0, (_T9O1QT_blob + _T9O1QT_off[m]));
        strcpy(_o, _s0);
        if (((pay[5])) != (((hexval(((_o) + (0)), ((2) - (0)))) + ((q) >= (1) || (m) >= (11))))) {
            return failf("T9O2Q b5");
        }
        { uint8_t _b293[6];
        _b293[0] = (uint8_t)((pay[6]));
        _b293[1] = (uint8_t)((pay[7]));
        _b293[2] = (uint8_t)((pay[56]));
        _b293[3] = (uint8_t)((pay[57]));
        _b293[4] = (uint8_t)((pay[58]));
        _b293[5] = (uint8_t)((pay[59]));
        hex_of(_b293, 6, _s0); }
        strcpy(_s1, ((_o) + (2)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T9O2Q tab");
        }
        { uint8_t _b294[6];
        _b294[0] = (uint8_t)((pay[49]));
        _b294[1] = (uint8_t)((pay[50]));
        _b294[2] = (uint8_t)((pay[52]));
        _b294[3] = (uint8_t)((pay[53]));
        _b294[4] = (uint8_t)((pay[54]));
        _b294[5] = (uint8_t)((pay[55]));
        hex_of(_b294, 6, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T9N1QT_blob + _T9N1QT_off[((q) + (7))]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T9O2Q blk");
        }
        for (long _i295 = 0; _i295 < _T9O1QC_N; _i295++) {
            b = _T9O1QC[_i295][0]; v = _T9O1QC[_i295][1];
            if (((pay[b])) != (v)) {
                return failf("T9O2Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9O2Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166820: T9P1: A 5-row + 3 singles + B 15-row + C 10-row */
    if ((n) <= (16416)) {
        if ((paylen) != (68)) {
            return failf("T9P1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9P1 lencode");
        }
        if ((n) <= (16388)) {
            off = (((n) - (16384)));
            _s0[0] = (uint8_t)((pay[5]));
            _s0[1] = (uint8_t)((pay[6]));
            _s0[2] = (uint8_t)((pay[56]));
            _s0[3] = (uint8_t)((pay[57]));
            _s0[4] = (uint8_t)((pay[58]));
            _s0[5] = (uint8_t)((pay[59]));
            if (!((memcmp(_s0, (_hg__T9P1AT + (off) * 6), 6) == 0))) {
                return failf("T9P1A tab");
            }
            for (long _i296 = 0; _i296 < _T9P1AC_N; _i296++) {
                b = _T9P1AC[_i296][0]; v = _T9P1AC[_i296][1];
                if (((pay[b])) != (v)) {
                    return failf("T9P1A const %ld", (long)(b));
                }
            }
            printf("CLOSED T9P1A N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        static const long _s__v6_KEYS[] = {16389, 16390, 16391};
        static const char *_s__v6_VALS[] = {_T9P1S1, _T9P1S2, _T9P1S3};
        enum { _s__v6_N = 3 };
        if (dict_has(_s__v6_KEYS, _s__v6_N, (n))) {
            hex_of(pay, paylen, _s0);
            strcpy(_s1, dictstr(_s__v6_KEYS, _s__v6_VALS, _s__v6_N, n));
            if (!((strcmp(_s0, _s1) == 0))) {
                return failf("T9P1S lit");
            }
            printf("CLOSED T9P1S N=%ld\n", (long)(n));
            return 0;
        }
        if ((n) <= (16406)) {
            off = (((n) - (16392)));
            _s0[0] = (uint8_t)((pay[0]));
            _s0[1] = (uint8_t)((pay[11]));
            _s0[2] = (uint8_t)((pay[64]));
            _s0[3] = (uint8_t)((pay[65]));
            _s0[4] = (uint8_t)((pay[66]));
            _s0[5] = (uint8_t)((pay[67]));
            if (!((memcmp(_s0, (_hg__T9P1BT + (off) * 6), 6) == 0))) {
                return failf("T9P1B tab");
            }
            for (long _i298 = 0; _i298 < _T9P1BC_N; _i298++) {
                b = _T9P1BC[_i298][0]; v = _T9P1BC[_i298][1];
                if (((pay[b])) != (v)) {
                    return failf("T9P1B const %ld", (long)(b));
                }
            }
            printf("CLOSED T9P1B N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        off = (((n) - (16407)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[64]));
        _s0[7] = (uint8_t)((pay[65]));
        _s0[8] = (uint8_t)((pay[66]));
        _s0[9] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T9P1CT + (off) * 10), 10) == 0))) {
            return failf("T9P1C tab");
        }
        for (long _i299 = 0; _i299 < _T9P1CC_N; _i299++) {
            b = _T9P1CC[_i299][0]; v = _T9P1CC[_i299][1];
            if (((pay[b])) != (v)) {
                return failf("T9P1C const %ld", (long)(b));
            }
        }
        printf("CLOSED T9P1C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166862: T9P1Q: 4x16 tab b2,13-15,20,21 + words + b0/b1 */
    if ((n) <= (16480)) {
        off = (((n) - (16417)));
        if ((paylen) != (68)) {
            return failf("T9P1Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9P1Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[20]));
        _s0[5] = (uint8_t)((pay[21]));
        if (!((memcmp(_s0, (_hg__T9P1QT + (m) * 6), 6) == 0))) {
            return failf("T9P1Q tab");
        }
        _e1 = ((((m) < (15)) ? ((((((_T9P1Q1H[m])) << (4))) | ((_T9P1Q1Q[q])))) : ((_T9P1Q1Q[q]))));
        if (((pay[1])) != (_e1)) {
            return failf("T9P1Q b1");
        }
        if (((pay[0])) != ((_T9P1Q0[q]))) {
            return failf("T9P1Q b0");
        }
        { uint8_t _b300[7];
        _b300[0] = (uint8_t)((pay[10]));
        _b300[1] = (uint8_t)((pay[11]));
        _b300[2] = (uint8_t)((pay[12]));
        _b300[3] = (uint8_t)((pay[64]));
        _b300[4] = (uint8_t)((pay[65]));
        _b300[5] = (uint8_t)((pay[66]));
        _b300[6] = (uint8_t)((pay[67]));
        hex_of(_b300, 7, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T9P1QB_blob + _T9P1QB_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T9P1Q blk");
        }
        for (long _i301 = 0; _i301 < _T9P1QC_N; _i301++) {
            b = _T9P1QC[_i301][0]; v = _T9P1QC[_i301][1];
            if (((pay[b])) != (v)) {
                return failf("T9P1Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9P1Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166889: T10HEAD: 16x16 tab b24,68-71 + 7B words + b5 */
    if ((n) <= (16736)) {
        off = (((n) - (16481)));
        if ((paylen) != (72)) {
            return failf("T10HEAD paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10HEAD lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T10HB5[q])) + ((m) == (15) && (((q) == (1)) || ((q) == (9))))))) {
            return failf("T10HEAD b5");
        }
        { uint8_t _b302[7];
        _b302[0] = (uint8_t)((pay[9]));
        _b302[1] = (uint8_t)((pay[10]));
        _b302[2] = (uint8_t)((pay[17]));
        _b302[3] = (uint8_t)((pay[18]));
        _b302[4] = (uint8_t)((pay[19]));
        _b302[5] = (uint8_t)((pay[20]));
        _b302[6] = (uint8_t)((pay[21]));
        hex_of(_b302, 7, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T10HB_blob + _T10HB_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10HEAD blk");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[68]));
        _s0[2] = (uint8_t)((pay[69]));
        _s0[3] = (uint8_t)((pay[70]));
        _s0[4] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10HT + (m) * 5), 5) == 0))) {
            return failf("T10HEAD tab");
        }
        for (long _i303 = 0; _i303 < _T10HC_N; _i303++) {
            b = _T10HC[_i303][0]; v = _T10HC[_i303][1];
            if (((pay[b])) != (v)) {
                return failf("T10HEAD const %ld", (long)(b));
            }
        }
        printf("CLOSED T10HEAD N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166912: T10 dip pair (paylen 68) */
    if ((n) <= (16738)) {
        if ((paylen) != (68)) {
            return failf("T10DIP paylen");
        }
        strcpy(_s0, _T10D1);
        strcpy(_s1, _T10D2);
        hex_of(pay, paylen, _s2);
        if (!((strcmp(_s2, ((n) == (16737)) ? _s0 : _s1) == 0))) {
            return failf("T10DIP lit");
        }
        printf("CLOSED T10DIP N=%ld\n", (long)(n));
        return 0;
    }

    /* T166919: T10A: 16-row tab b29,30,68-71 */
    if ((n) <= (16754)) {
        off = (((n) - (16739)));
        if ((paylen) != (72)) {
            return failf("T10A paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10A lencode");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10AT + (off) * 6), 6) == 0))) {
            return failf("T10A tab");
        }
        for (long _i304 = 0; _i304 < _T10AC_N; _i304++) {
            b = _T10AC[_i304][0]; v = _T10AC[_i304][1];
            if (((pay[b])) != (v)) {
                return failf("T10A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166934: T10 band head: 10-row tab b28-31,64-67 */
    if ((n) <= (16764)) {
        off = (((n) - (16755)));
        if ((paylen) != (68)) {
            return failf("T10BH paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10BH lencode");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[64]));
        _s0[5] = (uint8_t)((pay[65]));
        _s0[6] = (uint8_t)((pay[66]));
        _s0[7] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10BHT + (off) * 8), 8) == 0))) {
            return failf("T10BH tab");
        }
        for (long _i305 = 0; _i305 < _T10BHC_N; _i305++) {
            b = _T10BHC[_i305][0]; v = _T10BHC[_i305][1];
            if (((pay[b])) != (v)) {
                return failf("T10BH const %ld", (long)(b));
            }
        }
        printf("CLOSED T10BH N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166949: T10 band Q: 4x16 tab + 8B words + b5 */
    if ((n) <= (16828)) {
        off = (((n) - (16765)));
        if ((paylen) != (68)) {
            return failf("T10BQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10BQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((2) + ((q) >= (1) || (m) >= (3))))) {
            return failf("T10BQ b5");
        }
        { uint8_t _b306[8];
        _b306[0] = (uint8_t)((pay[28]));
        _b306[1] = (uint8_t)((pay[29]));
        _b306[2] = (uint8_t)((pay[30]));
        _b306[3] = (uint8_t)((pay[31]));
        _b306[4] = (uint8_t)((pay[64]));
        _b306[5] = (uint8_t)((pay[65]));
        _b306[6] = (uint8_t)((pay[66]));
        _b306[7] = (uint8_t)((pay[67]));
        hex_of(_b306, 8, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T10BQB_blob + _T10BQB_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10BQ blk");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[3]));
        _s0[2] = (uint8_t)((pay[32]));
        _s0[3] = (uint8_t)((pay[33]));
        _s0[4] = (uint8_t)((pay[34]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[40]));
        _s0[7] = (uint8_t)((pay[41]));
        if (!((memcmp(_s0, (_hg__T10BQT + (m) * 8), 8) == 0))) {
            return failf("T10BQ tab");
        }
        for (long _i307 = 0; _i307 < _T10BQC_N; _i307++) {
            b = _T10BQC[_i307][0]; v = _T10BQC[_i307][1];
            if (((pay[b])) != (v)) {
                return failf("T10BQC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10BQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166972: T10B: 16-row tab b44,68-71 */
    if ((n) <= (16844)) {
        off = (((n) - (16829)));
        if ((paylen) != (72)) {
            return failf("T10B paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10B lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[68]));
        _s0[2] = (uint8_t)((pay[69]));
        _s0[3] = (uint8_t)((pay[70]));
        _s0[4] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10BT + (off) * 5), 5) == 0))) {
            return failf("T10B tab");
        }
        for (long _i308 = 0; _i308 < _T10BC_N; _i308++) {
            b = _T10BC[_i308][0]; v = _T10BC[_i308][1];
            if (((pay[b])) != (v)) {
                return failf("T10B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166987: T10Q: 15x16 T10BT tab + BQT words + q-words */
    if ((n) <= (17084)) {
        off = (((n) - (16845)));
        if ((paylen) != (72)) {
            return failf("T10Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T10QB5[q])) + ((m) >= (3) && (((q) == (3)) || ((q) == (11))))))) {
            return failf("T10Q b5");
        }
        if (((pay[11])) != ((_T10QB1[q])) || ((pay[40])) != ((_T10QB4[q]))) {
            return failf("T10Q w1");
        }
        if (((pay[41])) != ((_T10QB41[q]))) {
            return failf("T10Q w2");
        }
        strcpy(_s0, (_T10BQT_blob + _T10BQT_off[((q) + (1))]));
        strcpy(_w, _s0);
        { uint8_t _b309[5];
        _b309[0] = (uint8_t)((pay[10]));
        _b309[1] = (uint8_t)((pay[36]));
        _b309[2] = (uint8_t)((pay[37]));
        _b309[3] = (uint8_t)((pay[38]));
        _b309[4] = (uint8_t)((pay[39]));
        hex_of(_b309, 5, _s0); }
        { long _n = ((2) - (0)); memcpy(_s1, ((_w) + (0)), _n); _s1[_n] = 0; }
        { long _n = ((12) - (4)); memcpy(_s2, ((_w) + (4)), _n); _s2[_n] = 0; }
        strcat(_s1, _s2);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10Q blk");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[68]));
        _s0[2] = (uint8_t)((pay[69]));
        _s0[3] = (uint8_t)((pay[70]));
        _s0[4] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10BT + (m) * 5), 5) == 0))) {
            return failf("T10Q tab");
        }
        for (long _i310 = 0; _i310 < _T10QQC_N; _i310++) {
            b = _T10QQC[_i310][0]; v = _T10QQC[_i310][1];
            if (((pay[b])) != (v)) {
                return failf("T10Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167014: T10 dip-2 pair (paylen 68) */
    if ((n) <= (17086)) {
        if ((paylen) != (68)) {
            return failf("T10E paylen");
        }
        strcpy(_s0, _T10E1);
        strcpy(_s1, _T10E2);
        hex_of(pay, paylen, _s2);
        if (!((strcmp(_s2, ((n) == (17085)) ? _s0 : _s1) == 0))) {
            return failf("T10E lit");
        }
        printf("CLOSED T10E N=%ld\n", (long)(n));
        return 0;
    }

    /* T167021: T10C: 16-row tab b53-59 */
    if ((n) <= (17102)) {
        off = (((n) - (17087)));
        if ((paylen) != (72)) {
            return failf("T10C paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10C lencode");
        }
        _s0[0] = (uint8_t)((pay[53]));
        _s0[1] = (uint8_t)((pay[54]));
        _s0[2] = (uint8_t)((pay[55]));
        _s0[3] = (uint8_t)((pay[56]));
        _s0[4] = (uint8_t)((pay[57]));
        _s0[5] = (uint8_t)((pay[58]));
        _s0[6] = (uint8_t)((pay[59]));
        if (!((memcmp(_s0, (_hg__T10CT + (off) * 7), 7) == 0))) {
            return failf("T10C tab");
        }
        for (long _i311 = 0; _i311 < _T10CC_N; _i311++) {
            b = _T10CC[_i311][0]; v = _T10CC[_i311][1];
            if (((pay[b])) != (v)) {
                return failf("T10C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167036: T10 band-2: 10-row tab b3,52-55,64-67 */
    if ((n) <= (17112)) {
        off = (((n) - (17103)));
        if ((paylen) != (68)) {
            return failf("T10EH paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10EH lencode");
        }
        _s0[0] = (uint8_t)((pay[3]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[64]));
        _s0[6] = (uint8_t)((pay[65]));
        _s0[7] = (uint8_t)((pay[66]));
        _s0[8] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10EHT + (off) * 9), 9) == 0))) {
            return failf("T10EH tab");
        }
        for (long _i312 = 0; _i312 < _T10EHC_N; _i312++) {
            b = _T10EHC[_i312][0]; v = _T10EHC[_i312][1];
            if (((pay[b])) != (v)) {
                return failf("T10EH const %ld", (long)(b));
            }
        }
        printf("CLOSED T10EH N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167052: T10Q2: 4x16 tab b5,6,60-63 + 8B words + b5 */
    if ((n) <= (17176)) {
        off = (((n) - (17113)));
        if ((paylen) != (72)) {
            return failf("T10Q2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10Q2 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        strcpy(_s0, (_T10Q2T_blob + _T10Q2T_off[m]));
        strcpy(_o, _s0);
        if (((pay[5])) != (((hexval(((_o) + (0)), ((2) - (0)))) + ((q) == (3) || ((q) == (2) && (m) >= (7)))))) {
            return failf("T10Q2 b5");
        }
        { uint8_t _b313[5];
        _b313[0] = (uint8_t)((pay[6]));
        _b313[1] = (uint8_t)((pay[60]));
        _b313[2] = (uint8_t)((pay[61]));
        _b313[3] = (uint8_t)((pay[62]));
        _b313[4] = (uint8_t)((pay[63]));
        hex_of(_b313, 5, _s0); }
        strcpy(_s1, ((_o) + (2)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10Q2 tab");
        }
        { uint8_t _b314[8];
        _b314[0] = (uint8_t)((pay[56]));
        _b314[1] = (uint8_t)((pay[57]));
        _b314[2] = (uint8_t)((pay[58]));
        _b314[3] = (uint8_t)((pay[59]));
        _b314[4] = (uint8_t)((pay[68]));
        _b314[5] = (uint8_t)((pay[69]));
        _b314[6] = (uint8_t)((pay[70]));
        _b314[7] = (uint8_t)((pay[71]));
        hex_of(_b314, 8, _s0); }
        strcpy(blk, _s0);
        strcpy(_s0, blk);
        strcpy(_s1, (_T10Q2B_blob + _T10Q2B_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10Q2 blk");
        }
        for (long _i315 = 0; _i315 < _T10Q2C_N; _i315++) {
            b = _T10Q2C[_i315][0]; v = _T10Q2C[_i315][1];
            if (((pay[b])) != (v)) {
                return failf("T10Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167077: T10S: 16x16 storm m-tab + q-tab(shares Q2T words) */
    if ((n) <= (17432)) {
        off = (((n) - (17177)));
        if ((paylen) != (72)) {
            return failf("T10S paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10S lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[64]));
        _s0[3] = (uint8_t)((pay[65]));
        _s0[4] = (uint8_t)((pay[66]));
        _s0[5] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10SM + (m) * 6), 6) == 0))) {
            return failf("T10S mtab");
        }
        if (((pay[5])) != ((((_T10SB5[q])) + ((((q) == (6)) || ((q) == (14))) && (m) >= (7))))) {
            return failf("T10S b5");
        }
        { uint8_t _b316[5];
        _b316[0] = (uint8_t)((pay[6]));
        _b316[1] = (uint8_t)((pay[60]));
        _b316[2] = (uint8_t)((pay[61]));
        _b316[3] = (uint8_t)((pay[62]));
        _b316[4] = (uint8_t)((pay[63]));
        hex_of(_b316, 5, _s0); }
        strcpy(_s1, (((_T10Q2T_blob + _T10Q2T_off[q])) + (2)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10S qtab");
        }
        for (long _i317 = 0; _i317 < _T10SC_N; _i317++) {
            b = _T10SC[_i317][0]; v = _T10SC[_i317][1];
            if (((pay[b])) != (v)) {
                return failf("T10S const %ld", (long)(b));
            }
        }
        printf("CLOSED T10S N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167099: T10D33: singleton 68B dip */
    if ((n) <= (17433)) {
        if ((paylen) != (68)) {
            return failf("T10D33 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10D33 lencode");
        }
        for (long _i318 = 0; _i318 < _T10D33C_N; _i318++) {
            b = _T10D33C[_i318][0]; v = _T10D33C[_i318][1];
            if (((pay[b])) != (v)) {
                return failf("T10D33 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10D33 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167110: T10P0: singleton P-head row b0=02 */
    if ((n) <= (17434)) {
        if ((paylen) != (72)) {
            return failf("T10P0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P0 lencode");
        }
        for (long _i319 = 0; _i319 < _T10P0C_N; _i319++) {
            b = _T10P0C[_i319][0]; v = _T10P0C[_i319][1];
            if (((pay[b])) != (v)) {
                return failf("T10P0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167121: T10PA: 16-row b0=2f tab b9-11,17-21 */
    if ((n) <= (17450)) {
        off = (((n) - (17435)));
        if ((paylen) != (72)) {
            return failf("T10PA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PA lencode");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[17]));
        _s0[4] = (uint8_t)((pay[18]));
        _s0[5] = (uint8_t)((pay[19]));
        _s0[6] = (uint8_t)((pay[20]));
        _s0[7] = (uint8_t)((pay[21]));
        if (!((memcmp(_s0, (_hg__T10PA + (off) * 8), 8) == 0))) {
            return failf("T10PA tab");
        }
        for (long _i320 = 0; _i320 < _T10PAC_N; _i320++) {
            b = _T10PAC[_i320][0]; v = _T10PAC[_i320][1];
            if (((pay[b])) != (v)) {
                return failf("T10PA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167136: T10PB: 10-row b0=01 tab b9,10,17-19,68-71 */
    if ((n) <= (17460)) {
        off = (((n) - (17451)));
        if ((paylen) != (72)) {
            return failf("T10PB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PB lencode");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[68]));
        _s0[6] = (uint8_t)((pay[69]));
        _s0[7] = (uint8_t)((pay[70]));
        _s0[8] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PB + (off) * 9), 9) == 0))) {
            return failf("T10PB tab");
        }
        for (long _i321 = 0; _i321 < _T10PBC_N; _i321++) {
            b = _T10PBC[_i321][0]; v = _T10PBC[_i321][1];
            if (((pay[b])) != (v)) {
                return failf("T10PB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167152: T10P2Q: 4x16 m-tab b20-22,68-71 + q b9,10,17-19,64-67 */
    if ((n) <= (17524)) {
        off = (((n) - (17461)));
        if ((paylen) != (72)) {
            return failf("T10P2Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P2Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P2M + (m) * 7), 7) == 0))) {
            return failf("T10P2Q mtab");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[64]));
        _s0[6] = (uint8_t)((pay[65]));
        _s0[7] = (uint8_t)((pay[66]));
        _s0[8] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10P2Q + (q) * 9), 9) == 0))) {
            return failf("T10P2Q qtab");
        }
        for (long _i322 = 0; _i322 < _T10P2QC_N; _i322++) {
            b = _T10P2QC[_i322][0]; v = _T10P2QC[_i322][1];
            if (((pay[b])) != (v)) {
                return failf("T10P2Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P2Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167173: T10R: 16x16 m-tab b24,25,68-71 + q=P2M b20-22,64-67 */
    if ((n) <= (17780)) {
        off = (((n) - (17525)));
        if ((paylen) != (72)) {
            return failf("T10R paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T10RB5[q])) + ((((q) == (0)) || ((q) == (8))) && (m) >= (11))))) {
            return failf("T10R b5");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10RM + (m) * 6), 6) == 0))) {
            return failf("T10R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[64]));
        _s0[4] = (uint8_t)((pay[65]));
        _s0[5] = (uint8_t)((pay[66]));
        _s0[6] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10P2M + (q) * 7), 7) == 0))) {
            return failf("T10R qtab");
        }
        for (long _i323 = 0; _i323 < _T10RC_N; _i323++) {
            b = _T10RC[_i323][0]; v = _T10RC[_i323][1];
            if (((pay[b])) != (v)) {
                return failf("T10R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167195: T10D81: singleton 68B dip */
    if ((n) <= (17781)) {
        if ((paylen) != (68)) {
            return failf("T10D81 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10D81 lencode");
        }
        for (long _i324 = 0; _i324 < _T10D81C_N; _i324++) {
            b = _T10D81C[_i324][0]; v = _T10D81C[_i324][1];
            if (((pay[b])) != (v)) {
                return failf("T10D81 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10D81 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167206: T10P30: singleton P-head row b0=0b */
    if ((n) <= (17782)) {
        if ((paylen) != (72)) {
            return failf("T10P30 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P30 lencode");
        }
        for (long _i325 = 0; _i325 < _T10P30C_N; _i325++) {
            b = _T10P30C[_i325][0]; v = _T10P30C[_i325][1];
            if (((pay[b])) != (v)) {
                return failf("T10P30 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P30 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167217: T10P3A: 16-row tab b0,5,11,37-41 */
    if ((n) <= (17798)) {
        off = (((n) - (17783)));
        if ((paylen) != (72)) {
            return failf("T10P3A paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P3A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[37]));
        _s0[4] = (uint8_t)((pay[38]));
        _s0[5] = (uint8_t)((pay[39]));
        _s0[6] = (uint8_t)((pay[40]));
        _s0[7] = (uint8_t)((pay[41]));
        if (!((memcmp(_s0, (_hg__T10P3A + (off) * 8), 8) == 0))) {
            return failf("T10P3A tab");
        }
        for (long _i326 = 0; _i326 < _T10P3AC_N; _i326++) {
            b = _T10P3AC[_i326][0]; v = _T10P3AC[_i326][1];
            if (((pay[b])) != (v)) {
                return failf("T10P3A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P3A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167232: T10P3B: 10-row b0=09 tab b11,40-47 */
    if ((n) <= (17808)) {
        off = (((n) - (17799)));
        if ((paylen) != (72)) {
            return failf("T10P3B paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P3B lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[40]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[45]));
        _s0[7] = (uint8_t)((pay[46]));
        _s0[8] = (uint8_t)((pay[47]));
        if (!((memcmp(_s0, (_hg__T10P3B + (off) * 9), 9) == 0))) {
            return failf("T10P3B tab");
        }
        for (long _i327 = 0; _i327 < _T10P3BC_N; _i327++) {
            b = _T10P3BC[_i327][0]; v = _T10P3BC[_i327][1];
            if (((pay[b])) != (v)) {
                return failf("T10P3B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P3B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167248: T10P3Q: 4x16 m-tab b48,68-71 + q b11,40-47 */
    if ((n) <= (17872)) {
        off = (((n) - (17809)));
        if ((paylen) != (72)) {
            return failf("T10P3Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P3Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[68]));
        _s0[2] = (uint8_t)((pay[69]));
        _s0[3] = (uint8_t)((pay[70]));
        _s0[4] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P3M + (m) * 5), 5) == 0))) {
            return failf("T10P3Q mtab");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[40]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[45]));
        _s0[7] = (uint8_t)((pay[46]));
        _s0[8] = (uint8_t)((pay[47]));
        if (!((memcmp(_s0, (_hg__T10P3Q + (q) * 9), 9) == 0))) {
            return failf("T10P3Q qtab");
        }
        for (long _i328 = 0; _i328 < _T10P3QC_N; _i328++) {
            b = _T10P3QC[_i328][0]; v = _T10P3QC[_i328][1];
            if (((pay[b])) != (v)) {
                return failf("T10P3Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P3Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167269: T10R2: 16x16 m-tab b53,54,68-71 + q=P3M b48,64-67 */
    if ((n) <= (18128)) {
        off = (((n) - (17873)));
        if ((paylen) != (72)) {
            return failf("T10R2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R2 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T10R2B5[q])) + ((((q) == (2)) || ((q) == (10))) && (m) >= (15))))) {
            return failf("T10R2 b5");
        }
        _s0[0] = (uint8_t)((pay[53]));
        _s0[1] = (uint8_t)((pay[54]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R2M + (m) * 6), 6) == 0))) {
            return failf("T10R2 mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[64]));
        _s0[2] = (uint8_t)((pay[65]));
        _s0[3] = (uint8_t)((pay[66]));
        _s0[4] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10P3M + (q) * 5), 5) == 0))) {
            return failf("T10R2 qtab");
        }
        for (long _i329 = 0; _i329 < _T10R2C_N; _i329++) {
            b = _T10R2C[_i329][0]; v = _T10R2C[_i329][1];
            if (((pay[b])) != (v)) {
                return failf("T10R2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167291: T10D29: singleton 68B dip */
    if ((n) <= (18129)) {
        if ((paylen) != (68)) {
            return failf("T10D29 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10D29 lencode");
        }
        for (long _i330 = 0; _i330 < _T10D29C_N; _i330++) {
            b = _T10D29C[_i330][0]; v = _T10D29C[_i330][1];
            if (((pay[b])) != (v)) {
                return failf("T10D29 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10D29 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167302: T10P40: singleton P-head row b0=22 */
    if ((n) <= (18130)) {
        if ((paylen) != (72)) {
            return failf("T10P40 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P40 lencode");
        }
        for (long _i331 = 0; _i331 < _T10P40C_N; _i331++) {
            b = _T10P40C[_i331][0]; v = _T10P40C[_i331][1];
            if (((pay[b])) != (v)) {
                return failf("T10P40 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P40 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167313: T10P4A: 16-row tab b5,6,60-63 */
    if ((n) <= (18146)) {
        off = (((n) - (18131)));
        if ((paylen) != (72)) {
            return failf("T10P4A paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P4A lencode");
        }
        _s0[0] = (uint8_t)((pay[5]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[60]));
        _s0[3] = (uint8_t)((pay[61]));
        _s0[4] = (uint8_t)((pay[62]));
        _s0[5] = (uint8_t)((pay[63]));
        if (!((memcmp(_s0, (_hg__T10P4A + (off) * 6), 6) == 0))) {
            return failf("T10P4A tab");
        }
        for (long _i332 = 0; _i332 < _T10P4AC_N; _i332++) {
            b = _T10P4AC[_i332][0]; v = _T10P4AC[_i332][1];
            if (((pay[b])) != (v)) {
                return failf("T10P4A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P4A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167328: T10P4B: 10-row b0=11 tab b5-7,12,13,64-67 */
    if ((n) <= (18156)) {
        off = (((n) - (18147)));
        if ((paylen) != (72)) {
            return failf("T10P4B paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P4B lencode");
        }
        _s0[0] = (uint8_t)((pay[5]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[7]));
        _s0[3] = (uint8_t)((pay[12]));
        _s0[4] = (uint8_t)((pay[13]));
        _s0[5] = (uint8_t)((pay[64]));
        _s0[6] = (uint8_t)((pay[65]));
        _s0[7] = (uint8_t)((pay[66]));
        _s0[8] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10P4B + (off) * 9), 9) == 0))) {
            return failf("T10P4B tab");
        }
        for (long _i333 = 0; _i333 < _T10P4BC_N; _i333++) {
            b = _T10P4BC[_i333][0]; v = _T10P4BC[_i333][1];
            if (((pay[b])) != (v)) {
                return failf("T10P4B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P4B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167344: T10P4Q: 4x16 m-tab b13,68-71 + q b5-9,64-67 */
    if ((n) <= (18220)) {
        off = (((n) - (18157)));
        if ((paylen) != (72)) {
            return failf("T10P4Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P4Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T10P4B5[q])) + ((q) == (1) && (m) >= (3))))) {
            return failf("T10P4Q b5");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[68]));
        _s0[2] = (uint8_t)((pay[69]));
        _s0[3] = (uint8_t)((pay[70]));
        _s0[4] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P4M + (m) * 5), 5) == 0))) {
            return failf("T10P4Q mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[64]));
        _s0[5] = (uint8_t)((pay[65]));
        _s0[6] = (uint8_t)((pay[66]));
        _s0[7] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10P4Q + (q) * 8), 8) == 0))) {
            return failf("T10P4Q qtab");
        }
        for (long _i334 = 0; _i334 < _T10P4QC_N; _i334++) {
            b = _T10P4QC[_i334][0]; v = _T10P4QC[_i334][1];
            if (((pay[b])) != (v)) {
                return failf("T10P4Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P4Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167366: T10R3: 16x16 m-tab b10,11,17-21 + q=P4M b13,68-71 */
    if ((n) <= (18476)) {
        off = (((n) - (18221)));
        if ((paylen) != (72)) {
            return failf("T10R3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R3 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T10R3B5[q])) + ((((q) == (5)) || ((q) == (13))) && (m) >= (3))))) {
            return failf("T10R3 b5");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[17]));
        _s0[3] = (uint8_t)((pay[18]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[20]));
        _s0[6] = (uint8_t)((pay[21]));
        if (!((memcmp(_s0, (_hg__T10R3M + (m) * 7), 7) == 0))) {
            return failf("T10R3 mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[68]));
        _s0[2] = (uint8_t)((pay[69]));
        _s0[3] = (uint8_t)((pay[70]));
        _s0[4] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P4M + (q) * 5), 5) == 0))) {
            return failf("T10R3 qtab");
        }
        for (long _i335 = 0; _i335 < _T10R3C_N; _i335++) {
            b = _T10R3C[_i335][0]; v = _T10R3C[_i335][1];
            if (((pay[b])) != (v)) {
                return failf("T10R3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167388: T10D77: singleton 68B dip */
    if ((n) <= (18477)) {
        if ((paylen) != (68)) {
            return failf("T10D77 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10D77 lencode");
        }
        for (long _i336 = 0; _i336 < _T10D77C_N; _i336++) {
            b = _T10D77C[_i336][0]; v = _T10D77C[_i336][1];
            if (((pay[b])) != (v)) {
                return failf("T10D77 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10D77 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167399: T10P50: singleton P-head row b0=44 */
    if ((n) <= (18478)) {
        if ((paylen) != (72)) {
            return failf("T10P50 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P50 lencode");
        }
        for (long _i337 = 0; _i337 < _T10P50C_N; _i337++) {
            b = _T10P50C[_i337][0]; v = _T10P50C[_i337][1];
            if (((pay[b])) != (v)) {
                return failf("T10P50 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P50 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167410: T10P5A: 16-row tab b20,21,64-67 */
    if ((n) <= (18494)) {
        off = (((n) - (18479)));
        if ((paylen) != (72)) {
            return failf("T10P5A paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P5A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[64]));
        _s0[3] = (uint8_t)((pay[65]));
        _s0[4] = (uint8_t)((pay[66]));
        _s0[5] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10P5A + (off) * 6), 6) == 0))) {
            return failf("T10P5A tab");
        }
        for (long _i338 = 0; _i338 < _T10P5AC_N; _i338++) {
            b = _T10P5AC[_i338][0]; v = _T10P5AC[_i338][1];
            if (((pay[b])) != (v)) {
                return failf("T10P5A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P5A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167425: T10P5B: 10-row b0=22 tab b24-27,68-71 */
    if ((n) <= (18504)) {
        off = (((n) - (18495)));
        if ((paylen) != (72)) {
            return failf("T10P5B paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P5B lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[68]));
        _s0[5] = (uint8_t)((pay[69]));
        _s0[6] = (uint8_t)((pay[70]));
        _s0[7] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P5B + (off) * 8), 8) == 0))) {
            return failf("T10P5B tab");
        }
        for (long _i339 = 0; _i339 < _T10P5BC_N; _i339++) {
            b = _T10P5BC[_i339][0]; v = _T10P5BC[_i339][1];
            if (((pay[b])) != (v)) {
                return failf("T10P5B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P5B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167440: T10P5Q: 4x16 m-tab b29,30,68-71 + q b24-27,64-67 */
    if ((n) <= (18568)) {
        off = (((n) - (18505)));
        if ((paylen) != (72)) {
            return failf("T10P5Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P5Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((16) + ((q) == (3) && (m) >= (7))))) {
            return failf("T10P5Q b5");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P5M + (m) * 6), 6) == 0))) {
            return failf("T10P5Q mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[64]));
        _s0[5] = (uint8_t)((pay[65]));
        _s0[6] = (uint8_t)((pay[66]));
        _s0[7] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10P5Q + (q) * 8), 8) == 0))) {
            return failf("T10P5Q qtab");
        }
        for (long _i340 = 0; _i340 < _T10P5QC_N; _i340++) {
            b = _T10P5QC[_i340][0]; v = _T10P5QC[_i340][1];
            if (((pay[b])) != (v)) {
                return failf("T10P5Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P5Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167462: T10R4: 16x16 m-tab b14,15,32-37 + q=P5M b29,30,68-71 */
    if ((n) <= (18824)) {
        off = (((n) - (18569)));
        if ((paylen) != (72)) {
            return failf("T10R4 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R4 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T10R4B5[q])) + ((((q) == (7)) || ((q) == (15))) && (m) >= (7))))) {
            return failf("T10R4 b5");
        }
        _s0[0] = (uint8_t)((pay[14]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[32]));
        _s0[3] = (uint8_t)((pay[33]));
        _s0[4] = (uint8_t)((pay[34]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[36]));
        _s0[7] = (uint8_t)((pay[37]));
        if (!((memcmp(_s0, (_hg__T10R4M + (m) * 8), 8) == 0))) {
            return failf("T10R4 mtab");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P5M + (q) * 6), 6) == 0))) {
            return failf("T10R4 qtab");
        }
        for (long _i341 = 0; _i341 < _T10R4C_N; _i341++) {
            b = _T10R4C[_i341][0]; v = _T10R4C[_i341][1];
            if (((pay[b])) != (v)) {
                return failf("T10R4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167484: T10P60: singleton P-head row b0=01 */
    if ((n) <= (18825)) {
        if ((paylen) != (72)) {
            return failf("T10P60 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P60 lencode");
        }
        for (long _i342 = 0; _i342 < _T10P60C_N; _i342++) {
            b = _T10P60C[_i342][0]; v = _T10P60C[_i342][1];
            if (((pay[b])) != (v)) {
                return failf("T10P60 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P60 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167495: T10P61: singleton P-head row b0=80 */
    if ((n) <= (18826)) {
        if ((paylen) != (72)) {
            return failf("T10P61 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P61 lencode");
        }
        for (long _i343 = 0; _i343 < _T10P61C_N; _i343++) {
            b = _T10P61C[_i343][0]; v = _T10P61C[_i343][1];
            if (((pay[b])) != (v)) {
                return failf("T10P61 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P61 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167506: T10P6A: 16-row tab b44,45,64-67 */
    if ((n) <= (18842)) {
        off = (((n) - (18827)));
        if ((paylen) != (72)) {
            return failf("T10P6A paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P6A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[64]));
        _s0[3] = (uint8_t)((pay[65]));
        _s0[4] = (uint8_t)((pay[66]));
        _s0[5] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10P6A + (off) * 6), 6) == 0))) {
            return failf("T10P6A tab");
        }
        for (long _i344 = 0; _i344 < _T10P6AC_N; _i344++) {
            b = _T10P6AC[_i344][0]; v = _T10P6AC[_i344][1];
            if (((pay[b])) != (v)) {
                return failf("T10P6A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P6A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167521: T10P6B: 10-row b0=43 tab b48-51,68-71 */
    if ((n) <= (18852)) {
        off = (((n) - (18843)));
        if ((paylen) != (72)) {
            return failf("T10P6B paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P6B lencode");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[68]));
        _s0[5] = (uint8_t)((pay[69]));
        _s0[6] = (uint8_t)((pay[70]));
        _s0[7] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P6B + (off) * 8), 8) == 0))) {
            return failf("T10P6B tab");
        }
        for (long _i345 = 0; _i345 < _T10P6BC_N; _i345++) {
            b = _T10P6BC[_i345][0]; v = _T10P6BC[_i345][1];
            if (((pay[b])) != (v)) {
                return failf("T10P6B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P6B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167536: T10P6Q: 4x16 m-tab b53,54,68-71 + q b48-51,64-67 */
    if ((n) <= (18916)) {
        off = (((n) - (18853)));
        if ((paylen) != (72)) {
            return failf("T10P6Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P6Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (19)) {
            return failf("T10P6Q b5");
        }
        _s0[0] = (uint8_t)((pay[53]));
        _s0[1] = (uint8_t)((pay[54]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P6M + (m) * 6), 6) == 0))) {
            return failf("T10P6Q mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[64]));
        _s0[5] = (uint8_t)((pay[65]));
        _s0[6] = (uint8_t)((pay[66]));
        _s0[7] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10P6Q + (q) * 8), 8) == 0))) {
            return failf("T10P6Q qtab");
        }
        for (long _i346 = 0; _i346 < _T10P6QC_N; _i346++) {
            b = _T10P6QC[_i346][0]; v = _T10P6QC[_i346][1];
            if (((pay[b])) != (v)) {
                return failf("T10P6Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P6Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167558: T10R5: 16x16 m-tab b6,56-59 + b5tab + q=P6M */
    if ((n) <= (19172)) {
        off = (((n) - (18917)));
        if ((paylen) != (72)) {
            return failf("T10R5 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R5 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((((((_T10R5B5[m])) + ((q) >= (2)))) + ((q) >= (10)))) + ((((q) == (1)) || ((q) == (9))) && (m) >= (11))))) {
            return failf("T10R5 b5");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[59]));
        if (!((memcmp(_s0, (_hg__T10R5M + (m) * 5), 5) == 0))) {
            return failf("T10R5 mtab");
        }
        _s0[0] = (uint8_t)((pay[53]));
        _s0[1] = (uint8_t)((pay[54]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P6M + (q) * 6), 6) == 0))) {
            return failf("T10R5 qtab");
        }
        for (long _i347 = 0; _i347 < _T10R5C_N; _i347++) {
            b = _T10R5C[_i347][0]; v = _T10R5C[_i347][1];
            if (((pay[b])) != (v)) {
                return failf("T10R5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167581: T10P70: singleton P-head row b0=04 */
    if ((n) <= (19173)) {
        if ((paylen) != (72)) {
            return failf("T10P70 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P70 lencode");
        }
        for (long _i348 = 0; _i348 < _T10P70C_N; _i348++) {
            b = _T10P70C[_i348][0]; v = _T10P70C[_i348][1];
            if (((pay[b])) != (v)) {
                return failf("T10P70 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P70 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167592: T10P71: singleton P-head row b0=0b */
    if ((n) <= (19174)) {
        if ((paylen) != (72)) {
            return failf("T10P71 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P71 lencode");
        }
        for (long _i349 = 0; _i349 < _T10P71C_N; _i349++) {
            b = _T10P71C[_i349][0]; v = _T10P71C[_i349][1];
            if (((pay[b])) != (v)) {
                return failf("T10P71 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P71 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167603: T10P7A: 16-row tab b13,68-71 */
    if ((n) <= (19190)) {
        off = (((n) - (19175)));
        if ((paylen) != (72)) {
            return failf("T10P7A paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P7A lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[68]));
        _s0[2] = (uint8_t)((pay[69]));
        _s0[3] = (uint8_t)((pay[70]));
        _s0[4] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P7A + (off) * 5), 5) == 0))) {
            return failf("T10P7A tab");
        }
        for (long _i350 = 0; _i350 < _T10P7AC_N; _i350++) {
            b = _T10P7AC[_i350][0]; v = _T10P7AC[_i350][1];
            if (((pay[b])) != (v)) {
                return failf("T10P7A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P7A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167618: T10P7B: 10-row tab b5,13-17,68-71 */
    if ((n) <= (19200)) {
        off = (((n) - (19191)));
        if ((paylen) != (72)) {
            return failf("T10P7B paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P7B lencode");
        }
        _s0[0] = (uint8_t)((pay[5]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[17]));
        _s0[6] = (uint8_t)((pay[68]));
        _s0[7] = (uint8_t)((pay[69]));
        _s0[8] = (uint8_t)((pay[70]));
        _s0[9] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P7B + (off) * 10), 10) == 0))) {
            return failf("T10P7B tab");
        }
        for (long _i351 = 0; _i351 < _T10P7BC_N; _i351++) {
            b = _T10P7BC[_i351][0]; v = _T10P7BC[_i351][1];
            if (((pay[b])) != (v)) {
                return failf("T10P7B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P7B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167634: T10P7Q: 4x16 m-tab b17-19,64-67 + q b13-16,68-71 */
    if ((n) <= (19264)) {
        off = (((n) - (19201)));
        if ((paylen) != (72)) {
            return failf("T10P7Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P7Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (150)) {
            return failf("T10P7Q b5");
        }
        strcpy(_s0, (_T10P7M_blob + _T10P7M_off[m]));
        strcpy(_o, _s0);
        if (((pay[17])) != (((hexval(((_o) + (0)), ((2) - (0)))) - ((q) == (3))))) {
            return failf("T10P7Q b17");
        }
        { uint8_t _b352[6];
        _b352[0] = (uint8_t)((pay[18]));
        _b352[1] = (uint8_t)((pay[19]));
        _b352[2] = (uint8_t)((pay[64]));
        _b352[3] = (uint8_t)((pay[65]));
        _b352[4] = (uint8_t)((pay[66]));
        _b352[5] = (uint8_t)((pay[67]));
        hex_of(_b352, 6, _s0); }
        strcpy(_s1, ((_o) + (2)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7Q mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[68]));
        _s0[5] = (uint8_t)((pay[69]));
        _s0[6] = (uint8_t)((pay[70]));
        _s0[7] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P7Q + (q) * 8), 8) == 0))) {
            return failf("T10P7Q qtab");
        }
        for (long _i353 = 0; _i353 < _T10P7QC_N; _i353++) {
            b = _T10P7QC[_i353][0]; v = _T10P7QC[_i353][1];
            if (((pay[b])) != (v)) {
                return failf("T10P7Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P7Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167659: T10R6: 16x16 m-tab b20-22,64-67 + b17tab + b60-63=P7M */
    if ((n) <= (19520)) {
        off = (((n) - (19265)));
        if ((paylen) != (72)) {
            return failf("T10R6 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R6 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T10R6B5[q])) + ((((q) == (3)) || ((q) == (11))) && (m) >= (15))))) {
            return failf("T10R6 b5");
        }
        if (((pay[17])) != ((_T10R6B17[q]))) {
            return failf("T10R6 b17");
        }
        if (((pay[18])) != ((_T10R6B18[q]))) {
            return failf("T10R6 b18");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[64]));
        _s0[4] = (uint8_t)((pay[65]));
        _s0[5] = (uint8_t)((pay[66]));
        _s0[6] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10R6M + (m) * 7), 7) == 0))) {
            return failf("T10R6 mtab");
        }
        { uint8_t _b354[4];
        _b354[0] = (uint8_t)((pay[60]));
        _b354[1] = (uint8_t)((pay[61]));
        _b354[2] = (uint8_t)((pay[62]));
        _b354[3] = (uint8_t)((pay[63]));
        hex_of(_b354, 4, _s0); }
        strcpy(_s1, (((_T10P7M_blob + _T10P7M_off[q])) + (6)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R6 qtab");
        }
        for (long _i355 = 0; _i355 < _T10R6C_N; _i355++) {
            b = _T10R6C[_i355][0]; v = _T10R6C[_i355][1];
            if (((pay[b])) != (v)) {
                return failf("T10R6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167685: T10P80: singleton P-head row b0=10 */
    if ((n) <= (19521)) {
        if ((paylen) != (72)) {
            return failf("T10P80 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P80 lencode");
        }
        for (long _i356 = 0; _i356 < _T10P80C_N; _i356++) {
            b = _T10P80C[_i356][0]; v = _T10P80C[_i356][1];
            if (((pay[b])) != (v)) {
                return failf("T10P80 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P80 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167696: T10P81: singleton P-head row b0=28 */
    if ((n) <= (19522)) {
        if ((paylen) != (72)) {
            return failf("T10P81 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P81 lencode");
        }
        for (long _i357 = 0; _i357 < _T10P81C_N; _i357++) {
            b = _T10P81C[_i357][0]; v = _T10P81C[_i357][1];
            if (((pay[b])) != (v)) {
                return failf("T10P81 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P81 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167707: T10P8A: 16-row tab b29,30,68-71 */
    if ((n) <= (19538)) {
        off = (((n) - (19523)));
        if ((paylen) != (72)) {
            return failf("T10P8A paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P8A lencode");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P8A + (off) * 6), 6) == 0))) {
            return failf("T10P8A tab");
        }
        for (long _i358 = 0; _i358 < _T10P8AC_N; _i358++) {
            b = _T10P8AC[_i358][0]; v = _T10P8AC[_i358][1];
            if (((pay[b])) != (v)) {
                return failf("T10P8A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P8A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167722: T10P8B: 10-row tab b0,1,11,32-39,68-71 */
    if ((n) <= (19548)) {
        off = (((n) - (19539)));
        if ((paylen) != (72)) {
            return failf("T10P8B paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P8B lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[32]));
        _s0[4] = (uint8_t)((pay[33]));
        _s0[5] = (uint8_t)((pay[34]));
        _s0[6] = (uint8_t)((pay[35]));
        _s0[7] = (uint8_t)((pay[36]));
        _s0[8] = (uint8_t)((pay[37]));
        _s0[9] = (uint8_t)((pay[38]));
        _s0[10] = (uint8_t)((pay[39]));
        _s0[11] = (uint8_t)((pay[68]));
        _s0[12] = (uint8_t)((pay[69]));
        _s0[13] = (uint8_t)((pay[70]));
        _s0[14] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P8B + (off) * 15), 15) == 0))) {
            return failf("T10P8B tab");
        }
        for (long _i359 = 0; _i359 < _T10P8BC_N; _i359++) {
            b = _T10P8BC[_i359][0]; v = _T10P8BC[_i359][1];
            if (((pay[b])) != (v)) {
                return failf("T10P8B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P8B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167739: T10P8Q: 4x16 m-tab b13,14,37-41 + q b32-35,68-71 */
    if ((n) <= (19612)) {
        off = (((n) - (19549)));
        if ((paylen) != (72)) {
            return failf("T10P8Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P8Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((152) + ((q) == (3)))) + ((q) == (2) && (m) >= (3))))) {
            return failf("T10P8Q b5");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[40]));
        _s0[6] = (uint8_t)((pay[41]));
        if (!((memcmp(_s0, (_hg__T10P8M + (m) * 7), 7) == 0))) {
            return failf("T10P8Q mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[68]));
        _s0[5] = (uint8_t)((pay[69]));
        _s0[6] = (uint8_t)((pay[70]));
        _s0[7] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P8Q + (q) * 8), 8) == 0))) {
            return failf("T10P8Q qtab");
        }
        for (long _i360 = 0; _i360 < _T10P8QC_N; _i360++) {
            b = _T10P8QC[_i360][0]; v = _T10P8QC[_i360][1];
            if (((pay[b])) != (v)) {
                return failf("T10P8Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P8Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167761: T10R7: 16x16 m-tab b44,68-71 + q=P8M b13,14,37-41 */
    if ((n) <= (19868)) {
        off = (((n) - (19613)));
        if ((paylen) != (72)) {
            return failf("T10R7 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R7 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T10R7B5[q])) + ((((q) == (6)) || ((q) == (14))) && (m) >= (3))))) {
            return failf("T10R7 b5");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[68]));
        _s0[2] = (uint8_t)((pay[69]));
        _s0[3] = (uint8_t)((pay[70]));
        _s0[4] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R7M + (m) * 5), 5) == 0))) {
            return failf("T10R7 mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[40]));
        _s0[6] = (uint8_t)((pay[41]));
        if (!((memcmp(_s0, (_hg__T10P8M + (q) * 7), 7) == 0))) {
            return failf("T10R7 qtab");
        }
        for (long _i361 = 0; _i361 < _T10R7C_N; _i361++) {
            b = _T10R7C[_i361][0]; v = _T10R7C[_i361][1];
            if (((pay[b])) != (v)) {
                return failf("T10R7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167783: T10P90: singleton P-head row b0=40 */
    if ((n) <= (19869)) {
        if ((paylen) != (72)) {
            return failf("T10P90 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P90 lencode");
        }
        for (long _i362 = 0; _i362 < _T10P90C_N; _i362++) {
            b = _T10P90C[_i362][0]; v = _T10P90C[_i362][1];
            if (((pay[b])) != (v)) {
                return failf("T10P90 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P90 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167794: T10P91: singleton P-head row b0=04 */
    if ((n) <= (19870)) {
        if ((paylen) != (72)) {
            return failf("T10P91 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P91 lencode");
        }
        for (long _i363 = 0; _i363 < _T10P91C_N; _i363++) {
            b = _T10P91C[_i363][0]; v = _T10P91C[_i363][1];
            if (((pay[b])) != (v)) {
                return failf("T10P91 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P91 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167805: T10P9A: 16-row tab b53,54,68-71 */
    if ((n) <= (19886)) {
        off = (((n) - (19871)));
        if ((paylen) != (72)) {
            return failf("T10P9A paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P9A lencode");
        }
        _s0[0] = (uint8_t)((pay[53]));
        _s0[1] = (uint8_t)((pay[54]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P9A + (off) * 6), 6) == 0))) {
            return failf("T10P9A tab");
        }
        for (long _i364 = 0; _i364 < _T10P9AC_N; _i364++) {
            b = _T10P9AC[_i364][0]; v = _T10P9AC[_i364][1];
            if (((pay[b])) != (v)) {
                return failf("T10P9A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P9A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167820: T10P9B: 10-row tab b0,1,56-59,68-71 */
    if ((n) <= (19896)) {
        off = (((n) - (19887)));
        if ((paylen) != (72)) {
            return failf("T10P9B paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P9B lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[56]));
        _s0[3] = (uint8_t)((pay[57]));
        _s0[4] = (uint8_t)((pay[58]));
        _s0[5] = (uint8_t)((pay[59]));
        _s0[6] = (uint8_t)((pay[68]));
        _s0[7] = (uint8_t)((pay[69]));
        _s0[8] = (uint8_t)((pay[70]));
        _s0[9] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P9B + (off) * 10), 10) == 0))) {
            return failf("T10P9B tab");
        }
        for (long _i365 = 0; _i365 < _T10P9BC_N; _i365++) {
            b = _T10P9BC[_i365][0]; v = _T10P9BC[_i365][1];
            if (((pay[b])) != (v)) {
                return failf("T10P9B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P9B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167836: T10P9Q: 4x16 m-tab b5-7,60-63 + q b1,56-59,68-71 */
    if ((n) <= (19960)) {
        off = (((n) - (19897)));
        if ((paylen) != (72)) {
            return failf("T10P9Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P9Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[5]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[7]));
        _s0[3] = (uint8_t)((pay[60]));
        _s0[4] = (uint8_t)((pay[61]));
        _s0[5] = (uint8_t)((pay[62]));
        _s0[6] = (uint8_t)((pay[63]));
        if (!((memcmp(_s0, (_hg__T10P9M + (m) * 7), 7) == 0))) {
            return failf("T10P9Q mtab");
        }
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[59]));
        _s0[5] = (uint8_t)((pay[68]));
        _s0[6] = (uint8_t)((pay[69]));
        _s0[7] = (uint8_t)((pay[70]));
        _s0[8] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10P9Q + (q) * 9), 9) == 0))) {
            return failf("T10P9Q qtab");
        }
        for (long _i366 = 0; _i366 < _T10P9QC_N; _i366++) {
            b = _T10P9QC[_i366][0]; v = _T10P9QC[_i366][1];
            if (((pay[b])) != (v)) {
                return failf("T10P9Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P9Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167857: T10R8: 16x16 m-tab b0,11,68-71 + q=P9M b5,6,60-63 */
    if ((n) <= (20216)) {
        off = (((n) - (19961)));
        if ((paylen) != (72)) {
            return failf("T10R8 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R8 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        strcpy(_s0, (_T10P9M_blob + _T10P9M_off[q]));
        strcpy(_o, _s0);
        if (((pay[5])) != (((((((((hexval(((_o) + (0)), ((2) - (0)))) + ((q) >= (1)))) + ((q) >= (9)))) + ((((q) == (0)) || ((q) == (8))) && (m) >= (7)))) & (255)))) {
            return failf("T10R8 b5");
        }
        if (((pay[6])) != (hexval(((_o) + (2)), ((4) - (2))))) {
            return failf("T10R8 b6");
        }
        if (((pay[7])) != (hexval(((_o) + (4)), ((6) - (4))))) {
            return failf("T10R8 b7");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R8M + (m) * 6), 6) == 0))) {
            return failf("T10R8 mtab");
        }
        { uint8_t _b367[4];
        _b367[0] = (uint8_t)((pay[60]));
        _b367[1] = (uint8_t)((pay[61]));
        _b367[2] = (uint8_t)((pay[62]));
        _b367[3] = (uint8_t)((pay[63]));
        hex_of(_b367, 4, _s0); }
        strcpy(_s1, ((_o) + (6)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R8 qtab");
        }
        for (long _i368 = 0; _i368 < _T10R8C_N; _i368++) {
            b = _T10R8C[_i368][0]; v = _T10R8C[_i368][1];
            if (((pay[b])) != (v)) {
                return failf("T10R8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167885: T10PA0: singleton P-head row b0=7c */
    if ((n) <= (20217)) {
        if ((paylen) != (72)) {
            return failf("T10PA0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PA0 lencode");
        }
        for (long _i369 = 0; _i369 < _T10PA0C_N; _i369++) {
            b = _T10PA0C[_i369][0]; v = _T10PA0C[_i369][1];
            if (((pay[b])) != (v)) {
                return failf("T10PA0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PA0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167896: T10PA1: singleton P-head row b0=6a */
    if ((n) <= (20218)) {
        if ((paylen) != (72)) {
            return failf("T10PA1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PA1 lencode");
        }
        for (long _i370 = 0; _i370 < _T10PA1C_N; _i370++) {
            b = _T10PA1C[_i370][0]; v = _T10PA1C[_i370][1];
            if (((pay[b])) != (v)) {
                return failf("T10PA1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PA1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167907: T10PAA: 16-row tab b5,17-19,64-67 */
    if ((n) <= (20234)) {
        off = (((n) - (20219)));
        if ((paylen) != (72)) {
            return failf("T10PAA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PAA lencode");
        }
        _s0[0] = (uint8_t)((pay[5]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[64]));
        _s0[5] = (uint8_t)((pay[65]));
        _s0[6] = (uint8_t)((pay[66]));
        _s0[7] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10PAA + (off) * 8), 8) == 0))) {
            return failf("T10PAA tab");
        }
        for (long _i371 = 0; _i371 < _T10PAAC_N; _i371++) {
            b = _T10PAAC[_i371][0]; v = _T10PAAC[_i371][1];
            if (((pay[b])) != (v)) {
                return failf("T10PAA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PAA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167922: T10PAB: 10-row tab b9-11,17-19,68-71 */
    if ((n) <= (20244)) {
        off = (((n) - (20235)));
        if ((paylen) != (72)) {
            return failf("T10PAB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PAB lencode");
        }
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[17]));
        _s0[4] = (uint8_t)((pay[18]));
        _s0[5] = (uint8_t)((pay[19]));
        _s0[6] = (uint8_t)((pay[68]));
        _s0[7] = (uint8_t)((pay[69]));
        _s0[8] = (uint8_t)((pay[70]));
        _s0[9] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PAB + (off) * 10), 10) == 0))) {
            return failf("T10PAB tab");
        }
        for (long _i372 = 0; _i372 < _T10PABC_N; _i372++) {
            b = _T10PABC[_i372][0]; v = _T10PABC[_i372][1];
            if (((pay[b])) != (v)) {
                return failf("T10PAB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PAB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167938: T10PAQ: 4x16 m-tab b20-22,64-67 + q b12,13,16-19,68-71 */
    if ((n) <= (20308)) {
        off = (((n) - (20245)));
        if ((paylen) != (72)) {
            return failf("T10PAQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PAQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (158)) {
            return failf("T10PAQ b5");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[64]));
        _s0[4] = (uint8_t)((pay[65]));
        _s0[5] = (uint8_t)((pay[66]));
        _s0[6] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10PAM + (m) * 7), 7) == 0))) {
            return failf("T10PAQ mtab");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[16]));
        _s0[3] = (uint8_t)((pay[17]));
        _s0[4] = (uint8_t)((pay[18]));
        _s0[5] = (uint8_t)((pay[19]));
        _s0[6] = (uint8_t)((pay[68]));
        _s0[7] = (uint8_t)((pay[69]));
        _s0[8] = (uint8_t)((pay[70]));
        _s0[9] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PAQ + (q) * 10), 10) == 0))) {
            return failf("T10PAQ qtab");
        }
        for (long _i373 = 0; _i373 < _T10PAQC_N; _i373++) {
            b = _T10PAQC[_i373][0]; v = _T10PAQC[_i373][1];
            if (((pay[b])) != (v)) {
                return failf("T10PAQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PAQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167961: T10R9: 16x16 m-tab b25-27,64-67 + q=PAM b20-22,60-63 */
    if ((n) <= (20564)) {
        off = (((n) - (20309)));
        if ((paylen) != (72)) {
            return failf("T10R9 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R9 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T10R9B5[q])) + ((((q) == (2)) || ((q) == (10))) && (m) >= (11))))) {
            return failf("T10R9 b5");
        }
        _s0[0] = (uint8_t)((pay[25]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[64]));
        _s0[4] = (uint8_t)((pay[65]));
        _s0[5] = (uint8_t)((pay[66]));
        _s0[6] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10R9M + (m) * 7), 7) == 0))) {
            return failf("T10R9 mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[60]));
        _s0[4] = (uint8_t)((pay[61]));
        _s0[5] = (uint8_t)((pay[62]));
        _s0[6] = (uint8_t)((pay[63]));
        if (!((memcmp(_s0, (_hg__T10PAM + (q) * 7), 7) == 0))) {
            return failf("T10R9 qtab");
        }
        for (long _i374 = 0; _i374 < _T10R9C_N; _i374++) {
            b = _T10R9C[_i374][0]; v = _T10R9C[_i374][1];
            if (((pay[b])) != (v)) {
                return failf("T10R9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167983: T10PB0: singleton P-head row b0=f3 */
    if ((n) <= (20565)) {
        if ((paylen) != (72)) {
            return failf("T10PB0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PB0 lencode");
        }
        for (long _i375 = 0; _i375 < _T10PB0C_N; _i375++) {
            b = _T10PB0C[_i375][0]; v = _T10PB0C[_i375][1];
            if (((pay[b])) != (v)) {
                return failf("T10PB0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PB0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167994: T10PB1: singleton P-head row b0=9c */
    if ((n) <= (20566)) {
        if ((paylen) != (72)) {
            return failf("T10PB1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PB1 lencode");
        }
        for (long _i376 = 0; _i376 < _T10PB1C_N; _i376++) {
            b = _T10PB1C[_i376][0]; v = _T10PB1C[_i376][1];
            if (((pay[b])) != (v)) {
                return failf("T10PB1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PB1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168005: T10PBA: 16-row tab b14,15,37-41 */
    if ((n) <= (20582)) {
        off = (((n) - (20567)));
        if ((paylen) != (72)) {
            return failf("T10PBA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PBA lencode");
        }
        _s0[0] = (uint8_t)((pay[14]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[40]));
        _s0[6] = (uint8_t)((pay[41]));
        if (!((memcmp(_s0, (_hg__T10PBA + (off) * 7), 7) == 0))) {
            return failf("T10PBA tab");
        }
        for (long _i377 = 0; _i377 < _T10PBAC_N; _i377++) {
            b = _T10PBAC[_i377][0]; v = _T10PBAC[_i377][1];
            if (((pay[b])) != (v)) {
                return failf("T10PBA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PBA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168020: T10PBB: 10-row tab b14,36-39,68-71 */
    if ((n) <= (20592)) {
        off = (((n) - (20583)));
        if ((paylen) != (72)) {
            return failf("T10PBB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PBB lencode");
        }
        _s0[0] = (uint8_t)((pay[14]));
        _s0[1] = (uint8_t)((pay[36]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[68]));
        _s0[6] = (uint8_t)((pay[69]));
        _s0[7] = (uint8_t)((pay[70]));
        _s0[8] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PBB + (off) * 9), 9) == 0))) {
            return failf("T10PBB tab");
        }
        for (long _i378 = 0; _i378 < _T10PBBC_N; _i378++) {
            b = _T10PBBC[_i378][0]; v = _T10PBBC[_i378][1];
            if (((pay[b])) != (v)) {
                return failf("T10PBB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PBB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168036: T10PBQ: 4x16 m-tab b40-42,64-67 + q b14,36-39,68-71 */
    if ((n) <= (20656)) {
        off = (((n) - (20593)));
        if ((paylen) != (72)) {
            return failf("T10PBQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PBQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((160) + ((q) > (0) || (m) == (15))))) {
            return failf("T10PBQ b5");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[64]));
        _s0[4] = (uint8_t)((pay[65]));
        _s0[5] = (uint8_t)((pay[66]));
        _s0[6] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10PBM + (m) * 7), 7) == 0))) {
            return failf("T10PBQ mtab");
        }
        _s0[0] = (uint8_t)((pay[14]));
        _s0[1] = (uint8_t)((pay[36]));
        _s0[2] = (uint8_t)((pay[37]));
        _s0[3] = (uint8_t)((pay[38]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[68]));
        _s0[6] = (uint8_t)((pay[69]));
        _s0[7] = (uint8_t)((pay[70]));
        _s0[8] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PBQ + (q) * 9), 9) == 0))) {
            return failf("T10PBQ qtab");
        }
        for (long _i379 = 0; _i379 < _T10PBQC_N; _i379++) {
            b = _T10PBQC[_i379][0]; v = _T10PBQC[_i379][1];
            if (((pay[b])) != (v)) {
                return failf("T10PBQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PBQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168059: T10R10: 16x16 m-tab b45-47,64-67 + q=PBM b40-42,60-63 */
    if ((n) <= (20912)) {
        off = (((n) - (20657)));
        if ((paylen) != (72)) {
            return failf("T10R10 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R10 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T10R10B5[q])) + ((((q) == (4)) || ((q) == (12))) && (m) == (15))))) {
            return failf("T10R10 b5");
        }
        _s0[0] = (uint8_t)((pay[45]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[64]));
        _s0[4] = (uint8_t)((pay[65]));
        _s0[5] = (uint8_t)((pay[66]));
        _s0[6] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10R10M + (m) * 7), 7) == 0))) {
            return failf("T10R10 mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[60]));
        _s0[4] = (uint8_t)((pay[61]));
        _s0[5] = (uint8_t)((pay[62]));
        _s0[6] = (uint8_t)((pay[63]));
        if (!((memcmp(_s0, (_hg__T10PBM + (q) * 7), 7) == 0))) {
            return failf("T10R10 qtab");
        }
        for (long _i380 = 0; _i380 < _T10R10C_N; _i380++) {
            b = _T10R10C[_i380][0]; v = _T10R10C[_i380][1];
            if (((pay[b])) != (v)) {
                return failf("T10R10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168081: T10PC0: singleton P-head row b0=c9 */
    if ((n) <= (20913)) {
        if ((paylen) != (72)) {
            return failf("T10PC0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PC0 lencode");
        }
        for (long _i381 = 0; _i381 < _T10PC0C_N; _i381++) {
            b = _T10PC0C[_i381][0]; v = _T10PC0C[_i381][1];
            if (((pay[b])) != (v)) {
                return failf("T10PC0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PC0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168092: T10PC1: singleton P-head row b0=9c */
    if ((n) <= (20914)) {
        if ((paylen) != (72)) {
            return failf("T10PC1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PC1 lencode");
        }
        for (long _i382 = 0; _i382 < _T10PC1C_N; _i382++) {
            b = _T10PC1C[_i382][0]; v = _T10PC1C[_i382][1];
            if (((pay[b])) != (v)) {
                return failf("T10PC1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PC1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168103: T10PCA: 16-row tab b5-7,56-59 */
    if ((n) <= (20930)) {
        off = (((n) - (20915)));
        if ((paylen) != (72)) {
            return failf("T10PCA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PCA lencode");
        }
        _s0[0] = (uint8_t)((pay[5]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[7]));
        _s0[3] = (uint8_t)((pay[56]));
        _s0[4] = (uint8_t)((pay[57]));
        _s0[5] = (uint8_t)((pay[58]));
        _s0[6] = (uint8_t)((pay[59]));
        if (!((memcmp(_s0, (_hg__T10PCA + (off) * 7), 7) == 0))) {
            return failf("T10PCA tab");
        }
        for (long _i383 = 0; _i383 < _T10PCAC_N; _i383++) {
            b = _T10PCAC[_i383][0]; v = _T10PCAC[_i383][1];
            if (((pay[b])) != (v)) {
                return failf("T10PCA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PCA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168118: T10PCB: 10-row tab b5-10,68-71 */
    if ((n) <= (20940)) {
        off = (((n) - (20931)));
        if ((paylen) != (72)) {
            return failf("T10PCB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PCB lencode");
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
        if (!((memcmp(_s0, (_hg__T10PCB + (off) * 10), 10) == 0))) {
            return failf("T10PCB tab");
        }
        for (long _i384 = 0; _i384 < _T10PCBC_N; _i384++) {
            b = _T10PCBC[_i384][0]; v = _T10PCBC[_i384][1];
            if (((pay[b])) != (v)) {
                return failf("T10PCB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PCB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168134: T10PCQ: 4x16 m-tab b0,1,11,68-71 + q b6-10,64-67 */
    if ((n) <= (21004)) {
        off = (((n) - (20941)));
        if ((paylen) != (72)) {
            return failf("T10PCQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PCQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T10PCQ5[q])) - ((q) == (3) && (m) < (3))))) {
            return failf("T10PCQ b5");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PCM + (m) * 7), 7) == 0))) {
            return failf("T10PCQ mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[10]));
        _s0[5] = (uint8_t)((pay[64]));
        _s0[6] = (uint8_t)((pay[65]));
        _s0[7] = (uint8_t)((pay[66]));
        _s0[8] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10PCQ + (q) * 9), 9) == 0))) {
            return failf("T10PCQ qtab");
        }
        for (long _i385 = 0; _i385 < _T10PCQC_N; _i385++) {
            b = _T10PCQC[_i385][0]; v = _T10PCQC[_i385][1];
            if (((pay[b])) != (v)) {
                return failf("T10PCQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PCQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168157: T10R11: 16x16 m-tab b16,17,68-71 + q=PCM b0,1,11,64-67 */
    if ((n) <= (21260)) {
        off = (((n) - (21005)));
        if ((paylen) != (72)) {
            return failf("T10R11 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R11 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((36) + (((q) >> (3))))) + ((((q) == (7)) || ((q) == (15))) && (m) >= (3))))) {
            return failf("T10R11 b5");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R11M + (m) * 6), 6) == 0))) {
            return failf("T10R11 mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[64]));
        _s0[4] = (uint8_t)((pay[65]));
        _s0[5] = (uint8_t)((pay[66]));
        _s0[6] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10PCM + (q) * 7), 7) == 0))) {
            return failf("T10R11 qtab");
        }
        for (long _i386 = 0; _i386 < _T10R11C_N; _i386++) {
            b = _T10R11C[_i386][0]; v = _T10R11C[_i386][1];
            if (((pay[b])) != (v)) {
                return failf("T10R11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168179: T10PD0: singleton P-head row b0=d2 */
    if ((n) <= (21261)) {
        if ((paylen) != (72)) {
            return failf("T10PD0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PD0 lencode");
        }
        for (long _i387 = 0; _i387 < _T10PD0C_N; _i387++) {
            b = _T10PD0C[_i387][0]; v = _T10PD0C[_i387][1];
            if (((pay[b])) != (v)) {
                return failf("T10PD0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PD0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168190: T10PD1: singleton P-head row b0=2d */
    if ((n) <= (21262)) {
        if ((paylen) != (72)) {
            return failf("T10PD1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PD1 lencode");
        }
        for (long _i388 = 0; _i388 < _T10PD1C_N; _i388++) {
            b = _T10PD1C[_i388][0]; v = _T10PD1C[_i388][1];
            if (((pay[b])) != (v)) {
                return failf("T10PD1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PD1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168201: T10PDA: 16-row tab b21-23,60-63 */
    if ((n) <= (21278)) {
        off = (((n) - (21263)));
        if ((paylen) != (72)) {
            return failf("T10PDA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PDA lencode");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[23]));
        _s0[3] = (uint8_t)((pay[60]));
        _s0[4] = (uint8_t)((pay[61]));
        _s0[5] = (uint8_t)((pay[62]));
        _s0[6] = (uint8_t)((pay[63]));
        if (!((memcmp(_s0, (_hg__T10PDA + (off) * 7), 7) == 0))) {
            return failf("T10PDA tab");
        }
        for (long _i389 = 0; _i389 < _T10PDAC_N; _i389++) {
            b = _T10PDAC[_i389][0]; v = _T10PDAC[_i389][1];
            if (((pay[b])) != (v)) {
                return failf("T10PDA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PDA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168216: T10PDB: 10-row tab b24-28,64-67 */
    if ((n) <= (21288)) {
        off = (((n) - (21279)));
        if ((paylen) != (72)) {
            return failf("T10PDB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PDB lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[64]));
        _s0[6] = (uint8_t)((pay[65]));
        _s0[7] = (uint8_t)((pay[66]));
        _s0[8] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10PDB + (off) * 9), 9) == 0))) {
            return failf("T10PDB tab");
        }
        for (long _i390 = 0; _i390 < _T10PDBC_N; _i390++) {
            b = _T10PDBC[_i390][0]; v = _T10PDBC[_i390][1];
            if (((pay[b])) != (v)) {
                return failf("T10PDB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PDB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168232: T10PDQ: 4x16 m-tab b29,30,68-71 + q b24-27,64-67 */
    if ((n) <= (21352)) {
        off = (((n) - (21289)));
        if ((paylen) != (72)) {
            return failf("T10PDQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PDQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PDM + (m) * 6), 6) == 0))) {
            return failf("T10PDQ mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[64]));
        _s0[5] = (uint8_t)((pay[65]));
        _s0[6] = (uint8_t)((pay[66]));
        _s0[7] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10PDQ + (q) * 8), 8) == 0))) {
            return failf("T10PDQ qtab");
        }
        for (long _i391 = 0; _i391 < _T10PDQC_N; _i391++) {
            b = _T10PDQC[_i391][0]; v = _T10PDQC[_i391][1];
            if (((pay[b])) != (v)) {
                return failf("T10PDQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PDQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168252: T10R12: 16x16 m-tab b33,34,64-67 + q=PDM b29,30,68-71 */
    if ((n) <= (21608)) {
        off = (((n) - (21353)));
        if ((paylen) != (72)) {
            return failf("T10R12 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R12 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T10R12B5[q])) + ((((q) == (1)) || ((q) == (9))) && (m) >= (7))))) {
            return failf("T10R12 b5");
        }
        _s0[0] = (uint8_t)((pay[33]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[64]));
        _s0[3] = (uint8_t)((pay[65]));
        _s0[4] = (uint8_t)((pay[66]));
        _s0[5] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10R12M + (m) * 6), 6) == 0))) {
            return failf("T10R12 mtab");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PDM + (q) * 6), 6) == 0))) {
            return failf("T10R12 qtab");
        }
        for (long _i392 = 0; _i392 < _T10R12C_N; _i392++) {
            b = _T10R12C[_i392][0]; v = _T10R12C[_i392][1];
            if (((pay[b])) != (v)) {
                return failf("T10R12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168274: T10PE0: singleton P-head row b0=48 */
    if ((n) <= (21609)) {
        if ((paylen) != (72)) {
            return failf("T10PE0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PE0 lencode");
        }
        for (long _i393 = 0; _i393 < _T10PE0C_N; _i393++) {
            b = _T10PE0C[_i393][0]; v = _T10PE0C[_i393][1];
            if (((pay[b])) != (v)) {
                return failf("T10PE0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PE0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168285: T10PE1: singleton P-head row b0=2d */
    if ((n) <= (21610)) {
        if ((paylen) != (72)) {
            return failf("T10PE1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PE1 lencode");
        }
        for (long _i394 = 0; _i394 < _T10PE1C_N; _i394++) {
            b = _T10PE1C[_i394][0]; v = _T10PE1C[_i394][1];
            if (((pay[b])) != (v)) {
                return failf("T10PE1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PE1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168296: T10PEA: 16-row tab b37,64-67 */
    if ((n) <= (21626)) {
        off = (((n) - (21611)));
        if ((paylen) != (72)) {
            return failf("T10PEA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PEA lencode");
        }
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[64]));
        _s0[2] = (uint8_t)((pay[65]));
        _s0[3] = (uint8_t)((pay[66]));
        _s0[4] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10PEA + (off) * 5), 5) == 0))) {
            return failf("T10PEA tab");
        }
        for (long _i395 = 0; _i395 < _T10PEAC_N; _i395++) {
            b = _T10PEAC[_i395][0]; v = _T10PEAC[_i395][1];
            if (((pay[b])) != (v)) {
                return failf("T10PEA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PEA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168311: T10PEB: 10-row tab b5,40-44,68-71 */
    if ((n) <= (21636)) {
        off = (((n) - (21627)));
        if ((paylen) != (72)) {
            return failf("T10PEB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PEB lencode");
        }
        _s0[0] = (uint8_t)((pay[5]));
        _s0[1] = (uint8_t)((pay[40]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[68]));
        _s0[7] = (uint8_t)((pay[69]));
        _s0[8] = (uint8_t)((pay[70]));
        _s0[9] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PEB + (off) * 10), 10) == 0))) {
            return failf("T10PEB tab");
        }
        for (long _i396 = 0; _i396 < _T10PEBC_N; _i396++) {
            b = _T10PEBC[_i396][0]; v = _T10PEBC[_i396][1];
            if (((pay[b])) != (v)) {
                return failf("T10PEB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PEB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168327: T10PEQ: 4x16 m-tab b45,46,68-71 + q b40-43,64-67 */
    if ((n) <= (21700)) {
        off = (((n) - (21637)));
        if ((paylen) != (72)) {
            return failf("T10PEQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PEQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[45]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PEM + (m) * 6), 6) == 0))) {
            return failf("T10PEQ mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[64]));
        _s0[5] = (uint8_t)((pay[65]));
        _s0[6] = (uint8_t)((pay[66]));
        _s0[7] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10PEQ + (q) * 8), 8) == 0))) {
            return failf("T10PEQ qtab");
        }
        for (long _i397 = 0; _i397 < _T10PEQC_N; _i397++) {
            b = _T10PEQC[_i397][0]; v = _T10PEQC[_i397][1];
            if (((pay[b])) != (v)) {
                return failf("T10PEQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PEQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168347: T10R13: 16x16 m-tab b6,7,48-51 + q=PEM b45,46,68-71 */
    if ((n) <= (21956)) {
        off = (((n) - (21701)));
        if ((paylen) != (72)) {
            return failf("T10R13 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R13 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        b5v = ((((_T10R13B5[q])) + ((((q) == (3)) || ((q) == (11))) && (m) >= (11))));
        if ((((m) == (1)) || ((m) == (2)) || ((m) == (3)) || ((m) == (8)))) {
            b5v = ((b5v) | (128));
        }
        if (((pay[5])) != (b5v)) {
            return failf("T10R13 b5");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[48]));
        _s0[3] = (uint8_t)((pay[49]));
        _s0[4] = (uint8_t)((pay[50]));
        _s0[5] = (uint8_t)((pay[51]));
        if (!((memcmp(_s0, (_hg__T10R13M + (m) * 6), 6) == 0))) {
            return failf("T10R13 mtab");
        }
        _s0[0] = (uint8_t)((pay[45]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PEM + (q) * 6), 6) == 0))) {
            return failf("T10R13 qtab");
        }
        for (long _i398 = 0; _i398 < _T10R13C_N; _i398++) {
            b = _T10R13C[_i398][0]; v = _T10R13C[_i398][1];
            if (((pay[b])) != (v)) {
                return failf("T10R13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168372: T10PF0: singleton P-head row b0=2d */
    if ((n) <= (21957)) {
        if ((paylen) != (72)) {
            return failf("T10PF0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PF0 lencode");
        }
        for (long _i399 = 0; _i399 < _T10PF0C_N; _i399++) {
            b = _T10PF0C[_i399][0]; v = _T10PF0C[_i399][1];
            if (((pay[b])) != (v)) {
                return failf("T10PF0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PF0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168383: T10PF1: singleton P-head row b0=a7 */
    if ((n) <= (21958)) {
        if ((paylen) != (72)) {
            return failf("T10PF1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PF1 lencode");
        }
        for (long _i400 = 0; _i400 < _T10PF1C_N; _i400++) {
            b = _T10PF1C[_i400][0]; v = _T10PF1C[_i400][1];
            if (((pay[b])) != (v)) {
                return failf("T10PF1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PF1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168394: T10PFA: 16-row tab b0,11,64-67 */
    if ((n) <= (21974)) {
        off = (((n) - (21959)));
        if ((paylen) != (72)) {
            return failf("T10PFA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PFA lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[64]));
        _s0[3] = (uint8_t)((pay[65]));
        _s0[4] = (uint8_t)((pay[66]));
        _s0[5] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10PFA + (off) * 6), 6) == 0))) {
            return failf("T10PFA tab");
        }
        for (long _i401 = 0; _i401 < _T10PFAC_N; _i401++) {
            b = _T10PFAC[_i401][0]; v = _T10PFAC[_i401][1];
            if (((pay[b])) != (v)) {
                return failf("T10PFA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PFA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168409: T10PFB: 10-row tab b0,1,11-13,68-71 */
    if ((n) <= (21984)) {
        off = (((n) - (21975)));
        if ((paylen) != (72)) {
            return failf("T10PFB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PFB lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[12]));
        _s0[4] = (uint8_t)((pay[13]));
        _s0[5] = (uint8_t)((pay[68]));
        _s0[6] = (uint8_t)((pay[69]));
        _s0[7] = (uint8_t)((pay[70]));
        _s0[8] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PFB + (off) * 9), 9) == 0))) {
            return failf("T10PFB tab");
        }
        for (long _i402 = 0; _i402 < _T10PFBC_N; _i402++) {
            b = _T10PFBC[_i402][0]; v = _T10PFBC[_i402][1];
            if (((pay[b])) != (v)) {
                return failf("T10PFB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PFB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168425: T10PFQ: 4x16 m-tab b16,17,68-71 + q b0,1,11-13,64-67 */
    if ((n) <= (22048)) {
        off = (((n) - (21985)));
        if ((paylen) != (72)) {
            return failf("T10PFQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PFQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((171) + ((off) >= (31))))) {
            return failf("T10PFQ b5");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PFM + (m) * 6), 6) == 0))) {
            return failf("T10PFQ mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[12]));
        _s0[4] = (uint8_t)((pay[13]));
        _s0[5] = (uint8_t)((pay[64]));
        _s0[6] = (uint8_t)((pay[65]));
        _s0[7] = (uint8_t)((pay[66]));
        _s0[8] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10PFQ + (q) * 9), 9) == 0))) {
            return failf("T10PFQ qtab");
        }
        for (long _i403 = 0; _i403 < _T10PFQC_N; _i403++) {
            b = _T10PFQC[_i403][0]; v = _T10PFQC[_i403][1];
            if (((pay[b])) != (v)) {
                return failf("T10PFQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PFQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168448: T10R14: 16x16 m-tab b20-22,56-59 + q=PFM b16,17,68-71 */
    if ((n) <= (22304)) {
        off = (((n) - (22049)));
        if ((paylen) != (72)) {
            return failf("T10R14 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R14 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((172) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10R14 b5");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[56]));
        _s0[4] = (uint8_t)((pay[57]));
        _s0[5] = (uint8_t)((pay[58]));
        _s0[6] = (uint8_t)((pay[59]));
        if (!((memcmp(_s0, (_hg__T10R14M + (m) * 7), 7) == 0))) {
            return failf("T10R14 mtab");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PFM + (q) * 6), 6) == 0))) {
            return failf("T10R14 qtab");
        }
        for (long _i404 = 0; _i404 < _T10R14C_N; _i404++) {
            b = _T10R14C[_i404][0]; v = _T10R14C[_i404][1];
            if (((pay[b])) != (v)) {
                return failf("T10R14 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R14 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168470: T10PG0: singleton P-head row b0=7a */
    if ((n) <= (22305)) {
        if ((paylen) != (72)) {
            return failf("T10PG0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PG0 lencode");
        }
        for (long _i405 = 0; _i405 < _T10PG0C_N; _i405++) {
            b = _T10PG0C[_i405][0]; v = _T10PG0C[_i405][1];
            if (((pay[b])) != (v)) {
                return failf("T10PG0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PG0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168481: T10PG1: singleton P-head row b2=d0 */
    if ((n) <= (22306)) {
        if ((paylen) != (72)) {
            return failf("T10PG1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PG1 lencode");
        }
        for (long _i406 = 0; _i406 < _T10PG1C_N; _i406++) {
            b = _T10PG1C[_i406][0]; v = _T10PG1C[_i406][1];
            if (((pay[b])) != (v)) {
                return failf("T10PG1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PG1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168492: T10PGA: 16-row tab b29,30,64-67 */
    if ((n) <= (22322)) {
        off = (((n) - (22307)));
        if ((paylen) != (72)) {
            return failf("T10PGA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PGA lencode");
        }
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[64]));
        _s0[3] = (uint8_t)((pay[65]));
        _s0[4] = (uint8_t)((pay[66]));
        _s0[5] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10PGA + (off) * 6), 6) == 0))) {
            return failf("T10PGA tab");
        }
        for (long _i407 = 0; _i407 < _T10PGAC_N; _i407++) {
            b = _T10PGAC[_i407][0]; v = _T10PGAC[_i407][1];
            if (((pay[b])) != (v)) {
                return failf("T10PGA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PGA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168507: T10PGB: 10-row tab b13,14,28-33,68-71 */
    if ((n) <= (22332)) {
        off = (((n) - (22323)));
        if ((paylen) != (72)) {
            return failf("T10PGB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PGB lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[28]));
        _s0[3] = (uint8_t)((pay[29]));
        _s0[4] = (uint8_t)((pay[30]));
        _s0[5] = (uint8_t)((pay[31]));
        _s0[6] = (uint8_t)((pay[32]));
        _s0[7] = (uint8_t)((pay[33]));
        _s0[8] = (uint8_t)((pay[68]));
        _s0[9] = (uint8_t)((pay[69]));
        _s0[10] = (uint8_t)((pay[70]));
        _s0[11] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PGB + (off) * 12), 12) == 0))) {
            return failf("T10PGB tab");
        }
        for (long _i408 = 0; _i408 < _T10PGBC_N; _i408++) {
            b = _T10PGBC[_i408][0]; v = _T10PGBC[_i408][1];
            if (((pay[b])) != (v)) {
                return failf("T10PGB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PGB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168523: T10PGQ: 4x16 m-tab b33,34,68-71 + q b16,17,23,28-32,64-67 */
    if ((n) <= (22396)) {
        off = (((n) - (22333)));
        if ((paylen) != (72)) {
            return failf("T10PGQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PGQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[33]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PGM + (m) * 6), 6) == 0))) {
            return failf("T10PGQ mtab");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[23]));
        _s0[3] = (uint8_t)((pay[28]));
        _s0[4] = (uint8_t)((pay[29]));
        _s0[5] = (uint8_t)((pay[30]));
        _s0[6] = (uint8_t)((pay[31]));
        _s0[7] = (uint8_t)((pay[32]));
        _s0[8] = (uint8_t)((pay[64]));
        _s0[9] = (uint8_t)((pay[65]));
        _s0[10] = (uint8_t)((pay[66]));
        _s0[11] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10PGQ + (q) * 12), 12) == 0))) {
            return failf("T10PGQ qtab");
        }
        for (long _i409 = 0; _i409 < _T10PGQC_N; _i409++) {
            b = _T10PGQC[_i409][0]; v = _T10PGQC[_i409][1];
            if (((pay[b])) != (v)) {
                return failf("T10PGQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PGQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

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
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[60]));
        _s0[3] = (uint8_t)((pay[61]));
        _s0[4] = (uint8_t)((pay[62]));
        _s0[5] = (uint8_t)((pay[63]));
        if (!((memcmp(_s0, (_hg__T10R15M + (m) * 6), 6) == 0))) {
            return failf("T10R15 mtab");
        }
        _s0[0] = (uint8_t)((pay[33]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[68]));
        _s0[3] = (uint8_t)((pay[69]));
        _s0[4] = (uint8_t)((pay[70]));
        _s0[5] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PGM + (q) * 6), 6) == 0))) {
            return failf("T10R15 qtab");
        }
        for (long _i410 = 0; _i410 < _T10R15C_N; _i410++) {
            b = _T10R15C[_i410][0]; v = _T10R15C[_i410][1];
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
        for (long _i411 = 0; _i411 < _T10PH0C_N; _i411++) {
            b = _T10PH0C[_i411][0]; v = _T10PH0C[_i411][1];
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
        for (long _i412 = 0; _i412 < _T10PH1C_N; _i412++) {
            b = _T10PH1C[_i412][0]; v = _T10PH1C[_i412][1];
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
        _s0[0] = (uint8_t)((pay[5]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[64]));
        _s0[5] = (uint8_t)((pay[65]));
        _s0[6] = (uint8_t)((pay[66]));
        _s0[7] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10PHA + (off) * 8), 8) == 0))) {
            return failf("T10PHA tab");
        }
        for (long _i413 = 0; _i413 < _T10PHAC_N; _i413++) {
            b = _T10PHAC[_i413][0]; v = _T10PHAC[_i413][1];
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
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[45]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[68]));
        _s0[6] = (uint8_t)((pay[69]));
        _s0[7] = (uint8_t)((pay[70]));
        _s0[8] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PHB + (off) * 9), 9) == 0))) {
            return failf("T10PHB tab");
        }
        for (long _i414 = 0; _i414 < _T10PHBC_N; _i414++) {
            b = _T10PHBC[_i414][0]; v = _T10PHBC[_i414][1];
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
        _s0[0] = (uint8_t)((pay[5]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[7]));
        _s0[3] = (uint8_t)((pay[64]));
        _s0[4] = (uint8_t)((pay[65]));
        _s0[5] = (uint8_t)((pay[66]));
        _s0[6] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10PHM + (m) * 7), 7) == 0))) {
            return failf("T10PHQ mtab");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[3]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[45]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[47]));
        _s0[6] = (uint8_t)((pay[68]));
        _s0[7] = (uint8_t)((pay[69]));
        _s0[8] = (uint8_t)((pay[70]));
        _s0[9] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PHQ + (q) * 10), 10) == 0))) {
            return failf("T10PHQ qtab");
        }
        for (long _i415 = 0; _i415 < _T10PHQC_N; _i415++) {
            b = _T10PHQC[_i415][0]; v = _T10PHQC[_i415][1];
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
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R16M + (m) * 7), 7) == 0))) {
            return failf("T10R16 mtab");
        }
        { uint8_t _b416[6];
        _b416[0] = (uint8_t)((pay[6]));
        _b416[1] = (uint8_t)((pay[7]));
        _b416[2] = (uint8_t)((pay[64]));
        _b416[3] = (uint8_t)((pay[65]));
        _b416[4] = (uint8_t)((pay[66]));
        _b416[5] = (uint8_t)((pay[67]));
        hex_of(_b416, 6, _s0); }
        strcpy(_s1, (((_T10PHM_blob + _T10PHM_off[q])) + (2)));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10R16 qtab");
        }
        for (long _i417 = 0; _i417 < _T10R16C_N; _i417++) {
            b = _T10R16C[_i417][0]; v = _T10R16C[_i417][1];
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
        for (long _i418 = 0; _i418 < _T10PI0C_N; _i418++) {
            b = _T10PI0C[_i418][0]; v = _T10PI0C[_i418][1];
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
        for (long _i419 = 0; _i419 < _T10PI1C_N; _i419++) {
            b = _T10PI1C[_i419][0]; v = _T10PI1C[_i419][1];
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
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PIA + (off) * 6), 6) == 0))) {
            return failf("T10PIA tab");
        }
        for (long _i420 = 0; _i420 < _T10PIAC_N; _i420++) {
            b = _T10PIAC[_i420][0]; v = _T10PIAC[_i420][1];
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
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[20]));
        _s0[5] = (uint8_t)((pay[68]));
        _s0[6] = (uint8_t)((pay[69]));
        _s0[7] = (uint8_t)((pay[70]));
        _s0[8] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PIB + (off) * 9), 9) == 0))) {
            return failf("T10PIB tab");
        }
        for (long _i421 = 0; _i421 < _T10PIBC_N; _i421++) {
            b = _T10PIBC[_i421][0]; v = _T10PIBC[_i421][1];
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
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[56]));
        _s0[3] = (uint8_t)((pay[57]));
        _s0[4] = (uint8_t)((pay[58]));
        _s0[5] = (uint8_t)((pay[59]));
        if (!((memcmp(_s0, (_hg__T10PIM + (m) * 6), 6) == 0))) {
            return failf("T10PIQ mtab");
        }
        _s0[0] = (uint8_t)((pay[2]));
        _s0[1] = (uint8_t)((pay[3]));
        _s0[2] = (uint8_t)((pay[13]));
        _s0[3] = (uint8_t)((pay[14]));
        _s0[4] = (uint8_t)((pay[15]));
        _s0[5] = (uint8_t)((pay[68]));
        _s0[6] = (uint8_t)((pay[69]));
        _s0[7] = (uint8_t)((pay[70]));
        _s0[8] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PIQ + (q) * 9), 9) == 0))) {
            return failf("T10PIQ qtab");
        }
        for (long _i422 = 0; _i422 < _T10PIQC_N; _i422++) {
            b = _T10PIQC[_i422][0]; v = _T10PIQC[_i422][1];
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
        _s0[0] = (uint8_t)((pay[29]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10R17M + (m) * 6), 6) == 0))) {
            return failf("T10R17 mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[60]));
        _s0[4] = (uint8_t)((pay[61]));
        _s0[5] = (uint8_t)((pay[62]));
        _s0[6] = (uint8_t)((pay[63]));
        if (!((memcmp(_s0, (_hg__T10R17Q + (q) * 7), 7) == 0))) {
            return failf("T10R17 qtab");
        }
        for (long _i423 = 0; _i423 < _T10R17C_N; _i423++) {
            b = _T10R17C[_i423][0]; v = _T10R17C[_i423][1];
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
        for (long _i424 = 0; _i424 < _T10PJ0C_N; _i424++) {
            b = _T10PJ0C[_i424][0]; v = _T10PJ0C[_i424][1];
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
        for (long _i425 = 0; _i425 < _T10PJ1C_N; _i425++) {
            b = _T10PJ1C[_i425][0]; v = _T10PJ1C[_i425][1];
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
        _s0[0] = (uint8_t)((pay[37]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[72]));
        _s0[3] = (uint8_t)((pay[73]));
        _s0[4] = (uint8_t)((pay[74]));
        _s0[5] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PJA + (off) * 6), 6) == 0))) {
            return failf("T10PJA tab");
        }
        for (long _i426 = 0; _i426 < _T10PJAC_N; _i426++) {
            b = _T10PJAC[_i426][0]; v = _T10PJAC[_i426][1];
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
        _s0[0] = (uint8_t)((pay[17]));
        _s0[1] = (uint8_t)((pay[32]));
        _s0[2] = (uint8_t)((pay[33]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[36]));
        _s0[6] = (uint8_t)((pay[68]));
        _s0[7] = (uint8_t)((pay[69]));
        _s0[8] = (uint8_t)((pay[70]));
        _s0[9] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PJB + (off) * 10), 10) == 0))) {
            return failf("T10PJB tab");
        }
        for (long _i427 = 0; _i427 < _T10PJBC_N; _i427++) {
            b = _T10PJBC[_i427][0]; v = _T10PJBC[_i427][1];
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
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10PJM + (m) * 7), 7) == 0))) {
            return failf("T10PJQ mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[36]));
        _s0[3] = (uint8_t)((pay[37]));
        _s0[4] = (uint8_t)((pay[38]));
        _s0[5] = (uint8_t)((pay[39]));
        _s0[6] = (uint8_t)((pay[72]));
        _s0[7] = (uint8_t)((pay[73]));
        _s0[8] = (uint8_t)((pay[74]));
        _s0[9] = (uint8_t)((pay[75]));
        if (!((memcmp(_s0, (_hg__T10PJQ + (q) * 10), 10) == 0))) {
            return failf("T10PJQ qtab");
        }
        for (long _i428 = 0; _i428 < _T10PJQC_N; _i428++) {
            b = _T10PJQC[_i428][0]; v = _T10PJQC[_i428][1];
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
        _s0[0] = (uint8_t)((pay[45]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[68]));
        _s0[4] = (uint8_t)((pay[69]));
        _s0[5] = (uint8_t)((pay[70]));
        _s0[6] = (uint8_t)((pay[71]));
        if (!((memcmp(_s0, (_hg__T10R18M + (m) * 7), 7) == 0))) {
            return failf("T10R18 mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[64]));
        _s0[4] = (uint8_t)((pay[65]));
        _s0[5] = (uint8_t)((pay[66]));
        _s0[6] = (uint8_t)((pay[67]));
        if (!((memcmp(_s0, (_hg__T10PJM + (q) * 7), 7) == 0))) {
            return failf("T10R18 qtab");
        }
        for (long _i429 = 0; _i429 < _T10R18C_N; _i429++) {
            b = _T10R18C[_i429][0]; v = _T10R18C[_i429][1];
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
        for (long _i430 = 0; _i430 < _T10PK0C_N; _i430++) {
            b = _T10PK0C[_i430][0]; v = _T10PK0C[_i430][1];
            if (((pay[b])) != (v)) {
                return failf("T10PK0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PK0 N=%ld\n", (long)(n));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
