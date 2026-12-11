/* rgramc_shard08.c -- generated verify shard 8/17 (rgram_gen.py; tier bodies verbatim). */
#include "rgramc_tab.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int rgram_shard8(const uint8_t *raw, long rawlen, long n) {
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
    /* T209202: T10P490C: 10x88B sig 32080500, raw lencode (b5 const b7, no edge), m-tab b84-87 */
    if ((187275) <= (n) && (n) <= (187284)) {
        off = (((n) - (187275)));
        if ((paylen) != (88)) {
            return failf("T10P490C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P490C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P490CM + (off) * 4), 4) == 0))) {
            return failf("T10P490C mtab");
        }
        for (long _i2453 = 0; _i2453 < _T10P490CC_N; _i2453++) {
            b = _T10P490CC[_i2453][0]; v = _T10P490CC[_i2453][1];
            if (((pay[b])) != (v)) {
                return failf("T10P490C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P490C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209216: T10P490Q: 4x16 88B sig 46604400, raw lencode (b5 const b7, no edge), QM7 b0,b19,b27,b80-83 by col + QR2 b84,b85 by row */
    if ((187285) <= (n) && (n) <= (187348)) {
        off = (((n) - (187285)));
        if ((paylen) != (88)) {
            return failf("T10P490Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P490Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P490M + (m) * 7), 7) == 0))) {
            return failf("T10P490Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P490QR + (q) * 2), 2) == 0))) {
            return failf("T10P490Q rtab");
        }
        for (long _i2454 = 0; _i2454 < _T10P490QC_N; _i2454++) {
            b = _T10P490QC[_i2454][0]; v = _T10P490QC[_i2454][1];
            if (((pay[b])) != (v)) {
                return failf("T10P490Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P490Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209235: T10P490R: 256x88B sig 46600405, counter b4=(0xab+2off)&FF b5=0xb7+(off>=43)+(off>=171) edges off 43/171 (N 187392/187520), RM9 b32-36,b76-79 by col + RQ7 b0,b19,b27,b80-83 by row */
    if ((187349) <= (n) && (n) <= (187604)) {
        off = (((n) - (187349)));
        if ((paylen) != (88)) {
            return failf("T10P490R paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((183) + ((off) >= (43)))) + ((off) >= (171))))) {
            return failf("T10P490R counter");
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
        if (!((memcmp(_s0, (_hg__T10P490RM + (c) * 9), 9) == 0))) {
            return failf("T10P490R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P490RQ + (r) * 7), 7) == 0))) {
            return failf("T10P490R qtab");
        }
        for (long _i2455 = 0; _i2455 < _T10P490RC_N; _i2455++) {
            b = _T10P490RC[_i2455][0]; v = _T10P490RC[_i2455][1];
            if (((pay[b])) != (v)) {
                return failf("T10P490R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P490R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209255: T10P4910 singleton 88B (sig 84020000, S0 88B first-hand) */
    if ((n) == (187605)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P491S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4910 const");
        }
        printf("CLOSED T10P4910 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T209260: T10P4911 singleton 88B (sig 42050500) */
    if ((n) == (187606)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P491S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4911 const");
        }
        printf("CLOSED T10P4911 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T209265: T10P491A: 16x88B sig 42855000, raw lencode (b5 const b9, no edge), m-tab b4,b5,b40-43,b80-83 */
    if ((187607) <= (n) && (n) <= (187622)) {
        off = (((n) - (187607)));
        if ((paylen) != (88)) {
            return failf("T10P491A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P491A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[40]));
        _s0[3] = (uint8_t)((pay[41]));
        _s0[4] = (uint8_t)((pay[42]));
        _s0[5] = (uint8_t)((pay[43]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P491AM + (off) * 10), 10) == 0))) {
            return failf("T10P491A mtab");
        }
        for (long _i2456 = 0; _i2456 < _T10P491AC_N; _i2456++) {
            b = _T10P491AC[_i2456][0]; v = _T10P491AC[_i2456][1];
            if (((pay[b])) != (v)) {
                return failf("T10P491A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P491A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209281: T10P491C: 10x88B sig 42050500, raw lencode (b5 const b9, no edge), m-tab b40,b84-87 */
    if ((187623) <= (n) && (n) <= (187632)) {
        off = (((n) - (187623)));
        if ((paylen) != (88)) {
            return failf("T10P491C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P491C lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P491CM + (off) * 5), 5) == 0))) {
            return failf("T10P491C mtab");
        }
        for (long _i2457 = 0; _i2457 < _T10P491CC_N; _i2457++) {
            b = _T10P491CC[_i2457][0]; v = _T10P491CC[_i2457][1];
            if (((pay[b])) != (v)) {
                return failf("T10P491C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P491C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209296: T10P491Q: 4x16 88B sig 42d55400, raw lencode (b5 carry Q-off 14->15 N 187647->187648 b9ff->ba01), QM9 b40-42,b46,b47,b80-83 by col + QR1 b84 by row */
    if ((187633) <= (n) && (n) <= (187696)) {
        off = (((n) - (187633)));
        if ((paylen) != (88)) {
            return failf("T10P491Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P491Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P491M + (m) * 9), 9) == 0))) {
            return failf("T10P491Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P491QR + (q) * 1), 1) == 0))) {
            return failf("T10P491Q rtab");
        }
        for (long _i2458 = 0; _i2458 < _T10P491QC_N; _i2458++) {
            b = _T10P491QC[_i2458][0]; v = _T10P491QC[_i2458][1];
            if (((pay[b])) != (v)) {
                return failf("T10P491Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P491Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209316: T10P491R: 256x88B sig 42d50405, counter b4=(0x63+2off)&FF b5=0xba+(off>=79)+(off>=207) edges off 79/207 (N 187776/187904), RM7 b52-54,b80-83 by col + RQ8 b44-47,b76-79 by row */
    if ((187697) <= (n) && (n) <= (187952)) {
        off = (((n) - (187697)));
        if ((paylen) != (88)) {
            return failf("T10P491R paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((186) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10P491R counter");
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
        if (!((memcmp(_s0, (_hg__T10P491RM + (c) * 7), 7) == 0))) {
            return failf("T10P491R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P491RQ + (r) * 8), 8) == 0))) {
            return failf("T10P491R qtab");
        }
        for (long _i2459 = 0; _i2459 < _T10P491RC_N; _i2459++) {
            b = _T10P491RC[_i2459][0]; v = _T10P491RC[_i2459][1];
            if (((pay[b])) != (v)) {
                return failf("T10P491R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P491R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209335: T10P4920 singleton 88B (sig 84020000, S0 88B first-hand) */
    if ((n) == (187953)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P492S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4920 const");
        }
        printf("CLOSED T10P4920 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T209340: T10P4921 singleton 88B (sig 42050500) */
    if ((n) == (187954)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P492S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4921 const");
        }
        printf("CLOSED T10P4921 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T209345: T10P492A: 16x88B sig 24545000, raw lencode (b5 const bc, no edge), m-tab b4,b5,b52-54,b80-83 */
    if ((187955) <= (n) && (n) <= (187970)) {
        off = (((n) - (187955)));
        if ((paylen) != (88)) {
            return failf("T10P492A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P492A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P492AM + (off) * 9), 9) == 0))) {
            return failf("T10P492A mtab");
        }
        for (long _i2460 = 0; _i2460 < _T10P492AC_N; _i2460++) {
            b = _T10P492AC[_i2460][0]; v = _T10P492AC[_i2460][1];
            if (((pay[b])) != (v)) {
                return failf("T10P492A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P492A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209361: T10P492C: 10x88B sig 8f280500, raw lencode (b5 const bc, no edge), m-tab b84-87 */
    if ((187971) <= (n) && (n) <= (187980)) {
        off = (((n) - (187971)));
        if ((paylen) != (88)) {
            return failf("T10P492C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P492C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P492CM + (off) * 4), 4) == 0))) {
            return failf("T10P492C mtab");
        }
        for (long _i2461 = 0; _i2461 < _T10P492CC_N; _i2461++) {
            b = _T10P492CC[_i2461][0]; v = _T10P492CC[_i2461][1];
            if (((pay[b])) != (v)) {
                return failf("T10P492C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P492C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209375: T10P492Q: 4x16 88B sig 0e905200, raw lencode (b5 carry Q-off 50->51 N 188031->188032 bcff->bd01), QM7 b0,b10,b11,b80-83 by col + QR3 b84-86 by row */
    if ((187981) <= (n) && (n) <= (188044)) {
        off = (((n) - (187981)));
        if ((paylen) != (88)) {
            return failf("T10P492Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P492Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P492M + (m) * 7), 7) == 0))) {
            return failf("T10P492Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P492QR + (q) * 3), 3) == 0))) {
            return failf("T10P492Q rtab");
        }
        for (long _i2462 = 0; _i2462 < _T10P492QC_N; _i2462++) {
            b = _T10P492QC[_i2462][0]; v = _T10P492QC[_i2462][1];
            if (((pay[b])) != (v)) {
                return failf("T10P492Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P492Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209394: T10P492R: 256x88B sig 0e382905, counter b4=(0x1b+2off)&FF b5=0xbd+(off>=115)+(off>=243) edges off 115/243 (N 188160/188288), RM8 b16-19,b80-83 by col + RQ7 b0,b10,b11,b76-79 by row */
    if ((188045) <= (n) && (n) <= (188300)) {
        off = (((n) - (188045)));
        if ((paylen) != (88)) {
            return failf("T10P492R paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((189) + ((off) >= (115)))) + ((off) >= (243))))) {
            return failf("T10P492R counter");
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
        if (!((memcmp(_s0, (_hg__T10P492RM + (c) * 8), 8) == 0))) {
            return failf("T10P492R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P492RQ + (r) * 7), 7) == 0))) {
            return failf("T10P492R qtab");
        }
        for (long _i2463 = 0; _i2463 < _T10P492RC_N; _i2463++) {
            b = _T10P492RC[_i2463][0]; v = _T10P492RC[_i2463][1];
            if (((pay[b])) != (v)) {
                return failf("T10P492R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P492R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209413: T10P4930 singleton 88B (sig 94020000, S0 88B first-hand) */
    if ((n) == (188301)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P493S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4930 const");
        }
        printf("CLOSED T10P4930 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T209418: T10P4931 singleton 88B (sig 3a290500) */
    if ((n) == (188302)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P493S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4931 const");
        }
        printf("CLOSED T10P4931 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T209423: T10P493A: 16x88B sig 2e2e4000, raw lencode (b5 const bf, no edge), m-tab b0,b4,b5,b19,b27,b80-83 */
    if ((188303) <= (n) && (n) <= (188318)) {
        off = (((n) - (188303)));
        if ((paylen) != (88)) {
            return failf("T10P493A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P493A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[4]));
        _s0[2] = (uint8_t)((pay[5]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P493AM + (off) * 9), 9) == 0))) {
            return failf("T10P493A mtab");
        }
        for (long _i2464 = 0; _i2464 < _T10P493AC_N; _i2464++) {
            b = _T10P493AC[_i2464][0]; v = _T10P493AC[_i2464][1];
            if (((pay[b])) != (v)) {
                return failf("T10P493A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P493A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209439: T10P493C: 10x88B sig 062f0500, raw lencode (b5 const bf, no edge), m-tab b84-87 */
    if ((188319) <= (n) && (n) <= (188328)) {
        off = (((n) - (188319)));
        if ((paylen) != (88)) {
            return failf("T10P493C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P493C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P493CM + (off) * 4), 4) == 0))) {
            return failf("T10P493C mtab");
        }
        for (long _i2465 = 0; _i2465 < _T10P493CC_N; _i2465++) {
            b = _T10P493CC[_i2465][0]; v = _T10P493CC[_i2465][1];
            if (((pay[b])) != (v)) {
                return failf("T10P493C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P493C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209453: T10P493Q: 4x16 88B sig 069f5200, raw lencode (b5 const bf, no edge), QM9 b32-36,b80-83 by col + QR4 b84-87 by row */
    if ((188329) <= (n) && (n) <= (188392)) {
        off = (((n) - (188329)));
        if ((paylen) != (88)) {
            return failf("T10P493Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P493Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P493M + (m) * 9), 9) == 0))) {
            return failf("T10P493Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P493QR + (q) * 4), 4) == 0))) {
            return failf("T10P493Q rtab");
        }
        for (long _i2466 = 0; _i2466 < _T10P493QC_N; _i2466++) {
            b = _T10P493QC[_i2466][0]; v = _T10P493QC[_i2466][1];
            if (((pay[b])) != (v)) {
                return failf("T10P493Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P493Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209473: T10P493R: 256x88B sig 068f2905, counter b4=(0xd3+2off)&FF b5=0xbf+(off>=23)+(off>=151) edges off 23/151 (N 188416/188544), RM7 b40-42,b80-83 by col + RQ9 b32-36,b76-79 by row */
    if ((188393) <= (n) && (n) <= (188648)) {
        off = (((n) - (188393)));
        if ((paylen) != (88)) {
            return failf("T10P493R paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((191) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10P493R counter");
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
        if (!((memcmp(_s0, (_hg__T10P493RM + (c) * 7), 7) == 0))) {
            return failf("T10P493R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P493RQ + (r) * 9), 9) == 0))) {
            return failf("T10P493R qtab");
        }
        for (long _i2467 = 0; _i2467 < _T10P493RC_N; _i2467++) {
            b = _T10P493RC[_i2467][0]; v = _T10P493RC[_i2467][1];
            if (((pay[b])) != (v)) {
                return failf("T10P493R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P493R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209493: T10P4940 singleton 88B (sig 94020000, S0 88B first-hand) */
    if ((n) == (188649)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P494S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4940 const");
        }
        printf("CLOSED T10P4940 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T209498: T10P4941 singleton 88B (sig 542b0500) */
    if ((n) == (188650)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P494S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4941 const");
        }
        printf("CLOSED T10P4941 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T209503: T10P494A: 16x88B sig 545b5900, raw lencode (b5 const c1, no edge), m-tab b4,b5,b40-42,b46,b47,b80-83 */
    if ((188651) <= (n) && (n) <= (188666)) {
        off = (((n) - (188651)));
        if ((paylen) != (88)) {
            return failf("T10P494A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P494A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[40]));
        _s0[3] = (uint8_t)((pay[41]));
        _s0[4] = (uint8_t)((pay[42]));
        _s0[5] = (uint8_t)((pay[46]));
        _s0[6] = (uint8_t)((pay[47]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P494AM + (off) * 11), 11) == 0))) {
            return failf("T10P494A mtab");
        }
        for (long _i2468 = 0; _i2468 < _T10P494AC_N; _i2468++) {
            b = _T10P494AC[_i2468][0]; v = _T10P494AC[_i2468][1];
            if (((pay[b])) != (v)) {
                return failf("T10P494A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P494A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209519: T10P494C: 10x88B sig 542b0500, raw lencode (b5 carry C-off 4->5 N 188671->188672 c1ff->c201), m-tab b46,b84-87 */
    if ((188667) <= (n) && (n) <= (188676)) {
        off = (((n) - (188667)));
        if ((paylen) != (88)) {
            return failf("T10P494C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P494C lencode");
        }
        _s0[0] = (uint8_t)((pay[46]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P494CM + (off) * 5), 5) == 0))) {
            return failf("T10P494C mtab");
        }
        for (long _i2469 = 0; _i2469 < _T10P494CC_N; _i2469++) {
            b = _T10P494CC[_i2469][0]; v = _T10P494CC[_i2469][1];
            if (((pay[b])) != (v)) {
                return failf("T10P494C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P494C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209534: T10P494Q: 4x16 88B sig 545b5600, raw lencode (b5 const c2, no edge), QM10 b42,b51-55,b80-83 by col + QR4 b84-87 by row */
    if ((188677) <= (n) && (n) <= (188740)) {
        off = (((n) - (188677)));
        if ((paylen) != (88)) {
            return failf("T10P494Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P494Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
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
        if (!((memcmp(_s0, (_hg__T10P494M + (m) * 10), 10) == 0))) {
            return failf("T10P494Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P494QR + (q) * 4), 4) == 0))) {
            return failf("T10P494Q rtab");
        }
        for (long _i2470 = 0; _i2470 < _T10P494QC_N; _i2470++) {
            b = _T10P494QC[_i2470][0]; v = _T10P494QC[_i2470][1];
            if (((pay[b])) != (v)) {
                return failf("T10P494Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P494Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209554: T10P494R: 256x88B sig 54b56505, counter b4=(0x8b+2off)&FF b5=0xc2+(off>=59)+(off>=187) edges off 59/187 (N 188800/188928), RM8 b52-55,b80-83 by col + RQ10 b38,b47-51,b76-79 by row */
    if ((188741) <= (n) && (n) <= (188996)) {
        off = (((n) - (188741)));
        if ((paylen) != (88)) {
            return failf("T10P494R paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((194) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10P494R counter");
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
        if (!((memcmp(_s0, (_hg__T10P494RM + (c) * 8), 8) == 0))) {
            return failf("T10P494R mtab");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[47]));
        _s0[2] = (uint8_t)((pay[48]));
        _s0[3] = (uint8_t)((pay[49]));
        _s0[4] = (uint8_t)((pay[50]));
        _s0[5] = (uint8_t)((pay[51]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P494RQ + (r) * 10), 10) == 0))) {
            return failf("T10P494R qtab");
        }
        for (long _i2471 = 0; _i2471 < _T10P494RC_N; _i2471++) {
            b = _T10P494RC[_i2471][0]; v = _T10P494RC[_i2471][1];
            if (((pay[b])) != (v)) {
                return failf("T10P494R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P494R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209574: T10P4950 singleton 88B (sig 92020000, S0 88B first-hand) */
    if ((n) == (188997)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P495S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4950 const");
        }
        printf("CLOSED T10P4950 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T209579: T10P4951 singleton 88B (sig 8a260500) */
    if ((n) == (188998)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P495S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4951 const");
        }
        printf("CLOSED T10P4951 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T209584: T10P495A: 16x88B sig 9b6f5200, raw lencode (b5 const c4, no edge), m-tab b0,b1,b4,b5,b10-12,b80-83 */
    if ((188999) <= (n) && (n) <= (189014)) {
        off = (((n) - (188999)));
        if ((paylen) != (88)) {
            return failf("T10P495A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P495A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[4]));
        _s0[3] = (uint8_t)((pay[5]));
        _s0[4] = (uint8_t)((pay[10]));
        _s0[5] = (uint8_t)((pay[11]));
        _s0[6] = (uint8_t)((pay[12]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P495AM + (off) * 11), 11) == 0))) {
            return failf("T10P495A mtab");
        }
        for (long _i2472 = 0; _i2472 < _T10P495AC_N; _i2472++) {
            b = _T10P495AC[_i2472][0]; v = _T10P495AC[_i2472][1];
            if (((pay[b])) != (v)) {
                return failf("T10P495A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P495A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209600: T10P495C: 10x88B sig c0260500, raw lencode (b5 const c4, no edge), m-tab b13,b84-87 */
    if ((189015) <= (n) && (n) <= (189024)) {
        off = (((n) - (189015)));
        if ((paylen) != (88)) {
            return failf("T10P495C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P495C lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P495CM + (off) * 5), 5) == 0))) {
            return failf("T10P495C mtab");
        }
        for (long _i2473 = 0; _i2473 < _T10P495CC_N; _i2473++) {
            b = _T10P495CC[_i2473][0]; v = _T10P495CC[_i2473][1];
            if (((pay[b])) != (v)) {
                return failf("T10P495C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P495C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209615: T10P495Q: 4x16 88B sig 306c5200, raw lencode (b5 carry Q-off 30->31 N 189055->189056 c4ff->c501), QM6 b20,b21,b80-83 by col + QR2 b84,b85 by row */
    if ((189025) <= (n) && (n) <= (189088)) {
        off = (((n) - (189025)));
        if ((paylen) != (88)) {
            return failf("T10P495Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P495Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P495M + (m) * 6), 6) == 0))) {
            return failf("T10P495Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P495QR + (q) * 2), 2) == 0))) {
            return failf("T10P495Q rtab");
        }
        for (long _i2474 = 0; _i2474 < _T10P495QC_N; _i2474++) {
            b = _T10P495QC[_i2474][0]; v = _T10P495QC[_i2474][1];
            if (((pay[b])) != (v)) {
                return failf("T10P495Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P495Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209634: T10P495R: 256x88B sig 70f02e04, counter b4=(0x43+2off)&FF b5=0xc5+(off>=95)+(off>=223) edges off 95/223 (N 189184/189312), RM9 b0-2,b26,b27,b80-83 by col + RQ6 b20,b21,b76-79 by row */
    if ((189089) <= (n) && (n) <= (189344)) {
        off = (((n) - (189089)));
        if ((paylen) != (88)) {
            return failf("T10P495R paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((197) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10P495R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P495RM + (c) * 9), 9) == 0))) {
            return failf("T10P495R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P495RQ + (r) * 6), 6) == 0))) {
            return failf("T10P495R qtab");
        }
        for (long _i2475 = 0; _i2475 < _T10P495RC_N; _i2475++) {
            b = _T10P495RC[_i2475][0]; v = _T10P495RC[_i2475][1];
            if (((pay[b])) != (v)) {
                return failf("T10P495R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P495R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209654: T10P4960 singleton 88B (sig 92020000, S0 88B first-hand) */
    if ((n) == (189345)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P496S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4960 const");
        }
        printf("CLOSED T10P4960 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T209659: T10P4961 singleton 88B (sig 80210500) */
    if ((n) == (189346)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P496S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4961 const");
        }
        printf("CLOSED T10P4961 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T209664: T10P496A: 16x88B sig 80615200, raw lencode (b5 const c7, no edge), m-tab b4,b5,b32-34,b80-83 */
    if ((189347) <= (n) && (n) <= (189362)) {
        off = (((n) - (189347)));
        if ((paylen) != (88)) {
            return failf("T10P496A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P496A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[32]));
        _s0[3] = (uint8_t)((pay[33]));
        _s0[4] = (uint8_t)((pay[34]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P496AM + (off) * 9), 9) == 0))) {
            return failf("T10P496A mtab");
        }
        for (long _i2476 = 0; _i2476 < _T10P496AC_N; _i2476++) {
            b = _T10P496AC[_i2476][0]; v = _T10P496AC[_i2476][1];
            if (((pay[b])) != (v)) {
                return failf("T10P496A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P496A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209680: T10P496C: 10x88B sig 1a270500, raw lencode (b5 const c7, no edge), m-tab b84-87 */
    if ((189363) <= (n) && (n) <= (189372)) {
        off = (((n) - (189363)));
        if ((paylen) != (88)) {
            return failf("T10P496C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P496C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P496CM + (off) * 4), 4) == 0))) {
            return failf("T10P496C mtab");
        }
        for (long _i2477 = 0; _i2477 < _T10P496CC_N; _i2477++) {
            b = _T10P496CC[_i2477][0]; v = _T10P496CC[_i2477][1];
            if (((pay[b])) != (v)) {
                return failf("T10P496C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P496C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209694: T10P496Q: 4x16 88B sig 1a675200, raw lencode (b5 const c7, no edge), QM8 b40-43,b80-83 by col + QR4 b84-87 by row */
    if ((189373) <= (n) && (n) <= (189436)) {
        off = (((n) - (189373)));
        if ((paylen) != (88)) {
            return failf("T10P496Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P496Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P496M + (m) * 8), 8) == 0))) {
            return failf("T10P496Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P496QR + (q) * 4), 4) == 0))) {
            return failf("T10P496Q rtab");
        }
        for (long _i2478 = 0; _i2478 < _T10P496QC_N; _i2478++) {
            b = _T10P496QC[_i2478][0]; v = _T10P496QC[_i2478][1];
            if (((pay[b])) != (v)) {
                return failf("T10P496Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P496Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209713: T10P496R: 256x88B sig 1a972a05, counter b4=(0xfb+2off)&FF b5=0xc7+(off>=3)+(off>=131) edges off 3/131 (N 189440/189568), RM8 b30,b39,b46,b47,b80-83 by col + RQ8 b40-43,b76-79 by row */
    if ((189437) <= (n) && (n) <= (189692)) {
        off = (((n) - (189437)));
        if ((paylen) != (88)) {
            return failf("T10P496R paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((199) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10P496R counter");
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
        if (!((memcmp(_s0, (_hg__T10P496RM + (c) * 8), 8) == 0))) {
            return failf("T10P496R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P496RQ + (r) * 8), 8) == 0))) {
            return failf("T10P496R qtab");
        }
        for (long _i2479 = 0; _i2479 < _T10P496RC_N; _i2479++) {
            b = _T10P496RC[_i2479][0]; v = _T10P496RC[_i2479][1];
            if (((pay[b])) != (v)) {
                return failf("T10P496R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P496R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209732: T10P4970 singleton 88B (sig 92020000, S0 88B first-hand) */
    if ((n) == (189693)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P497S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4970 const");
        }
        printf("CLOSED T10P4970 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T209737: T10P4971 singleton 88B (sig 1a270500) */
    if ((n) == (189694)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P497S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4971 const");
        }
        printf("CLOSED T10P4971 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T209742: T10P497A: 16x88B sig 1a675100, raw lencode (b5 carry A-off 0->1 N 189695->189696 c9ff->ca01), m-tab b4,b5,b52-55,b80-83 */
    if ((189695) <= (n) && (n) <= (189710)) {
        off = (((n) - (189695)));
        if ((paylen) != (88)) {
            return failf("T10P497A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P497A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P497AM + (off) * 10), 10) == 0))) {
            return failf("T10P497A mtab");
        }
        for (long _i2480 = 0; _i2480 < _T10P497AC_N; _i2480++) {
            b = _T10P497AC[_i2480][0]; v = _T10P497AC[_i2480][1];
            if (((pay[b])) != (v)) {
                return failf("T10P497A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P497A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209758: T10P497C: 10x88B sig 1a270500, raw lencode (b5 const ca, no edge), m-tab b52,b84-87 */
    if ((189711) <= (n) && (n) <= (189720)) {
        off = (((n) - (189711)));
        if ((paylen) != (88)) {
            return failf("T10P497C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P497C lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P497CM + (off) * 5), 5) == 0))) {
            return failf("T10P497C mtab");
        }
        for (long _i2481 = 0; _i2481 < _T10P497CC_N; _i2481++) {
            b = _T10P497CC[_i2481][0]; v = _T10P497CC[_i2481][1];
            if (((pay[b])) != (v)) {
                return failf("T10P497C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P497C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209773: T10P497Q: 4x16 88B sig b8715200, raw lencode (b5 const ca, no edge), QM6 b52,b53,b80-83 by col + QR2 b84,b85 by row */
    if ((189721) <= (n) && (n) <= (189784)) {
        off = (((n) - (189721)));
        if ((paylen) != (88)) {
            return failf("T10P497Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P497Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P497M + (m) * 6), 6) == 0))) {
            return failf("T10P497Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P497QR + (q) * 2), 2) == 0))) {
            return failf("T10P497Q rtab");
        }
        for (long _i2482 = 0; _i2482 < _T10P497QC_N; _i2482++) {
            b = _T10P497QC[_i2482][0]; v = _T10P497QC[_i2482][1];
            if (((pay[b])) != (v)) {
                return failf("T10P497Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P497Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209792: T10P497R: 256x88B sig 141b2705, counter b4=(0xb3+2off)&FF b5=0xca+(off>=39)+(off>=167) edges off 39/167 (N 189824/189952), RM10 b0,b9-13,b76-79 by col + RQ6 b52,b53,b80-83 by row */
    if ((189785) <= (n) && (n) <= (190040)) {
        off = (((n) - (189785)));
        if ((paylen) != (88)) {
            return failf("T10P497R paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((202) + ((off) >= (39)))) + ((off) >= (167))))) {
            return failf("T10P497R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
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
        if (!((memcmp(_s0, (_hg__T10P497RM + (c) * 10), 10) == 0))) {
            return failf("T10P497R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P497RQ + (r) * 6), 6) == 0))) {
            return failf("T10P497R qtab");
        }
        for (long _i2483 = 0; _i2483 < _T10P497RC_N; _i2483++) {
            b = _T10P497RC[_i2483][0]; v = _T10P497RC[_i2483][1];
            if (((pay[b])) != (v)) {
                return failf("T10P497R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P497R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209812: T10P4980 singleton 88B (sig a6020000, S0 88B first-hand) */
    if ((n) == (190041)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P498S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4980 const");
        }
        printf("CLOSED T10P4980 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T209817: T10P4981 singleton 88B (sig 104f0500) */
    if ((n) == (190042)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P498S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4981 const");
        }
        printf("CLOSED T10P4981 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T209822: T10P498A: 16x88B sig 20f15400, raw lencode (b5 const cc, no edge), m-tab b4,b5,b20,b21,b80-83 */
    if ((190043) <= (n) && (n) <= (190058)) {
        off = (((n) - (190043)));
        if ((paylen) != (88)) {
            return failf("T10P498A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P498A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[20]));
        _s0[3] = (uint8_t)((pay[21]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P498AM + (off) * 8), 8) == 0))) {
            return failf("T10P498A mtab");
        }
        for (long _i2484 = 0; _i2484 < _T10P498AC_N; _i2484++) {
            b = _T10P498AC[_i2484][0]; v = _T10P498AC[_i2484][1];
            if (((pay[b])) != (v)) {
                return failf("T10P498A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P498A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209837: T10P498C: 10x88B sig 124f0500, raw lencode (b5 const cc, no edge), m-tab b20,b84-87 */
    if ((190059) <= (n) && (n) <= (190068)) {
        off = (((n) - (190059)));
        if ((paylen) != (88)) {
            return failf("T10P498C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P498C lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P498CM + (off) * 5), 5) == 0))) {
            return failf("T10P498C mtab");
        }
        for (long _i2485 = 0; _i2485 < _T10P498CC_N; _i2485++) {
            b = _T10P498CC[_i2485][0]; v = _T10P498CC[_i2485][1];
            if (((pay[b])) != (v)) {
                return failf("T10P498C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P498C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209852: T10P498Q: 4x16 88B sig 76965700, raw lencode (b5 carry Q-off 10->11 N 190079->190080 ccff->cd01), QM9 b0-2,b19,b27,b80-83 by col + QR1 b84 by row */
    if ((190069) <= (n) && (n) <= (190132)) {
        off = (((n) - (190069)));
        if ((paylen) != (88)) {
            return failf("T10P498Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P498Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P498M + (m) * 9), 9) == 0))) {
            return failf("T10P498Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P498QR + (q) * 1), 1) == 0))) {
            return failf("T10P498Q rtab");
        }
        for (long _i2486 = 0; _i2486 < _T10P498QC_N; _i2486++) {
            b = _T10P498QC[_i2486][0]; v = _T10P498QC[_i2486][1];
            if (((pay[b])) != (v)) {
                return failf("T10P498Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P498Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209872: T10P498R: 256x88B sig 76965705, counter b4=(0x6b+2off)&FF b5=0xcd+(off>=75)+(off>=203) edges off 75/203 (N 190208/190336), RM10 b32-37,b76-79 by col + RQ9 b0-2,b19,b27,b80-83 by row */
    if ((190133) <= (n) && (n) <= (190388)) {
        off = (((n) - (190133)));
        if ((paylen) != (88)) {
            return failf("T10P498R paylen");
        }
        if (((pay[4])) != (((((107) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((205) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10P498R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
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
        if (!((memcmp(_s0, (_hg__T10P498RM + (c) * 10), 10) == 0))) {
            return failf("T10P498R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P498RQ + (r) * 9), 9) == 0))) {
            return failf("T10P498R qtab");
        }
        for (long _i2487 = 0; _i2487 < _T10P498RC_N; _i2487++) {
            b = _T10P498RC[_i2487][0]; v = _T10P498RC[_i2487][1];
            if (((pay[b])) != (v)) {
                return failf("T10P498R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P498R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209893: T10P4990 singleton 88B (sig a6020000, S0 88B first-hand) */
    if ((n) == (190389)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P499S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4990 const");
        }
        printf("CLOSED T10P4990 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T209898: T10P4991 singleton 88B (sig 7c4e0500) */
    if ((n) == (190390)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P499S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4991 const");
        }
        printf("CLOSED T10P4991 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T209903: T10P499A: 16x88B sig 7cfe5400, raw lencode (b5 const cf, no edge), m-tab b4,b5,b40-42,b80-83 */
    if ((190391) <= (n) && (n) <= (190406)) {
        off = (((n) - (190391)));
        if ((paylen) != (88)) {
            return failf("T10P499A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P499A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[40]));
        _s0[3] = (uint8_t)((pay[41]));
        _s0[4] = (uint8_t)((pay[42]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P499AM + (off) * 9), 9) == 0))) {
            return failf("T10P499A mtab");
        }
        for (long _i2488 = 0; _i2488 < _T10P499AC_N; _i2488++) {
            b = _T10P499AC[_i2488][0]; v = _T10P499AC[_i2488][1];
            if (((pay[b])) != (v)) {
                return failf("T10P499A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P499A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209919: T10P499C: 10x88B sig 7c4e0500, raw lencode (b5 const cf, no edge), m-tab b40,b84-87 */
    if ((190407) <= (n) && (n) <= (190416)) {
        off = (((n) - (190407)));
        if ((paylen) != (88)) {
            return failf("T10P499C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P499C lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P499CM + (off) * 5), 5) == 0))) {
            return failf("T10P499C mtab");
        }
        for (long _i2489 = 0; _i2489 < _T10P499CC_N; _i2489++) {
            b = _T10P499CC[_i2489][0]; v = _T10P499CC[_i2489][1];
            if (((pay[b])) != (v)) {
                return failf("T10P499C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P499C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209934: T10P499Q: 4x16 88B sig 7cae5200, raw lencode (b5 carry Q-off 46->47 N 190463->190464 cfff->d001), QM9 b40-42,b46,b47,b80-83 by col + QR4 b84-87 by row */
    if ((190417) <= (n) && (n) <= (190480)) {
        off = (((n) - (190417)));
        if ((paylen) != (88)) {
            return failf("T10P499Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P499Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P499M + (m) * 9), 9) == 0))) {
            return failf("T10P499Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P499QR + (q) * 4), 4) == 0))) {
            return failf("T10P499Q rtab");
        }
        for (long _i2490 = 0; _i2490 < _T10P499QC_N; _i2490++) {
            b = _T10P499QC[_i2490][0]; v = _T10P499QC[_i2490][1];
            if (((pay[b])) != (v)) {
                return failf("T10P499Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P499Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209954: T10P499R: 256x88B sig 7cae5205, counter b4=(0x23+2off)&FF b5=0xd0+(off>=111)+(off>=239) edges off 111/239 (N 190592/190720), RM10 b50-55,b80-83 by col + RQ8 b44-47,b76-79 by row */
    if ((190481) <= (n) && (n) <= (190736)) {
        off = (((n) - (190481)));
        if ((paylen) != (88)) {
            return failf("T10P499R paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((208) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10P499R counter");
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
        if (!((memcmp(_s0, (_hg__T10P499RM + (c) * 10), 10) == 0))) {
            return failf("T10P499R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P499RQ + (r) * 8), 8) == 0))) {
            return failf("T10P499R qtab");
        }
        for (long _i2491 = 0; _i2491 < _T10P499RC_N; _i2491++) {
            b = _T10P499RC[_i2491][0]; v = _T10P499RC[_i2491][1];
            if (((pay[b])) != (v)) {
                return failf("T10P499R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P499R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209974: T10P5000 singleton 88B (sig a6020000, S0 88B first-hand) */
    if ((n) == (190737)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P500S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5000 const");
        }
        printf("CLOSED T10P5000 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T209979: T10P5001 singleton 88B (sig 7c5e0500) */
    if ((n) == (190738)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P500S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5001 const");
        }
        printf("CLOSED T10P5001 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T209984: T10P500A: 16x88B sig d0e75500, raw lencode (b5 const d2, no edge), m-tab b4,b5,b52-54,b80-83 */
    if ((190739) <= (n) && (n) <= (190754)) {
        off = (((n) - (190739)));
        if ((paylen) != (88)) {
            return failf("T10P500A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P500A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P500AM + (off) * 9), 9) == 0))) {
            return failf("T10P500A mtab");
        }
        for (long _i2492 = 0; _i2492 < _T10P500AC_N; _i2492++) {
            b = _T10P500AC[_i2492][0]; v = _T10P500AC[_i2492][1];
            if (((pay[b])) != (v)) {
                return failf("T10P500A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P500A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210000: T10P500C: 10x88B sig 09720500, raw lencode (b5 const d2, no edge), m-tab b84-87 */
    if ((190755) <= (n) && (n) <= (190764)) {
        off = (((n) - (190755)));
        if ((paylen) != (88)) {
            return failf("T10P500C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P500C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P500CM + (off) * 4), 4) == 0))) {
            return failf("T10P500C mtab");
        }
        for (long _i2493 = 0; _i2493 < _T10P500CC_N; _i2493++) {
            b = _T10P500CC[_i2493][0]; v = _T10P500CC[_i2493][1];
            if (((pay[b])) != (v)) {
                return failf("T10P500C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P500C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210014: T10P500Q: 4x16 88B sig d9095700, raw lencode (b5 const d2, no edge), QM9 b0,b1,b10-12,b80-83 by col + QR3 b84-86 by row */
    if ((190765) <= (n) && (n) <= (190828)) {
        off = (((n) - (190765)));
        if ((paylen) != (88)) {
            return failf("T10P500Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P500Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P500M + (m) * 9), 9) == 0))) {
            return failf("T10P500Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P500QR + (q) * 3), 3) == 0))) {
            return failf("T10P500Q rtab");
        }
        for (long _i2494 = 0; _i2494 < _T10P500QC_N; _i2494++) {
            b = _T10P500QC[_i2494][0]; v = _T10P500QC[_i2494][1];
            if (((pay[b])) != (v)) {
                return failf("T10P500Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P500Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210034: T10P500R: 256x88B sig d9a97005, counter b4=(0xdb+2off)&FF b5=0xd2+(off>=19)+(off>=147) edges off 19/147 (N 190848/190976), RM6 b16,b17,b80-83 by col + RQ9 b0,b1,b10-12,b76-79 by row */
    if ((190829) <= (n) && (n) <= (191084)) {
        off = (((n) - (190829)));
        if ((paylen) != (88)) {
            return failf("T10P500R paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((210) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10P500R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P500RM + (c) * 6), 6) == 0))) {
            return failf("T10P500R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P500RQ + (r) * 9), 9) == 0))) {
            return failf("T10P500R qtab");
        }
        for (long _i2495 = 0; _i2495 < _T10P500RC_N; _i2495++) {
            b = _T10P500RC[_i2495][0]; v = _T10P500RC[_i2495][1];
            if (((pay[b])) != (v)) {
                return failf("T10P500R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P500R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210054: T10P5010 singleton 88B (sig b8020000, S0 88B first-hand) */
    if ((n) == (191085)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P501S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5010 const");
        }
        printf("CLOSED T10P5010 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T210059: T10P5011 singleton 88B (sig aa700500) */
    if ((n) == (191086)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P501S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5011 const");
        }
        printf("CLOSED T10P5011 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T210064: T10P501A: 16x88B sig f6c04d00, raw lencode (b5 const d4, no edge), m-tab b0,b1,b4,b5,b19,b27,b80-83 */
    if ((191087) <= (n) && (n) <= (191102)) {
        off = (((n) - (191087)));
        if ((paylen) != (88)) {
            return failf("T10P501A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P501A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[4]));
        _s0[3] = (uint8_t)((pay[5]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[27]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P501AM + (off) * 10), 10) == 0))) {
            return failf("T10P501A mtab");
        }
        for (long _i2496 = 0; _i2496 < _T10P501AC_N; _i2496++) {
            b = _T10P501AC[_i2496][0]; v = _T10P501AC[_i2496][1];
            if (((pay[b])) != (v)) {
                return failf("T10P501A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P501A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210080: T10P501C: 10x88B sig 947f0500, raw lencode (b5 carry C-off 0->1 N 191103->191104 d4ff->d501), m-tab b26,b84-87 */
    if ((191103) <= (n) && (n) <= (191112)) {
        off = (((n) - (191103)));
        if ((paylen) != (88)) {
            return failf("T10P501C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P501C lencode");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P501CM + (off) * 5), 5) == 0))) {
            return failf("T10P501C mtab");
        }
        for (long _i2497 = 0; _i2497 < _T10P501CC_N; _i2497++) {
            b = _T10P501CC[_i2497][0]; v = _T10P501CC[_i2497][1];
            if (((pay[b])) != (v)) {
                return failf("T10P501C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P501C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210095: T10P501Q: 4x16 88B sig 941f5700, raw lencode (b5 const d5, no edge), QM7 b32-34,b80-83 by col + QR1 b84 by row */
    if ((191113) <= (n) && (n) <= (191176)) {
        off = (((n) - (191113)));
        if ((paylen) != (88)) {
            return failf("T10P501Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P501Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P501M + (m) * 7), 7) == 0))) {
            return failf("T10P501Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P501QR + (q) * 1), 1) == 0))) {
            return failf("T10P501Q rtab");
        }
        for (long _i2498 = 0; _i2498 < _T10P501QC_N; _i2498++) {
            b = _T10P501QC[_i2498][0]; v = _T10P501QC[_i2498][1];
            if (((pay[b])) != (v)) {
                return failf("T10P501Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P501Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210114: T10P501R: 256x88B sig 94cf7105, counter b4=(0x93+2off)&FF b5=0xd5+(off>=55)+(off>=183) edges off 55/183 (N 191232/191360), RM7 b40-42,b80-83 by col + RQ7 b32-34,b76-79 by row */
    if ((191177) <= (n) && (n) <= (191432)) {
        off = (((n) - (191177)));
        if ((paylen) != (88)) {
            return failf("T10P501R paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((213) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10P501R counter");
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
        if (!((memcmp(_s0, (_hg__T10P501RM + (c) * 7), 7) == 0))) {
            return failf("T10P501R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P501RQ + (r) * 7), 7) == 0))) {
            return failf("T10P501R qtab");
        }
        for (long _i2499 = 0; _i2499 < _T10P501RC_N; _i2499++) {
            b = _T10P501RC[_i2499][0]; v = _T10P501RC[_i2499][1];
            if (((pay[b])) != (v)) {
                return failf("T10P501R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P501R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210133: T10P5020 singleton 88B (sig b8020000, S0 88B first-hand) */
    if ((n) == (191433)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P502S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5020 const");
        }
        printf("CLOSED T10P5020 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T210138: T10P5021 singleton 88B (sig 92720500) */
    if ((n) == (191434)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P502S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5021 const");
        }
        printf("CLOSED T10P5021 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T210143: T10P502A: 16x88B sig 92225800, raw lencode (b5 const d7, no edge), m-tab b4,b5,b40-42,b46,b47,b80-83 */
    if ((191435) <= (n) && (n) <= (191450)) {
        off = (((n) - (191435)));
        if ((paylen) != (88)) {
            return failf("T10P502A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P502A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[40]));
        _s0[3] = (uint8_t)((pay[41]));
        _s0[4] = (uint8_t)((pay[42]));
        _s0[5] = (uint8_t)((pay[46]));
        _s0[6] = (uint8_t)((pay[47]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P502AM + (off) * 11), 11) == 0))) {
            return failf("T10P502A mtab");
        }
        for (long _i2500 = 0; _i2500 < _T10P502AC_N; _i2500++) {
            b = _T10P502AC[_i2500][0]; v = _T10P502AC[_i2500][1];
            if (((pay[b])) != (v)) {
                return failf("T10P502A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P502A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210159: T10P502C: 10x88B sig 92720500, raw lencode (b5 const d7, no edge), m-tab b84-87 */
    if ((191451) <= (n) && (n) <= (191460)) {
        off = (((n) - (191451)));
        if ((paylen) != (88)) {
            return failf("T10P502C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P502C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P502CM + (off) * 4), 4) == 0))) {
            return failf("T10P502C mtab");
        }
        for (long _i2501 = 0; _i2501 < _T10P502CC_N; _i2501++) {
            b = _T10P502CC[_i2501][0]; v = _T10P502CC[_i2501][1];
            if (((pay[b])) != (v)) {
                return failf("T10P502C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P502C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210173: T10P502Q: 4x16 88B sig 92725700, raw lencode (b5 carry Q-off 26->27 N 191487->191488 d7ff->d801), QM8 b52-55,b80-83 by col + QR4 b84-87 by row */
    if ((191461) <= (n) && (n) <= (191524)) {
        off = (((n) - (191461)));
        if ((paylen) != (88)) {
            return failf("T10P502Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P502Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P502M + (m) * 8), 8) == 0))) {
            return failf("T10P502Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P502QR + (q) * 4), 4) == 0))) {
            return failf("T10P502Q rtab");
        }
        for (long _i2502 = 0; _i2502 < _T10P502QC_N; _i2502++) {
            b = _T10P502QC[_i2502][0]; v = _T10P502QC[_i2502][1];
            if (((pay[b])) != (v)) {
                return failf("T10P502Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P502Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210192: T10P502R: 256x88B sig 24297705, counter b4=(0x4b+2off)&FF b5=0xd8+(off>=91)+(off>=219) edges off 91/219 (N 191616/191744), RM8 b52-55,b80-83 by col + RQ8 b48-51,b76-79 by row */
    if ((191525) <= (n) && (n) <= (191780)) {
        off = (((n) - (191525)));
        if ((paylen) != (88)) {
            return failf("T10P502R paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((216) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10P502R counter");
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
        if (!((memcmp(_s0, (_hg__T10P502RM + (c) * 8), 8) == 0))) {
            return failf("T10P502R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P502RQ + (r) * 8), 8) == 0))) {
            return failf("T10P502R qtab");
        }
        for (long _i2503 = 0; _i2503 < _T10P502RC_N; _i2503++) {
            b = _T10P502RC[_i2503][0]; v = _T10P502RC[_i2503][1];
            if (((pay[b])) != (v)) {
                return failf("T10P502R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P502R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210211: T10P5030 singleton 88B (sig bc020000, S0 88B first-hand) */
    if ((n) == (191781)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P503S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5030 const");
        }
        printf("CLOSED T10P5030 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T210216: T10P5031 singleton 88B (sig 83780500) */
    if ((n) == (191782)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P503S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5031 const");
        }
        printf("CLOSED T10P5031 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T210221: T10P503A: 16x88B sig c28c5700, raw lencode (b5 const da, no edge), m-tab b0,b1,b4,b5,b10,b11,b80-83 */
    if ((191783) <= (n) && (n) <= (191798)) {
        off = (((n) - (191783)));
        if ((paylen) != (88)) {
            return failf("T10P503A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P503A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[4]));
        _s0[3] = (uint8_t)((pay[5]));
        _s0[4] = (uint8_t)((pay[10]));
        _s0[5] = (uint8_t)((pay[11]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P503AM + (off) * 10), 10) == 0))) {
            return failf("T10P503A mtab");
        }
        for (long _i2504 = 0; _i2504 < _T10P503AC_N; _i2504++) {
            b = _T10P503AC[_i2504][0]; v = _T10P503AC[_i2504][1];
            if (((pay[b])) != (v)) {
                return failf("T10P503A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P503A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210237: T10P503C: 10x88B sig c0780500, raw lencode (b5 const da, no edge), m-tab b13,b84-87 */
    if ((191799) <= (n) && (n) <= (191808)) {
        off = (((n) - (191799)));
        if ((paylen) != (88)) {
            return failf("T10P503C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P503C lencode");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P503CM + (off) * 5), 5) == 0))) {
            return failf("T10P503C mtab");
        }
        for (long _i2505 = 0; _i2505 < _T10P503CC_N; _i2505++) {
            b = _T10P503CC[_i2505][0]; v = _T10P503CC[_i2505][1];
            if (((pay[b])) != (v)) {
                return failf("T10P503C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P503C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210252: T10P503Q: 4x16 88B sig b08c5700, raw lencode (b5 carry Q-off 62->63 N 191871->191872 daff->db01), QM8 b20-23,b80-83 by col + QR1 b84 by row */
    if ((191809) <= (n) && (n) <= (191872)) {
        off = (((n) - (191809)));
        if ((paylen) != (88)) {
            return failf("T10P503Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P503Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P503M + (m) * 8), 8) == 0))) {
            return failf("T10P503Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P503QR + (q) * 1), 1) == 0))) {
            return failf("T10P503Q rtab");
        }
        for (long _i2506 = 0; _i2506 < _T10P503QC_N; _i2506++) {
            b = _T10P503QC[_i2506][0]; v = _T10P503QC[_i2506][1];
            if (((pay[b])) != (v)) {
                return failf("T10P503Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P503Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210271: T10P503R: 256x88B sig 70cfc305, counter b4=(0x03+2off)&FF b5=0xdb+(off>=127)+(off>=255) edges off 127/255 (N 192000/192128), RM9 b0-2,b26,b27,b80-83 by col + RQ8 b20-23,b76-79 by row */
    if ((191873) <= (n) && (n) <= (192128)) {
        off = (((n) - (191873)));
        if ((paylen) != (88)) {
            return failf("T10P503R paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((219) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10P503R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P503RM + (c) * 9), 9) == 0))) {
            return failf("T10P503R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P503RQ + (r) * 8), 8) == 0))) {
            return failf("T10P503R qtab");
        }
        for (long _i2507 = 0; _i2507 < _T10P503RC_N; _i2507++) {
            b = _T10P503RC[_i2507][0]; v = _T10P503RC[_i2507][1];
            if (((pay[b])) != (v)) {
                return failf("T10P503R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P503R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210291: T10P5040 singleton 88B (sig bc020000, S0 88B first-hand) */
    if ((n) == (192129)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P504S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5040 const");
        }
        printf("CLOSED T10P5040 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T210296: T10P5041 singleton 88B (sig 00740500) */
    if ((n) == (192130)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P504S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5041 const");
        }
        printf("CLOSED T10P5041 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T210301: T10P504A: 16x88B sig 00845700, raw lencode (b5 const dd, no edge), m-tab b4,b5,b32-34,b80-83 */
    if ((192131) <= (n) && (n) <= (192146)) {
        off = (((n) - (192131)));
        if ((paylen) != (88)) {
            return failf("T10P504A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P504A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[32]));
        _s0[3] = (uint8_t)((pay[33]));
        _s0[4] = (uint8_t)((pay[34]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P504AM + (off) * 9), 9) == 0))) {
            return failf("T10P504A mtab");
        }
        for (long _i2508 = 0; _i2508 < _T10P504AC_N; _i2508++) {
            b = _T10P504AC[_i2508][0]; v = _T10P504AC[_i2508][1];
            if (((pay[b])) != (v)) {
                return failf("T10P504A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P504A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210317: T10P504C: 10x88B sig fe7c0500, raw lencode (b5 const dd, no edge), m-tab b84-86 */
    if ((192147) <= (n) && (n) <= (192156)) {
        off = (((n) - (192147)));
        if ((paylen) != (88)) {
            return failf("T10P504C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P504C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P504CM + (off) * 3), 3) == 0))) {
            return failf("T10P504C mtab");
        }
        for (long _i2509 = 0; _i2509 < _T10P504CC_N; _i2509++) {
            b = _T10P504CC[_i2509][0]; v = _T10P504CC[_i2509][1];
            if (((pay[b])) != (v)) {
                return failf("T10P504C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P504C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210331: T10P504Q: 4x16 88B sig fe8c5700, raw lencode (b5 const dd, no edge), QM6 b40,b41,b80-83 by col + QR1 b84 by row */
    if ((192157) <= (n) && (n) <= (192220)) {
        off = (((n) - (192157)));
        if ((paylen) != (88)) {
            return failf("T10P504Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P504Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P504M + (m) * 6), 6) == 0))) {
            return failf("T10P504Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P504QR + (q) * 1), 1) == 0))) {
            return failf("T10P504Q rtab");
        }
        for (long _i2510 = 0; _i2510 < _T10P504QC_N; _i2510++) {
            b = _T10P504QC[_i2510][0]; v = _T10P504QC[_i2510][1];
            if (((pay[b])) != (v)) {
                return failf("T10P504Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P504Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210350: T10P504R: 256x88B sig fe1c7f05, counter b4=(0xbb+2off)&FF b5=0xdd+(off>=35)+(off>=163) edges off 35/163 (N 192256/192384), RM10 b1,b30,b31,b39,b46,b47,b80-83 by col + RQ6 b40,b41,b76-79 by row */
    if ((192221) <= (n) && (n) <= (192476)) {
        off = (((n) - (192221)));
        if ((paylen) != (88)) {
            return failf("T10P504R paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((221) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10P504R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[47]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P504RM + (c) * 10), 10) == 0))) {
            return failf("T10P504R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P504RQ + (r) * 6), 6) == 0))) {
            return failf("T10P504R qtab");
        }
        for (long _i2511 = 0; _i2511 < _T10P504RC_N; _i2511++) {
            b = _T10P504RC[_i2511][0]; v = _T10P504RC[_i2511][1];
            if (((pay[b])) != (v)) {
                return failf("T10P504R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P504R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210370: T10P5050 singleton 88B (sig bc020000, S0 88B first-hand) */
    if ((n) == (192477)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P505S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5050 const");
        }
        printf("CLOSED T10P5050 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T210375: T10P5051 singleton 88B (sig fe7c0500) */
    if ((n) == (192478)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P505S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5051 const");
        }
        printf("CLOSED T10P5051 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T210380: T10P505A: 16x88B sig fe5c5800, raw lencode (b5 const df, no edge), m-tab b4,b5,b52-55,b80-83 */
    if ((192479) <= (n) && (n) <= (192494)) {
        off = (((n) - (192479)));
        if ((paylen) != (88)) {
            return failf("T10P505A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P505A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P505AM + (off) * 10), 10) == 0))) {
            return failf("T10P505A mtab");
        }
        for (long _i2512 = 0; _i2512 < _T10P505AC_N; _i2512++) {
            b = _T10P505AC[_i2512][0]; v = _T10P505AC[_i2512][1];
            if (((pay[b])) != (v)) {
                return failf("T10P505A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P505A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210396: T10P505C: 10x88B sig fe7c0500, raw lencode (b5 const df, no edge), m-tab b84-87 */
    if ((192495) <= (n) && (n) <= (192504)) {
        off = (((n) - (192495)));
        if ((paylen) != (88)) {
            return failf("T10P505C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P505C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P505CM + (off) * 4), 4) == 0))) {
            return failf("T10P505C mtab");
        }
        for (long _i2513 = 0; _i2513 < _T10P505CC_N; _i2513++) {
            b = _T10P505CC[_i2513][0]; v = _T10P505CC[_i2513][1];
            if (((pay[b])) != (v)) {
                return failf("T10P505C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P505C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210410: T10P505Q: 4x16 88B sig e8cf5700, raw lencode (b5 carry Q-off 6->7 N 192511->192512 dfff->e001), QM8 b52-55,b80-83 by col + QR4 b84-87 by row */
    if ((192505) <= (n) && (n) <= (192568)) {
        off = (((n) - (192505)));
        if ((paylen) != (88)) {
            return failf("T10P505Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P505Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P505M + (m) * 8), 8) == 0))) {
            return failf("T10P505Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P505QR + (q) * 4), 4) == 0))) {
            return failf("T10P505Q rtab");
        }
        for (long _i2514 = 0; _i2514 < _T10P505QC_N; _i2514++) {
            b = _T10P505QC[_i2514][0]; v = _T10P505QC[_i2514][1];
            if (((pay[b])) != (v)) {
                return failf("T10P505Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P505Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210429: T10P505R: 256x88B sig 0afe7c05, counter b4=(0x73+2off)&FF b5=0xe0+(off>=71)+(off>=199) edges off 71/199 (N 192640/192768), RM10 b0,b9-13,b76-79 by col + RQ8 b52-55,b80-83 by row */
    if ((192569) <= (n) && (n) <= (192824)) {
        off = (((n) - (192569)));
        if ((paylen) != (88)) {
            return failf("T10P505R paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((224) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10P505R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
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
        if (!((memcmp(_s0, (_hg__T10P505RM + (c) * 10), 10) == 0))) {
            return failf("T10P505R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P505RQ + (r) * 8), 8) == 0))) {
            return failf("T10P505R qtab");
        }
        for (long _i2515 = 0; _i2515 < _T10P505RC_N; _i2515++) {
            b = _T10P505RC[_i2515][0]; v = _T10P505RC[_i2515][1];
            if (((pay[b])) != (v)) {
                return failf("T10P505R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P505R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210449: T10P5060 singleton 88B (sig d4020000, S0 88B first-hand) */
    if ((n) == (192825)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P506S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5060 const");
        }
        printf("CLOSED T10P5060 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T210454: T10P5061 singleton 88B (sig e2ab0500) */
    if ((n) == (192826)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P506S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5061 const");
        }
        printf("CLOSED T10P5061 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T210459: T10P506A: 16x88B sig 22be5a00, raw lencode (b5 const e2, no edge), m-tab b4,b5,b20-22,b80-83 */
    if ((192827) <= (n) && (n) <= (192842)) {
        off = (((n) - (192827)));
        if ((paylen) != (88)) {
            return failf("T10P506A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P506A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[20]));
        _s0[3] = (uint8_t)((pay[21]));
        _s0[4] = (uint8_t)((pay[22]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P506AM + (off) * 9), 9) == 0))) {
            return failf("T10P506A mtab");
        }
        for (long _i2516 = 0; _i2516 < _T10P506AC_N; _i2516++) {
            b = _T10P506AC[_i2516][0]; v = _T10P506AC[_i2516][1];
            if (((pay[b])) != (v)) {
                return failf("T10P506A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P506A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210475: T10P506C: 10x88B sig e2ab0500, raw lencode (b5 const e2, no edge), m-tab b84-87 */
    if ((192843) <= (n) && (n) <= (192852)) {
        off = (((n) - (192843)));
        if ((paylen) != (88)) {
            return failf("T10P506C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P506C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P506CM + (off) * 4), 4) == 0))) {
            return failf("T10P506C mtab");
        }
        for (long _i2517 = 0; _i2517 < _T10P506CC_N; _i2517++) {
            b = _T10P506CC[_i2517][0]; v = _T10P506CC[_i2517][1];
            if (((pay[b])) != (v)) {
                return failf("T10P506C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P506C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210489: T10P506Q: 4x16 88B sig 96124000, raw lencode (b5 carry Q-off 42->43 N 192895->192896 e2ff->e301), QM7 b0,b19,b27,b80-83 by col + QR3 b84-86 by row */
    if ((192853) <= (n) && (n) <= (192916)) {
        off = (((n) - (192853)));
        if ((paylen) != (88)) {
            return failf("T10P506Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P506Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P506M + (m) * 7), 7) == 0))) {
            return failf("T10P506Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P506QR + (q) * 3), 3) == 0))) {
            return failf("T10P506Q rtab");
        }
        for (long _i2518 = 0; _i2518 < _T10P506QC_N; _i2518++) {
            b = _T10P506QC[_i2518][0]; v = _T10P506QC[_i2518][1];
            if (((pay[b])) != (v)) {
                return failf("T10P506Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P506Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210508: T10P506R: 256x88B sig 9612a005, counter b4=(0x2b+2off)&FF b5=0xe3+(off>=107)+(off>=235) edges off 107/235 (N 193024/193152), RM8 b32-35,b76-79 by col + RQ7 b0,b19,b27,b80-83 by row */
    if ((192917) <= (n) && (n) <= (193172)) {
        off = (((n) - (192917)));
        if ((paylen) != (88)) {
            return failf("T10P506R paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((227) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10P506R counter");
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
        if (!((memcmp(_s0, (_hg__T10P506RM + (c) * 8), 8) == 0))) {
            return failf("T10P506R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P506RQ + (r) * 7), 7) == 0))) {
            return failf("T10P506R qtab");
        }
        for (long _i2519 = 0; _i2519 < _T10P506RC_N; _i2519++) {
            b = _T10P506RC[_i2519][0]; v = _T10P506RC[_i2519][1];
            if (((pay[b])) != (v)) {
                return failf("T10P506R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P506R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210527: T10P5070 singleton 88B (sig aa050000, S0 88B first-hand) */
    if ((n) == (193173)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P507S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5070 const");
        }
        printf("CLOSED T10P5070 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T210532: T10P5071 singleton 88B (sig 74590b00) */
    if ((n) == (193174)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P507S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5071 const");
        }
        printf("CLOSED T10P5071 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T210537: T10P507A: 16x88B sig 7479b500, raw lencode (b5 const e5, no edge), m-tab b4,b5,b40-43,b80-83 */
    if ((193175) <= (n) && (n) <= (193190)) {
        off = (((n) - (193175)));
        if ((paylen) != (88)) {
            return failf("T10P507A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P507A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[40]));
        _s0[3] = (uint8_t)((pay[41]));
        _s0[4] = (uint8_t)((pay[42]));
        _s0[5] = (uint8_t)((pay[43]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P507AM + (off) * 10), 10) == 0))) {
            return failf("T10P507A mtab");
        }
        for (long _i2520 = 0; _i2520 < _T10P507AC_N; _i2520++) {
            b = _T10P507AC[_i2520][0]; v = _T10P507AC[_i2520][1];
            if (((pay[b])) != (v)) {
                return failf("T10P507A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P507A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210553: T10P507C: 10x88B sig 74590b00, raw lencode (b5 const e5, no edge), m-tab b40,b84-87 */
    if ((193191) <= (n) && (n) <= (193200)) {
        off = (((n) - (193191)));
        if ((paylen) != (88)) {
            return failf("T10P507C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P507C lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P507CM + (off) * 5), 5) == 0))) {
            return failf("T10P507C mtab");
        }
        for (long _i2521 = 0; _i2521 < _T10P507CC_N; _i2521++) {
            b = _T10P507CC[_i2521][0]; v = _T10P507CC[_i2521][1];
            if (((pay[b])) != (v)) {
                return failf("T10P507C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P507C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210568: T10P507Q: 4x16 88B sig 7459a800, raw lencode (b5 const e5, no edge), QM8 b40,b41,b46,b47,b80-83 by col + QR4 b84-87 by row */
    if ((193201) <= (n) && (n) <= (193264)) {
        off = (((n) - (193201)));
        if ((paylen) != (88)) {
            return failf("T10P507Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P507Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P507M + (m) * 8), 8) == 0))) {
            return failf("T10P507Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P507QR + (q) * 4), 4) == 0))) {
            return failf("T10P507Q rtab");
        }
        for (long _i2522 = 0; _i2522 < _T10P507QC_N; _i2522++) {
            b = _T10P507QC[_i2522][0]; v = _T10P507QC[_i2522][1];
            if (((pay[b])) != (v)) {
                return failf("T10P507Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P507Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210587: T10P507R: 256x88B sig e082290d, counter b4=(0xe3+2off)&FF b5=0xe5+(off>=15)+(off>=143) edges off 15/143 (N 193280/193408), RM10 b50-55,b76-79 by col + RQ6 b44,b45,b80-83 by row */
    if ((193265) <= (n) && (n) <= (193520)) {
        off = (((n) - (193265)));
        if ((paylen) != (88)) {
            return failf("T10P507R paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((229) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10P507R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[50]));
        _s0[1] = (uint8_t)((pay[51]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P507RM + (c) * 10), 10) == 0))) {
            return failf("T10P507R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P507RQ + (r) * 6), 6) == 0))) {
            return failf("T10P507R qtab");
        }
        for (long _i2523 = 0; _i2523 < _T10P507RC_N; _i2523++) {
            b = _T10P507RC[_i2523][0]; v = _T10P507RC[_i2523][1];
            if (((pay[b])) != (v)) {
                return failf("T10P507R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P507R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210607: T10P5080 singleton 88B (sig aa050000, S0 88B first-hand) */
    if ((n) == (193521)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P508S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5080 const");
        }
        printf("CLOSED T10P5080 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T210612: T10P5081 singleton 88B (sig 74590b00) */
    if ((n) == (193522)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P508S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5081 const");
        }
        printf("CLOSED T10P5081 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T210617: T10P508A: 16x88B sig 4e97b500, raw lencode (b5 carry A-off 12->13 N 193535->193536 e7ff->e801), m-tab b4,b5,b52-55,b80-83 */
    if ((193523) <= (n) && (n) <= (193538)) {
        off = (((n) - (193523)));
        if ((paylen) != (88)) {
            return failf("T10P508A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P508A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P508AM + (off) * 10), 10) == 0))) {
            return failf("T10P508A mtab");
        }
        for (long _i2524 = 0; _i2524 < _T10P508AC_N; _i2524++) {
            b = _T10P508AC[_i2524][0]; v = _T10P508AC[_i2524][1];
            if (((pay[b])) != (v)) {
                return failf("T10P508A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P508A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210633: T10P508C: 10x88B sig dba50b00, raw lencode (b5 const e8, no edge), m-tab b52,b84-87 */
    if ((193539) <= (n) && (n) <= (193548)) {
        off = (((n) - (193539)));
        if ((paylen) != (88)) {
            return failf("T10P508C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P508C lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P508CM + (off) * 5), 5) == 0))) {
            return failf("T10P508C mtab");
        }
        for (long _i2525 = 0; _i2525 < _T10P508CC_N; _i2525++) {
            b = _T10P508CC[_i2525][0]; v = _T10P508CC[_i2525][1];
            if (((pay[b])) != (v)) {
                return failf("T10P508C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P508C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210648: T10P508Q: 4x16 88B sig c34fba00, raw lencode (b5 const e8, no edge), QM10 b0,b1,b10-13,b80-83 by col + QR4 b84-87 by row */
    if ((193549) <= (n) && (n) <= (193612)) {
        off = (((n) - (193549)));
        if ((paylen) != (88)) {
            return failf("T10P508Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P508Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P508M + (m) * 10), 10) == 0))) {
            return failf("T10P508Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P508QR + (q) * 4), 4) == 0))) {
            return failf("T10P508Q rtab");
        }
        for (long _i2526 = 0; _i2526 < _T10P508QC_N; _i2526++) {
            b = _T10P508QC[_i2526][0]; v = _T10P508QC[_i2526][1];
            if (((pay[b])) != (v)) {
                return failf("T10P508Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P508Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210668: T10P508R: 256x88B sig c3dba40b, counter b4=(0x9b+2off)&FF b5=0xe8+(off>=51)+(off>=179) edges off 51/179 (N 193664/193792), RM7 b16-18,b80-83 by col + RQ10 b0,b1,b10-13,b76-79 by row */
    if ((193613) <= (n) && (n) <= (193868)) {
        off = (((n) - (193613)));
        if ((paylen) != (88)) {
            return failf("T10P508R paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((232) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10P508R counter");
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
        if (!((memcmp(_s0, (_hg__T10P508RM + (c) * 7), 7) == 0))) {
            return failf("T10P508R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P508RQ + (r) * 10), 10) == 0))) {
            return failf("T10P508R qtab");
        }
        for (long _i2527 = 0; _i2527 < _T10P508RC_N; _i2527++) {
            b = _T10P508RC[_i2527][0]; v = _T10P508RC[_i2527][1];
            if (((pay[b])) != (v)) {
                return failf("T10P508R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P508R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210688: T10P5090 singleton 88B (sig d2050000, S0 88B first-hand) */
    if ((n) == (193869)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P509S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5090 const");
        }
        printf("CLOSED T10P5090 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T210693: T10P5091 singleton 88B (sig daa40b00) */
    if ((n) == (193870)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P509S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5091 const");
        }
        printf("CLOSED T10P5091 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T210698: T10P509A: 16x88B sig ce348000, raw lencode (b5 const ea, no edge), m-tab b0,b4,b5,b19,b27,b80-83 */
    if ((193871) <= (n) && (n) <= (193886)) {
        off = (((n) - (193871)));
        if ((paylen) != (88)) {
            return failf("T10P509A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P509A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[4]));
        _s0[2] = (uint8_t)((pay[5]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P509AM + (off) * 9), 9) == 0))) {
            return failf("T10P509A mtab");
        }
        for (long _i2528 = 0; _i2528 < _T10P509AC_N; _i2528++) {
            b = _T10P509AC[_i2528][0]; v = _T10P509AC[_i2528][1];
            if (((pay[b])) != (v)) {
                return failf("T10P509A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P509A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210714: T10P509C: 10x88B sig a6a00b00, raw lencode (b5 const ea, no edge), m-tab b84-87 */
    if ((193887) <= (n) && (n) <= (193896)) {
        off = (((n) - (193887)));
        if ((paylen) != (88)) {
            return failf("T10P509C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P509C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P509CM + (off) * 4), 4) == 0))) {
            return failf("T10P509C mtab");
        }
        for (long _i2529 = 0; _i2529 < _T10P509CC_N; _i2529++) {
            b = _T10P509CC[_i2529][0]; v = _T10P509CC[_i2529][1];
            if (((pay[b])) != (v)) {
                return failf("T10P509C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P509C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210728: T10P509Q: 4x16 88B sig a640ba00, raw lencode (b5 carry Q-off 22->23 N 193919->193920 eaff->eb01), QM8 b32-35,b80-83 by col + QR4 b84-87 by row */
    if ((193897) <= (n) && (n) <= (193960)) {
        off = (((n) - (193897)));
        if ((paylen) != (88)) {
            return failf("T10P509Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P509Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P509M + (m) * 8), 8) == 0))) {
            return failf("T10P509Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P509QR + (q) * 4), 4) == 0))) {
            return failf("T10P509Q rtab");
        }
        for (long _i2530 = 0; _i2530 < _T10P509QC_N; _i2530++) {
            b = _T10P509QC[_i2530][0]; v = _T10P509QC[_i2530][1];
            if (((pay[b])) != (v)) {
                return failf("T10P509Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P509Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210747: T10P509R: 256x88B sig ea425f0b, counter b4=(0x53+2off)&FF b5=0xeb+(off>=87)+(off>=215) edges off 87/215 (N 194048/194176), RM7 b40-42,b80-83 by col + RQ8 b32-35,b76-79 by row */
    if ((193961) <= (n) && (n) <= (194216)) {
        off = (((n) - (193961)));
        if ((paylen) != (88)) {
            return failf("T10P509R paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((235) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10P509R counter");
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
        if (!((memcmp(_s0, (_hg__T10P509RM + (c) * 7), 7) == 0))) {
            return failf("T10P509R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P509RQ + (r) * 8), 8) == 0))) {
            return failf("T10P509R qtab");
        }
        for (long _i2531 = 0; _i2531 < _T10P509RC_N; _i2531++) {
            b = _T10P509RC[_i2531][0]; v = _T10P509RC[_i2531][1];
            if (((pay[b])) != (v)) {
                return failf("T10P509R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P509R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210766: T10P5100 singleton 88B (sig d2050000, S0 88B first-hand) */
    if ((n) == (194217)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P510S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5100 const");
        }
        printf("CLOSED T10P5100 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T210771: T10P5101 singleton 88B (sig 68a60b00) */
    if ((n) == (194218)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P510S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5101 const");
        }
        printf("CLOSED T10P5101 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T210776: T10P510A: 16x88B sig 6886aa00, raw lencode (b5 const ed, no edge), m-tab b4,b5,b40-42,b46,b47,b80-83 */
    if ((194219) <= (n) && (n) <= (194234)) {
        off = (((n) - (194219)));
        if ((paylen) != (88)) {
            return failf("T10P510A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P510A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[40]));
        _s0[3] = (uint8_t)((pay[41]));
        _s0[4] = (uint8_t)((pay[42]));
        _s0[5] = (uint8_t)((pay[46]));
        _s0[6] = (uint8_t)((pay[47]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P510AM + (off) * 11), 11) == 0))) {
            return failf("T10P510A mtab");
        }
        for (long _i2532 = 0; _i2532 < _T10P510AC_N; _i2532++) {
            b = _T10P510AC[_i2532][0]; v = _T10P510AC[_i2532][1];
            if (((pay[b])) != (v)) {
                return failf("T10P510A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P510A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210792: T10P510C: 10x88B sig 68a60b00, raw lencode (b5 const ed, no edge), m-tab b84-87 */
    if ((194235) <= (n) && (n) <= (194244)) {
        off = (((n) - (194235)));
        if ((paylen) != (88)) {
            return failf("T10P510C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P510C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P510CM + (off) * 4), 4) == 0))) {
            return failf("T10P510C mtab");
        }
        for (long _i2533 = 0; _i2533 < _T10P510CC_N; _i2533++) {
            b = _T10P510CC[_i2533][0]; v = _T10P510CC[_i2533][1];
            if (((pay[b])) != (v)) {
                return failf("T10P510C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P510C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210806: T10P510Q: 4x16 88B sig 68e6b100, raw lencode (b5 carry Q-off 58->59 N 194303->194304 edff->ee01), QM8 b52-55,b80-83 by col + QR4 b84-87 by row */
    if ((194245) <= (n) && (n) <= (194308)) {
        off = (((n) - (194245)));
        if ((paylen) != (88)) {
            return failf("T10P510Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P510Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P510M + (m) * 8), 8) == 0))) {
            return failf("T10P510Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P510QR + (q) * 4), 4) == 0))) {
            return failf("T10P510Q rtab");
        }
        for (long _i2534 = 0; _i2534 < _T10P510QC_N; _i2534++) {
            b = _T10P510QC[_i2534][0]; v = _T10P510QC[_i2534][1];
            if (((pay[b])) != (v)) {
                return failf("T10P510Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P510Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210825: T10P510R: 256x88B sig 8c661e0b, counter b4=(0x0b+2off)&FF b5=0xee+(off>=123)+(off>=251) edges off 123/251 (N 194432/194560), RM8 b52-55,b80-83 by col + RQ8 b48-51,b76-79 by row */
    if ((194309) <= (n) && (n) <= (194564)) {
        off = (((n) - (194309)));
        if ((paylen) != (88)) {
            return failf("T10P510R paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((238) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10P510R counter");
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
        if (!((memcmp(_s0, (_hg__T10P510RM + (c) * 8), 8) == 0))) {
            return failf("T10P510R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P510RQ + (r) * 8), 8) == 0))) {
            return failf("T10P510R qtab");
        }
        for (long _i2535 = 0; _i2535 < _T10P510RC_N; _i2535++) {
            b = _T10P510RC[_i2535][0]; v = _T10P510RC[_i2535][1];
            if (((pay[b])) != (v)) {
                return failf("T10P510R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P510R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210844: T10P5110 singleton 88B (sig c4050000, S0 88B first-hand) */
    if ((n) == (194565)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P511S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5110 const");
        }
        printf("CLOSED T10P5110 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T210849: T10P5111 singleton 88B (sig 91890b00) */
    if ((n) == (194566)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P511S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5111 const");
        }
        printf("CLOSED T10P5111 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T210854: T10P511A: 16x88B sig d0b7b800, raw lencode (b5 const f0, no edge), m-tab b0,b1,b4,b5,b10-13,b80-83 */
    if ((194567) <= (n) && (n) <= (194582)) {
        off = (((n) - (194567)));
        if ((paylen) != (88)) {
            return failf("T10P511A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P511A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[4]));
        _s0[3] = (uint8_t)((pay[5]));
        _s0[4] = (uint8_t)((pay[10]));
        _s0[5] = (uint8_t)((pay[11]));
        _s0[6] = (uint8_t)((pay[12]));
        _s0[7] = (uint8_t)((pay[13]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P511AM + (off) * 12), 12) == 0))) {
            return failf("T10P511A mtab");
        }
        for (long _i2536 = 0; _i2536 < _T10P511AC_N; _i2536++) {
            b = _T10P511AC[_i2536][0]; v = _T10P511AC[_i2536][1];
            if (((pay[b])) != (v)) {
                return failf("T10P511A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P511A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210870: T10P511C: 10x88B sig 728b0b00, raw lencode (b5 const f0, no edge), m-tab b84,b85 */
    if ((194583) <= (n) && (n) <= (194592)) {
        off = (((n) - (194583)));
        if ((paylen) != (88)) {
            return failf("T10P511C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P511C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P511CM + (off) * 2), 2) == 0))) {
            return failf("T10P511C mtab");
        }
        for (long _i2537 = 0; _i2537 < _T10P511CC_N; _i2537++) {
            b = _T10P511CC[_i2537][0]; v = _T10P511CC[_i2537][1];
            if (((pay[b])) != (v)) {
                return failf("T10P511C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P511C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210884: T10P511Q: 4x16 88B sig 62b7b800, raw lencode (b5 const f0, no edge), QM6 b20,b21,b80-83 by col + QR2 b84,b85 by row */
    if ((194593) <= (n) && (n) <= (194656)) {
        off = (((n) - (194593)));
        if ((paylen) != (88)) {
            return failf("T10P511Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P511Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P511M + (m) * 6), 6) == 0))) {
            return failf("T10P511Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P511QR + (q) * 2), 2) == 0))) {
            return failf("T10P511Q rtab");
        }
        for (long _i2538 = 0; _i2538 < _T10P511QC_N; _i2538++) {
            b = _T10P511QC[_i2538][0]; v = _T10P511QC[_i2538][1];
            if (((pay[b])) != (v)) {
                return failf("T10P511Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P511Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210903: T10P511R: 256x88B sig f25dd009, counter b4=(0xc3+2off)&FF b5=0xf0+(off>=31)+(off>=159) edges off 31/159 (N 194688/194816), RM7 b1,b26,b27,b80-83 by col + RQ6 b20,b21,b76-79 by row */
    if ((194657) <= (n) && (n) <= (194912)) {
        off = (((n) - (194657)));
        if ((paylen) != (88)) {
            return failf("T10P511R paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((240) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10P511R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P511RM + (c) * 7), 7) == 0))) {
            return failf("T10P511R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P511RQ + (r) * 6), 6) == 0))) {
            return failf("T10P511R qtab");
        }
        for (long _i2539 = 0; _i2539 < _T10P511RC_N; _i2539++) {
            b = _T10P511RC[_i2539][0]; v = _T10P511RC[_i2539][1];
            if (((pay[b])) != (v)) {
                return failf("T10P511R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P511R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210922: T10P5120 singleton 88B (sig c4050000, S0 88B first-hand) */
    if ((n) == (194913)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P512S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5120 const");
        }
        printf("CLOSED T10P5120 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T210927: T10P5121 singleton 88B (sig aa970b00) */
    if ((n) == (194914)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P512S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5121 const");
        }
        printf("CLOSED T10P5121 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T210932: T10P512A: 16x88B sig aab7b800, raw lencode (b5 const f2, no edge), m-tab b4,b5,b32-35,b80-83 */
    if ((194915) <= (n) && (n) <= (194930)) {
        off = (((n) - (194915)));
        if ((paylen) != (88)) {
            return failf("T10P512A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P512A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[32]));
        _s0[3] = (uint8_t)((pay[33]));
        _s0[4] = (uint8_t)((pay[34]));
        _s0[5] = (uint8_t)((pay[35]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P512AM + (off) * 10), 10) == 0))) {
            return failf("T10P512A mtab");
        }
        for (long _i2540 = 0; _i2540 < _T10P512AC_N; _i2540++) {
            b = _T10P512AC[_i2540][0]; v = _T10P512AC[_i2540][1];
            if (((pay[b])) != (v)) {
                return failf("T10P512A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P512A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210948: T10P512C: 10x88B sig 5c860b00, raw lencode (b5 const f2, no edge), m-tab b84-87 */
    if ((194931) <= (n) && (n) <= (194940)) {
        off = (((n) - (194931)));
        if ((paylen) != (88)) {
            return failf("T10P512C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P512C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P512CM + (off) * 4), 4) == 0))) {
            return failf("T10P512C mtab");
        }
        for (long _i2541 = 0; _i2541 < _T10P512CC_N; _i2541++) {
            b = _T10P512CC[_i2541][0]; v = _T10P512CC[_i2541][1];
            if (((pay[b])) != (v)) {
                return failf("T10P512C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P512C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210962: T10P512Q: 4x16 88B sig 5ca6b800, raw lencode (b5 carry Q-off 2->3 N 194943->194944 f2ff->f301), QM7 b40-42,b80-83 by col + QR4 b84-87 by row */
    if ((194941) <= (n) && (n) <= (195004)) {
        off = (((n) - (194941)));
        if ((paylen) != (88)) {
            return failf("T10P512Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P512Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P512M + (m) * 7), 7) == 0))) {
            return failf("T10P512Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P512QR + (q) * 4), 4) == 0))) {
            return failf("T10P512Q rtab");
        }
        for (long _i2542 = 0; _i2542 < _T10P512QC_N; _i2542++) {
            b = _T10P512QC[_i2542][0]; v = _T10P512QC[_i2542][1];
            if (((pay[b])) != (v)) {
                return failf("T10P512Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P512Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T210981: T10P512R: 256x88B sig f2fe230c, counter b4=(0x7b+2off)&FF b5=0xf3+(off>=67)+(off>=195) edges off 67/195 (N 195072/195200), RM8 b30,b39,b46,b47,b80-83 by col + RQ7 b40-42,b76-79 by row */
    if ((195005) <= (n) && (n) <= (195260)) {
        off = (((n) - (195005)));
        if ((paylen) != (88)) {
            return failf("T10P512R paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((243) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10P512R counter");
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
        if (!((memcmp(_s0, (_hg__T10P512RM + (c) * 8), 8) == 0))) {
            return failf("T10P512R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P512RQ + (r) * 7), 7) == 0))) {
            return failf("T10P512R qtab");
        }
        for (long _i2543 = 0; _i2543 < _T10P512RC_N; _i2543++) {
            b = _T10P512RC[_i2543][0]; v = _T10P512RC[_i2543][1];
            if (((pay[b])) != (v)) {
                return failf("T10P512R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P512R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211000: T10P5130 singleton 88B (sig c4050000, S0 88B first-hand) */
    if ((n) == (195261)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P513S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5130 const");
        }
        printf("CLOSED T10P5130 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T211005: T10P5131 singleton 88B (sig 5ca60b00) */
    if ((n) == (195262)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P513S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5131 const");
        }
        printf("CLOSED T10P5131 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T211010: T10P513A: 16x88B sig 5ce6bf00, raw lencode (b5 const f5, no edge), m-tab b4,b5,b51-55,b80-83 */
    if ((195263) <= (n) && (n) <= (195278)) {
        off = (((n) - (195263)));
        if ((paylen) != (88)) {
            return failf("T10P513A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P513A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[51]));
        _s0[3] = (uint8_t)((pay[52]));
        _s0[4] = (uint8_t)((pay[53]));
        _s0[5] = (uint8_t)((pay[54]));
        _s0[6] = (uint8_t)((pay[55]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P513AM + (off) * 11), 11) == 0))) {
            return failf("T10P513A mtab");
        }
        for (long _i2544 = 0; _i2544 < _T10P513AC_N; _i2544++) {
            b = _T10P513AC[_i2544][0]; v = _T10P513AC[_i2544][1];
            if (((pay[b])) != (v)) {
                return failf("T10P513A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P513A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211026: T10P513C: 10x88B sig 5ca60b00, raw lencode (b5 const f5, no edge), m-tab b84-87 */
    if ((195279) <= (n) && (n) <= (195288)) {
        off = (((n) - (195279)));
        if ((paylen) != (88)) {
            return failf("T10P513C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P513C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P513CM + (off) * 4), 4) == 0))) {
            return failf("T10P513C mtab");
        }
        for (long _i2545 = 0; _i2545 < _T10P513CC_N; _i2545++) {
            b = _T10P513CC[_i2545][0]; v = _T10P513CC[_i2545][1];
            if (((pay[b])) != (v)) {
                return failf("T10P513C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P513C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211040: T10P513Q: 4x16 88B sig cc65ba00, raw lencode (b5 carry Q-off 38->39 N 195327->195328 f5ff->f601), QM7 b52-54,b80-83 by col + QR1 b84 by row */
    if ((195289) <= (n) && (n) <= (195352)) {
        off = (((n) - (195289)));
        if ((paylen) != (88)) {
            return failf("T10P513Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P513Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P513M + (m) * 7), 7) == 0))) {
            return failf("T10P513Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P513QR + (q) * 1), 1) == 0))) {
            return failf("T10P513Q rtab");
        }
        for (long _i2546 = 0; _i2546 < _T10P513QC_N; _i2546++) {
            b = _T10P513QC[_i2546][0]; v = _T10P513QC[_i2546][1];
            if (((pay[b])) != (v)) {
                return failf("T10P513Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P513Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211059: T10P513R: 256x88B sig 645ca60b, counter b4=(0x33+2off)&FF b5=0xf6+(off>=103)+(off>=231) edges off 103/231 (N 195456/195584), RM8 b0,b9-11,b80-83 by col + RQ7 b52-54,b76-79 by row */
    if ((195353) <= (n) && (n) <= (195608)) {
        off = (((n) - (195353)));
        if ((paylen) != (88)) {
            return failf("T10P513R paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((246) + ((off) >= (103)))) + ((off) >= (231))))) {
            return failf("T10P513R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P513RM + (c) * 8), 8) == 0))) {
            return failf("T10P513R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P513RQ + (r) * 7), 7) == 0))) {
            return failf("T10P513R qtab");
        }
        for (long _i2547 = 0; _i2547 < _T10P513RC_N; _i2547++) {
            b = _T10P513RC[_i2547][0]; v = _T10P513RC[_i2547][1];
            if (((pay[b])) != (v)) {
                return failf("T10P513R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P513R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211078: T10P5140 singleton 88B (sig 06060000, S0 88B first-hand) */
    if ((n) == (195609)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P514S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5140 const");
        }
        printf("CLOSED T10P5140 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T211083: T10P5141 singleton 88B (sig d20c0c00) */
    if ((n) == (195610)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P514S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5141 const");
        }
        printf("CLOSED T10P5141 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T211088: T10P514A: 16x88B sig 72cdc000, raw lencode (b5 const f8, no edge), m-tab b4,b5,b20-23,b80-83 */
    if ((195611) <= (n) && (n) <= (195626)) {
        off = (((n) - (195611)));
        if ((paylen) != (88)) {
            return failf("T10P514A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P514A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[20]));
        _s0[3] = (uint8_t)((pay[21]));
        _s0[4] = (uint8_t)((pay[22]));
        _s0[5] = (uint8_t)((pay[23]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P514AM + (off) * 10), 10) == 0))) {
            return failf("T10P514A mtab");
        }
        for (long _i2548 = 0; _i2548 < _T10P514AC_N; _i2548++) {
            b = _T10P514AC[_i2548][0]; v = _T10P514AC[_i2548][1];
            if (((pay[b])) != (v)) {
                return failf("T10P514A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P514A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211104: T10P514C: 10x88B sig d60c0c00, raw lencode (b5 const f8, no edge), m-tab b20,b84-87 */
    if ((195627) <= (n) && (n) <= (195636)) {
        off = (((n) - (195627)));
        if ((paylen) != (88)) {
            return failf("T10P514C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P514C lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P514CM + (off) * 5), 5) == 0))) {
            return failf("T10P514C mtab");
        }
        for (long _i2549 = 0; _i2549 < _T10P514CC_N; _i2549++) {
            b = _T10P514CC[_i2549][0]; v = _T10P514CC[_i2549][1];
            if (((pay[b])) != (v)) {
                return failf("T10P514C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P514C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211119: T10P514Q: 4x16 88B sig 6e44f500, raw lencode (b5 const f8, no edge), QM10 b0-2,b19,b27,b32,b80-83 by col + QR2 b84,b85 by row */
    if ((195637) <= (n) && (n) <= (195700)) {
        off = (((n) - (195637)));
        if ((paylen) != (88)) {
            return failf("T10P514Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P514Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[32]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P514M + (m) * 10), 10) == 0))) {
            return failf("T10P514Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P514QR + (q) * 2), 2) == 0))) {
            return failf("T10P514Q rtab");
        }
        for (long _i2550 = 0; _i2550 < _T10P514QC_N; _i2550++) {
            b = _T10P514QC[_i2550][0]; v = _T10P514QC[_i2550][1];
            if (((pay[b])) != (v)) {
                return failf("T10P514Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P514Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211139: T10P514R: 256x88B sig ecceb70e, counter b4=(0xeb+2off)&FF b5=0xf8+(off>=11)+(off>=139) edges off 11/139 (N 195712/195840), RM7 b32-34,b76-79 by col + RQ10 b21-23,b26-28,b80-83 by row */
    if ((195701) <= (n) && (n) <= (195956)) {
        off = (((n) - (195701)));
        if ((paylen) != (88)) {
            return failf("T10P514R paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((248) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10P514R counter");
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
        if (!((memcmp(_s0, (_hg__T10P514RM + (c) * 7), 7) == 0))) {
            return failf("T10P514R mtab");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[23]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[28]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P514RQ + (r) * 10), 10) == 0))) {
            return failf("T10P514R qtab");
        }
        for (long _i2551 = 0; _i2551 < _T10P514RC_N; _i2551++) {
            b = _T10P514RC[_i2551][0]; v = _T10P514RC[_i2551][1];
            if (((pay[b])) != (v)) {
                return failf("T10P514R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P514R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211159: T10P5150 singleton 88B (sig 06060000, S0 88B first-hand) */
    if ((n) == (195957)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P515S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5150 const");
        }
        printf("CLOSED T10P5150 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T211164: T10P5151 singleton 88B (sig a21f0c00) */
    if ((n) == (195958)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P515S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5151 const");
        }
        printf("CLOSED T10P5151 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T211169: T10P515A: 16x88B sig a2dfc000, raw lencode (b5 carry A-off 8->9 N 195967->195968 faff->fb01), m-tab b4,b5,b40-43,b80-83 */
    if ((195959) <= (n) && (n) <= (195974)) {
        off = (((n) - (195959)));
        if ((paylen) != (88)) {
            return failf("T10P515A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P515A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[40]));
        _s0[3] = (uint8_t)((pay[41]));
        _s0[4] = (uint8_t)((pay[42]));
        _s0[5] = (uint8_t)((pay[43]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P515AM + (off) * 10), 10) == 0))) {
            return failf("T10P515A mtab");
        }
        for (long _i2552 = 0; _i2552 < _T10P515AC_N; _i2552++) {
            b = _T10P515AC[_i2552][0]; v = _T10P515AC[_i2552][1];
            if (((pay[b])) != (v)) {
                return failf("T10P515A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P515A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211185: T10P515C: 10x88B sig a21f0c00, raw lencode (b5 const fb, no edge), m-tab b40,b84-87 */
    if ((195975) <= (n) && (n) <= (195984)) {
        off = (((n) - (195975)));
        if ((paylen) != (88)) {
            return failf("T10P515C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P515C lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P515CM + (off) * 5), 5) == 0))) {
            return failf("T10P515C mtab");
        }
        for (long _i2553 = 0; _i2553 < _T10P515CC_N; _i2553++) {
            b = _T10P515CC[_i2553][0]; v = _T10P515CC[_i2553][1];
            if (((pay[b])) != (v)) {
                return failf("T10P515C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P515C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211200: T10P515Q: 4x16 88B sig a2dfd000, raw lencode (b5 const fb, no edge), QM8 b40,b41,b46,b47,b80-83 by col + QR1 b84 by row */
    if ((195985) <= (n) && (n) <= (196048)) {
        off = (((n) - (195985)));
        if ((paylen) != (88)) {
            return failf("T10P515Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P515Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P515M + (m) * 8), 8) == 0))) {
            return failf("T10P515Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P515QR + (q) * 1), 1) == 0))) {
            return failf("T10P515Q rtab");
        }
        for (long _i2554 = 0; _i2554 < _T10P515QC_N; _i2554++) {
            b = _T10P515QC[_i2554][0]; v = _T10P515QC[_i2554][1];
            if (((pay[b])) != (v)) {
                return failf("T10P515Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P515Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211219: T10P515R: 256x88B sig d6ea350a, counter b4=(0xa3+2off)&FF b5=0xfb+(off>=47)+(off>=175) edges off 47/175 (N 196096/196224), RM7 b52-54,b76-79 by col + RQ7 b44-46,b80-83 by row */
    if ((196049) <= (n) && (n) <= (196304)) {
        off = (((n) - (196049)));
        if ((paylen) != (88)) {
            return failf("T10P515R paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((251) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10P515R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P515RM + (c) * 7), 7) == 0))) {
            return failf("T10P515R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P515RQ + (r) * 7), 7) == 0))) {
            return failf("T10P515R qtab");
        }
        for (long _i2555 = 0; _i2555 < _T10P515RC_N; _i2555++) {
            b = _T10P515RC[_i2555][0]; v = _T10P515RC[_i2555][1];
            if (((pay[b])) != (v)) {
                return failf("T10P515R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P515R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211238: T10P5160 singleton 88B (sig 06060000, S0 88B first-hand) */
    if ((n) == (196305)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P516S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5160 const");
        }
        printf("CLOSED T10P5160 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T211243: T10P5161 singleton 88B (sig a21f0c00) */
    if ((n) == (196306)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P516S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5161 const");
        }
        printf("CLOSED T10P5161 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T211248: T10P516A: 16x88B sig 26fac100, raw lencode (b5 const fd, no edge), m-tab b4,b5,b52-55,b80-83 */
    if ((196307) <= (n) && (n) <= (196322)) {
        off = (((n) - (196307)));
        if ((paylen) != (88)) {
            return failf("T10P516A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P516A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P516AM + (off) * 10), 10) == 0))) {
            return failf("T10P516A mtab");
        }
        for (long _i2556 = 0; _i2556 < _T10P516AC_N; _i2556++) {
            b = _T10P516AC[_i2556][0]; v = _T10P516AC[_i2556][1];
            if (((pay[b])) != (v)) {
                return failf("T10P516A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P516A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211264: T10P516C: 10x88B sig cc6c0c00, raw lencode (b5 const fd, no edge), m-tab b84-87 */
    if ((196323) <= (n) && (n) <= (196332)) {
        off = (((n) - (196323)));
        if ((paylen) != (88)) {
            return failf("T10P516C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P516C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P516CM + (off) * 4), 4) == 0))) {
            return failf("T10P516C mtab");
        }
        for (long _i2557 = 0; _i2557 < _T10P516CC_N; _i2557++) {
            b = _T10P516CC[_i2557][0]; v = _T10P516CC[_i2557][1];
            if (((pay[b])) != (v)) {
                return failf("T10P516C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P516C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211278: T10P516Q: 4x16 88B sig a2dac600, raw lencode (b5 carry Q-off 18->19 N 196351->196352 fdff->fe01), QM10 b0,b1,b10-13,b80-83 by col + QR4 b84-87 by row */
    if ((196333) <= (n) && (n) <= (196396)) {
        off = (((n) - (196333)));
        if ((paylen) != (88)) {
            return failf("T10P516Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P516Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P516M + (m) * 10), 10) == 0))) {
            return failf("T10P516Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P516QR + (q) * 4), 4) == 0))) {
            return failf("T10P516Q rtab");
        }
        for (long _i2558 = 0; _i2558 < _T10P516QC_N; _i2558++) {
            b = _T10P516QC[_i2558][0]; v = _T10P516QC[_i2558][1];
            if (((pay[b])) != (v)) {
                return failf("T10P516Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P516Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211298: T10P516R: 256x88B sig a2ba6d0c, counter b4=(0x5b+2off)&FF b5=0xfe+(off>=83)+(off>=211) edges off 83/211 (N 196480/196608), RM8 b16-19,b80-83 by col + RQ10 b0,b1,b10-13,b76-79 by row */
    if ((196397) <= (n) && (n) <= (196652)) {
        off = (((n) - (196397)));
        if ((paylen) != (88)) {
            return failf("T10P516R paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((((254) + ((off) >= (83)))) + ((off) >= (211)))) & (255)))) {
            return failf("T10P516R counter");
        }
        if (((pay[6])) != (((65) + ((off) >= (211))))) {
            return failf("T10P516R b6");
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
        if (!((memcmp(_s0, (_hg__T10P516RM + (c) * 8), 8) == 0))) {
            return failf("T10P516R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P516RQ + (r) * 10), 10) == 0))) {
            return failf("T10P516R qtab");
        }
        for (long _i2559 = 0; _i2559 < _T10P516RC_N; _i2559++) {
            b = _T10P516RC[_i2559][0]; v = _T10P516RC[_i2559][1];
            if (((pay[b])) != (v)) {
                return failf("T10P516R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P516R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211320: T10P5170 singleton 88B (sig 36060000, S0 88B first-hand) */
    if ((n) == (196653)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P517S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5170 const");
        }
        printf("CLOSED T10P5170 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T211325: T10P5171 singleton 88B (sig ba6d0c00) */
    if ((n) == (196654)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P517S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5171 const");
        }
        printf("CLOSED T10P5171 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T211330: T10P517A: 16x88B sig 9e89cf00, raw lencode (b5 const 00, no edge), m-tab b0,b4,b5,b19,b27,b80-83 */
    if ((196655) <= (n) && (n) <= (196670)) {
        off = (((n) - (196655)));
        if ((paylen) != (88)) {
            return failf("T10P517A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P517A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[4]));
        _s0[2] = (uint8_t)((pay[5]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P517AM + (off) * 9), 9) == 0))) {
            return failf("T10P517A mtab");
        }
        for (long _i2560 = 0; _i2560 < _T10P517AC_N; _i2560++) {
            b = _T10P517AC[_i2560][0]; v = _T10P517AC[_i2560][1];
            if (((pay[b])) != (v)) {
                return failf("T10P517A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P517A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211346: T10P517C: 10x88B sig 0a720c00, raw lencode (b5 const 00, no edge), m-tab b84-87 */
    if ((196671) <= (n) && (n) <= (196680)) {
        off = (((n) - (196671)));
        if ((paylen) != (88)) {
            return failf("T10P517C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P517C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P517CM + (off) * 4), 4) == 0))) {
            return failf("T10P517C mtab");
        }
        for (long _i2561 = 0; _i2561 < _T10P517CC_N; _i2561++) {
            b = _T10P517CC[_i2561][0]; v = _T10P517CC[_i2561][1];
            if (((pay[b])) != (v)) {
                return failf("T10P517C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P517C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211360: T10P517Q: 4x16 88B sig 0af2c600, raw lencode (b5 carry Q-off 54->55 N 196735->196736 00ff->0101), QM8 b32-35,b80-83 by col + QR3 b84-86 by row */
    if ((196681) <= (n) && (n) <= (196744)) {
        off = (((n) - (196681)));
        if ((paylen) != (88)) {
            return failf("T10P517Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P517Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P517M + (m) * 8), 8) == 0))) {
            return failf("T10P517Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P517QR + (q) * 3), 3) == 0))) {
            return failf("T10P517Q rtab");
        }
        for (long _i2562 = 0; _i2562 < _T10P517QC_N; _i2562++) {
            b = _T10P517QC[_i2562][0]; v = _T10P517QC[_i2562][1];
            if (((pay[b])) != (v)) {
                return failf("T10P517Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P517Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211379: T10P517R: 256x88B sig fcf2550e, counter b4=(0x13+2off)&FF b5=0x01+(off>=119)+(off>=247) edges off 119/247 (N 196864/196992), RM8 b40-43,b80-83 by col + RQ8 b32-35,b76-79 by row */
    if ((196745) <= (n) && (n) <= (197000)) {
        off = (((n) - (196745)));
        if ((paylen) != (88)) {
            return failf("T10P517R paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((1) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10P517R counter");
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
        if (!((memcmp(_s0, (_hg__T10P517RM + (c) * 8), 8) == 0))) {
            return failf("T10P517R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P517RQ + (r) * 8), 8) == 0))) {
            return failf("T10P517R qtab");
        }
        for (long _i2563 = 0; _i2563 < _T10P517RC_N; _i2563++) {
            b = _T10P517RC[_i2563][0]; v = _T10P517RC[_i2563][1];
            if (((pay[b])) != (v)) {
                return failf("T10P517R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P517R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211398: T10P5180 singleton 88B (sig 36060000, S0 88B first-hand) */
    if ((n) == (197001)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P518S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5180 const");
        }
        printf("CLOSED T10P5180 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T211403: T10P5181 singleton 88B (sig 7e640c00) */
    if ((n) == (197002)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P518S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5181 const");
        }
        printf("CLOSED T10P5181 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T211408: T10P518A: 16x88B sig 7e04c900, raw lencode (b5 const 03, no edge), m-tab b4,b5,b40,b41,b46,b47,b80-83 */
    if ((197003) <= (n) && (n) <= (197018)) {
        off = (((n) - (197003)));
        if ((paylen) != (88)) {
            return failf("T10P518A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P518A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[40]));
        _s0[3] = (uint8_t)((pay[41]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[47]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P518AM + (off) * 10), 10) == 0))) {
            return failf("T10P518A mtab");
        }
        for (long _i2564 = 0; _i2564 < _T10P518AC_N; _i2564++) {
            b = _T10P518AC[_i2564][0]; v = _T10P518AC[_i2564][1];
            if (((pay[b])) != (v)) {
                return failf("T10P518A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P518A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211424: T10P518C: 10x88B sig 7e640c00, raw lencode (b5 const 03, no edge), m-tab b84-87 */
    if ((197019) <= (n) && (n) <= (197028)) {
        off = (((n) - (197019)));
        if ((paylen) != (88)) {
            return failf("T10P518C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P518C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P518CM + (off) * 4), 4) == 0))) {
            return failf("T10P518C mtab");
        }
        for (long _i2565 = 0; _i2565 < _T10P518CC_N; _i2565++) {
            b = _T10P518CC[_i2565][0]; v = _T10P518CC[_i2565][1];
            if (((pay[b])) != (v)) {
                return failf("T10P518C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P518C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211438: T10P518Q: 4x16 88B sig 7e64ce00, raw lencode (b5 const 03, no edge), QM8 b52-55,b80-83 by col + QR4 b84-87 by row */
    if ((197029) <= (n) && (n) <= (197092)) {
        off = (((n) - (197029)));
        if ((paylen) != (88)) {
            return failf("T10P518Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P518Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P518M + (m) * 8), 8) == 0))) {
            return failf("T10P518Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P518QR + (q) * 4), 4) == 0))) {
            return failf("T10P518Q rtab");
        }
        for (long _i2566 = 0; _i2566 < _T10P518QC_N; _i2566++) {
            b = _T10P518QC[_i2566][0]; v = _T10P518QC[_i2566][1];
            if (((pay[b])) != (v)) {
                return failf("T10P518Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P518Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211457: T10P518R: 256x88B sig ec47e60c, counter b4=(0xcb+2off)&FF b5=0x03+(off>=27)+(off>=155) edges off 27/155 (N 197120/197248), RM7 b52-54,b80-83 by col + RQ8 b48-51,b76-79 by row */
    if ((197093) <= (n) && (n) <= (197348)) {
        off = (((n) - (197093)));
        if ((paylen) != (88)) {
            return failf("T10P518R paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((3) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10P518R counter");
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
        if (!((memcmp(_s0, (_hg__T10P518RM + (c) * 7), 7) == 0))) {
            return failf("T10P518R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P518RQ + (r) * 8), 8) == 0))) {
            return failf("T10P518R qtab");
        }
        for (long _i2567 = 0; _i2567 < _T10P518RC_N; _i2567++) {
            b = _T10P518RC[_i2567][0]; v = _T10P518RC[_i2567][1];
            if (((pay[b])) != (v)) {
                return failf("T10P518R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P518R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211476: T10P5190 singleton 88B (sig 3a060000, S0 88B first-hand) */
    if ((n) == (197349)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P519S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5190 const");
        }
        printf("CLOSED T10P5190 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T211481: T10P5191 singleton 88B (sig 91750c00) */
    if ((n) == (197350)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P519S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5191 const");
        }
        printf("CLOSED T10P5191 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T211486: T10P519A: 16x88B sig 167bc700, raw lencode (b5 const 05, no edge), m-tab b0,b4,b5,b10,b11,b80-83 */
    if ((197351) <= (n) && (n) <= (197366)) {
        off = (((n) - (197351)));
        if ((paylen) != (88)) {
            return failf("T10P519A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P519A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[4]));
        _s0[2] = (uint8_t)((pay[5]));
        _s0[3] = (uint8_t)((pay[10]));
        _s0[4] = (uint8_t)((pay[11]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P519AM + (off) * 9), 9) == 0))) {
            return failf("T10P519A mtab");
        }
        for (long _i2568 = 0; _i2568 < _T10P519AC_N; _i2568++) {
            b = _T10P519AC[_i2568][0]; v = _T10P519AC[_i2568][1];
            if (((pay[b])) != (v)) {
                return failf("T10P519A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P519A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211502: T10P519C: 10x88B sig 83770c00, raw lencode (b5 carry C-off 8->9 N 197375->197376 05ff->0601), m-tab b84-87 */
    if ((197367) <= (n) && (n) <= (197376)) {
        off = (((n) - (197367)));
        if ((paylen) != (88)) {
            return failf("T10P519C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P519C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P519CM + (off) * 4), 4) == 0))) {
            return failf("T10P519C mtab");
        }
        for (long _i2569 = 0; _i2569 < _T10P519CC_N; _i2569++) {
            b = _T10P519CC[_i2569][0]; v = _T10P519CC[_i2569][1];
            if (((pay[b])) != (v)) {
                return failf("T10P519C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P519C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211516: T10P519Q: 4x16 88B sig 7378c700, raw lencode (b5 const 06, no edge), QM8 b20-23,b80-83 by col + QR1 b84 by row */
    if ((197377) <= (n) && (n) <= (197440)) {
        off = (((n) - (197377)));
        if ((paylen) != (88)) {
            return failf("T10P519Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P519Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P519M + (m) * 8), 8) == 0))) {
            return failf("T10P519Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P519QR + (q) * 1), 1) == 0))) {
            return failf("T10P519Q rtab");
        }
        for (long _i2570 = 0; _i2570 < _T10P519QC_N; _i2570++) {
            b = _T10P519QC[_i2570][0]; v = _T10P519QC[_i2570][1];
            if (((pay[b])) != (v)) {
                return failf("T10P519Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P519Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211535: T10P519R: 256x88B sig f349950e, counter b4=(0x83+2off)&FF b5=0x06+(off>=63)+(off>=191) edges off 63/191 (N 197504/197632), RM7 b1,b26,b27,b80-83 by col + RQ8 b20-23,b76-79 by row */
    if ((197441) <= (n) && (n) <= (197696)) {
        off = (((n) - (197441)));
        if ((paylen) != (88)) {
            return failf("T10P519R paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((6) + ((off) >= (63)))) + ((off) >= (191))))) {
            return failf("T10P519R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P519RM + (c) * 7), 7) == 0))) {
            return failf("T10P519R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P519RQ + (r) * 8), 8) == 0))) {
            return failf("T10P519R qtab");
        }
        for (long _i2571 = 0; _i2571 < _T10P519RC_N; _i2571++) {
            b = _T10P519RC[_i2571][0]; v = _T10P519RC[_i2571][1];
            if (((pay[b])) != (v)) {
                return failf("T10P519R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P519R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211554: T10P5200 singleton 88B (sig 3b060000, S0 88B first-hand) */
    if ((n) == (197697)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P520S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5200 const");
        }
        printf("CLOSED T10P5200 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T211559: T10P5201 singleton 88B (sig 556d0c00) */
    if ((n) == (197698)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P520S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5201 const");
        }
        printf("CLOSED T10P5201 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T211564: T10P520A: 16x88B sig 554dc700, raw lencode (b5 const 08, no edge), m-tab b4,b5,b32-34,b80-83 */
    if ((197699) <= (n) && (n) <= (197714)) {
        off = (((n) - (197699)));
        if ((paylen) != (88)) {
            return failf("T10P520A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P520A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[32]));
        _s0[3] = (uint8_t)((pay[33]));
        _s0[4] = (uint8_t)((pay[34]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P520AM + (off) * 9), 9) == 0))) {
            return failf("T10P520A mtab");
        }
        for (long _i2572 = 0; _i2572 < _T10P520AC_N; _i2572++) {
            b = _T10P520AC[_i2572][0]; v = _T10P520AC[_i2572][1];
            if (((pay[b])) != (v)) {
                return failf("T10P520A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P520A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211580: T10P520C: 10x88B sig cd650c00, raw lencode (b5 const 08, no edge), m-tab b84-87 */
    if ((197715) <= (n) && (n) <= (197724)) {
        off = (((n) - (197715)));
        if ((paylen) != (88)) {
            return failf("T10P520C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P520C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P520CM + (off) * 4), 4) == 0))) {
            return failf("T10P520C mtab");
        }
        for (long _i2573 = 0; _i2573 < _T10P520CC_N; _i2573++) {
            b = _T10P520CC[_i2573][0]; v = _T10P520CC[_i2573][1];
            if (((pay[b])) != (v)) {
                return failf("T10P520C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P520C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211594: T10P520Q: 4x16 88B sig cd45c700, raw lencode (b5 carry Q-off 34->35 N 197759->197760 08ff->0901), QM8 b40-43,b80-83 by col + QR4 b84-87 by row */
    if ((197725) <= (n) && (n) <= (197788)) {
        off = (((n) - (197725)));
        if ((paylen) != (88)) {
            return failf("T10P520Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P520Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P520M + (m) * 8), 8) == 0))) {
            return failf("T10P520Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P520QR + (q) * 4), 4) == 0))) {
            return failf("T10P520Q rtab");
        }
        for (long _i2574 = 0; _i2574 < _T10P520QC_N; _i2574++) {
            b = _T10P520QC[_i2574][0]; v = _T10P520QC[_i2574][1];
            if (((pay[b])) != (v)) {
                return failf("T10P520Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P520Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211613: T10P520R: 256x88B sig e986430f, counter b4=(0x3b+2off)&FF b5=0x09+(off>=99)+(off>=227) edges off 99/227 (N 197888/198016), RM10 b22,b30,b31,b39,b46,b47,b80-83 by col + RQ8 b40-43,b76-79 by row */
    if ((197789) <= (n) && (n) <= (198044)) {
        off = (((n) - (197789)));
        if ((paylen) != (88)) {
            return failf("T10P520R paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((9) + ((off) >= (99)))) + ((off) >= (227))))) {
            return failf("T10P520R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[47]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P520RM + (c) * 10), 10) == 0))) {
            return failf("T10P520R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P520RQ + (r) * 8), 8) == 0))) {
            return failf("T10P520R qtab");
        }
        for (long _i2575 = 0; _i2575 < _T10P520RC_N; _i2575++) {
            b = _T10P520RC[_i2575][0]; v = _T10P520RC[_i2575][1];
            if (((pay[b])) != (v)) {
                return failf("T10P520R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P520R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211633: T10P5210 singleton 88B (sig 3b060000, S0 88B first-hand) */
    if ((n) == (198045)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P521S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5210 const");
        }
        printf("CLOSED T10P5210 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T211638: T10P5211 singleton 88B (sig cd650c00) */
    if ((n) == (198046)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P521S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5211 const");
        }
        printf("CLOSED T10P5211 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T211643: T10P521A: 16x88B sig cd85c900, raw lencode (b5 const 0b, no edge), m-tab b4,b5,b52-54,b80-83 */
    if ((198047) <= (n) && (n) <= (198062)) {
        off = (((n) - (198047)));
        if ((paylen) != (88)) {
            return failf("T10P521A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P521A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P521AM + (off) * 9), 9) == 0))) {
            return failf("T10P521A mtab");
        }
        for (long _i2576 = 0; _i2576 < _T10P521AC_N; _i2576++) {
            b = _T10P521AC[_i2576][0]; v = _T10P521AC[_i2576][1];
            if (((pay[b])) != (v)) {
                return failf("T10P521A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P521A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211659: T10P521C: 10x88B sig cd650c00, raw lencode (b5 const 0b, no edge), m-tab b84-87 */
    if ((198063) <= (n) && (n) <= (198072)) {
        off = (((n) - (198063)));
        if ((paylen) != (88)) {
            return failf("T10P521C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P521C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P521CM + (off) * 4), 4) == 0))) {
            return failf("T10P521C mtab");
        }
        for (long _i2577 = 0; _i2577 < _T10P521CC_N; _i2577++) {
            b = _T10P521CC[_i2577][0]; v = _T10P521CC[_i2577][1];
            if (((pay[b])) != (v)) {
                return failf("T10P521C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P521C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211673: T10P521Q: 4x16 88B sig d25cc600, raw lencode (b5 const 0b, no edge), QM7 b52-54,b80-83 by col + QR1 b84 by row */
    if ((198073) <= (n) && (n) <= (198136)) {
        off = (((n) - (198073)));
        if ((paylen) != (88)) {
            return failf("T10P521Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P521Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P521M + (m) * 7), 7) == 0))) {
            return failf("T10P521Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P521QR + (q) * 1), 1) == 0))) {
            return failf("T10P521Q rtab");
        }
        for (long _i2578 = 0; _i2578 < _T10P521QC_N; _i2578++) {
            b = _T10P521QC[_i2578][0]; v = _T10P521QC[_i2578][1];
            if (((pay[b])) != (v)) {
                return failf("T10P521Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P521Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211692: T10P521R: 256x88B sig dacc650c, counter b4=(0xf3+2off)&FF b5=0x0b+(off>=7)+(off>=135) edges off 7/135 (N 198144/198272), RM7 b9-11,b80-83 by col + RQ7 b52-54,b76-79 by row */
    if ((198137) <= (n) && (n) <= (198392)) {
        off = (((n) - (198137)));
        if ((paylen) != (88)) {
            return failf("T10P521R paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((11) + ((off) >= (7)))) + ((off) >= (135))))) {
            return failf("T10P521R counter");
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
        if (!((memcmp(_s0, (_hg__T10P521RM + (c) * 7), 7) == 0))) {
            return failf("T10P521R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P521RQ + (r) * 7), 7) == 0))) {
            return failf("T10P521R qtab");
        }
        for (long _i2579 = 0; _i2579 < _T10P521RC_N; _i2579++) {
            b = _T10P521RC[_i2579][0]; v = _T10P521RC[_i2579][1];
            if (((pay[b])) != (v)) {
                return failf("T10P521R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P521R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211711: T10P5220 singleton 88B (sig 71060000, S0 88B first-hand) */
    if ((n) == (198393)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P522S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5220 const");
        }
        printf("CLOSED T10P5220 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T211716: T10P5221 singleton 88B (sig 35e20c00) */
    if ((n) == (198394)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P522S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5221 const");
        }
        printf("CLOSED T10P5221 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T211721: T10P522A: 16x88B sig 2523ce00, raw lencode (b5 carry A-off 4->5 N 198399->198400 0dff->0e01), m-tab b4,b5,b20-23,b80-83 */
    if ((198395) <= (n) && (n) <= (198410)) {
        off = (((n) - (198395)));
        if ((paylen) != (88)) {
            return failf("T10P522A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P522A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[20]));
        _s0[3] = (uint8_t)((pay[21]));
        _s0[4] = (uint8_t)((pay[22]));
        _s0[5] = (uint8_t)((pay[23]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P522AM + (off) * 10), 10) == 0))) {
            return failf("T10P522A mtab");
        }
        for (long _i2580 = 0; _i2580 < _T10P522AC_N; _i2580++) {
            b = _T10P522AC[_i2580][0]; v = _T10P522AC[_i2580][1];
            if (((pay[b])) != (v)) {
                return failf("T10P522A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P522A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211737: T10P522C: 10x88B sig 33e20c00, raw lencode (b5 const 0e, no edge), m-tab b84-87 */
    if ((198411) <= (n) && (n) <= (198420)) {
        off = (((n) - (198411)));
        if ((paylen) != (88)) {
            return failf("T10P522C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P522C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P522CM + (off) * 4), 4) == 0))) {
            return failf("T10P522C mtab");
        }
        for (long _i2581 = 0; _i2581 < _T10P522CC_N; _i2581++) {
            b = _T10P522CC[_i2581][0]; v = _T10P522CC[_i2581][1];
            if (((pay[b])) != (v)) {
                return failf("T10P522C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P522C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211751: T10P522Q: 4x16 88B sig 4f91f200, raw lencode (b5 const 0e, no edge), QM9 b0-2,b19,b27,b80-83 by col + QR4 b84-87 by row */
    if ((198421) <= (n) && (n) <= (198484)) {
        off = (((n) - (198421)));
        if ((paylen) != (88)) {
            return failf("T10P522Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P522Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P522M + (m) * 9), 9) == 0))) {
            return failf("T10P522Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P522QR + (q) * 4), 4) == 0))) {
            return failf("T10P522Q rtab");
        }
        for (long _i2582 = 0; _i2582 < _T10P522QC_N; _i2582++) {
            b = _T10P522QC[_i2582][0]; v = _T10P522QC[_i2582][1];
            if (((pay[b])) != (v)) {
                return failf("T10P522Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P522Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211771: T10P522R: 256x88B sig e392b008, counter b4=(0xab+2off)&FF b5=0x0e+(off>=43)+(off>=171) edges off 43/171 (N 198528/198656), RM8 b32-35,b76-79 by col + RQ8 b21,b22,b26,b27,b80-83 by row */
    if ((198485) <= (n) && (n) <= (198740)) {
        off = (((n) - (198485)));
        if ((paylen) != (88)) {
            return failf("T10P522R paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((14) + ((off) >= (43)))) + ((off) >= (171))))) {
            return failf("T10P522R counter");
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
        if (!((memcmp(_s0, (_hg__T10P522RM + (c) * 8), 8) == 0))) {
            return failf("T10P522R mtab");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P522RQ + (r) * 8), 8) == 0))) {
            return failf("T10P522R qtab");
        }
        for (long _i2583 = 0; _i2583 < _T10P522RC_N; _i2583++) {
            b = _T10P522RC[_i2583][0]; v = _T10P522RC[_i2583][1];
            if (((pay[b])) != (v)) {
                return failf("T10P522R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P522R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211790: T10P5230 singleton 88B (sig 71060000, S0 88B first-hand) */
    if ((n) == (198741)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P523S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5230 const");
        }
        printf("CLOSED T10P5230 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T211795: T10P5231 singleton 88B (sig 93e20c00) */
    if ((n) == (198742)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P523S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5231 const");
        }
        printf("CLOSED T10P5231 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T211800: T10P523A: 16x88B sig 9302ce00, raw lencode (b5 const 10, no edge), m-tab b4,b5,b40,b41,b80-83 */
    if ((198743) <= (n) && (n) <= (198758)) {
        off = (((n) - (198743)));
        if ((paylen) != (88)) {
            return failf("T10P523A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P523A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[40]));
        _s0[3] = (uint8_t)((pay[41]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P523AM + (off) * 8), 8) == 0))) {
            return failf("T10P523A mtab");
        }
        for (long _i2584 = 0; _i2584 < _T10P523AC_N; _i2584++) {
            b = _T10P523AC[_i2584][0]; v = _T10P523AC[_i2584][1];
            if (((pay[b])) != (v)) {
                return failf("T10P523A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P523A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211815: T10P523C: 10x88B sig 93e20c00, raw lencode (b5 const 10, no edge), m-tab b84-87 */
    if ((198759) <= (n) && (n) <= (198768)) {
        off = (((n) - (198759)));
        if ((paylen) != (88)) {
            return failf("T10P523C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P523C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P523CM + (off) * 4), 4) == 0))) {
            return failf("T10P523C mtab");
        }
        for (long _i2585 = 0; _i2585 < _T10P523CC_N; _i2585++) {
            b = _T10P523CC[_i2585][0]; v = _T10P523CC[_i2585][1];
            if (((pay[b])) != (v)) {
                return failf("T10P523C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P523C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211829: T10P523Q: 4x16 88B sig 9302d800, raw lencode (b5 carry Q-off 14->15 N 198783->198784 10ff->1101), QM9 b40-42,b46,b47,b80-83 by col + QR1 b84 by row */
    if ((198769) <= (n) && (n) <= (198832)) {
        off = (((n) - (198769)));
        if ((paylen) != (88)) {
            return failf("T10P523Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P523Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P523M + (m) * 9), 9) == 0))) {
            return failf("T10P523Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P523QR + (q) * 1), 1) == 0))) {
            return failf("T10P523Q rtab");
        }
        for (long _i2586 = 0; _i2586 < _T10P523QC_N; _i2586++) {
            b = _T10P523QC[_i2586][0]; v = _T10P523QC[_i2586][1];
            if (((pay[b])) != (v)) {
                return failf("T10P523Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P523Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211849: T10P523R: 256x88B sig dd925e0f, counter b4=(0x63+2off)&FF b5=0x11+(off>=79)+(off>=207) edges off 79/207 (N 198912/199040), RM8 b52-55,b76-79 by col + RQ8 b44-47,b80-83 by row */
    if ((198833) <= (n) && (n) <= (199088)) {
        off = (((n) - (198833)));
        if ((paylen) != (88)) {
            return failf("T10P523R paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((17) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10P523R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P523RM + (c) * 8), 8) == 0))) {
            return failf("T10P523R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P523RQ + (r) * 8), 8) == 0))) {
            return failf("T10P523R qtab");
        }
        for (long _i2587 = 0; _i2587 < _T10P523RC_N; _i2587++) {
            b = _T10P523RC[_i2587][0]; v = _T10P523RC[_i2587][1];
            if (((pay[b])) != (v)) {
                return failf("T10P523R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P523R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211868: T10P5240 singleton 88B (sig 71060000, S0 88B first-hand) */
    if ((n) == (199089)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P524S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5240 const");
        }
        printf("CLOSED T10P5240 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T211873: T10P5241 singleton 88B (sig 93c20c00) */
    if ((n) == (199090)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P524S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5241 const");
        }
        printf("CLOSED T10P5241 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T211878: T10P524A: 16x88B sig 2e29cc00, raw lencode (b5 const 13, no edge), m-tab b4,b5,b52,b53,b80-83 */
    if ((199091) <= (n) && (n) <= (199106)) {
        off = (((n) - (199091)));
        if ((paylen) != (88)) {
            return failf("T10P524A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P524A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P524AM + (off) * 8), 8) == 0))) {
            return failf("T10P524A mtab");
        }
        for (long _i2588 = 0; _i2588 < _T10P524AC_N; _i2588++) {
            b = _T10P524AC[_i2588][0]; v = _T10P524AC[_i2588][1];
            if (((pay[b])) != (v)) {
                return failf("T10P524A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P524A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211893: T10P524C: 10x88B sig c81d0d00, raw lencode (b5 const 13, no edge), m-tab b52,b84-87 */
    if ((199107) <= (n) && (n) <= (199116)) {
        off = (((n) - (199107)));
        if ((paylen) != (88)) {
            return failf("T10P524C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P524C lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P524CM + (off) * 5), 5) == 0))) {
            return failf("T10P524C mtab");
        }
        for (long _i2589 = 0; _i2589 < _T10P524CC_N; _i2589++) {
            b = _T10P524CC[_i2589][0]; v = _T10P524CC[_i2589][1];
            if (((pay[b])) != (v)) {
                return failf("T10P524C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P524C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211908: T10P524Q: 4x16 88B sig 54dcd100, raw lencode (b5 carry Q-off 50->51 N 199167->199168 13ff->1401), QM8 b0,b1,b10,b11,b80-83 by col + QR2 b84,b85 by row */
    if ((199117) <= (n) && (n) <= (199180)) {
        off = (((n) - (199117)));
        if ((paylen) != (88)) {
            return failf("T10P524Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P524Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P524M + (m) * 8), 8) == 0))) {
            return failf("T10P524Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P524QR + (q) * 2), 2) == 0))) {
            return failf("T10P524Q rtab");
        }
        for (long _i2590 = 0; _i2590 < _T10P524QC_N; _i2590++) {
            b = _T10P524QC[_i2590][0]; v = _T10P524QC[_i2590][1];
            if (((pay[b])) != (v)) {
                return failf("T10P524Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P524Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211927: T10P524R: 256x88B sig 54f01d0d, counter b4=(0x1b+2off)&FF b5=0x14+(off>=115)+(off>=243) edges off 115/243 (N 199296/199424), RM7 b16-18,b80-83 by col + RQ8 b0,b1,b10,b11,b76-79 by row */
    if ((199181) <= (n) && (n) <= (199436)) {
        off = (((n) - (199181)));
        if ((paylen) != (88)) {
            return failf("T10P524R paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((20) + ((off) >= (115)))) + ((off) >= (243))))) {
            return failf("T10P524R counter");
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
        if (!((memcmp(_s0, (_hg__T10P524RM + (c) * 7), 7) == 0))) {
            return failf("T10P524R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P524RQ + (r) * 8), 8) == 0))) {
            return failf("T10P524R qtab");
        }
        for (long _i2591 = 0; _i2591 < _T10P524RC_N; _i2591++) {
            b = _T10P524RC[_i2591][0]; v = _T10P524RC[_i2591][1];
            if (((pay[b])) != (v)) {
                return failf("T10P524R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P524R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211946: T10P5250 singleton 88B (sig 8f060000, S0 88B first-hand) */
    if ((n) == (199437)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P525S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5250 const");
        }
        printf("CLOSED T10P5250 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T211951: T10P5251 singleton 88B (sig f11d0d00) */
    if ((n) == (199438)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P525S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5251 const");
        }
        printf("CLOSED T10P5251 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T211956: T10P525A: 16x88B sig df79dc00, raw lencode (b5 const 16, no edge), m-tab b0-2,b4,b5,b19,b27,b80-83 */
    if ((199439) <= (n) && (n) <= (199454)) {
        off = (((n) - (199439)));
        if ((paylen) != (88)) {
            return failf("T10P525A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P525A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[4]));
        _s0[4] = (uint8_t)((pay[5]));
        _s0[5] = (uint8_t)((pay[19]));
        _s0[6] = (uint8_t)((pay[27]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P525AM + (off) * 11), 11) == 0))) {
            return failf("T10P525A mtab");
        }
        for (long _i2592 = 0; _i2592 < _T10P525AC_N; _i2592++) {
            b = _T10P525AC[_i2592][0]; v = _T10P525AC[_i2592][1];
            if (((pay[b])) != (v)) {
                return failf("T10P525A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P525A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211972: T10P525C: 10x88B sig 3f040d00, raw lencode (b5 const 16, no edge), m-tab b84-87 */
    if ((199455) <= (n) && (n) <= (199464)) {
        off = (((n) - (199455)));
        if ((paylen) != (88)) {
            return failf("T10P525C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P525C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P525CM + (off) * 4), 4) == 0))) {
            return failf("T10P525C mtab");
        }
        for (long _i2593 = 0; _i2593 < _T10P525CC_N; _i2593++) {
            b = _T10P525CC[_i2593][0]; v = _T10P525CC[_i2593][1];
            if (((pay[b])) != (v)) {
                return failf("T10P525C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P525C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T211986: T10P525Q: 4x16 88B sig 3fc4d100, raw lencode (b5 const 16, no edge), QM8 b32-35,b80-83 by col + QR3 b84-86 by row */
    if ((199465) <= (n) && (n) <= (199528)) {
        off = (((n) - (199465)));
        if ((paylen) != (88)) {
            return failf("T10P525Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P525Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P525M + (m) * 8), 8) == 0))) {
            return failf("T10P525Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P525QR + (q) * 3), 3) == 0))) {
            return failf("T10P525Q rtab");
        }
        for (long _i2594 = 0; _i2594 < _T10P525QC_N; _i2594++) {
            b = _T10P525QC[_i2594][0]; v = _T10P525QC[_i2594][1];
            if (((pay[b])) != (v)) {
                return failf("T10P525Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P525Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212005: T10P525R: 256x88B sig e5fe7509, counter b4=(0xd3+2off)&FF b5=0x16+(off>=23)+(off>=151) edges off 23/151 (N 199552/199680), RM6 b40,b41,b80-83 by col + RQ8 b32-35,b76-79 by row */
    if ((199529) <= (n) && (n) <= (199784)) {
        off = (((n) - (199529)));
        if ((paylen) != (88)) {
            return failf("T10P525R paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((22) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10P525R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P525RM + (c) * 6), 6) == 0))) {
            return failf("T10P525R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P525RQ + (r) * 8), 8) == 0))) {
            return failf("T10P525R qtab");
        }
        for (long _i2595 = 0; _i2595 < _T10P525RC_N; _i2595++) {
            b = _T10P525RC[_i2595][0]; v = _T10P525RC[_i2595][1];
            if (((pay[b])) != (v)) {
                return failf("T10P525R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P525R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212024: T10P5260 singleton 88B (sig 8f060000, S0 88B first-hand) */
    if ((n) == (199785)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P526S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5260 const");
        }
        printf("CLOSED T10P5260 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T212029: T10P5261 singleton 88B (sig 311a0d00) */
    if ((n) == (199786)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P526S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5261 const");
        }
        printf("CLOSED T10P5261 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T212034: T10P526A: 16x88B sig 31face00, raw lencode (b5 const 18, no edge), m-tab b4,b5,b41,b42,b46,b47,b80-83 */
    if ((199787) <= (n) && (n) <= (199802)) {
        off = (((n) - (199787)));
        if ((paylen) != (88)) {
            return failf("T10P526A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P526A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[47]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P526AM + (off) * 10), 10) == 0))) {
            return failf("T10P526A mtab");
        }
        for (long _i2596 = 0; _i2596 < _T10P526AC_N; _i2596++) {
            b = _T10P526AC[_i2596][0]; v = _T10P526AC[_i2596][1];
            if (((pay[b])) != (v)) {
                return failf("T10P526A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P526A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212050: T10P526C: 10x88B sig 313a0d00, raw lencode (b5 carry C-off 4->5 N 199807->199808 18ff->1901), m-tab b84-87 */
    if ((199803) <= (n) && (n) <= (199812)) {
        off = (((n) - (199803)));
        if ((paylen) != (88)) {
            return failf("T10P526C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P526C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P526CM + (off) * 4), 4) == 0))) {
            return failf("T10P526C mtab");
        }
        for (long _i2597 = 0; _i2597 < _T10P526CC_N; _i2597++) {
            b = _T10P526CC[_i2597][0]; v = _T10P526CC[_i2597][1];
            if (((pay[b])) != (v)) {
                return failf("T10P526C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P526C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212064: T10P526Q: 4x16 88B sig 311ade00, raw lencode (b5 const 19, no edge), QM7 b52-54,b80-83 by col + QR1 b84 by row */
    if ((199813) <= (n) && (n) <= (199876)) {
        off = (((n) - (199813)));
        if ((paylen) != (88)) {
            return failf("T10P526Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P526Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P526M + (m) * 7), 7) == 0))) {
            return failf("T10P526Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P526QR + (q) * 1), 1) == 0))) {
            return failf("T10P526Q rtab");
        }
        for (long _i2598 = 0; _i2598 < _T10P526QC_N; _i2598++) {
            b = _T10P526QC[_i2598][0]; v = _T10P526QC[_i2598][1];
            if (((pay[b])) != (v)) {
                return failf("T10P526Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P526Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212083: T10P526R: 256x88B sig 1ea3e10d, counter b4=(0x8b+2off)&FF b5=0x19+(off>=59)+(off>=187) edges off 59/187 (N 199936/200064), RM8 b52-55,b80-83 by col + RQ7 b48-50,b76-79 by row */
    if ((199877) <= (n) && (n) <= (200132)) {
        off = (((n) - (199877)));
        if ((paylen) != (88)) {
            return failf("T10P526R paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((25) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10P526R counter");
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
        if (!((memcmp(_s0, (_hg__T10P526RM + (c) * 8), 8) == 0))) {
            return failf("T10P526R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P526RQ + (r) * 7), 7) == 0))) {
            return failf("T10P526R qtab");
        }
        for (long _i2599 = 0; _i2599 < _T10P526RC_N; _i2599++) {
            b = _T10P526RC[_i2599][0]; v = _T10P526RC[_i2599][1];
            if (((pay[b])) != (v)) {
                return failf("T10P526R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P526R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212102: T10P5270 singleton 88B (sig 8f060000, S0 88B first-hand) */
    if ((n) == (200133)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P527S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5270 const");
        }
        printf("CLOSED T10P5270 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T212107: T10P5271 singleton 88B (sig d41f0d00) */
    if ((n) == (200134)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P527S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5271 const");
        }
        printf("CLOSED T10P5271 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T212112: T10P527A: 16x88B sig 18c7d100, raw lencode (b5 const 1b, no edge), m-tab b0,b4,b5,b10,b11,b80-83 */
    if ((200135) <= (n) && (n) <= (200150)) {
        off = (((n) - (200135)));
        if ((paylen) != (88)) {
            return failf("T10P527A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P527A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[4]));
        _s0[2] = (uint8_t)((pay[5]));
        _s0[3] = (uint8_t)((pay[10]));
        _s0[4] = (uint8_t)((pay[11]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P527AM + (off) * 9), 9) == 0))) {
            return failf("T10P527A mtab");
        }
        for (long _i2600 = 0; _i2600 < _T10P527AC_N; _i2600++) {
            b = _T10P527AC[_i2600][0]; v = _T10P527AC[_i2600][1];
            if (((pay[b])) != (v)) {
                return failf("T10P527A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P527A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212128: T10P527C: 10x88B sig 651c0d00, raw lencode (b5 const 1b, no edge), m-tab b84-87 */
    if ((200151) <= (n) && (n) <= (200160)) {
        off = (((n) - (200151)));
        if ((paylen) != (88)) {
            return failf("T10P527C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P527C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P527CM + (off) * 4), 4) == 0))) {
            return failf("T10P527C mtab");
        }
        for (long _i2601 = 0; _i2601 < _T10P527CC_N; _i2601++) {
            b = _T10P527CC[_i2601][0]; v = _T10P527CC[_i2601][1];
            if (((pay[b])) != (v)) {
                return failf("T10P527C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P527C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212142: T10P527Q: 4x16 88B sig f5c6d100, raw lencode (b5 carry Q-off 30->31 N 200191->200192 1bff->1c01), QM7 b20-22,b80-83 by col + QR2 b84,b85 by row */
    if ((200161) <= (n) && (n) <= (200224)) {
        off = (((n) - (200161)));
        if ((paylen) != (88)) {
            return failf("T10P527Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P527Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P527M + (m) * 7), 7) == 0))) {
            return failf("T10P527Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P527QR + (q) * 2), 2) == 0))) {
            return failf("T10P527Q rtab");
        }
        for (long _i2602 = 0; _i2602 < _T10P527QC_N; _i2602++) {
            b = _T10P527QC[_i2602][0]; v = _T10P527QC[_i2602][1];
            if (((pay[b])) != (v)) {
                return failf("T10P527Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P527Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212161: T10P527R: 256x88B sig f540070d, counter b4=(0x43+2off)&FF b5=0x1c+(off>=95)+(off>=223) edges off 95/223 (N 200320/200448), RM7 b1,b26,b27,b80-83 by col + RQ7 b20-22,b76-79 by row */
    if ((200225) <= (n) && (n) <= (200480)) {
        off = (((n) - (200225)));
        if ((paylen) != (88)) {
            return failf("T10P527R paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((28) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10P527R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P527RM + (c) * 7), 7) == 0))) {
            return failf("T10P527R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P527RQ + (r) * 7), 7) == 0))) {
            return failf("T10P527R qtab");
        }
        for (long _i2603 = 0; _i2603 < _T10P527RC_N; _i2603++) {
            b = _T10P527RC[_i2603][0]; v = _T10P527RC[_i2603][1];
            if (((pay[b])) != (v)) {
                return failf("T10P527R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P527R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212180: T10P5280 singleton 88B (sig 8f060000, S0 88B first-hand) */
    if ((n) == (200481)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P528S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5280 const");
        }
        printf("CLOSED T10P5280 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T212185: T10P5281 singleton 88B (sig 391d0d00) */
    if ((n) == (200482)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P528S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5281 const");
        }
        printf("CLOSED T10P5281 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T212190: T10P528A: 16x88B sig 39fdd100, raw lencode (b5 const 1e, no edge), m-tab b4,b5,b32-34,b80-83 */
    if ((200483) <= (n) && (n) <= (200498)) {
        off = (((n) - (200483)));
        if ((paylen) != (88)) {
            return failf("T10P528A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P528A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[32]));
        _s0[3] = (uint8_t)((pay[33]));
        _s0[4] = (uint8_t)((pay[34]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P528AM + (off) * 9), 9) == 0))) {
            return failf("T10P528A mtab");
        }
        for (long _i2604 = 0; _i2604 < _T10P528AC_N; _i2604++) {
            b = _T10P528AC[_i2604][0]; v = _T10P528AC[_i2604][1];
            if (((pay[b])) != (v)) {
                return failf("T10P528A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P528A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212206: T10P528C: 10x88B sig d91b0d00, raw lencode (b5 const 1e, no edge), m-tab b32,b84-87 */
    if ((200499) <= (n) && (n) <= (200508)) {
        off = (((n) - (200499)));
        if ((paylen) != (88)) {
            return failf("T10P528C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P528C lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P528CM + (off) * 5), 5) == 0))) {
            return failf("T10P528C mtab");
        }
        for (long _i2605 = 0; _i2605 < _T10P528CC_N; _i2605++) {
            b = _T10P528CC[_i2605][0]; v = _T10P528CC[_i2605][1];
            if (((pay[b])) != (v)) {
                return failf("T10P528C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P528C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212221: T10P528Q: 4x16 88B sig d9fbd100, raw lencode (b5 const 1e, no edge), QM7 b40-42,b80-83 by col + QR2 b84,b85 by row */
    if ((200509) <= (n) && (n) <= (200572)) {
        off = (((n) - (200509)));
        if ((paylen) != (88)) {
            return failf("T10P528Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P528Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P528M + (m) * 7), 7) == 0))) {
            return failf("T10P528Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P528QR + (q) * 2), 2) == 0))) {
            return failf("T10P528Q rtab");
        }
        for (long _i2606 = 0; _i2606 < _T10P528QC_N; _i2606++) {
            b = _T10P528QC[_i2606][0]; v = _T10P528QC[_i2606][1];
            if (((pay[b])) != (v)) {
                return failf("T10P528Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P528Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212240: T10P528R: 256x88B sig d916080b, counter b4=(0xfb+2off)&FF b5=0x1e+(off>=3)+(off>=131) edges off 3/131 (N 200576/200704), RM10 b22,b30,b31,b39,b46,b47,b80-83 by col + RQ7 b40-42,b76-79 by row */
    if ((200573) <= (n) && (n) <= (200828)) {
        off = (((n) - (200573)));
        if ((paylen) != (88)) {
            return failf("T10P528R paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((30) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10P528R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[47]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P528RM + (c) * 10), 10) == 0))) {
            return failf("T10P528R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P528RQ + (r) * 7), 7) == 0))) {
            return failf("T10P528R qtab");
        }
        for (long _i2607 = 0; _i2607 < _T10P528RC_N; _i2607++) {
            b = _T10P528RC[_i2607][0]; v = _T10P528RC[_i2607][1];
            if (((pay[b])) != (v)) {
                return failf("T10P528R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P528R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212260: T10P5290 singleton 88B (sig 8f060000, S0 88B first-hand) */
    if ((n) == (200829)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P529S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5290 const");
        }
        printf("CLOSED T10P5290 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T212265: T10P5291 singleton 88B (sig d93b0d00) */
    if ((n) == (200830)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P529S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5291 const");
        }
        printf("CLOSED T10P5291 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T212270: T10P529A: 16x88B sig d9dbc600, raw lencode (b5 carry A-off 0->1 N 200831->200832 20ff->2101), m-tab b4,b5,b51-55,b80-83 */
    if ((200831) <= (n) && (n) <= (200846)) {
        off = (((n) - (200831)));
        if ((paylen) != (88)) {
            return failf("T10P529A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P529A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[51]));
        _s0[3] = (uint8_t)((pay[52]));
        _s0[4] = (uint8_t)((pay[53]));
        _s0[5] = (uint8_t)((pay[54]));
        _s0[6] = (uint8_t)((pay[55]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P529AM + (off) * 11), 11) == 0))) {
            return failf("T10P529A mtab");
        }
        for (long _i2608 = 0; _i2608 < _T10P529AC_N; _i2608++) {
            b = _T10P529AC[_i2608][0]; v = _T10P529AC[_i2608][1];
            if (((pay[b])) != (v)) {
                return failf("T10P529A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P529A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212286: T10P529C: 10x88B sig d93b0d00, raw lencode (b5 const 21, no edge), m-tab b84-87 */
    if ((200847) <= (n) && (n) <= (200856)) {
        off = (((n) - (200847)));
        if ((paylen) != (88)) {
            return failf("T10P529C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P529C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P529CM + (off) * 4), 4) == 0))) {
            return failf("T10P529C mtab");
        }
        for (long _i2609 = 0; _i2609 < _T10P529CC_N; _i2609++) {
            b = _T10P529CC[_i2609][0]; v = _T10P529CC[_i2609][1];
            if (((pay[b])) != (v)) {
                return failf("T10P529C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P529C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212300: T10P529Q: 4x16 88B sig 84bdd300, raw lencode (b5 const 21, no edge), QM6 b52,b53,b80-83 by col + QR4 b84-87 by row */
    if ((200857) <= (n) && (n) <= (200920)) {
        off = (((n) - (200857)));
        if ((paylen) != (88)) {
            return failf("T10P529Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P529Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P529M + (m) * 6), 6) == 0))) {
            return failf("T10P529Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P529QR + (q) * 4), 4) == 0))) {
            return failf("T10P529Q rtab");
        }
        for (long _i2610 = 0; _i2610 < _T10P529QC_N; _i2610++) {
            b = _T10P529QC[_i2610][0]; v = _T10P529QC[_i2610][1];
            if (((pay[b])) != (v)) {
                return failf("T10P529Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P529Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212319: T10P529R: 256x88B sig 92d83b0d, counter b4=(0xb3+2off)&FF b5=0x21+(off>=39)+(off>=167) edges off 39/167 (N 200960/201088), RM9 b0,b9-12,b80-83 by col + RQ6 b52,b53,b76-79 by row */
    if ((200921) <= (n) && (n) <= (201176)) {
        off = (((n) - (200921)));
        if ((paylen) != (88)) {
            return failf("T10P529R paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((33) + ((off) >= (39)))) + ((off) >= (167))))) {
            return failf("T10P529R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P529RM + (c) * 9), 9) == 0))) {
            return failf("T10P529R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P529RQ + (r) * 6), 6) == 0))) {
            return failf("T10P529R qtab");
        }
        for (long _i2611 = 0; _i2611 < _T10P529RC_N; _i2611++) {
            b = _T10P529RC[_i2611][0]; v = _T10P529RC[_i2611][1];
            if (((pay[b])) != (v)) {
                return failf("T10P529R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P529R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212339: T10P5300 singleton 88B (sig c7060000, S0 88B first-hand) */
    if ((n) == (201177)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P530S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5300 const");
        }
        printf("CLOSED T10P5300 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T212344: T10P5301 singleton 88B (sig 258c0d00) */
    if ((n) == (201178)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P530S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5301 const");
        }
        printf("CLOSED T10P5301 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T212349: T10P530A: 16x88B sig b5c2d800, raw lencode (b5 const 23, no edge), m-tab b4,b5,b20-22,b80-83 */
    if ((201179) <= (n) && (n) <= (201194)) {
        off = (((n) - (201179)));
        if ((paylen) != (88)) {
            return failf("T10P530A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P530A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[20]));
        _s0[3] = (uint8_t)((pay[21]));
        _s0[4] = (uint8_t)((pay[22]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P530AM + (off) * 9), 9) == 0))) {
            return failf("T10P530A mtab");
        }
        for (long _i2612 = 0; _i2612 < _T10P530AC_N; _i2612++) {
            b = _T10P530AC[_i2612][0]; v = _T10P530AC[_i2612][1];
            if (((pay[b])) != (v)) {
                return failf("T10P530A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P530A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212365: T10P530C: 10x88B sig 2b8c0d00, raw lencode (b5 const 23, no edge), m-tab b84-87 */
    if ((201195) <= (n) && (n) <= (201204)) {
        off = (((n) - (201195)));
        if ((paylen) != (88)) {
            return failf("T10P530C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P530C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P530CM + (off) * 4), 4) == 0))) {
            return failf("T10P530C mtab");
        }
        for (long _i2613 = 0; _i2613 < _T10P530CC_N; _i2613++) {
            b = _T10P530CC[_i2613][0]; v = _T10P530CC[_i2613][1];
            if (((pay[b])) != (v)) {
                return failf("T10P530C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P530C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212379: T10P530Q: 4x16 88B sig bf89ef00, raw lencode (b5 carry Q-off 10->11 N 201215->201216 23ff->2401), QM8 b0,b1,b19,b27,b80-83 by col + QR4 b84-87 by row */
    if ((201205) <= (n) && (n) <= (201268)) {
        off = (((n) - (201205)));
        if ((paylen) != (88)) {
            return failf("T10P530Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P530Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P530M + (m) * 8), 8) == 0))) {
            return failf("T10P530Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P530QR + (q) * 4), 4) == 0))) {
            return failf("T10P530Q rtab");
        }
        for (long _i2614 = 0; _i2614 < _T10P530QC_N; _i2614++) {
            b = _T10P530QC[_i2614][0]; v = _T10P530QC[_i2614][1];
            if (((pay[b])) != (v)) {
                return failf("T10P530Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P530Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212398: T10P530R: 256x88B sig e36e8d0a, counter b4=(0x6b+2off)&FF b5=0x24+(off>=75)+(off>=203) edges off 75/203 (N 201344/201472), RM8 b32-35,b76-79 by col + RQ8 b21,b22,b26,b27,b80-83 by row */
    if ((201269) <= (n) && (n) <= (201524)) {
        off = (((n) - (201269)));
        if ((paylen) != (88)) {
            return failf("T10P530R paylen");
        }
        if (((pay[4])) != (((((107) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((36) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10P530R counter");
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
        if (!((memcmp(_s0, (_hg__T10P530RM + (c) * 8), 8) == 0))) {
            return failf("T10P530R mtab");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P530RQ + (r) * 8), 8) == 0))) {
            return failf("T10P530R qtab");
        }
        for (long _i2615 = 0; _i2615 < _T10P530RC_N; _i2615++) {
            b = _T10P530RC[_i2615][0]; v = _T10P530RC[_i2615][1];
            if (((pay[b])) != (v)) {
                return failf("T10P530R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P530R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212417: T10P5310 singleton 88B (sig c7060000, S0 88B first-hand) */
    if ((n) == (201525)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P531S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5310 const");
        }
        printf("CLOSED T10P5310 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T212422: T10P5311 singleton 88B (sig 4d870d00) */
    if ((n) == (201526)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P531S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5311 const");
        }
        printf("CLOSED T10P5311 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T212427: T10P531A: 16x88B sig 4dc7d800, raw lencode (b5 const 26, no edge), m-tab b4,b5,b40-43,b80-83 */
    if ((201527) <= (n) && (n) <= (201542)) {
        off = (((n) - (201527)));
        if ((paylen) != (88)) {
            return failf("T10P531A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P531A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[40]));
        _s0[3] = (uint8_t)((pay[41]));
        _s0[4] = (uint8_t)((pay[42]));
        _s0[5] = (uint8_t)((pay[43]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P531AM + (off) * 10), 10) == 0))) {
            return failf("T10P531A mtab");
        }
        for (long _i2616 = 0; _i2616 < _T10P531AC_N; _i2616++) {
            b = _T10P531AC[_i2616][0]; v = _T10P531AC[_i2616][1];
            if (((pay[b])) != (v)) {
                return failf("T10P531A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P531A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212443: T10P531C: 10x88B sig 4d870d00, raw lencode (b5 const 26, no edge), m-tab b40,b84-87 */
    if ((201543) <= (n) && (n) <= (201552)) {
        off = (((n) - (201543)));
        if ((paylen) != (88)) {
            return failf("T10P531C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P531C lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P531CM + (off) * 5), 5) == 0))) {
            return failf("T10P531C mtab");
        }
        for (long _i2617 = 0; _i2617 < _T10P531CC_N; _i2617++) {
            b = _T10P531CC[_i2617][0]; v = _T10P531CC[_i2617][1];
            if (((pay[b])) != (v)) {
                return failf("T10P531C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P531C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212458: T10P531Q: 4x16 88B sig 4d27d400, raw lencode (b5 carry Q-off 46->47 N 201599->201600 26ff->2701), QM9 b40-42,b46,b47,b80-83 by col + QR4 b84-87 by row */
    if ((201553) <= (n) && (n) <= (201616)) {
        off = (((n) - (201553)));
        if ((paylen) != (88)) {
            return failf("T10P531Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P531Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P531M + (m) * 9), 9) == 0))) {
            return failf("T10P531Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P531QR + (q) * 4), 4) == 0))) {
            return failf("T10P531Q rtab");
        }
        for (long _i2618 = 0; _i2618 < _T10P531QC_N; _i2618++) {
            b = _T10P531QC[_i2618][0]; v = _T10P531QC[_i2618][1];
            if (((pay[b])) != (v)) {
                return failf("T10P531Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P531Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212478: T10P531R: 256x88B sig f76e550d, counter b4=(0x23+2off)&FF b5=0x27+(off>=111)+(off>=239) edges off 111/239 (N 201728/201856), RM10 b50-55,b76-79 by col + RQ8 b44-47,b80-83 by row */
    if ((201617) <= (n) && (n) <= (201872)) {
        off = (((n) - (201617)));
        if ((paylen) != (88)) {
            return failf("T10P531R paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((39) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10P531R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[50]));
        _s0[1] = (uint8_t)((pay[51]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P531RM + (c) * 10), 10) == 0))) {
            return failf("T10P531R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P531RQ + (r) * 8), 8) == 0))) {
            return failf("T10P531R qtab");
        }
        for (long _i2619 = 0; _i2619 < _T10P531RC_N; _i2619++) {
            b = _T10P531RC[_i2619][0]; v = _T10P531RC[_i2619][1];
            if (((pay[b])) != (v)) {
                return failf("T10P531R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P531R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212498: T10P5320 singleton 88B (sig c7060000, S0 88B first-hand) */
    if ((n) == (201873)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P532S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5320 const");
        }
        printf("CLOSED T10P5320 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T212503: T10P5321 singleton 88B (sig 4d870d00) */
    if ((n) == (201874)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P532S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5321 const");
        }
        printf("CLOSED T10P5321 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T212508: T10P532A: 16x88B sig df74d800, raw lencode (b5 const 29, no carry), m-tab b4,b52-55,b80-83 */
    if ((201875) <= (n) && (n) <= (201890)) {
        off = (((n) - (201875)));
        if ((paylen) != (88)) {
            return failf("T10P532A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P532A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P532AM + (off) * 9), 9) == 0))) {
            return failf("T10P532A mtab");
        }
        for (long _i2620 = 0; _i2620 < _T10P532AC_N; _i2620++) {
            b = _T10P532AC[_i2620][0]; v = _T10P532AC[_i2620][1];
            if (((pay[b])) != (v)) {
                return failf("T10P532A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P532A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212524: T10P532C: 10x88B sig e22f0e00, raw lencode (b5 const 29, no carry), m-tab b4,b84-87 */
    if ((201891) <= (n) && (n) <= (201900)) {
        off = (((n) - (201891)));
        if ((paylen) != (88)) {
            return failf("T10P532C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P532C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P532CM + (off) * 5), 5) == 0))) {
            return failf("T10P532C mtab");
        }
        for (long _i2621 = 0; _i2621 < _T10P532CC_N; _i2621++) {
            b = _T10P532CC[_i2621][0]; v = _T10P532CC[_i2621][1];
            if (((pay[b])) != (v)) {
                return failf("T10P532C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P532C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212539: T10P532Q: 4x16 88B MULTI-SIG col-tab (sigs c9ef/caef/cbef/1fef/dbed m00-02/03-07/08-09/10-12/13-15), raw lencode (b5 const 29, no carry), QM10 b0,1,b10-13,b80-83 by col + QR1 b84 by row */
    if ((201901) <= (n) && (n) <= (201964)) {
        off = (((n) - (201901)));
        if ((paylen) != (88)) {
            return failf("T10P532Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P532Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P532M + (m) * 10), 10) == 0))) {
            return failf("T10P532Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P532QR + (q) * 1), 1) == 0))) {
            return failf("T10P532Q rtab");
        }
        for (long _i2622 = 0; _i2622 < _T10P532QC_N; _i2622++) {
            b = _T10P532QC[_i2622][0]; v = _T10P532QC[_i2622][1];
            if (((pay[b])) != (v)) {
                return failf("T10P532Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P532Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212559: T10P532R: 256x88B MULTI-SIG row-tab (sigs c9cb/cacb/cbcb/1fcb/dbc9 r00-02/03-07/08-09/10-12/13-15), counter b4=(0xdb+2off)&FF b5=0x29+(off>=19)+(off>=147) edges off 19/147 (N 201984/202112), RM6 b16,17,b80-83 by col + RQ10 b0,1,b10-13,b76-79 by row */
    if ((201965) <= (n) && (n) <= (202220)) {
        off = (((n) - (201965)));
        if ((paylen) != (88)) {
            return failf("T10P532R paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((41) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10P532R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P532RM + (c) * 6), 6) == 0))) {
            return failf("T10P532R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P532RQ + (r) * 10), 10) == 0))) {
            return failf("T10P532R qtab");
        }
        for (long _i2623 = 0; _i2623 < _T10P532RC_N; _i2623++) {
            b = _T10P532RC[_i2623][0]; v = _T10P532RC[_i2623][1];
            if (((pay[b])) != (v)) {
                return failf("T10P532R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P532R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212579: T10P5330 singleton 88B (sig 17070000, S0 88B first-hand) */
    if ((n) == (202221)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P533S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5330 const");
        }
        printf("CLOSED T10P5330 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T212584: T10P5331 singleton 88B (sig cb2e0e00) */
    if ((n) == (202222)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P533S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5331 const");
        }
        printf("CLOSED T10P5331 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T212589: T10P533A: 16x88B MULTI-SIG col-tab (sigs af0d m00-04 / 4f5c m05-06 / 5f5c m07-14 / 6f5c m15), raw lencode (b5 const 2b, no carry), m-tab b0,1,2,b4,b19,b27,b32,b80-83 */
    if ((202223) <= (n) && (n) <= (202238)) {
        off = (((n) - (202223)));
        if ((paylen) != (88)) {
            return failf("T10P533A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P533A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[4]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[27]));
        _s0[6] = (uint8_t)((pay[32]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P533AM + (off) * 11), 11) == 0))) {
            return failf("T10P533A mtab");
        }
        for (long _i2624 = 0; _i2624 < _T10P533AC_N; _i2624++) {
            b = _T10P533AC[_i2624][0]; v = _T10P533AC[_i2624][1];
            if (((pay[b])) != (v)) {
                return failf("T10P533A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P533A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212605: T10P533C: 10x88B sig a7210e00, raw lencode (b5 carry C-off 0->1 N 202239->202240 2bff->2c01), m-tab b4,b5,b84-87 */
    if ((202239) <= (n) && (n) <= (202248)) {
        off = (((n) - (202239)));
        if ((paylen) != (88)) {
            return failf("T10P533C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P533C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P533CM + (off) * 6), 6) == 0))) {
            return failf("T10P533C mtab");
        }
        for (long _i2625 = 0; _i2625 < _T10P533CC_N; _i2625++) {
            b = _T10P533CC[_i2625][0]; v = _T10P533CC[_i2625][1];
            if (((pay[b])) != (v)) {
                return failf("T10P533C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P533C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212620: T10P533Q: 4x16 88B sig a7e1e200, raw lencode (b5 const 2c, no carry), QM8 b32-35,b80-83 by col + QR4 b84-87 by row */
    if ((202249) <= (n) && (n) <= (202312)) {
        off = (((n) - (202249)));
        if ((paylen) != (88)) {
            return failf("T10P533Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P533Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P533M + (m) * 8), 8) == 0))) {
            return failf("T10P533Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P533QR + (q) * 4), 4) == 0))) {
            return failf("T10P533Q rtab");
        }
        for (long _i2626 = 0; _i2626 < _T10P533QC_N; _i2626++) {
            b = _T10P533QC[_i2626][0]; v = _T10P533QC[_i2626][1];
            if (((pay[b])) != (v)) {
                return failf("T10P533Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P533Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212639: T10P533R: 256x88B sig ed16d50d, counter b4=(0x93+2off)&FF b5=0x2c+(off>=55)+(off>=183) edges off 55/183 (N 202368/202496), RM7 b40-42,b80-83 by col + RQ8 b32-35,b76-79 by row */
    if ((202313) <= (n) && (n) <= (202568)) {
        off = (((n) - (202313)));
        if ((paylen) != (88)) {
            return failf("T10P533R paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((44) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10P533R counter");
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
        if (!((memcmp(_s0, (_hg__T10P533RM + (c) * 7), 7) == 0))) {
            return failf("T10P533R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P533RQ + (r) * 8), 8) == 0))) {
            return failf("T10P533R qtab");
        }
        for (long _i2627 = 0; _i2627 < _T10P533RC_N; _i2627++) {
            b = _T10P533RC[_i2627][0]; v = _T10P533RC[_i2627][1];
            if (((pay[b])) != (v)) {
                return failf("T10P533R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P533R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212658: T10P5340 singleton 88B (sig 17070000, S0 88B first-hand) */
    if ((n) == (202569)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P534S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5340 const");
        }
        printf("CLOSED T10P5340 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T212663: T10P5341 singleton 88B (sig 8b360e00) */
    if ((n) == (202570)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P534S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5341 const");
        }
        printf("CLOSED T10P5341 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T212668: T10P534A: 16x88B sig 8bb6f100, raw lencode (b5 const 2e, no carry), m-tab b4,b40,41,b46,47,b80-83 */
    if ((202571) <= (n) && (n) <= (202586)) {
        off = (((n) - (202571)));
        if ((paylen) != (88)) {
            return failf("T10P534A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P534A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[40]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P534AM + (off) * 9), 9) == 0))) {
            return failf("T10P534A mtab");
        }
        for (long _i2628 = 0; _i2628 < _T10P534AC_N; _i2628++) {
            b = _T10P534AC[_i2628][0]; v = _T10P534AC[_i2628][1];
            if (((pay[b])) != (v)) {
                return failf("T10P534A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P534A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212684: T10P534C: 10x88B sig 8b160e00, raw lencode (b5 const 2e, no carry), m-tab b4,b84-87 */
    if ((202587) <= (n) && (n) <= (202596)) {
        off = (((n) - (202587)));
        if ((paylen) != (88)) {
            return failf("T10P534C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P534C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P534CM + (off) * 5), 5) == 0))) {
            return failf("T10P534C mtab");
        }
        for (long _i2629 = 0; _i2629 < _T10P534CC_N; _i2629++) {
            b = _T10P534CC[_i2629][0]; v = _T10P534CC[_i2629][1];
            if (((pay[b])) != (v)) {
                return failf("T10P534C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P534C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212699: T10P534Q: 4x16 88B sig 8b56fc00, raw lencode (b5 const 2e, no carry), QM8 b52-55,b80-83 by col + QR2 b84,85 by row */
    if ((202597) <= (n) && (n) <= (202660)) {
        off = (((n) - (202597)));
        if ((paylen) != (88)) {
            return failf("T10P534Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P534Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P534M + (m) * 8), 8) == 0))) {
            return failf("T10P534Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P534QR + (q) * 2), 2) == 0))) {
            return failf("T10P534Q rtab");
        }
        for (long _i2630 = 0; _i2630 < _T10P534QC_N; _i2630++) {
            b = _T10P534QC[_i2630][0]; v = _T10P534QC[_i2630][1];
            if (((pay[b])) != (v)) {
                return failf("T10P534Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P534Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212718: T10P534R: 256x88B sig a668c50f, counter b4=(0x4b+2off)&FF b5=0x2f+(off>=91)+(off>=219) edges off 91/219 (N 202752/202880), RM8 b52-55,b80-83 by col + RQ8 b48-51,b76-79 by row */
    if ((202661) <= (n) && (n) <= (202916)) {
        off = (((n) - (202661)));
        if ((paylen) != (88)) {
            return failf("T10P534R paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((47) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10P534R counter");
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
        if (!((memcmp(_s0, (_hg__T10P534RM + (c) * 8), 8) == 0))) {
            return failf("T10P534R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P534RQ + (r) * 8), 8) == 0))) {
            return failf("T10P534R qtab");
        }
        for (long _i2631 = 0; _i2631 < _T10P534RC_N; _i2631++) {
            b = _T10P534RC[_i2631][0]; v = _T10P534RC[_i2631][1];
            if (((pay[b])) != (v)) {
                return failf("T10P534R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P534R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212737: T10P5350 singleton 88B (sig 03070000, S0 88B first-hand) */
    if ((n) == (202917)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P535S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5350 const");
        }
        printf("CLOSED T10P5350 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T212742: T10P5351 singleton 88B (sig c4040e00) */
    if ((n) == (202918)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P535S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5351 const");
        }
        printf("CLOSED T10P5351 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T212747: T10P535A: 16x88B MULTI-SIG col-tab (sigs 8176 m00 / 8276 m01-04 / 8376 m05-09 / 8476 m10-14 / d074 m15), raw lencode (b5 const 31, no carry), m-tab b0,1,b4,b10-12,b80-83 */
    if ((202919) <= (n) && (n) <= (202934)) {
        off = (((n) - (202919)));
        if ((paylen) != (88)) {
            return failf("T10P535A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P535A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[4]));
        _s0[3] = (uint8_t)((pay[10]));
        _s0[4] = (uint8_t)((pay[11]));
        _s0[5] = (uint8_t)((pay[12]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P535AM + (off) * 10), 10) == 0))) {
            return failf("T10P535A mtab");
        }
        for (long _i2632 = 0; _i2632 < _T10P535AC_N; _i2632++) {
            b = _T10P535AC[_i2632][0]; v = _T10P535AC[_i2632][1];
            if (((pay[b])) != (v)) {
                return failf("T10P535A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P535A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212763: T10P535C: 10x88B sig 47070e00, raw lencode (b5 const 31, no carry), m-tab b4,b84-87 */
    if ((202935) <= (n) && (n) <= (202944)) {
        off = (((n) - (202935)));
        if ((paylen) != (88)) {
            return failf("T10P535C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P535C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P535CM + (off) * 5), 5) == 0))) {
            return failf("T10P535C mtab");
        }
        for (long _i2633 = 0; _i2633 < _T10P535CC_N; _i2633++) {
            b = _T10P535CC[_i2633][0]; v = _T10P535CC[_i2633][1];
            if (((pay[b])) != (v)) {
                return failf("T10P535C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P535C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212778: T10P535Q: 4x16 88B sig 3774e000, raw lencode (b5 const 31, no carry), QM6 b20,21,b80-83 by col + QR1 b84 by row */
    if ((202945) <= (n) && (n) <= (203008)) {
        off = (((n) - (202945)));
        if ((paylen) != (88)) {
            return failf("T10P535Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P535Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P535M + (m) * 6), 6) == 0))) {
            return failf("T10P535Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P535QR + (q) * 1), 1) == 0))) {
            return failf("T10P535Q rtab");
        }
        for (long _i2634 = 0; _i2634 < _T10P535QC_N; _i2634++) {
            b = _T10P535QC[_i2634][0]; v = _T10P535QC[_i2634][1];
            if (((pay[b])) != (v)) {
                return failf("T10P535Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P535Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212797: T10P535R: 256x88B MULTI-SIG col-tab (b0 const f7, b3 const 0e; sig b1,b2 in m-tab), counter b4=(0x03+2off)&FF b5=0x32+(off>=127)+(off>=255) edges off 127/255 (N 203136/203264), RM8 b1,2,b26,27,b80-83 by col + RQ6 b20,21,b76-79 by row */
    if ((203009) <= (n) && (n) <= (203264)) {
        off = (((n) - (203009)));
        if ((paylen) != (88)) {
            return failf("T10P535R paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((50) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10P535R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[2]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P535RM + (c) * 8), 8) == 0))) {
            return failf("T10P535R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P535RQ + (r) * 6), 6) == 0))) {
            return failf("T10P535R qtab");
        }
        for (long _i2635 = 0; _i2635 < _T10P535RC_N; _i2635++) {
            b = _T10P535RC[_i2635][0]; v = _T10P535RC[_i2635][1];
            if (((pay[b])) != (v)) {
                return failf("T10P535R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P535R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212816: T10P5360 singleton 88B (sig 03070000, S0 88B first-hand) */
    if ((n) == (203265)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P536S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5360 const");
        }
        printf("CLOSED T10P5360 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T212821: T10P5361 singleton 88B (sig a7110e00) */
    if ((n) == (203266)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P536S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5361 const");
        }
        printf("CLOSED T10P5361 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T212826: T10P536A: 16x88B sig a751e000, raw lencode (b5 const 34, no carry), m-tab b4,b32-36,b80-83 */
    if ((203267) <= (n) && (n) <= (203282)) {
        off = (((n) - (203267)));
        if ((paylen) != (88)) {
            return failf("T10P536A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P536A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[32]));
        _s0[2] = (uint8_t)((pay[33]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[36]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P536AM + (off) * 10), 10) == 0))) {
            return failf("T10P536A mtab");
        }
        for (long _i2636 = 0; _i2636 < _T10P536AC_N; _i2636++) {
            b = _T10P536AC[_i2636][0]; v = _T10P536AC[_i2636][1];
            if (((pay[b])) != (v)) {
                return failf("T10P536A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P536A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212842: T10P536C: 10x88B sig b3040e00, raw lencode (b5 const 34, no carry), m-tab b4,b84-87 */
    if ((203283) <= (n) && (n) <= (203292)) {
        off = (((n) - (203283)));
        if ((paylen) != (88)) {
            return failf("T10P536C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P536C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P536CM + (off) * 5), 5) == 0))) {
            return failf("T10P536C mtab");
        }
        for (long _i2637 = 0; _i2637 < _T10P536CC_N; _i2637++) {
            b = _T10P536CC[_i2637][0]; v = _T10P536CC[_i2637][1];
            if (((pay[b])) != (v)) {
                return failf("T10P536C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P536C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212857: T10P536Q: 4x16 88B sig b344e000, raw lencode (b5 const 34, no carry), QM7 b40-42,b80-83 by col + QR4 b84-87 by row */
    if ((203293) <= (n) && (n) <= (203356)) {
        off = (((n) - (203293)));
        if ((paylen) != (88)) {
            return failf("T10P536Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P536Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P536M + (m) * 7), 7) == 0))) {
            return failf("T10P536Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P536QR + (q) * 4), 4) == 0))) {
            return failf("T10P536Q rtab");
        }
        for (long _i2638 = 0; _i2638 < _T10P536QC_N; _i2638++) {
            b = _T10P536QC[_i2638][0]; v = _T10P536QC[_i2638][1];
            if (((pay[b])) != (v)) {
                return failf("T10P536Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P536Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212876: T10P536R: 256x88B sig eb7aa308, counter b4=(0xbb+2off)&FF b5=0x34+(off>=35)+(off>=163) edges off 35/163 (N 203392/203520), RM10 b22,b30,31,b39,b46,47,b80-83 by col + RQ7 b40-42,b76-79 by row */
    if ((203357) <= (n) && (n) <= (203612)) {
        off = (((n) - (203357)));
        if ((paylen) != (88)) {
            return failf("T10P536R paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((52) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10P536R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[47]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P536RM + (c) * 10), 10) == 0))) {
            return failf("T10P536R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P536RQ + (r) * 7), 7) == 0))) {
            return failf("T10P536R qtab");
        }
        for (long _i2639 = 0; _i2639 < _T10P536RC_N; _i2639++) {
            b = _T10P536RC[_i2639][0]; v = _T10P536RC[_i2639][1];
            if (((pay[b])) != (v)) {
                return failf("T10P536R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P536R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212896: T10P5370 singleton 88B (sig 03070000, S0 88B first-hand) */
    if ((n) == (203613)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P537S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5370 const");
        }
        printf("CLOSED T10P5370 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T212901: T10P5371 singleton 88B (sig b3040e00) */
    if ((n) == (203614)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P537S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5371 const");
        }
        printf("CLOSED T10P5371 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T212906: T10P537A: 16x88B sig b3c4f300, raw lencode (b5 const 36, no carry), m-tab b4,b52-54,b80-83 */
    if ((203615) <= (n) && (n) <= (203630)) {
        off = (((n) - (203615)));
        if ((paylen) != (88)) {
            return failf("T10P537A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P537A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P537AM + (off) * 8), 8) == 0))) {
            return failf("T10P537A mtab");
        }
        for (long _i2640 = 0; _i2640 < _T10P537AC_N; _i2640++) {
            b = _T10P537AC[_i2640][0]; v = _T10P537AC[_i2640][1];
            if (((pay[b])) != (v)) {
                return failf("T10P537A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P537A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212921: T10P537C: 10x88B sig b3040e00, raw lencode (b5 const 36, no carry), m-tab b4,b84-87 */
    if ((203631) <= (n) && (n) <= (203640)) {
        off = (((n) - (203631)));
        if ((paylen) != (88)) {
            return failf("T10P537C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P537C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P537CM + (off) * 5), 5) == 0))) {
            return failf("T10P537C mtab");
        }
        for (long _i2641 = 0; _i2641 < _T10P537CC_N; _i2641++) {
            b = _T10P537CC[_i2641][0]; v = _T10P537CC[_i2641][1];
            if (((pay[b])) != (v)) {
                return failf("T10P537C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P537C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212936: T10P537Q: 4x16 88B sig 3a4be000, raw lencode (b5 carry Q-off 6->7 N 203647->203648 36ff->3701), QM6 b52,53,b80-83 by col + QR4 b84-87 by row */
    if ((203641) <= (n) && (n) <= (203704)) {
        off = (((n) - (203641)));
        if ((paylen) != (88)) {
            return failf("T10P537Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P537Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P537M + (m) * 6), 6) == 0))) {
            return failf("T10P537Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P537QR + (q) * 4), 4) == 0))) {
            return failf("T10P537Q rtab");
        }
        for (long _i2642 = 0; _i2642 < _T10P537QC_N; _i2642++) {
            b = _T10P537QC[_i2642][0]; v = _T10P537QC[_i2642][1];
            if (((pay[b])) != (v)) {
                return failf("T10P537Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P537Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212955: T10P537R: 256x88B MULTI-SIG col-tab (b0: 3a m00-02 / 30 m03-07 / 28 m08-15; b1 const b2, b2 const 04), counter b4=(0x73+2off)&FF b5=0x37+(off>=71)+(off>=199) edges off 71/199 (N 203776/203904), RM10 b0,b9-13,b80-83 by col + RQ6 b52,53,b76-79 by row */
    if ((203705) <= (n) && (n) <= (203960)) {
        off = (((n) - (203705)));
        if ((paylen) != (88)) {
            return failf("T10P537R paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((55) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10P537R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P537RM + (c) * 10), 10) == 0))) {
            return failf("T10P537R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P537RQ + (r) * 6), 6) == 0))) {
            return failf("T10P537R qtab");
        }
        for (long _i2643 = 0; _i2643 < _T10P537RC_N; _i2643++) {
            b = _T10P537RC[_i2643][0]; v = _T10P537RC[_i2643][1];
            if (((pay[b])) != (v)) {
                return failf("T10P537R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P537R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T212975: T10P5380 singleton 88B (sig 2d070000, S0 88B first-hand) */
    if ((n) == (203961)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P538S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5380 const");
        }
        printf("CLOSED T10P5380 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T212980: T10P5381 singleton 88B (sig d7580e00) */
    if ((n) == (203962)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P538S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5381 const");
        }
        printf("CLOSED T10P5381 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T212985: T10P538A: 16x88B sig b78de500, raw lencode (b5 const 39, no carry), m-tab b4,b20-23,b80-83 */
    if ((203963) <= (n) && (n) <= (203978)) {
        off = (((n) - (203963)));
        if ((paylen) != (88)) {
            return failf("T10P538A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P538A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[20]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P538AM + (off) * 9), 9) == 0))) {
            return failf("T10P538A mtab");
        }
        for (long _i2644 = 0; _i2644 < _T10P538AC_N; _i2644++) {
            b = _T10P538AC[_i2644][0]; v = _T10P538AC[_i2644][1];
            if (((pay[b])) != (v)) {
                return failf("T10P538A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P538A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213001: T10P538C: 10x88B sig db580e00, raw lencode (b5 const 39, no carry), m-tab b4,b84-87 */
    if ((203979) <= (n) && (n) <= (203988)) {
        off = (((n) - (203979)));
        if ((paylen) != (88)) {
            return failf("T10P538C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P538C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P538CM + (off) * 5), 5) == 0))) {
            return failf("T10P538C mtab");
        }
        for (long _i2645 = 0; _i2645 < _T10P538CC_N; _i2645++) {
            b = _T10P538CC[_i2645][0]; v = _T10P538CC[_i2645][1];
            if (((pay[b])) != (v)) {
                return failf("T10P538C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P538C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213016: T10P538Q: 4x16 88B MULTI-SIG col-tab (sigs dfc8 m00-01 / 3fd0 m02-03 / 4fd0 m04-10 / 5fd0 m11-15), raw lencode (b5 carry Q-off 42->43 N 204031->204032 39ff->3a01), QM8 b0,1,b19,b27,b80-83 by col + QR4 b84-87 by row */
    if ((203989) <= (n) && (n) <= (204052)) {
        off = (((n) - (203989)));
        if ((paylen) != (88)) {
            return failf("T10P538Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P538Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P538M + (m) * 8), 8) == 0))) {
            return failf("T10P538Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P538QR + (q) * 4), 4) == 0))) {
            return failf("T10P538Q rtab");
        }
        for (long _i2646 = 0; _i2646 < _T10P538QC_N; _i2646++) {
            b = _T10P538QC[_i2646][0]; v = _T10P538QC[_i2646][1];
            if (((pay[b])) != (v)) {
                return failf("T10P538Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P538Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213035: T10P538R: 256x88B sig db920c0a, counter b4=(0x2b+2off)&FF b5=0x3a+(off>=107)+(off>=235) edges off 107/235 (N 204160/204288), RM9 b32-36,b76-79 by col + RQ8 b21,22,b26,27,b80-83 by row */
    if ((204053) <= (n) && (n) <= (204308)) {
        off = (((n) - (204053)));
        if ((paylen) != (88)) {
            return failf("T10P538R paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((58) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10P538R counter");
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
        if (!((memcmp(_s0, (_hg__T10P538RM + (c) * 9), 9) == 0))) {
            return failf("T10P538R mtab");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P538RQ + (r) * 8), 8) == 0))) {
            return failf("T10P538R qtab");
        }
        for (long _i2647 = 0; _i2647 < _T10P538RC_N; _i2647++) {
            b = _T10P538RC[_i2647][0]; v = _T10P538RC[_i2647][1];
            if (((pay[b])) != (v)) {
                return failf("T10P538R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P538R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213055: T10P5390 singleton 88B (sig 2d070000, S0 88B first-hand) */
    if ((n) == (204309)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P539S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5390 const");
        }
        printf("CLOSED T10P5390 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T213060: T10P5391 singleton 88B (sig 17490e00) */
    if ((n) == (204310)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P539S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5391 const");
        }
        printf("CLOSED T10P5391 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T213065: T10P539A: 16x88B sig 1789e500, raw lencode (b5 const 3c, no carry), m-tab b4,b40-42,b80-83 */
    if ((204311) <= (n) && (n) <= (204326)) {
        off = (((n) - (204311)));
        if ((paylen) != (88)) {
            return failf("T10P539A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P539A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[40]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P539AM + (off) * 8), 8) == 0))) {
            return failf("T10P539A mtab");
        }
        for (long _i2648 = 0; _i2648 < _T10P539AC_N; _i2648++) {
            b = _T10P539AC[_i2648][0]; v = _T10P539AC[_i2648][1];
            if (((pay[b])) != (v)) {
                return failf("T10P539A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P539A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213080: T10P539C: 10x88B sig 17490e00, raw lencode (b5 const 3c, no carry), m-tab b4,b40,b84-87 */
    if ((204327) <= (n) && (n) <= (204336)) {
        off = (((n) - (204327)));
        if ((paylen) != (88)) {
            return failf("T10P539C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P539C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[40]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P539CM + (off) * 6), 6) == 0))) {
            return failf("T10P539C mtab");
        }
        for (long _i2649 = 0; _i2649 < _T10P539CC_N; _i2649++) {
            b = _T10P539CC[_i2649][0]; v = _T10P539CC[_i2649][1];
            if (((pay[b])) != (v)) {
                return failf("T10P539C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P539C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213095: T10P539Q: 4x16 88B sig 1789f300, raw lencode (b5 const 3c, no carry), QM9 b40-42,b46,47,b80-83 by col + QR3 b84-86 by row */
    if ((204337) <= (n) && (n) <= (204400)) {
        off = (((n) - (204337)));
        if ((paylen) != (88)) {
            return failf("T10P539Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P539Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P539M + (m) * 9), 9) == 0))) {
            return failf("T10P539Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P539QR + (q) * 3), 3) == 0))) {
            return failf("T10P539Q rtab");
        }
        for (long _i2650 = 0; _i2650 < _T10P539QC_N; _i2650++) {
            b = _T10P539QC[_i2650][0]; v = _T10P539QC[_i2650][1];
            if (((pay[b])) != (v)) {
                return failf("T10P539Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P539Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213115: T10P539R: 256x88B sig d5c2f30d, counter b4=(0xe3+2off)&FF b5=0x3c+(off>=15)+(off>=143) edges off 15/143 (N 204416/204544), RM8 b52-55,b76-79 by col + RQ8 b44-47,b80-83 by row */
    if ((204401) <= (n) && (n) <= (204656)) {
        off = (((n) - (204401)));
        if ((paylen) != (88)) {
            return failf("T10P539R paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((60) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10P539R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P539RM + (c) * 8), 8) == 0))) {
            return failf("T10P539R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P539RQ + (r) * 8), 8) == 0))) {
            return failf("T10P539R qtab");
        }
        for (long _i2651 = 0; _i2651 < _T10P539RC_N; _i2651++) {
            b = _T10P539RC[_i2651][0]; v = _T10P539RC[_i2651][1];
            if (((pay[b])) != (v)) {
                return failf("T10P539R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P539R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213134: T10P5400 singleton 88B (sig 590e0000, S0 88B first-hand) */
    if ((n) == (204657)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P540S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5400 const");
        }
        printf("CLOSED T10P5400 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T213139: T10P5401 singleton 88B (sig 17e91c00) */
    if ((n) == (204658)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P540S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5401 const");
        }
        printf("CLOSED T10P5401 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T213144: T10P540A: 16x88B sig 6091ce01, raw lencode (b5 carry A-off 12->13 N 204671->204672 3eff->3f01), m-tab b4,b5,b52-54,b80-83 */
    if ((204659) <= (n) && (n) <= (204674)) {
        off = (((n) - (204659)));
        if ((paylen) != (88)) {
            return failf("T10P540A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P540A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P540AM + (off) * 9), 9) == 0))) {
            return failf("T10P540A mtab");
        }
        for (long _i2652 = 0; _i2652 < _T10P540AC_N; _i2652++) {
            b = _T10P540AC[_i2652][0]; v = _T10P540AC[_i2652][1];
            if (((pay[b])) != (v)) {
                return failf("T10P540A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P540A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213160: T10P540C: 10x88B sig 1cd01d00, raw lencode (b5 const 3f, no carry), m-tab b4,b84-87 */
    if ((204675) <= (n) && (n) <= (204684)) {
        off = (((n) - (204675)));
        if ((paylen) != (88)) {
            return failf("T10P540C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P540C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P540CM + (off) * 5), 5) == 0))) {
            return failf("T10P540C mtab");
        }
        for (long _i2653 = 0; _i2653 < _T10P540CC_N; _i2653++) {
            b = _T10P540CC[_i2653][0]; v = _T10P540CC[_i2653][1];
            if (((pay[b])) != (v)) {
                return failf("T10P540C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P540C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213175: T10P540Q: 4x16 88B MULTI-SIG col-tab (sigs 493d m00-01 / 4a3d m02 / 953f m03 / 963f m04-05 / x63c m06-12 / 083c m13-15), raw lencode (b5 const 3f, no carry), QM9 b0,1,b10-12,b80-83 by col + QR4 b84-87 by row */
    if ((204685) <= (n) && (n) <= (204748)) {
        off = (((n) - (204685)));
        if ((paylen) != (88)) {
            return failf("T10P540Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P540Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P540M + (m) * 9), 9) == 0))) {
            return failf("T10P540Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P540QR + (q) * 4), 4) == 0))) {
            return failf("T10P540Q rtab");
        }
        for (long _i2654 = 0; _i2654 < _T10P540QC_N; _i2654++) {
            b = _T10P540QC[_i2654][0]; v = _T10P540QC[_i2654][1];
            if (((pay[b])) != (v)) {
                return failf("T10P540Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P540Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213195: T10P540R: 256x88B MULTI-SIG row-tab (sigs 49cd r00-01 / 4acd r02 / 95cf r03 / 96cf r04-05 / 06cc r06-07 / 07cc r08-12 / 08cc r13-15), counter b4=(0x9b+2off)&FF b5=0x3f+(off>=51)+(off>=179) edges off 51/179 (N 204800/204928), RM7 b16-18,b80-83 by col + RQ9 b0,1,b10-12,b76-79 by row */
    if ((204749) <= (n) && (n) <= (205004)) {
        off = (((n) - (204749)));
        if ((paylen) != (88)) {
            return failf("T10P540R paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((63) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10P540R counter");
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
        if (!((memcmp(_s0, (_hg__T10P540RM + (c) * 7), 7) == 0))) {
            return failf("T10P540R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P540RQ + (r) * 9), 9) == 0))) {
            return failf("T10P540R qtab");
        }
        for (long _i2655 = 0; _i2655 < _T10P540RC_N; _i2655++) {
            b = _T10P540RC[_i2655][0]; v = _T10P540RC[_i2655][1];
            if (((pay[b])) != (v)) {
                return failf("T10P540R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P540R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213215: T10P5410 singleton 88B (sig e90e0000, S0 88B first-hand) */
    if ((n) == (205005)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P541S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5410 const");
        }
        printf("CLOSED T10P5410 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T213220: T10P5411 singleton 88B (sig cdd31d00) */
    if ((n) == (205006)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P541S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5411 const");
        }
        printf("CLOSED T10P5411 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T213225: T10P541A: 16x88B MULTI-SIG col-tab (sigs df69 m00 / ef69 m01-02 / 9f99 m03-05 / ffa0 m06-08 / 0fa1 m09-14 / 1f74 m15), raw lencode (b5 const 41, no carry), m-tab b0,1,2,b4,b19,b27,b32,b80-83 */
    if ((205007) <= (n) && (n) <= (205022)) {
        off = (((n) - (205007)));
        if ((paylen) != (88)) {
            return failf("T10P541A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P541A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[4]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[27]));
        _s0[6] = (uint8_t)((pay[32]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P541AM + (off) * 11), 11) == 0))) {
            return failf("T10P541A mtab");
        }
        for (long _i2656 = 0; _i2656 < _T10P541AC_N; _i2656++) {
            b = _T10P541AC[_i2656][0]; v = _T10P541AC[_i2656][1];
            if (((pay[b])) != (v)) {
                return failf("T10P541A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P541A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213241: T10P541C: 10x88B sig edd71d00, raw lencode (b5 const 41, no carry), m-tab b4,b84-87 */
    if ((205023) <= (n) && (n) <= (205032)) {
        off = (((n) - (205023)));
        if ((paylen) != (88)) {
            return failf("T10P541C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P541C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P541CM + (off) * 5), 5) == 0))) {
            return failf("T10P541C mtab");
        }
        for (long _i2657 = 0; _i2657 < _T10P541CC_N; _i2657++) {
            b = _T10P541CC[_i2657][0]; v = _T10P541CC[_i2657][1];
            if (((pay[b])) != (v)) {
                return failf("T10P541C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P541C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213256: T10P541Q: 4x16 88B sig ed17dd01, raw lencode (b5 const 41, no carry), QM7 b32-34,b80-83 by col + QR2 b84,85 by row */
    if ((205033) <= (n) && (n) <= (205096)) {
        off = (((n) - (205033)));
        if ((paylen) != (88)) {
            return failf("T10P541Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P541Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P541M + (m) * 7), 7) == 0))) {
            return failf("T10P541Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P541QR + (q) * 2), 2) == 0))) {
            return failf("T10P541Q rtab");
        }
        for (long _i2658 = 0; _i2658 < _T10P541QC_N; _i2658++) {
            b = _T10P541QC[_i2658][0]; v = _T10P541QC[_i2658][1];
            if (((pay[b])) != (v)) {
                return failf("T10P541Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P541Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213275: T10P541R: 256x88B sig f91ac11d, counter b4=(0x53+2off)&FF b5=0x42+(off>=87)+(off>=215) edges off 87/215 (N 205184/205312), RM6 b40,41,b80-83 by col + RQ7 b32-34,b76-79 by row */
    if ((205097) <= (n) && (n) <= (205352)) {
        off = (((n) - (205097)));
        if ((paylen) != (88)) {
            return failf("T10P541R paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((66) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10P541R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P541RM + (c) * 6), 6) == 0))) {
            return failf("T10P541R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P541RQ + (r) * 7), 7) == 0))) {
            return failf("T10P541R qtab");
        }
        for (long _i2659 = 0; _i2659 < _T10P541RC_N; _i2659++) {
            b = _T10P541RC[_i2659][0]; v = _T10P541RC[_i2659][1];
            if (((pay[b])) != (v)) {
                return failf("T10P541R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P541R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213294: T10P5420 singleton 88B (sig e90e0000, S0 88B first-hand) */
    if ((n) == (205353)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P542S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5420 const");
        }
        printf("CLOSED T10P5420 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T213299: T10P5421 singleton 88B (sig 1bdf1d00) */
    if ((n) == (205354)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P542S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5421 const");
        }
        printf("CLOSED T10P5421 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T213304: T10P542A: 16x88B sig 1b7fca01, raw lencode (b5 const 44, no carry), m-tab b4,b41,b46,47,b80-83 */
    if ((205355) <= (n) && (n) <= (205370)) {
        off = (((n) - (205355)));
        if ((paylen) != (88)) {
            return failf("T10P542A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P542A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P542AM + (off) * 8), 8) == 0))) {
            return failf("T10P542A mtab");
        }
        for (long _i2660 = 0; _i2660 < _T10P542AC_N; _i2660++) {
            b = _T10P542AC[_i2660][0]; v = _T10P542AC[_i2660][1];
            if (((pay[b])) != (v)) {
                return failf("T10P542A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P542A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213319: T10P542C: 10x88B sig 1bdf1d00, raw lencode (b5 const 44, no carry), m-tab b4,b84-87 */
    if ((205371) <= (n) && (n) <= (205380)) {
        off = (((n) - (205371)));
        if ((paylen) != (88)) {
            return failf("T10P542C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P542C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P542CM + (off) * 5), 5) == 0))) {
            return failf("T10P542C mtab");
        }
        for (long _i2661 = 0; _i2661 < _T10P542CC_N; _i2661++) {
            b = _T10P542CC[_i2661][0]; v = _T10P542CC[_i2661][1];
            if (((pay[b])) != (v)) {
                return failf("T10P542C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P542C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213334: T10P542Q: 4x16 88B sig 1b9fc601, raw lencode (b5 const 44, no carry), QM8 b52-55,b80-83 by col + QR3 b84,b86,87 by row */
    if ((205381) <= (n) && (n) <= (205444)) {
        off = (((n) - (205381)));
        if ((paylen) != (88)) {
            return failf("T10P542Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P542Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P542M + (m) * 8), 8) == 0))) {
            return failf("T10P542Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[86]));
        _s0[2] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P542QR + (q) * 3), 3) == 0))) {
            return failf("T10P542Q rtab");
        }
        for (long _i2662 = 0; _i2662 < _T10P542QC_N; _i2662++) {
            b = _T10P542QC[_i2662][0]; v = _T10P542QC[_i2662][1];
            if (((pay[b])) != (v)) {
                return failf("T10P542Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P542Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213353: T10P542R: 256x88B sig baf1691c, counter b4=(0x0b+2off)&FF b5=0x45+(off>=123)+(off>=251) edges off 123/251 (N 205568/205696), RM7 b52-54,b80-83 by col + RQ8 b48-51,b76-79 by row */
    if ((205445) <= (n) && (n) <= (205700)) {
        off = (((n) - (205445)));
        if ((paylen) != (88)) {
            return failf("T10P542R paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((69) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10P542R counter");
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
        if (!((memcmp(_s0, (_hg__T10P542RM + (c) * 7), 7) == 0))) {
            return failf("T10P542R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P542RQ + (r) * 8), 8) == 0))) {
            return failf("T10P542R qtab");
        }
        for (long _i2663 = 0; _i2663 < _T10P542RC_N; _i2663++) {
            b = _T10P542RC[_i2663][0]; v = _T10P542RC[_i2663][1];
            if (((pay[b])) != (v)) {
                return failf("T10P542R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P542R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213372: T10P5430 singleton 88B (sig fb0e0000, S0 88B first-hand) */
    if ((n) == (205701)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P543S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5430 const");
        }
        printf("CLOSED T10P5430 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T213377: T10P5431 singleton 88B (sig 56f71d00) */
    if ((n) == (205702)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P543S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5431 const");
        }
        printf("CLOSED T10P5431 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T213382: T10P543A: 16x88B multi-sig (b0-1 dd7b/de7b/df7b/9878/9978, b2-3 const df01), raw lencode (b5 const 47, no carry), m-tab b0,1,4,10,11,12,b80-83 */
    if ((205703) <= (n) && (n) <= (205718)) {
        off = (((n) - (205703)));
        if ((paylen) != (88)) {
            return failf("T10P543A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P543A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[4]));
        _s0[3] = (uint8_t)((pay[10]));
        _s0[4] = (uint8_t)((pay[11]));
        _s0[5] = (uint8_t)((pay[12]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P543AM + (off) * 10), 10) == 0))) {
            return failf("T10P543A mtab");
        }
        for (long _i2664 = 0; _i2664 < _T10P543AC_N; _i2664++) {
            b = _T10P543AC[_i2664][0]; v = _T10P543AC[_i2664][1];
            if (((pay[b])) != (v)) {
                return failf("T10P543A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P543A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213398: T10P543C: 10x88B sig 97f71d00, raw lencode (b5 const 47, no carry), m-tab b4,b84-87 */
    if ((205719) <= (n) && (n) <= (205728)) {
        off = (((n) - (205719)));
        if ((paylen) != (88)) {
            return failf("T10P543C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P543C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P543CM + (off) * 5), 5) == 0))) {
            return failf("T10P543C mtab");
        }
        for (long _i2665 = 0; _i2665 < _T10P543CC_N; _i2665++) {
            b = _T10P543CC[_i2665][0]; v = _T10P543CC[_i2665][1];
            if (((pay[b])) != (v)) {
                return failf("T10P543C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P543C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213413: T10P543Q: 4x16 88B sig 0779df01, raw lencode (b5 const 47, no carry), QM6 b20,21,b80-83 by col + QR2 b84,85 by row */
    if ((205729) <= (n) && (n) <= (205792)) {
        off = (((n) - (205729)));
        if ((paylen) != (88)) {
            return failf("T10P543Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P543Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P543M + (m) * 6), 6) == 0))) {
            return failf("T10P543Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P543QR + (q) * 2), 2) == 0))) {
            return failf("T10P543Q rtab");
        }
        for (long _i2666 = 0; _i2666 < _T10P543QC_N; _i2666++) {
            b = _T10P543QC[_i2666][0]; v = _T10P543QC[_i2666][1];
            if (((pay[b])) != (v)) {
                return failf("T10P543Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P543Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213432: T10P543R: 256x88B multi-sig (b0 const f7, b1-3 col-var), counter b4=(0xc3+2off)&FF b5=0x47+(off>=31)+(off>=159) edges off 31/159 (N 205824/205952), RM10 b1-3,b26,27,32,b80-83 by col + RQ6 b20,21,b76-79 by row */
    if ((205793) <= (n) && (n) <= (206048)) {
        off = (((n) - (205793)));
        if ((paylen) != (88)) {
            return failf("T10P543R paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((71) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10P543R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[2]));
        _s0[2] = (uint8_t)((pay[3]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[32]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P543RM + (c) * 10), 10) == 0))) {
            return failf("T10P543R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P543RQ + (r) * 6), 6) == 0))) {
            return failf("T10P543R qtab");
        }
        for (long _i2667 = 0; _i2667 < _T10P543RC_N; _i2667++) {
            b = _T10P543RC[_i2667][0]; v = _T10P543RC[_i2667][1];
            if (((pay[b])) != (v)) {
                return failf("T10P543R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P543R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213452: T10P5440 singleton 88B (sig fb0e0000, S0 88B first-hand) */
    if ((n) == (206049)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P544S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5440 const");
        }
        printf("CLOSED T10P5440 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T213457: T10P5441 singleton 88B (sig e5f51d00) */
    if ((n) == (206050)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P544S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5441 const");
        }
        printf("CLOSED T10P5441 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T213462: T10P544A: 16x88B sig e555df01, raw lencode (b5 const 49, no carry), m-tab b4,b32-35,b80-83 */
    if ((206051) <= (n) && (n) <= (206066)) {
        off = (((n) - (206051)));
        if ((paylen) != (88)) {
            return failf("T10P544A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P544A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[32]));
        _s0[2] = (uint8_t)((pay[33]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P544AM + (off) * 9), 9) == 0))) {
            return failf("T10P544A mtab");
        }
        for (long _i2668 = 0; _i2668 < _T10P544AC_N; _i2668++) {
            b = _T10P544AC[_i2668][0]; v = _T10P544AC[_i2668][1];
            if (((pay[b])) != (v)) {
                return failf("T10P544A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P544A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213478: T10P544C: 10x88B sig 8fee1d00, raw lencode (b5 const 49, no carry), m-tab b4,b84,85 */
    if ((206067) <= (n) && (n) <= (206076)) {
        off = (((n) - (206067)));
        if ((paylen) != (88)) {
            return failf("T10P544C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P544C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P544CM + (off) * 3), 3) == 0))) {
            return failf("T10P544C mtab");
        }
        for (long _i2669 = 0; _i2669 < _T10P544CC_N; _i2669++) {
            b = _T10P544CC[_i2669][0]; v = _T10P544CC[_i2669][1];
            if (((pay[b])) != (v)) {
                return failf("T10P544C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P544C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213492: T10P544Q: 4x16 88B sig 8f4edf01, raw lencode (b5 49->4a carry at off 3, N 206080), QM6 b40,41,b80-83 by col + QR4 b84-87 by row */
    if ((206077) <= (n) && (n) <= (206140)) {
        off = (((n) - (206077)));
        if ((paylen) != (88)) {
            return failf("T10P544Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P544Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P544M + (m) * 6), 6) == 0))) {
            return failf("T10P544Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P544QR + (q) * 4), 4) == 0))) {
            return failf("T10P544Q rtab");
        }
        for (long _i2670 = 0; _i2670 < _T10P544QC_N; _i2670++) {
            b = _T10P544QC[_i2670][0]; v = _T10P544QC[_i2670][1];
            if (((pay[b])) != (v)) {
                return failf("T10P544Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P544Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213511: T10P544R: 256x88B sig ed9a5a1a const, counter b4=(0x7b+2off)&FF b5=0x4a+(off>=67)+(off>=195) edges off 67/195 (N 206208/206336), RM9 b22,30,31,46,47,b80-83 by col + RQ6 b40,41,b76-79 by row */
    if ((206141) <= (n) && (n) <= (206396)) {
        off = (((n) - (206141)));
        if ((paylen) != (88)) {
            return failf("T10P544R paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((74) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10P544R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P544RM + (c) * 9), 9) == 0))) {
            return failf("T10P544R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P544RQ + (r) * 6), 6) == 0))) {
            return failf("T10P544R qtab");
        }
        for (long _i2671 = 0; _i2671 < _T10P544RC_N; _i2671++) {
            b = _T10P544RC[_i2671][0]; v = _T10P544RC[_i2671][1];
            if (((pay[b])) != (v)) {
                return failf("T10P544R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P544R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213531: T10P5450 singleton 88B (sig fb0e0000, S0 88B first-hand) */
    if ((n) == (206397)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P545S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5450 const");
        }
        printf("CLOSED T10P5450 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T213536: T10P5451 singleton 88B (sig 8fee1d00) */
    if ((n) == (206398)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P545S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5451 const");
        }
        printf("CLOSED T10P5451 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T213541: T10P545A: 16x88B sig 8fcecd01, raw lencode (b5 const 4c, no carry), m-tab b4,b51-55,b80-83 */
    if ((206399) <= (n) && (n) <= (206414)) {
        off = (((n) - (206399)));
        if ((paylen) != (88)) {
            return failf("T10P545A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P545A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[51]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P545AM + (off) * 10), 10) == 0))) {
            return failf("T10P545A mtab");
        }
        for (long _i2672 = 0; _i2672 < _T10P545AC_N; _i2672++) {
            b = _T10P545AC[_i2672][0]; v = _T10P545AC[_i2672][1];
            if (((pay[b])) != (v)) {
                return failf("T10P545A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P545A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213557: T10P545C: 10x88B sig 8fee1d00, raw lencode (b5 const 4c, no carry), m-tab b4,b84-87 */
    if ((206415) <= (n) && (n) <= (206424)) {
        off = (((n) - (206415)));
        if ((paylen) != (88)) {
            return failf("T10P545C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P545C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P545CM + (off) * 5), 5) == 0))) {
            return failf("T10P545C mtab");
        }
        for (long _i2673 = 0; _i2673 < _T10P545CC_N; _i2673++) {
            b = _T10P545CC[_i2673][0]; v = _T10P545CC[_i2673][1];
            if (((pay[b])) != (v)) {
                return failf("T10P545C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P545C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213572: T10P545Q: 4x16 88B sig e2e8de01, raw lencode (b5 const 4c, no carry), QM6 b52,53,b80-83 by col + QR1 b84 by row */
    if ((206425) <= (n) && (n) <= (206488)) {
        off = (((n) - (206425)));
        if ((paylen) != (88)) {
            return failf("T10P545Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P545Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P545M + (m) * 6), 6) == 0))) {
            return failf("T10P545Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P545QR + (q) * 1), 1) == 0))) {
            return failf("T10P545Q rtab");
        }
        for (long _i2674 = 0; _i2674 < _T10P545QC_N; _i2674++) {
            b = _T10P545QC[_i2674][0]; v = _T10P545QC[_i2674][1];
            if (((pay[b])) != (v)) {
                return failf("T10P545Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P545Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213591: T10P545R: 256x88B sig 9c8eee1d const, counter b4=(0x33+2off)&FF b5=0x4d+(off>=103)+(off>=231) edges off 103/231 (N 206592/206720), RM7 b9-11,b80-83 by col + RQ6 b52,53,b76-79 by row */
    if ((206489) <= (n) && (n) <= (206744)) {
        off = (((n) - (206489)));
        if ((paylen) != (88)) {
            return failf("T10P545R paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((77) + ((off) >= (103)))) + ((off) >= (231))))) {
            return failf("T10P545R counter");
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
        if (!((memcmp(_s0, (_hg__T10P545RM + (c) * 7), 7) == 0))) {
            return failf("T10P545R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P545RQ + (r) * 6), 6) == 0))) {
            return failf("T10P545R qtab");
        }
        for (long _i2675 = 0; _i2675 < _T10P545RC_N; _i2675++) {
            b = _T10P545RC[_i2675][0]; v = _T10P545RC[_i2675][1];
            if (((pay[b])) != (v)) {
                return failf("T10P545R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P545R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213610: T10P5460 singleton 88B (sig 5f0f0000, S0 88B first-hand) */
    if ((n) == (206745)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P546S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5460 const");
        }
        printf("CLOSED T10P5460 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T213615: T10P5461 singleton 88B (sig 29bd1e00) */
    if ((n) == (206746)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P546S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5461 const");
        }
        printf("CLOSED T10P5461 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T213620: T10P546A: 16x88B sig 79d2eb01, raw lencode (b5 const 4f, no carry), m-tab b4,b20-23,b80-83 */
    if ((206747) <= (n) && (n) <= (206762)) {
        off = (((n) - (206747)));
        if ((paylen) != (88)) {
            return failf("T10P546A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P546A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[20]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P546AM + (off) * 9), 9) == 0))) {
            return failf("T10P546A mtab");
        }
        for (long _i2676 = 0; _i2676 < _T10P546AC_N; _i2676++) {
            b = _T10P546AC[_i2676][0]; v = _T10P546AC[_i2676][1];
            if (((pay[b])) != (v)) {
                return failf("T10P546A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P546A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213636: T10P546C: 10x88B sig 27bd1e00, raw lencode (b5 const 4f, no carry), m-tab b4,b84-87 */
    if ((206763) <= (n) && (n) <= (206772)) {
        off = (((n) - (206763)));
        if ((paylen) != (88)) {
            return failf("T10P546C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P546C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P546CM + (off) * 5), 5) == 0))) {
            return failf("T10P546C mtab");
        }
        for (long _i2677 = 0; _i2677 < _T10P546CC_N; _i2677++) {
            b = _T10P546CC[_i2677][0]; v = _T10P546CC[_i2677][1];
            if (((pay[b])) != (v)) {
                return failf("T10P546C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P546C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213651: T10P546Q: 4x16 88B multi-sig (6f54ea01/7f54ea01/bfc8ed01/cfc8ed01/dffded01/effded01 splits 2/2/8/1/1/2 per 16), raw lencode (b5 const 4f, no carry), QM9 b0-2,19,27,b80-83 by col + QR1 b84 by row */
    if ((206773) <= (n) && (n) <= (206836)) {
        off = (((n) - (206773)));
        if ((paylen) != (88)) {
            return failf("T10P546Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P546Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P546M + (m) * 9), 9) == 0))) {
            return failf("T10P546Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P546QR + (q) * 1), 1) == 0))) {
            return failf("T10P546Q rtab");
        }
        for (long _i2678 = 0; _i2678 < _T10P546QC_N; _i2678++) {
            b = _T10P546QC[_i2678][0]; v = _T10P546QC[_i2678][1];
            if (((pay[b])) != (v)) {
                return failf("T10P546Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P546Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213671: T10P546R: 256x88B sig e532af1e const, counter b4=(0xeb+2off)&FF b5=0x4f+(off>=11)+(off>=139) edges off 11/139 (N 206848/206976), legs swapped: RM8 b32-35,b76-79 by col + RQ8 b21,22,26,27,b80-83 by row */
    if ((206837) <= (n) && (n) <= (207092)) {
        off = (((n) - (206837)));
        if ((paylen) != (88)) {
            return failf("T10P546R paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((79) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10P546R counter");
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
        if (!((memcmp(_s0, (_hg__T10P546RM + (c) * 8), 8) == 0))) {
            return failf("T10P546R mtab");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P546RQ + (r) * 8), 8) == 0))) {
            return failf("T10P546R qtab");
        }
        for (long _i2679 = 0; _i2679 < _T10P546RC_N; _i2679++) {
            b = _T10P546RC[_i2679][0]; v = _T10P546RC[_i2679][1];
            if (((pay[b])) != (v)) {
                return failf("T10P546R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P546R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213690: T10P5470 singleton 88B (sig 5f0f0000, S0 88B first-hand) */
    if ((n) == (207093)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P547S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5470 const");
        }
        printf("CLOSED T10P5470 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T213695: T10P5471 singleton 88B (sig 13b71e00) */
    if ((n) == (207094)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P547S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5471 const");
        }
        printf("CLOSED T10P5471 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T213700: T10P547A: 16x88B sig 13d7eb01, raw lencode (b5 51->52 carry at off 9, N 207104), m-tab b4,5,b40-42,b80-83 */
    if ((207095) <= (n) && (n) <= (207110)) {
        off = (((n) - (207095)));
        if ((paylen) != (88)) {
            return failf("T10P547A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P547A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[40]));
        _s0[3] = (uint8_t)((pay[41]));
        _s0[4] = (uint8_t)((pay[42]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P547AM + (off) * 9), 9) == 0))) {
            return failf("T10P547A mtab");
        }
        for (long _i2680 = 0; _i2680 < _T10P547AC_N; _i2680++) {
            b = _T10P547AC[_i2680][0]; v = _T10P547AC[_i2680][1];
            if (((pay[b])) != (v)) {
                return failf("T10P547A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P547A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213716: T10P547C: 10x88B sig 13b71e00, raw lencode (b5 const 52, no carry), m-tab b4,b84-87 */
    if ((207111) <= (n) && (n) <= (207120)) {
        off = (((n) - (207111)));
        if ((paylen) != (88)) {
            return failf("T10P547C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P547C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P547CM + (off) * 5), 5) == 0))) {
            return failf("T10P547C mtab");
        }
        for (long _i2681 = 0; _i2681 < _T10P547CC_N; _i2681++) {
            b = _T10P547CC[_i2681][0]; v = _T10P547CC[_i2681][1];
            if (((pay[b])) != (v)) {
                return failf("T10P547C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P547C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213731: T10P547Q: 4x16 88B sig 1377e801, raw lencode (b5 const 52, no carry), QM10 b41-43,b46-48,b80-83 by col + QR1 b84 by row */
    if ((207121) <= (n) && (n) <= (207184)) {
        off = (((n) - (207121)));
        if ((paylen) != (88)) {
            return failf("T10P547Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P547Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[41]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[48]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P547M + (m) * 10), 10) == 0))) {
            return failf("T10P547Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P547QR + (q) * 1), 1) == 0))) {
            return failf("T10P547Q rtab");
        }
        for (long _i2682 = 0; _i2682 < _T10P547QC_N; _i2682++) {
            b = _T10P547QC[_i2682][0]; v = _T10P547QC[_i2682][1];
            if (((pay[b])) != (v)) {
                return failf("T10P547Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P547Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213751: T10P547R: 256x88B sig e3c2f31b const, counter b4=(0xa3+2off)&FF b5=0x52+(off>=47)+(off>=175) edges off 47/175 (N 207232/207360), legs swapped: RM8 b52-55,b76-79 by col + RQ9 b44-48,b80-83 by row */
    if ((207185) <= (n) && (n) <= (207440)) {
        off = (((n) - (207185)));
        if ((paylen) != (88)) {
            return failf("T10P547R paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((82) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10P547R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P547RM + (c) * 8), 8) == 0))) {
            return failf("T10P547R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P547RQ + (r) * 9), 9) == 0))) {
            return failf("T10P547R qtab");
        }
        for (long _i2683 = 0; _i2683 < _T10P547RC_N; _i2683++) {
            b = _T10P547RC[_i2683][0]; v = _T10P547RC[_i2683][1];
            if (((pay[b])) != (v)) {
                return failf("T10P547R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P547R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213771: T10P5480 singleton 88B (sig 5f0f0000, S0 88B first-hand) */
    if ((n) == (207441)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P548S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5480 const");
        }
        printf("CLOSED T10P5480 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T213776: T10P5481 singleton 88B (sig 13d71e00) */
    if ((n) == (207442)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P548S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5481 const");
        }
        printf("CLOSED T10P5481 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T213781: T10P548A: 16x88B sig 3471ed01, raw lencode (b5 const 55, no carry), m-tab b4,b52-54,b80-83 */
    if ((207443) <= (n) && (n) <= (207458)) {
        off = (((n) - (207443)));
        if ((paylen) != (88)) {
            return failf("T10P548A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P548A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P548AM + (off) * 8), 8) == 0))) {
            return failf("T10P548A mtab");
        }
        for (long _i2684 = 0; _i2684 < _T10P548AC_N; _i2684++) {
            b = _T10P548AC[_i2684][0]; v = _T10P548AC[_i2684][1];
            if (((pay[b])) != (v)) {
                return failf("T10P548A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P548A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213796: T10P548C: 10x88B sig 85da1f00, raw lencode (b5 const 55, no carry), m-tab b4,b84-87 */
    if ((207459) <= (n) && (n) <= (207468)) {
        off = (((n) - (207459)));
        if ((paylen) != (88)) {
            return failf("T10P548C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P548C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P548CM + (off) * 5), 5) == 0))) {
            return failf("T10P548C mtab");
        }
        for (long _i2685 = 0; _i2685 < _T10P548CC_N; _i2685++) {
            b = _T10P548CC[_i2685][0]; v = _T10P548CC[_i2685][1];
            if (((pay[b])) != (v)) {
                return failf("T10P548C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P548C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213811: T10P548Q: 4x16 88B multi-sig (5cb2fd01/5db2fd01/5eb2fd01/ceb2fd01/cfb2fd01 splits 3/5/1/3/4 per 16), raw lencode (b5 const 55, no carry), QM7 b0,10,11,b80-83 by col + QR1 b84 by row */
    if ((207469) <= (n) && (n) <= (207532)) {
        off = (((n) - (207469)));
        if ((paylen) != (88)) {
            return failf("T10P548Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P548Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P548M + (m) * 7), 7) == 0))) {
            return failf("T10P548Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P548QR + (q) * 1), 1) == 0))) {
            return failf("T10P548Q rtab");
        }
        for (long _i2686 = 0; _i2686 < _T10P548QC_N; _i2686++) {
            b = _T10P548QC[_i2686][0]; v = _T10P548QC[_i2686][1];
            if (((pay[b])) != (v)) {
                return failf("T10P548Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P548Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213830: T10P548R: 256x88B multi-sig row-split (b0: 5c x48/5d x80/5e x16/ce x48/cf x64, b1-3 const 2adb1f), counter b4=(0x5b+2off)&FF b5=0x55+(off>=83)+(off>=211) edges off 83/211 (N 207616/207744), RM6 b16,17,b80-83 by col + RQ7 b0,10,11,b76-79 by row */
    if ((207533) <= (n) && (n) <= (207788)) {
        off = (((n) - (207533)));
        if ((paylen) != (88)) {
            return failf("T10P548R paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((85) + ((off) >= (83)))) + ((off) >= (211))))) {
            return failf("T10P548R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P548RM + (c) * 6), 6) == 0))) {
            return failf("T10P548R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P548RQ + (r) * 7), 7) == 0))) {
            return failf("T10P548R qtab");
        }
        for (long _i2687 = 0; _i2687 < _T10P548RC_N; _i2687++) {
            b = _T10P548RC[_i2687][0]; v = _T10P548RC[_i2687][1];
            if (((pay[b])) != (v)) {
                return failf("T10P548R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P548R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213849: T10P5490 singleton 88B (sig ed0f0000, S0 88B first-hand) */
    if ((n) == (207789)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P549S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5490 const");
        }
        printf("CLOSED T10P5490 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T213854: T10P5491 singleton 88B (sig 29db1f00) */
    if ((n) == (207790)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P549S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5491 const");
        }
        printf("CLOSED T10P5491 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T213859: T10P549A: 16x88B multi-sig (7fe0c901/efe5c901/1f5ccd01/2f5ccd01/cffdd801/dffdd801 splits 2/2/2/4/3/3), raw lencode (b5 const 58, no carry), m-tab b0-2,4,19,27,32,b80-83 */
    if ((207791) <= (n) && (n) <= (207806)) {
        off = (((n) - (207791)));
        if ((paylen) != (88)) {
            return failf("T10P549A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P549A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[2]));
        _s0[3] = (uint8_t)((pay[4]));
        _s0[4] = (uint8_t)((pay[19]));
        _s0[5] = (uint8_t)((pay[27]));
        _s0[6] = (uint8_t)((pay[32]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P549AM + (off) * 11), 11) == 0))) {
            return failf("T10P549A mtab");
        }
        for (long _i2688 = 0; _i2688 < _T10P549AC_N; _i2688++) {
            b = _T10P549AC[_i2688][0]; v = _T10P549AC[_i2688][1];
            if (((pay[b])) != (v)) {
                return failf("T10P549A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P549A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213875: T10P549C: 10x88B sig 1fd91f00, raw lencode (b5 const 58, no carry), m-tab b4,b84-87 */
    if ((207807) <= (n) && (n) <= (207816)) {
        off = (((n) - (207807)));
        if ((paylen) != (88)) {
            return failf("T10P549C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P549C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P549CM + (off) * 5), 5) == 0))) {
            return failf("T10P549C mtab");
        }
        for (long _i2689 = 0; _i2689 < _T10P549CC_N; _i2689++) {
            b = _T10P549CC[_i2689][0]; v = _T10P549CC[_i2689][1];
            if (((pay[b])) != (v)) {
                return failf("T10P549C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P549C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213890: T10P549Q: 4x16 88B sig 1f99fd01, raw lencode (b5 const 58, no carry), QM8 b32-35,b80-83 by col + QR1 b84 by row */
    if ((207817) <= (n) && (n) <= (207880)) {
        off = (((n) - (207817)));
        if ((paylen) != (88)) {
            return failf("T10P549Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P549Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P549M + (m) * 8), 8) == 0))) {
            return failf("T10P549Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P549QR + (q) * 1), 1) == 0))) {
            return failf("T10P549Q rtab");
        }
        for (long _i2690 = 0; _i2690 < _T10P549QC_N; _i2690++) {
            b = _T10P549QC[_i2690][0]; v = _T10P549QC[_i2690][1];
            if (((pay[b])) != (v)) {
                return failf("T10P549Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P549Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213909: T10P549R: 256x88B sig ef8ace1c const, counter b4=(0x13+2off)&FF b5=0x58+(off>=119)+(off>=247) edges off 119/247 (N 208000/208128), legs swapped: RM6 b40,41,b80-83 by col + RQ8 b32-35,b76-79 by row */
    if ((207881) <= (n) && (n) <= (208136)) {
        off = (((n) - (207881)));
        if ((paylen) != (88)) {
            return failf("T10P549R paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((88) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10P549R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P549RM + (c) * 6), 6) == 0))) {
            return failf("T10P549R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P549RQ + (r) * 8), 8) == 0))) {
            return failf("T10P549R qtab");
        }
        for (long _i2691 = 0; _i2691 < _T10P549RC_N; _i2691++) {
            b = _T10P549RC[_i2691][0]; v = _T10P549RC[_i2691][1];
            if (((pay[b])) != (v)) {
                return failf("T10P549R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P549R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213928: T10P5500 singleton 88B (sig ed0f0000, S0 88B first-hand) */
    if ((n) == (208137)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P550S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5500 const");
        }
        printf("CLOSED T10P5500 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T213933: T10P5501 singleton 88B (sig edcf1f00) */
    if ((n) == (208138)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P550S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5501 const");
        }
        printf("CLOSED T10P5501 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T213938: T10P550A: 16x88B sig edeff201, raw lencode (b5 const 5a, no carry), m-tab b4,41,46,47,b80-83 */
    if ((208139) <= (n) && (n) <= (208154)) {
        off = (((n) - (208139)));
        if ((paylen) != (88)) {
            return failf("T10P550A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P550A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P550AM + (off) * 8), 8) == 0))) {
            return failf("T10P550A mtab");
        }
        for (long _i2692 = 0; _i2692 < _T10P550AC_N; _i2692++) {
            b = _T10P550AC[_i2692][0]; v = _T10P550AC[_i2692][1];
            if (((pay[b])) != (v)) {
                return failf("T10P550A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P550A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213953: T10P550C: 10x88B sig edaf1f00, raw lencode (b5 const 5a, no carry), m-tab b4,b84-87 */
    if ((208155) <= (n) && (n) <= (208164)) {
        off = (((n) - (208155)));
        if ((paylen) != (88)) {
            return failf("T10P550C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P550C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P550CM + (off) * 5), 5) == 0))) {
            return failf("T10P550C mtab");
        }
        for (long _i2693 = 0; _i2693 < _T10P550CC_N; _i2693++) {
            b = _T10P550CC[_i2693][0]; v = _T10P550CC[_i2693][1];
            if (((pay[b])) != (v)) {
                return failf("T10P550C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P550C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213968: T10P550Q: 4x16 88B sig ed0ffc01, raw lencode (b5 const 5a, no carry), QM10 b42,51-55,b80-83 by col + QR4 b84-87 by row */
    if ((208165) <= (n) && (n) <= (208228)) {
        off = (((n) - (208165)));
        if ((paylen) != (88)) {
            return failf("T10P550Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P550Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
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
        if (!((memcmp(_s0, (_hg__T10P550M + (m) * 10), 10) == 0))) {
            return failf("T10P550Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P550QR + (q) * 4), 4) == 0))) {
            return failf("T10P550Q rtab");
        }
        for (long _i2694 = 0; _i2694 < _T10P550QC_N; _i2694++) {
            b = _T10P550QC[_i2694][0]; v = _T10P550QC[_i2694][1];
            if (((pay[b])) != (v)) {
                return failf("T10P550Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P550Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T213988: T10P550R: 256x88B sig d4fec01f const, counter b4=(0xcb+2off)&FF b5=0x5a+(off>=27)+(off>=155) edges off 27/155 (N 208256/208384), legs swapped: RM7 b52-54,b80-83 by col + RQ10 b38,47-51,b76-79 by row */
    if ((208229) <= (n) && (n) <= (208484)) {
        off = (((n) - (208229)));
        if ((paylen) != (88)) {
            return failf("T10P550R paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((90) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10P550R counter");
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
        if (!((memcmp(_s0, (_hg__T10P550RM + (c) * 7), 7) == 0))) {
            return failf("T10P550R mtab");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[47]));
        _s0[2] = (uint8_t)((pay[48]));
        _s0[3] = (uint8_t)((pay[49]));
        _s0[4] = (uint8_t)((pay[50]));
        _s0[5] = (uint8_t)((pay[51]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P550RQ + (r) * 10), 10) == 0))) {
            return failf("T10P550R qtab");
        }
        for (long _i2695 = 0; _i2695 < _T10P550RC_N; _i2695++) {
            b = _T10P550RC[_i2695][0]; v = _T10P550RC[_i2695][1];
            if (((pay[b])) != (v)) {
                return failf("T10P550R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P550R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214008: T10P5510 singleton 88B (sig ed0f0000, S0 88B first-hand) */
    if ((n) == (208485)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P551S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5510 const");
        }
        printf("CLOSED T10P5510 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T214013: T10P5511 singleton 88B (sig 84da1f00) */
    if ((n) == (208486)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P551S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5511 const");
        }
        printf("CLOSED T10P5511 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T214018: T10P551A: 16x88B multi-sig (c3bcfd01/c4bcfd01/18bdfd01/19bdfd01/82bffd01 splits 2/3/4/4/3), raw lencode (b5 const 5c, no carry), m-tab b0,1,4,10,11,b80-83 */
    if ((208487) <= (n) && (n) <= (208502)) {
        off = (((n) - (208487)));
        if ((paylen) != (88)) {
            return failf("T10P551A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P551A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[4]));
        _s0[3] = (uint8_t)((pay[10]));
        _s0[4] = (uint8_t)((pay[11]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P551AM + (off) * 9), 9) == 0))) {
            return failf("T10P551A mtab");
        }
        for (long _i2696 = 0; _i2696 < _T10P551AC_N; _i2696++) {
            b = _T10P551AC[_i2696][0]; v = _T10P551AC[_i2696][1];
            if (((pay[b])) != (v)) {
                return failf("T10P551A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P551A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214034: T10P551C: 10x88B sig e9db1f00, raw lencode (b5 5c->5d carry at off 9, N 208512), m-tab b4,5,b84-87 */
    if ((208503) <= (n) && (n) <= (208512)) {
        off = (((n) - (208503)));
        if ((paylen) != (88)) {
            return failf("T10P551C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P551C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P551CM + (off) * 6), 6) == 0))) {
            return failf("T10P551C mtab");
        }
        for (long _i2697 = 0; _i2697 < _T10P551CC_N; _i2697++) {
            b = _T10P551CC[_i2697][0]; v = _T10P551CC[_i2697][1];
            if (((pay[b])) != (v)) {
                return failf("T10P551C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P551C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214049: T10P551Q: 4x16 88B sig 69befd01, raw lencode (b5 const 5d, no carry), QM6 b20,21,b80-83 by col + QR2 b84,85 by row */
    if ((208513) <= (n) && (n) <= (208576)) {
        off = (((n) - (208513)));
        if ((paylen) != (88)) {
            return failf("T10P551Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P551Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P551M + (m) * 6), 6) == 0))) {
            return failf("T10P551Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P551QR + (q) * 2), 2) == 0))) {
            return failf("T10P551Q rtab");
        }
        for (long _i2698 = 0; _i2698 < _T10P551QC_N; _i2698++) {
            b = _T10P551QC[_i2698][0]; v = _T10P551QC[_i2698][1];
            if (((pay[b])) != (v)) {
                return failf("T10P551Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P551Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214068: T10P551R: 256x88B multi-sig row-split (b0 const f9; b1-3: 94ad41c x1/94bd41c x6/94cd41c x2/95ac01d x2/95bc01d x5 per 16), counter b4=(0x83+2off)&FF b5=0x5d+(off>=63)+(off>=191) edges off 63/191 (N 208640/208768), RM9 b1-3,26,27,b80-83 by col + RQ6 b20,21,b76-79 by row */
    if ((208577) <= (n) && (n) <= (208832)) {
        off = (((n) - (208577)));
        if ((paylen) != (88)) {
            return failf("T10P551R paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((93) + ((off) >= (63)))) + ((off) >= (191))))) {
            return failf("T10P551R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[2]));
        _s0[2] = (uint8_t)((pay[3]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P551RM + (c) * 9), 9) == 0))) {
            return failf("T10P551R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P551RQ + (r) * 6), 6) == 0))) {
            return failf("T10P551R qtab");
        }
        for (long _i2699 = 0; _i2699 < _T10P551RC_N; _i2699++) {
            b = _T10P551RC[_i2699][0]; v = _T10P551RC[_i2699][1];
            if (((pay[b])) != (v)) {
                return failf("T10P551R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P551R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214088: T10P5520 singleton 88B (sig ed0f0000, S0 88B first-hand) */
    if ((n) == (208833)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P552S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5520 const");
        }
        printf("CLOSED T10P5520 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T214093: T10P5521 singleton 88B (sig ddcf1f00) */
    if ((n) == (208834)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P552S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5521 const");
        }
        printf("CLOSED T10P5521 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T214098: T10P552A: 16x88B sig ddaffd01, raw lencode (b5 const 5f, no carry), m-tab b4,b32-36,b80-83 */
    if ((208835) <= (n) && (n) <= (208850)) {
        off = (((n) - (208835)));
        if ((paylen) != (88)) {
            return failf("T10P552A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P552A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[32]));
        _s0[2] = (uint8_t)((pay[33]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[36]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P552AM + (off) * 10), 10) == 0))) {
            return failf("T10P552A mtab");
        }
        for (long _i2700 = 0; _i2700 < _T10P552AC_N; _i2700++) {
            b = _T10P552AC[_i2700][0]; v = _T10P552AC[_i2700][1];
            if (((pay[b])) != (v)) {
                return failf("T10P552A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P552A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214114: T10P552C: 10x88B sig 03df1f00, raw lencode (b5 const 5f, no carry), m-tab b4,32,b84-87 */
    if ((208851) <= (n) && (n) <= (208860)) {
        off = (((n) - (208851)));
        if ((paylen) != (88)) {
            return failf("T10P552C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P552C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[32]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P552CM + (off) * 6), 6) == 0))) {
            return failf("T10P552C mtab");
        }
        for (long _i2701 = 0; _i2701 < _T10P552CC_N; _i2701++) {
            b = _T10P552CC[_i2701][0]; v = _T10P552CC[_i2701][1];
            if (((pay[b])) != (v)) {
                return failf("T10P552C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P552C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214129: T10P552Q: 4x16 88B sig 03bffd01, raw lencode (b5 5f->60 carry at off 35, N 208896), QM6 b40,41,b80-83 by col + QR3 b84-86 by row */
    if ((208861) <= (n) && (n) <= (208924)) {
        off = (((n) - (208861)));
        if ((paylen) != (88)) {
            return failf("T10P552Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P552Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P552M + (m) * 6), 6) == 0))) {
            return failf("T10P552Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P552QR + (q) * 3), 3) == 0))) {
            return failf("T10P552Q rtab");
        }
        for (long _i2702 = 0; _i2702 < _T10P552QC_N; _i2702++) {
            b = _T10P552QC[_i2702][0]; v = _T10P552QC[_i2702][1];
            if (((pay[b])) != (v)) {
                return failf("T10P552Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P552Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214148: T10P552R: 256x88B sig fd96c01b const, counter b4=(0x3b+2off)&FF b5=0x60+(off>=99)+(off>=227) edges off 99/227 (N 209024/209152), legs swapped: RM8 b30,31,46,47,b80-83 by col + RQ6 b40,41,b76-79 by row */
    if ((208925) <= (n) && (n) <= (209180)) {
        off = (((n) - (208925)));
        if ((paylen) != (88)) {
            return failf("T10P552R paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((96) + ((off) >= (99)))) + ((off) >= (227))))) {
            return failf("T10P552R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P552RM + (c) * 8), 8) == 0))) {
            return failf("T10P552R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P552RQ + (r) * 6), 6) == 0))) {
            return failf("T10P552R qtab");
        }
        for (long _i2703 = 0; _i2703 < _T10P552RC_N; _i2703++) {
            b = _T10P552RC[_i2703][0]; v = _T10P552RC[_i2703][1];
            if (((pay[b])) != (v)) {
                return failf("T10P552R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P552R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214167: T10P5530 singleton 88B (sig ed0f0000, S0 88B first-hand) */
    if ((n) == (209181)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P553S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5530 const");
        }
        printf("CLOSED T10P5530 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T214172: T10P5531 singleton 88B (sig 03df1f00) */
    if ((n) == (209182)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P553S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5531 const");
        }
        printf("CLOSED T10P5531 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T214177: T10P553A: 16x88B sig 03dff301, raw lencode (b5 const 62, no carry), m-tab b4,b52-54,b80-83 */
    if ((209183) <= (n) && (n) <= (209198)) {
        off = (((n) - (209183)));
        if ((paylen) != (88)) {
            return failf("T10P553A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P553A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P553AM + (off) * 8), 8) == 0))) {
            return failf("T10P553A mtab");
        }
        for (long _i2704 = 0; _i2704 < _T10P553AC_N; _i2704++) {
            b = _T10P553AC[_i2704][0]; v = _T10P553AC[_i2704][1];
            if (((pay[b])) != (v)) {
                return failf("T10P553A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P553A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214192: T10P553C: 10x88B sig 03df1f00, raw lencode (b5 const 62, no carry), m-tab b4,52,b84-87 */
    if ((209199) <= (n) && (n) <= (209208)) {
        off = (((n) - (209199)));
        if ((paylen) != (88)) {
            return failf("T10P553C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P553C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P553CM + (off) * 6), 6) == 0))) {
            return failf("T10P553C mtab");
        }
        for (long _i2705 = 0; _i2705 < _T10P553CC_N; _i2705++) {
            b = _T10P553CC[_i2705][0]; v = _T10P553CC[_i2705][1];
            if (((pay[b])) != (v)) {
                return failf("T10P553C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P553C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214207: T10P553Q: 4x16 88B sig 3cf0fd01, raw lencode (b5 const 62, no carry), QM7 b52-54,b80-83 by col + QR1 b84 by row */
    if ((209209) <= (n) && (n) <= (209272)) {
        off = (((n) - (209209)));
        if ((paylen) != (88)) {
            return failf("T10P553Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P553Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P553M + (m) * 7), 7) == 0))) {
            return failf("T10P553Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P553QR + (q) * 1), 1) == 0))) {
            return failf("T10P553Q rtab");
        }
        for (long _i2706 = 0; _i2706 < _T10P553QC_N; _i2706++) {
            b = _T10P553QC[_i2706][0]; v = _T10P553QC[_i2706][1];
            if (((pay[b])) != (v)) {
                return failf("T10P553Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P553Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214226: T10P553R: 256x88B multi-sig col-split (b0: e0 x14/f2 x2 per 16 by col, b1-3 const 02df1f), counter b4=(0xf3+2off)&FF b5=0x62+(off>=7)+(off>=135) edges off 7/135 (N 209280/209408), RM8 b0,9-11,b80-83 by col + RQ7 b52-54,b76-79 by row */
    if ((209273) <= (n) && (n) <= (209528)) {
        off = (((n) - (209273)));
        if ((paylen) != (88)) {
            return failf("T10P553R paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((98) + ((off) >= (7)))) + ((off) >= (135))))) {
            return failf("T10P553R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P553RM + (c) * 8), 8) == 0))) {
            return failf("T10P553R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P553RQ + (r) * 7), 7) == 0))) {
            return failf("T10P553R qtab");
        }
        for (long _i2707 = 0; _i2707 < _T10P553RC_N; _i2707++) {
            b = _T10P553RC[_i2707][0]; v = _T10P553RC[_i2707][1];
            if (((pay[b])) != (v)) {
                return failf("T10P553R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P553R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214245: T10P5540 singleton 88B (sig 59100000, S0 88B first-hand) */
    if ((n) == (209529)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P554S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5540 const");
        }
        printf("CLOSED T10P5540 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T214250: T10P5541 singleton 88B (sig dbb02000) */
    if ((n) == (209530)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P554S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5541 const");
        }
        printf("CLOSED T10P5541 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T214255: T10P554A: 16x88B sig 9b0d0b02, raw lencode (carry m04->m05 N 209535->209536 b5 64->65), m-tab b4,5,20-22,b80-83 */
    if ((209531) <= (n) && (n) <= (209546)) {
        off = (((n) - (209531)));
        if ((paylen) != (88)) {
            return failf("T10P554A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P554A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[20]));
        _s0[3] = (uint8_t)((pay[21]));
        _s0[4] = (uint8_t)((pay[22]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P554AM + (off) * 9), 9) == 0))) {
            return failf("T10P554A mtab");
        }
        for (long _i2708 = 0; _i2708 < _T10P554AC_N; _i2708++) {
            b = _T10P554AC[_i2708][0]; v = _T10P554AC[_i2708][1];
            if (((pay[b])) != (v)) {
                return failf("T10P554A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P554A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214271: T10P554C: 10x88B sig d9b02000, raw lencode (b5 const 65, no carry), m-tab b4,b84-87 */
    if ((209547) <= (n) && (n) <= (209556)) {
        off = (((n) - (209547)));
        if ((paylen) != (88)) {
            return failf("T10P554C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P554C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P554CM + (off) * 5), 5) == 0))) {
            return failf("T10P554C mtab");
        }
        for (long _i2709 = 0; _i2709 < _T10P554CC_N; _i2709++) {
            b = _T10P554CC[_i2709][0]; v = _T10P554CC[_i2709][1];
            if (((pay[b])) != (v)) {
                return failf("T10P554C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P554C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214286: T10P554Q: 4x16 88B multi-sig col-split (b0: 3f x5/4f x7/5f x4 per 16 by col, b1-3 const a12802), raw lencode (b5 const 65, no carry), QM7 b0,19,27,b80-83 by col + QR4 b84-87 by row */
    if ((209557) <= (n) && (n) <= (209620)) {
        off = (((n) - (209557)));
        if ((paylen) != (88)) {
            return failf("T10P554Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P554Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P554M + (m) * 7), 7) == 0))) {
            return failf("T10P554Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P554QR + (q) * 4), 4) == 0))) {
            return failf("T10P554Q rtab");
        }
        for (long _i2710 = 0; _i2710 < _T10P554QC_N; _i2710++) {
            b = _T10P554QC[_i2710][0]; v = _T10P554QC[_i2710][1];
            if (((pay[b])) != (v)) {
                return failf("T10P554Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P554Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214306: T10P554R: 256x88B sig e14a8e27 const, counter b4=(0xab+2off)&FF b5=0x65+(off>=43)+(off>=171) edges off 43/171 (N 209664/209792), RM9 b32-36,b76-79 by col + RQ7 b21,26,27,b80-83 by row */
    if ((209621) <= (n) && (n) <= (209876)) {
        off = (((n) - (209621)));
        if ((paylen) != (88)) {
            return failf("T10P554R paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((101) + ((off) >= (43)))) + ((off) >= (171))))) {
            return failf("T10P554R counter");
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
        if (!((memcmp(_s0, (_hg__T10P554RM + (c) * 9), 9) == 0))) {
            return failf("T10P554R mtab");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P554RQ + (r) * 7), 7) == 0))) {
            return failf("T10P554R qtab");
        }
        for (long _i2711 = 0; _i2711 < _T10P554RC_N; _i2711++) {
            b = _T10P554RC[_i2711][0]; v = _T10P554RC[_i2711][1];
            if (((pay[b])) != (v)) {
                return failf("T10P554R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P554R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214326: T10P5550 singleton 88B (sig 59100000, S0 88B first-hand) */
    if ((n) == (209877)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P555S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5550 const");
        }
        printf("CLOSED T10P5550 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T214331: T10P5551 singleton 88B (sig c1ba2000) */
    if ((n) == (209878)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P555S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5551 const");
        }
        printf("CLOSED T10P5551 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T214336: T10P555A: 16x88B sig c13a0b02, raw lencode (b5 const 67, no carry), m-tab b4,40-42,b80-83 */
    if ((209879) <= (n) && (n) <= (209894)) {
        off = (((n) - (209879)));
        if ((paylen) != (88)) {
            return failf("T10P555A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P555A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[40]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P555AM + (off) * 8), 8) == 0))) {
            return failf("T10P555A mtab");
        }
        for (long _i2712 = 0; _i2712 < _T10P555AC_N; _i2712++) {
            b = _T10P555AC[_i2712][0]; v = _T10P555AC[_i2712][1];
            if (((pay[b])) != (v)) {
                return failf("T10P555A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P555A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214351: T10P555C: 10x88B sig c1ba2100, raw lencode (b5 const 67, no carry), m-tab b4,38,b84-87 */
    if ((209895) <= (n) && (n) <= (209904)) {
        off = (((n) - (209895)));
        if ((paylen) != (88)) {
            return failf("T10P555C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P555C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P555CM + (off) * 6), 6) == 0))) {
            return failf("T10P555C mtab");
        }
        for (long _i2713 = 0; _i2713 < _T10P555CC_N; _i2713++) {
            b = _T10P555CC[_i2713][0]; v = _T10P555CC[_i2713][1];
            if (((pay[b])) != (v)) {
                return failf("T10P555C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P555C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214366: T10P555Q: 4x16 88B sig c1ba0102 const, raw lencode (carry q0m14->m15 N 209919->209920 b5 67->68; exact l16 check covers b4/b5), QM7 b41,46,47,b80-83 by col + QR2 b84-85 by row */
    if ((209905) <= (n) && (n) <= (209968)) {
        off = (((n) - (209905)));
        if ((paylen) != (88)) {
            return failf("T10P555Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P555Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[41]));
        _s0[1] = (uint8_t)((pay[46]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P555M + (m) * 7), 7) == 0))) {
            return failf("T10P555Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P555QR + (q) * 2), 2) == 0))) {
            return failf("T10P555Q rtab");
        }
        for (long _i2714 = 0; _i2714 < _T10P555QC_N; _i2714++) {
            b = _T10P555QC[_i2714][0]; v = _T10P555QC[_i2714][1];
            if (((pay[b])) != (v)) {
                return failf("T10P555Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P555Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214385: T10P555R: 256x88B sig f91e8923 const, counter b4=(0x63+2off)&FF b5=0x68+(off>=79)+(off>=207) edges off 79/207 (N 210048/210176), RM7 b52-54,b76-79 by col + RQ7 b44-46,b80-83 by row */
    if ((209969) <= (n) && (n) <= (210224)) {
        off = (((n) - (209969)));
        if ((paylen) != (88)) {
            return failf("T10P555R paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((104) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10P555R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P555RM + (c) * 7), 7) == 0))) {
            return failf("T10P555R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P555RQ + (r) * 7), 7) == 0))) {
            return failf("T10P555R qtab");
        }
        for (long _i2715 = 0; _i2715 < _T10P555RC_N; _i2715++) {
            b = _T10P555RC[_i2715][0]; v = _T10P555RC[_i2715][1];
            if (((pay[b])) != (v)) {
                return failf("T10P555R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P555R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214404: T10P5560 singleton 88B (sig 59100000, S0 88B first-hand) */
    if ((n) == (210225)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P556S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5560 const");
        }
        printf("CLOSED T10P5560 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T214409: T10P5561 singleton 88B (sig c19a2500) */
    if ((n) == (210226)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P556S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5561 const");
        }
        printf("CLOSED T10P5561 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T214414: T10P556A: 16x88B sig 17ac5902, raw lencode (b5 const 6a, no carry), m-tab b4,52-55,b80-83 */
    if ((210227) <= (n) && (n) <= (210242)) {
        off = (((n) - (210227)));
        if ((paylen) != (88)) {
            return failf("T10P556A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P556A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P556AM + (off) * 9), 9) == 0))) {
            return failf("T10P556A mtab");
        }
        for (long _i2716 = 0; _i2716 < _T10P556AC_N; _i2716++) {
            b = _T10P556AC[_i2716][0]; v = _T10P556AC[_i2716][1];
            if (((pay[b])) != (v)) {
                return failf("T10P556A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P556A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214430: T10P556C: 10x88B sig e0de2100, raw lencode (b5 const 6a, no carry), m-tab b4,b84-87 */
    if ((210243) <= (n) && (n) <= (210252)) {
        off = (((n) - (210243)));
        if ((paylen) != (88)) {
            return failf("T10P556C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P556C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P556CM + (off) * 5), 5) == 0))) {
            return failf("T10P556C mtab");
        }
        for (long _i2717 = 0; _i2717 < _T10P556CC_N; _i2717++) {
            b = _T10P556CC[_i2717][0]; v = _T10P556CC[_i2717][1];
            if (((pay[b])) != (v)) {
                return failf("T10P556C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P556C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214445: T10P556Q: 4x16 88B multi-sig col-split (b0: 05 x12/06 x4 per 16 by col, b1-3 const e81d02), raw lencode (carry q3m2->m3 N 210303->210304 b5 6a->6b; exact l16 covers b4/b5), QM7 b0,10,11,b80-83 by col + QR1 b84 by row */
    if ((210253) <= (n) && (n) <= (210316)) {
        off = (((n) - (210253)));
        if ((paylen) != (88)) {
            return failf("T10P556Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P556Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P556M + (m) * 7), 7) == 0))) {
            return failf("T10P556Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P556QR + (q) * 1), 1) == 0))) {
            return failf("T10P556Q rtab");
        }
        for (long _i2718 = 0; _i2718 < _T10P556QC_N; _i2718++) {
            b = _T10P556QC[_i2718][0]; v = _T10P556QC[_i2718][1];
            if (((pay[b])) != (v)) {
                return failf("T10P556Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P556Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214464: T10P556R: 256x88B multi-sig row-split (b0: 05 x192/06 x64 by row q12+, b1-3 const 8cde21), counter b4=(0x1b+2off)&FF b5=0x6b+(off>=115)+(off>=243) edges off 115/243 (N 210432/210560), RM7 b16-18,b76-79 by col + RQ7 b0,10,11,b80-83 by row */
    if ((210317) <= (n) && (n) <= (210572)) {
        off = (((n) - (210317)));
        if ((paylen) != (88)) {
            return failf("T10P556R paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((107) + ((off) >= (115)))) + ((off) >= (243))))) {
            return failf("T10P556R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P556RM + (c) * 7), 7) == 0))) {
            return failf("T10P556R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P556RQ + (r) * 7), 7) == 0))) {
            return failf("T10P556R qtab");
        }
        for (long _i2719 = 0; _i2719 < _T10P556RC_N; _i2719++) {
            b = _T10P556RC[_i2719][0]; v = _T10P556RC[_i2719][1];
            if (((pay[b])) != (v)) {
                return failf("T10P556R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P556R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214483: T10P5570 singleton 88B (sig dc210000, S0 88B first-hand) */
    if ((n) == (210573)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P557S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5570 const");
        }
        printf("CLOSED T10P5570 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T214488: T10P5571 singleton 88B (sig 18bd4300) */
    if ((n) == (210574)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P557S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5571 const");
        }
        printf("CLOSED T10P5571 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T214493: T10P557A: 16x88B multi-sig col-group (b0: 9c x5/bc x6/dc x5 by col m0-4/m5-10/m11-15, b1-3 const 0b5e04), raw lencode (b5 const 6d, no carry), m-tab b0,4,19,27,b80-83 */
    if ((210575) <= (n) && (n) <= (210590)) {
        off = (((n) - (210575)));
        if ((paylen) != (88)) {
            return failf("T10P557A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P557A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[4]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P557AM + (off) * 8), 8) == 0))) {
            return failf("T10P557A mtab");
        }
        for (long _i2720 = 0; _i2720 < _T10P557AC_N; _i2720++) {
            b = _T10P557AC[_i2720][0]; v = _T10P557AC[_i2720][1];
            if (((pay[b])) != (v)) {
                return failf("T10P557A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P557A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214508: T10P557C: 10x88B sig a8814300, raw lencode (b5 const 6d, no carry), m-tab b4,b84-87 */
    if ((210591) <= (n) && (n) <= (210600)) {
        off = (((n) - (210591)));
        if ((paylen) != (88)) {
            return failf("T10P557C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P557C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P557CM + (off) * 5), 5) == 0))) {
            return failf("T10P557C mtab");
        }
        for (long _i2721 = 0; _i2721 < _T10P557CC_N; _i2721++) {
            b = _T10P557CC[_i2721][0]; v = _T10P557CC[_i2721][1];
            if (((pay[b])) != (v)) {
                return failf("T10P557C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P557C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214523: T10P557Q: 4x16 88B sig a8813b04 const, raw lencode (b5 const 6d, no carry), QM8 b32-35,b80-83 by col + QR4 b84-87 by row */
    if ((210601) <= (n) && (n) <= (210664)) {
        off = (((n) - (210601)));
        if ((paylen) != (88)) {
            return failf("T10P557Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P557Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P557M + (m) * 8), 8) == 0))) {
            return failf("T10P557Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P557QR + (q) * 4), 4) == 0))) {
            return failf("T10P557Q rtab");
        }
        for (long _i2722 = 0; _i2722 < _T10P557QC_N; _i2722++) {
            b = _T10P557QC[_i2722][0]; v = _T10P557QC[_i2722][1];
            if (((pay[b])) != (v)) {
                return failf("T10P557Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P557Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214543: T10P557R: 256x88B sig d00d024f const, counter b4=(0xd3+2off)&FF b5=0x6d+(off>=23)+(off>=151) edges off 23/151 (N 210688/210816), RM8 b40-43,b80-83 by col + RQ8 b32-35,b76-79 by row */
    if ((210665) <= (n) && (n) <= (210920)) {
        off = (((n) - (210665)));
        if ((paylen) != (88)) {
            return failf("T10P557R paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((109) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10P557R counter");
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
        if (!((memcmp(_s0, (_hg__T10P557RM + (c) * 8), 8) == 0))) {
            return failf("T10P557R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P557RQ + (r) * 8), 8) == 0))) {
            return failf("T10P557R qtab");
        }
        for (long _i2723 = 0; _i2723 < _T10P557RC_N; _i2723++) {
            b = _T10P557RC[_i2723][0]; v = _T10P557RC[_i2723][1];
            if (((pay[b])) != (v)) {
                return failf("T10P557R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P557R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214562: T10P5580 singleton 88B (sig dc210000, S0 88B first-hand) */
    if ((n) == (210921)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P558S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5580 const");
        }
        printf("CLOSED T10P5580 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T214567: T10P5581 singleton 88B (sig a0b54500) */
    if ((n) == (210922)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P558S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5581 const");
        }
        printf("CLOSED T10P5581 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T214572: T10P558A: 16x88B sig a0b50504, raw lencode (b5 const 6f, no carry), m-tab b4,41,42,46,47,b80-83 */
    if ((210923) <= (n) && (n) <= (210938)) {
        off = (((n) - (210923)));
        if ((paylen) != (88)) {
            return failf("T10P558A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P558A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P558AM + (off) * 9), 9) == 0))) {
            return failf("T10P558A mtab");
        }
        for (long _i2724 = 0; _i2724 < _T10P558AC_N; _i2724++) {
            b = _T10P558AC[_i2724][0]; v = _T10P558AC[_i2724][1];
            if (((pay[b])) != (v)) {
                return failf("T10P558A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P558A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214588: T10P558C: 10x88B sig a0757b00, raw lencode (carry m4->m5 N 210943->210944 b5 6f->70), m-tab b4,5,b84-87 */
    if ((210939) <= (n) && (n) <= (210948)) {
        off = (((n) - (210939)));
        if ((paylen) != (88)) {
            return failf("T10P558C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P558C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P558CM + (off) * 6), 6) == 0))) {
            return failf("T10P558C mtab");
        }
        for (long _i2725 = 0; _i2725 < _T10P558CC_N; _i2725++) {
            b = _T10P558CC[_i2725][0]; v = _T10P558CC[_i2725][1];
            if (((pay[b])) != (v)) {
                return failf("T10P558C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P558C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214603: T10P558Q: 4x16 88B sig a0753b04 const, raw lencode (b5 const 70, no carry), QM8 b52-55,b80-83 by col + QR4 b84-87 by row */
    if ((210949) <= (n) && (n) <= (211012)) {
        off = (((n) - (210949)));
        if ((paylen) != (88)) {
            return failf("T10P558Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P558Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P558M + (m) * 8), 8) == 0))) {
            return failf("T10P558Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P558QR + (q) * 4), 4) == 0))) {
            return failf("T10P558Q rtab");
        }
        for (long _i2726 = 0; _i2726 < _T10P558QC_N; _i2726++) {
            b = _T10P558QC[_i2726][0]; v = _T10P558QC[_i2726][1];
            if (((pay[b])) != (v)) {
                return failf("T10P558Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P558Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214623: T10P558R: 256x88B sig 345ab743 const, counter b4=(0x8b+2off)&FF b5=0x70+(off>=59)+(off>=187) edges off 59/187 (N 211072/211200), RM8 b52-55,b80-83 by col + RQ8 b48-51,b76-79 by row */
    if ((211013) <= (n) && (n) <= (211268)) {
        off = (((n) - (211013)));
        if ((paylen) != (88)) {
            return failf("T10P558R paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((112) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10P558R counter");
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
        if (!((memcmp(_s0, (_hg__T10P558RM + (c) * 8), 8) == 0))) {
            return failf("T10P558R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P558RQ + (r) * 8), 8) == 0))) {
            return failf("T10P558R qtab");
        }
        for (long _i2727 = 0; _i2727 < _T10P558RC_N; _i2727++) {
            b = _T10P558RC[_i2727][0]; v = _T10P558RC[_i2727][1];
            if (((pay[b])) != (v)) {
                return failf("T10P558R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P558R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214642: T10P5590 singleton 88B (sig b0210000, S0 88B first-hand) */
    if ((n) == (211269)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P559S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5590 const");
        }
        printf("CLOSED T10P5590 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T214647: T10P5591 singleton 88B (sig 97664300) */
    if ((n) == (211270)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P559S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5591 const");
        }
        printf("CLOSED T10P5591 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T214652: T10P559A: 16x88B multi-sig col-group (b0: a1 x6/a3 x10 by col m0-5/m6-15, b1-3 const 2e3604), raw lencode (b5 const 72, no carry), m-tab b0,4,10,11,b80-83 */
    if ((211271) <= (n) && (n) <= (211286)) {
        off = (((n) - (211271)));
        if ((paylen) != (88)) {
            return failf("T10P559A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P559A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[4]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P559AM + (off) * 8), 8) == 0))) {
            return failf("T10P559A mtab");
        }
        for (long _i2728 = 0; _i2728 < _T10P559AC_N; _i2728++) {
            b = _T10P559AC[_i2728][0]; v = _T10P559AC[_i2728][1];
            if (((pay[b])) != (v)) {
                return failf("T10P559A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P559A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214667: T10P559C: 10x88B sig f4624300, raw lencode (b5 const 72, no carry), m-tab b4,b84-87 */
    if ((211287) <= (n) && (n) <= (211296)) {
        off = (((n) - (211287)));
        if ((paylen) != (88)) {
            return failf("T10P559C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P559C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P559CM + (off) * 5), 5) == 0))) {
            return failf("T10P559C mtab");
        }
        for (long _i2729 = 0; _i2729 < _T10P559CC_N; _i2729++) {
            b = _T10P559CC[_i2729][0]; v = _T10P559CC[_i2729][1];
            if (((pay[b])) != (v)) {
                return failf("T10P559C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P559C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214682: T10P559Q: 4x16 88B sig 542e3604 const, raw lencode (carry q1m14->m15 N 211327->211328 b5 72->73; exact l16 covers b4/b5), QM6 b20,21,b80-83 by col + QR4 b84-87 by row */
    if ((211297) <= (n) && (n) <= (211360)) {
        off = (((n) - (211297)));
        if ((paylen) != (88)) {
            return failf("T10P559Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P559Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P559M + (m) * 6), 6) == 0))) {
            return failf("T10P559Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P559QR + (q) * 4), 4) == 0))) {
            return failf("T10P559Q rtab");
        }
        for (long _i2730 = 0; _i2730 < _T10P559QC_N; _i2730++) {
            b = _T10P559QC[_i2730][0]; v = _T10P559QC[_i2730][1];
            if (((pay[b])) != (v)) {
                return failf("T10P559Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P559Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214702: T10P559R: 256x88B multi-sig col-group (b1: 03 x5/05 x6/07 x5 per 16 by col, b0,2,3 const f4bc45), counter b4=(0x43+2off)&FF b5=0x73+(off>=95)+(off>=223) edges off 95/223 (N 211456/211584), RM7 b1,26,27,b80-83 by col + RQ6 b20,21,b76-79 by row */
    if ((211361) <= (n) && (n) <= (211616)) {
        off = (((n) - (211361)));
        if ((paylen) != (88)) {
            return failf("T10P559R paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((115) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10P559R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P559RM + (c) * 7), 7) == 0))) {
            return failf("T10P559R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P559RQ + (r) * 6), 6) == 0))) {
            return failf("T10P559R qtab");
        }
        for (long _i2731 = 0; _i2731 < _T10P559RC_N; _i2731++) {
            b = _T10P559RC[_i2731][0]; v = _T10P559RC[_i2731][1];
            if (((pay[b])) != (v)) {
                return failf("T10P559R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P559R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214721: T10P5600 singleton 88B (sig b0210000, S0 88B first-hand) */
    if ((n) == (211617)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P560S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5600 const");
        }
        printf("CLOSED T10P5600 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T214726: T10P5601 singleton 88B (sig b0714300) */
    if ((n) == (211618)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P560S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5601 const");
        }
        printf("CLOSED T10P5601 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T214731: T10P560A: 16x88B sig b0313604, raw lencode (b5 const 75, no carry), m-tab b4,32-35,b80-83 */
    if ((211619) <= (n) && (n) <= (211634)) {
        off = (((n) - (211619)));
        if ((paylen) != (88)) {
            return failf("T10P560A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P560A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[32]));
        _s0[2] = (uint8_t)((pay[33]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P560AM + (off) * 9), 9) == 0))) {
            return failf("T10P560A mtab");
        }
        for (long _i2732 = 0; _i2732 < _T10P560AC_N; _i2732++) {
            b = _T10P560AC[_i2732][0]; v = _T10P560AC[_i2732][1];
            if (((pay[b])) != (v)) {
                return failf("T10P560A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P560A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214747: T10P560C: 10x88B sig e06f4300, raw lencode (b5 const 75, no carry), m-tab b4,b84-87 */
    if ((211635) <= (n) && (n) <= (211644)) {
        off = (((n) - (211635)));
        if ((paylen) != (88)) {
            return failf("T10P560C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P560C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P560CM + (off) * 5), 5) == 0))) {
            return failf("T10P560C mtab");
        }
        for (long _i2733 = 0; _i2733 < _T10P560CC_N; _i2733++) {
            b = _T10P560CC[_i2733][0]; v = _T10P560CC[_i2733][1];
            if (((pay[b])) != (v)) {
                return failf("T10P560C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P560C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214762: T10P560Q: 4x16 88B sig e02f3604 const, raw lencode (b5 const 75, no carry), QM6 b40,41,b80-83 by col + QR1 b84 by row */
    if ((211645) <= (n) && (n) <= (211708)) {
        off = (((n) - (211645)));
        if ((paylen) != (88)) {
            return failf("T10P560Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P560Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P560M + (m) * 6), 6) == 0))) {
            return failf("T10P560Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P560QR + (q) * 1), 1) == 0))) {
            return failf("T10P560Q rtab");
        }
        for (long _i2734 = 0; _i2734 < _T10P560QC_N; _i2734++) {
            b = _T10P560QC[_i2734][0]; v = _T10P560QC[_i2734][1];
            if (((pay[b])) != (v)) {
                return failf("T10P560Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P560Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214781: T10P560R: 256x88B sig dc553e43 const, counter b4=(0xfb+2off)&FF b5=0x75+(off>=3)+(off>=131) edges off 3/131 (N 211712/211840), RM10 b22,30,31,46-48,b80-83 by col + RQ6 b40,41,b76-79 by row */
    if ((211709) <= (n) && (n) <= (211964)) {
        off = (((n) - (211709)));
        if ((paylen) != (88)) {
            return failf("T10P560R paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((117) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10P560R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[22]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[48]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P560RM + (c) * 10), 10) == 0))) {
            return failf("T10P560R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P560RQ + (r) * 6), 6) == 0))) {
            return failf("T10P560R qtab");
        }
        for (long _i2735 = 0; _i2735 < _T10P560RC_N; _i2735++) {
            b = _T10P560RC[_i2735][0]; v = _T10P560RC[_i2735][1];
            if (((pay[b])) != (v)) {
                return failf("T10P560R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P560R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214801: T10P5610 singleton 88B (sig b0210000, S0 88B first-hand) */
    if ((n) == (211965)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P561S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5610 const");
        }
        printf("CLOSED T10P5610 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T214806: T10P5611 singleton 88B (sig e0af4e00) */
    if ((n) == (211966)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P561S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5611 const");
        }
        printf("CLOSED T10P5611 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T214811: T10P561A: 16x88B sig e0af0e04, raw lencode (carry m0->m1 N 211967->211968 b5 77->78), m-tab b4,5,52-55,b80-83 */
    if ((211967) <= (n) && (n) <= (211982)) {
        off = (((n) - (211967)));
        if ((paylen) != (88)) {
            return failf("T10P561A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P561A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P561AM + (off) * 10), 10) == 0))) {
            return failf("T10P561A mtab");
        }
        for (long _i2736 = 0; _i2736 < _T10P561AC_N; _i2736++) {
            b = _T10P561AC[_i2736][0]; v = _T10P561AC[_i2736][1];
            if (((pay[b])) != (v)) {
                return failf("T10P561A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P561A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214827: T10P561C: 10x88B sig e0af4e00, raw lencode (b5 const 78, no carry), m-tab b4,b84-87 */
    if ((211983) <= (n) && (n) <= (211992)) {
        off = (((n) - (211983)));
        if ((paylen) != (88)) {
            return failf("T10P561C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P561C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P561CM + (off) * 5), 5) == 0))) {
            return failf("T10P561C mtab");
        }
        for (long _i2737 = 0; _i2737 < _T10P561CC_N; _i2737++) {
            b = _T10P561CC[_i2737][0]; v = _T10P561CC[_i2737][1];
            if (((pay[b])) != (v)) {
                return failf("T10P561C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P561C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214842: T10P561Q: 4x16 88B sig 10feea04 const, raw lencode (b5 const 78, no carry), QM8 b52-55,b80-83 by col + QR2 b84-85 by row */
    if ((211993) <= (n) && (n) <= (212056)) {
        off = (((n) - (211993)));
        if ((paylen) != (88)) {
            return failf("T10P561Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P561Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P561M + (m) * 8), 8) == 0))) {
            return failf("T10P561Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P561QR + (q) * 2), 2) == 0))) {
            return failf("T10P561Q rtab");
        }
        for (long _i2738 = 0; _i2738 < _T10P561QC_N; _i2738++) {
            b = _T10P561QC[_i2738][0]; v = _T10P561QC[_i2738][1];
            if (((pay[b])) != (v)) {
                return failf("T10P561Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P561Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214861: T10P561R: 256x88B sig 70e0af4e const, counter b4=(0xb3+2off)&FF b5=0x78+(off>=39)+(off>=167) edges off 39/167 (N 212096/212224), RM7 b9-11,b80-83 by col + RQ8 b52-55,b76-79 by row */
    if ((212057) <= (n) && (n) <= (212312)) {
        off = (((n) - (212057)));
        if ((paylen) != (88)) {
            return failf("T10P561R paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((120) + ((off) >= (39)))) + ((off) >= (167))))) {
            return failf("T10P561R counter");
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
        if (!((memcmp(_s0, (_hg__T10P561RM + (c) * 7), 7) == 0))) {
            return failf("T10P561R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P561RQ + (r) * 8), 8) == 0))) {
            return failf("T10P561R qtab");
        }
        for (long _i2739 = 0; _i2739 < _T10P561RC_N; _i2739++) {
            b = _T10P561RC[_i2739][0]; v = _T10P561RC[_i2739][1];
            if (((pay[b])) != (v)) {
                return failf("T10P561R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P561R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214880: T10P5620 singleton 88B (sig a0220000, S0 88B first-hand) */
    if ((n) == (212313)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P562S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5620 const");
        }
        printf("CLOSED T10P5620 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T214885: T10P5621 singleton 88B (sig d4464500) */
    if ((n) == (212314)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P562S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5621 const");
        }
        printf("CLOSED T10P5621 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T214890: T10P562A: 16x88B sig f46c5404, raw lencode (b5 const 7a, no carry), m-tab b4,20-22,b80-83 */
    if ((212315) <= (n) && (n) <= (212330)) {
        off = (((n) - (212315)));
        if ((paylen) != (88)) {
            return failf("T10P562A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P562A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[20]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P562AM + (off) * 8), 8) == 0))) {
            return failf("T10P562A mtab");
        }
        for (long _i2740 = 0; _i2740 < _T10P562AC_N; _i2740++) {
            b = _T10P562AC[_i2740][0]; v = _T10P562AC[_i2740][1];
            if (((pay[b])) != (v)) {
                return failf("T10P562A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P562A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214905: T10P562C: 10x88B sig cc464500, raw lencode (b5 const 7a, no carry), m-tab b4,b84-87 */
    if ((212331) <= (n) && (n) <= (212340)) {
        off = (((n) - (212331)));
        if ((paylen) != (88)) {
            return failf("T10P562C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P562C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P562CM + (off) * 5), 5) == 0))) {
            return failf("T10P562C mtab");
        }
        for (long _i2741 = 0; _i2741 < _T10P562CC_N; _i2741++) {
            b = _T10P562CC[_i2741][0]; v = _T10P562CC[_i2741][1];
            if (((pay[b])) != (v)) {
                return failf("T10P562C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P562C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214920: T10P562Q: 4x16 88B multi-sig col-group (b0-1: 3c33 x2/fc41 x1/1c42 x6/3c42 x5/5c42 x2 per 16 by col m0-1/m2/m3-8/m9-13/m14-15, b2-3 const 3f04), raw lencode (carry q0m10->m11 N 212351->212352 b5 7a->7b; exact l16 covers b4/b5), QM8 b0,1,19,27,b80-83 by col + QR2 b84-85 by row */
    if ((212341) <= (n) && (n) <= (212404)) {
        off = (((n) - (212341)));
        if ((paylen) != (88)) {
            return failf("T10P562Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P562Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P562M + (m) * 8), 8) == 0))) {
            return failf("T10P562Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P562QR + (q) * 2), 2) == 0))) {
            return failf("T10P562Q rtab");
        }
        for (long _i2742 = 0; _i2742 < _T10P562QC_N; _i2742++) {
            b = _T10P562QC[_i2742][0]; v = _T10P562QC[_i2742][1];
            if (((pay[b])) != (v)) {
                return failf("T10P562Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P562Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214939: T10P562R: 256x88B sig ecfd3d40 const, counter b4=(0x6b+2off)&FF b5=0x7b+(off>=75)+(off>=203) edges off 75/203 (N 212480/212608), RM7 b32-34,b80-83 by col + RQ8 b21,22,26,27,b76-79 by row */
    if ((212405) <= (n) && (n) <= (212660)) {
        off = (((n) - (212405)));
        if ((paylen) != (88)) {
            return failf("T10P562R paylen");
        }
        if (((pay[4])) != (((((107) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((123) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10P562R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P562RM + (c) * 7), 7) == 0))) {
            return failf("T10P562R mtab");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P562RQ + (r) * 8), 8) == 0))) {
            return failf("T10P562R qtab");
        }
        for (long _i2743 = 0; _i2743 < _T10P562RC_N; _i2743++) {
            b = _T10P562RC[_i2743][0]; v = _T10P562RC[_i2743][1];
            if (((pay[b])) != (v)) {
                return failf("T10P562R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P562R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214958: T10P5630 singleton 88B (sig a0220000, S0 88B first-hand) */
    if ((n) == (212661)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P563S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5630 const");
        }
        printf("CLOSED T10P5630 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T214963: T10P5631 singleton 88B (sig a0644500) */
    if ((n) == (212662)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P563S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5631 const");
        }
        printf("CLOSED T10P5631 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T214968: T10P563A: 16x88B sig a0645404, raw lencode (b5 const 7d, no carry), m-tab b4,40,41,b80-83 */
    if ((212663) <= (n) && (n) <= (212678)) {
        off = (((n) - (212663)));
        if ((paylen) != (88)) {
            return failf("T10P563A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P563A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[40]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P563AM + (off) * 7), 7) == 0))) {
            return failf("T10P563A mtab");
        }
        for (long _i2744 = 0; _i2744 < _T10P563AC_N; _i2744++) {
            b = _T10P563AC[_i2744][0]; v = _T10P563AC[_i2744][1];
            if (((pay[b])) != (v)) {
                return failf("T10P563A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P563A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214983: T10P563C: 10x88B sig a0647c00, raw lencode (b5 const 7d, no carry), m-tab b4,b84-87 */
    if ((212679) <= (n) && (n) <= (212688)) {
        off = (((n) - (212679)));
        if ((paylen) != (88)) {
            return failf("T10P563C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P563C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P563CM + (off) * 5), 5) == 0))) {
            return failf("T10P563C mtab");
        }
        for (long _i2745 = 0; _i2745 < _T10P563CC_N; _i2745++) {
            b = _T10P563CC[_i2745][0]; v = _T10P563CC[_i2745][1];
            if (((pay[b])) != (v)) {
                return failf("T10P563C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P563C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T214998: T10P563Q: 4x16 88B sig a0647c04 const, raw lencode (carry q2m14->m15 N 212735->212736 b5 7d->7e; exact l16 covers b4/b5), QM8 b41,42,46,47,b80-83 by col + QR4 b84-87 by row */
    if ((212689) <= (n) && (n) <= (212752)) {
        off = (((n) - (212689)));
        if ((paylen) != (88)) {
            return failf("T10P563Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P563Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[41]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P563M + (m) * 8), 8) == 0))) {
            return failf("T10P563Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P563QR + (q) * 4), 4) == 0))) {
            return failf("T10P563Q rtab");
        }
        for (long _i2746 = 0; _i2746 < _T10P563QC_N; _i2746++) {
            b = _T10P563QC[_i2746][0]; v = _T10P563QC[_i2746][1];
            if (((pay[b])) != (v)) {
                return failf("T10P563Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P563Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215018: T10P563R: 256x88B sig ec2d0644 const, counter b4=(0x23+2off)&FF b5=0x7e+(off>=111)+(off>=239) edges off 111/239 (N 212864/212992), RM10 b50-55,b76-79 by col + RQ8 b44-47,b80-83 by row */
    if ((212753) <= (n) && (n) <= (213008)) {
        off = (((n) - (212753)));
        if ((paylen) != (88)) {
            return failf("T10P563R paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((126) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10P563R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[50]));
        _s0[1] = (uint8_t)((pay[51]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P563RM + (c) * 10), 10) == 0))) {
            return failf("T10P563R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P563RQ + (r) * 8), 8) == 0))) {
            return failf("T10P563R qtab");
        }
        for (long _i2747 = 0; _i2747 < _T10P563RC_N; _i2747++) {
            b = _T10P563RC[_i2747][0]; v = _T10P563RC[_i2747][1];
            if (((pay[b])) != (v)) {
                return failf("T10P563R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P563R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
