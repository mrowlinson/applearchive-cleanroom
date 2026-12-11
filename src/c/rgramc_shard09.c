/* rgramc_shard09.c -- generated verify shard 9/17 (rgram_gen.py; tier bodies verbatim). */
#include "rgramc_tab.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int rgram_shard9(const uint8_t *raw, long rawlen, long n) {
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
    /* T215038: T10P5640 singleton 88B (sig a0220000, S0 88B first-hand) */
    if ((n) == (213009)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P564S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5640 const");
        }
        printf("CLOSED T10P5640 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T215043: T10P5641 singleton 88B (sig a0a46600) */
    if ((n) == (213010)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P564S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5641 const");
        }
        printf("CLOSED T10P5641 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T215048: T10P564A: 16x88B sig 014a6a06, raw lencode (b5 const 80, no carry), m-tab b4,52-55,b80-83 */
    if ((213011) <= (n) && (n) <= (213026)) {
        off = (((n) - (213011)));
        if ((paylen) != (88)) {
            return failf("T10P564A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P564A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P564AM + (off) * 9), 9) == 0))) {
            return failf("T10P564A mtab");
        }
        for (long _i2748 = 0; _i2748 < _T10P564AC_N; _i2748++) {
            b = _T10P564AC[_i2748][0]; v = _T10P564AC[_i2748][1];
            if (((pay[b])) != (v)) {
                return failf("T10P564A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P564A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215064: T10P564C: 10x88B sig 2be04700, raw lencode (b5 const 80, no carry), m-tab b4,b84-87 */
    if ((213027) <= (n) && (n) <= (213036)) {
        off = (((n) - (213027)));
        if ((paylen) != (88)) {
            return failf("T10P564C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P564C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P564CM + (off) * 5), 5) == 0))) {
            return failf("T10P564C mtab");
        }
        for (long _i2749 = 0; _i2749 < _T10P564CC_N; _i2749++) {
            b = _T10P564CC[_i2749][0]; v = _T10P564CC[_i2749][1];
            if (((pay[b])) != (v)) {
                return failf("T10P564C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P564C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215079: T10P564Q: 4x16 88B multi-sig col-group (b0-1: 9f46 x2/a146 x8/8147 x2/8347 x4 per 16 by col m0-1/m2-9/m10-11/m12-15, b2-3 const 7e04), raw lencode (b5 const 80, no carry), QM8 b0,1,10,11,b80-83 by col + QR3 b84-86 by row */
    if ((213037) <= (n) && (n) <= (213100)) {
        off = (((n) - (213037)));
        if ((paylen) != (88)) {
            return failf("T10P564Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P564Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P564M + (m) * 8), 8) == 0))) {
            return failf("T10P564Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P564QR + (q) * 3), 3) == 0))) {
            return failf("T10P564Q rtab");
        }
        for (long _i2750 = 0; _i2750 < _T10P564QC_N; _i2750++) {
            b = _T10P564QC[_i2750][0]; v = _T10P564QC[_i2750][1];
            if (((pay[b])) != (v)) {
                return failf("T10P564Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P564Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215098: T10P564R: 256x88B multi-sig row-split (b0-1: 9f66/a166/8367 e447 by row groups, b2-3 const e447), counter b4=(0xdb+2off)&FF b5=0x80+(off>=19)+(off>=147) edges off 19/147 (N 213120/213248), RM9 b16-20,b76-79 by col + RQ8 b0,1,10,11,b80-83 by row */
    if ((213101) <= (n) && (n) <= (213356)) {
        off = (((n) - (213101)));
        if ((paylen) != (88)) {
            return failf("T10P564R paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((128) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10P564R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[20]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P564RM + (c) * 9), 9) == 0))) {
            return failf("T10P564R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P564RQ + (r) * 8), 8) == 0))) {
            return failf("T10P564R qtab");
        }
        for (long _i2751 = 0; _i2751 < _T10P564RC_N; _i2751++) {
            b = _T10P564RC[_i2751][0]; v = _T10P564RC[_i2751][1];
            if (((pay[b])) != (v)) {
                return failf("T10P564R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P564R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215118: T10P5650 singleton 88B (sig f0230000, S0 88B first-hand) */
    if ((n) == (213357)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P565S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5650 const");
        }
        printf("CLOSED T10P5650 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T215123: T10P5651 singleton 88B (sig 64e44700) */
    if ((n) == (213358)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P565S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5651 const");
        }
        printf("CLOSED T10P5651 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T215128: T10P565A: 16x88B multi-sig col-group (b0-1: fce3 x5/1ce4 x5/1ce8 x5/3ce8 x1 by col m0-4/m5-9/m10-14/m15, b2-3 const 6204), raw lencode (b5 const 82, no carry), m-tab b0,1,4,19,27,b80-83 */
    if ((213359) <= (n) && (n) <= (213374)) {
        off = (((n) - (213359)));
        if ((paylen) != (88)) {
            return failf("T10P565A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P565A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[4]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P565AM + (off) * 9), 9) == 0))) {
            return failf("T10P565A mtab");
        }
        for (long _i2752 = 0; _i2752 < _T10P565AC_N; _i2752++) {
            b = _T10P565AC[_i2752][0]; v = _T10P565AC[_i2752][1];
            if (((pay[b])) != (v)) {
                return failf("T10P565A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P565A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215144: T10P565C: 10x88B sig 80e34700, raw lencode (carry m0->m1 N 213375->213376 b5 82->83), m-tab b4,5,b84-87 */
    if ((213375) <= (n) && (n) <= (213384)) {
        off = (((n) - (213375)));
        if ((paylen) != (88)) {
            return failf("T10P565C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P565C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P565CM + (off) * 6), 6) == 0))) {
            return failf("T10P565C mtab");
        }
        for (long _i2753 = 0; _i2753 < _T10P565CC_N; _i2753++) {
            b = _T10P565CC[_i2753][0]; v = _T10P565CC[_i2753][1];
            if (((pay[b])) != (v)) {
                return failf("T10P565C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P565C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215159: T10P565Q: 4x16 88B sig 80637e04 const, raw lencode (b5 const 83, no carry), QM9 b32-36,b80-83 by col + QR1 b84 by row */
    if ((213385) <= (n) && (n) <= (213448)) {
        off = (((n) - (213385)));
        if ((paylen) != (88)) {
            return failf("T10P565Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P565Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P565M + (m) * 9), 9) == 0))) {
            return failf("T10P565Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P565QR + (q) * 1), 1) == 0))) {
            return failf("T10P565Q rtab");
        }
        for (long _i2754 = 0; _i2754 < _T10P565QC_N; _i2754++) {
            b = _T10P565QC[_i2754][0]; v = _T10P565QC[_i2754][1];
            if (((pay[b])) != (v)) {
                return failf("T10P565Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P565Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215179: T10P565R: 256x88B sig d44d1e48 const, counter b4=(0x93+2off)&FF b5=0x83+(off>=55)+(off>=183) edges off 55/183 (N 213504/213632), RM8 b40-43,b80-83 by col + RQ9 b32-36,b76-79 by row */
    if ((213449) <= (n) && (n) <= (213704)) {
        off = (((n) - (213449)));
        if ((paylen) != (88)) {
            return failf("T10P565R paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((131) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10P565R counter");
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
        if (!((memcmp(_s0, (_hg__T10P565RM + (c) * 8), 8) == 0))) {
            return failf("T10P565R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P565RQ + (r) * 9), 9) == 0))) {
            return failf("T10P565R qtab");
        }
        for (long _i2755 = 0; _i2755 < _T10P565RC_N; _i2755++) {
            b = _T10P565RC[_i2755][0]; v = _T10P565RC[_i2755][1];
            if (((pay[b])) != (v)) {
                return failf("T10P565R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P565R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215199: T10P5660 singleton 88B (sig f0230000, S0 88B first-hand) */
    if ((n) == (213705)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P566S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5660 const");
        }
        printf("CLOSED T10P5660 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T215204: T10P5661 singleton 88B (sig c05d7700) */
    if ((n) == (213706)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P566S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5661 const");
        }
        printf("CLOSED T10P5661 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T215209: T10P566A: 16x88B sig c05d7704, raw lencode (b5 const 85, no carry), m-tab b4,41,42,46,47,b80-83 */
    if ((213707) <= (n) && (n) <= (213722)) {
        off = (((n) - (213707)));
        if ((paylen) != (88)) {
            return failf("T10P566A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P566A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P566AM + (off) * 9), 9) == 0))) {
            return failf("T10P566A mtab");
        }
        for (long _i2756 = 0; _i2756 < _T10P566AC_N; _i2756++) {
            b = _T10P566AC[_i2756][0]; v = _T10P566AC[_i2756][1];
            if (((pay[b])) != (v)) {
                return failf("T10P566A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P566A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215225: T10P566C: 10x88B sig c09d5d00, raw lencode (b5 const 85, no carry), m-tab b4,b84-87 */
    if ((213723) <= (n) && (n) <= (213732)) {
        off = (((n) - (213723)));
        if ((paylen) != (88)) {
            return failf("T10P566C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P566C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P566CM + (off) * 5), 5) == 0))) {
            return failf("T10P566C mtab");
        }
        for (long _i2757 = 0; _i2757 < _T10P566CC_N; _i2757++) {
            b = _T10P566CC[_i2757][0]; v = _T10P566CC[_i2757][1];
            if (((pay[b])) != (v)) {
                return failf("T10P566C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P566C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215240: T10P566Q: 4x16 88B sig c09d5d04 const, raw lencode (carry q1m10->m11 N 213759->213760 b5 85->86; exact l16 covers b4/b5), QM10 b42,51-55,b80-83 by col + QR2 b84-85 by row */
    if ((213733) <= (n) && (n) <= (213796)) {
        off = (((n) - (213733)));
        if ((paylen) != (88)) {
            return failf("T10P566Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P566Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P566M + (m) * 10), 10) == 0))) {
            return failf("T10P566Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P566QR + (q) * 2), 2) == 0))) {
            return failf("T10P566Q rtab");
        }
        for (long _i2758 = 0; _i2758 < _T10P566QC_N; _i2758++) {
            b = _T10P566QC[_i2758][0]; v = _T10P566QC[_i2758][1];
            if (((pay[b])) != (v)) {
                return failf("T10P566Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P566Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215260: T10P566R: 256x88B sig 20dcd945 const, counter b4=(0x4b+2off)&FF b5=0x86+(off>=91)+(off>=219) edges off 91/219 (N 213888/214016), RM8 b52-55,b80-83 by col + RQ10 b38,47-51,b76-79 by row */
    if ((213797) <= (n) && (n) <= (214052)) {
        off = (((n) - (213797)));
        if ((paylen) != (88)) {
            return failf("T10P566R paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((134) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10P566R counter");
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
        if (!((memcmp(_s0, (_hg__T10P566RM + (c) * 8), 8) == 0))) {
            return failf("T10P566R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P566RQ + (r) * 10), 10) == 0))) {
            return failf("T10P566R qtab");
        }
        for (long _i2759 = 0; _i2759 < _T10P566RC_N; _i2759++) {
            b = _T10P566RC[_i2759][0]; v = _T10P566RC[_i2759][1];
            if (((pay[b])) != (v)) {
                return failf("T10P566R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P566R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215280: T10P5670 singleton 88B (sig b0230000, S0 88B first-hand) */
    if ((n) == (214053)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P567S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5670 const");
        }
        printf("CLOSED T10P5670 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T215285: T10P5671 singleton 88B (sig 0f644700) */
    if ((n) == (214054)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P567S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5671 const");
        }
        printf("CLOSED T10P5671 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T215290: T10P567A: 16x88B multi-sig col-group (b0: 25 x1/27 x5/09 x4/0b x6 by col m0/m1-5/m6-9/m10-15, b1: 1b x6/1a x10, b2-3 const 7604), raw lencode (b5 const 88, no carry), m-tab b0,1,4,10-13,b80-83 */
    if ((214055) <= (n) && (n) <= (214070)) {
        off = (((n) - (214055)));
        if ((paylen) != (88)) {
            return failf("T10P567A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P567A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[4]));
        _s0[3] = (uint8_t)((pay[10]));
        _s0[4] = (uint8_t)((pay[11]));
        _s0[5] = (uint8_t)((pay[12]));
        _s0[6] = (uint8_t)((pay[13]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P567AM + (off) * 11), 11) == 0))) {
            return failf("T10P567A mtab");
        }
        for (long _i2760 = 0; _i2760 < _T10P567AC_N; _i2760++) {
            b = _T10P567AC[_i2760][0]; v = _T10P567AC[_i2760][1];
            if (((pay[b])) != (v)) {
                return failf("T10P567A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P567A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215306: T10P567C: 10x88B sig b8614700, raw lencode (b5 const 88, no carry), m-tab b4,b84-87 */
    if ((214071) <= (n) && (n) <= (214080)) {
        off = (((n) - (214071)));
        if ((paylen) != (88)) {
            return failf("T10P567C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P567C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P567CM + (off) * 5), 5) == 0))) {
            return failf("T10P567C mtab");
        }
        for (long _i2761 = 0; _i2761 < _T10P567CC_N; _i2761++) {
            b = _T10P567CC[_i2761][0]; v = _T10P567CC[_i2761][1];
            if (((pay[b])) != (v)) {
                return failf("T10P567C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P567C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215321: T10P567Q: 4x16 88B sig b81a7604 const, raw lencode (carry q3m14->m15 N 214143->214144 b5 88->89; exact l16 covers b4/b5), QM8 b20-23,b80-83 by col + QR2 b84-85 by row */
    if ((214081) <= (n) && (n) <= (214144)) {
        off = (((n) - (214081)));
        if ((paylen) != (88)) {
            return failf("T10P567Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P567Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P567M + (m) * 8), 8) == 0))) {
            return failf("T10P567Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P567QR + (q) * 2), 2) == 0))) {
            return failf("T10P567Q rtab");
        }
        for (long _i2762 = 0; _i2762 < _T10P567QC_N; _i2762++) {
            b = _T10P567QC[_i2762][0]; v = _T10P567QC[_i2762][1];
            if (((pay[b])) != (v)) {
                return failf("T10P567Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P567Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215340: T10P567R: 256x88B multi-sig col-group (b1: 87 x1/89 x5/37 x2/39 x6/3b x2 by col m0/m1-5/m6-7/m8-13/m14-15, b2: ad x6/ae x10, b0,3 const f845), counter b4=(0x03+2off)&FF b5=0x89+(off>=127)+(off>=255) edges off 127/255 (N 214272/214400), RM8 b1,2,26,27,b80-83 by col + RQ8 b20-23,b76-79 by row */
    if ((214145) <= (n) && (n) <= (214400)) {
        off = (((n) - (214145)));
        if ((paylen) != (88)) {
            return failf("T10P567R paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((137) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10P567R counter");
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
        if (!((memcmp(_s0, (_hg__T10P567RM + (c) * 8), 8) == 0))) {
            return failf("T10P567R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P567RQ + (r) * 8), 8) == 0))) {
            return failf("T10P567R qtab");
        }
        for (long _i2763 = 0; _i2763 < _T10P567RC_N; _i2763++) {
            b = _T10P567RC[_i2763][0]; v = _T10P567RC[_i2763][1];
            if (((pay[b])) != (v)) {
                return failf("T10P567R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P567R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215359: T10P5680 singleton 88B (sig b0230000, S0 88B first-hand) */
    if ((n) == (214401)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P568S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5680 const");
        }
        printf("CLOSED T10P5680 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T215364: T10P5681 singleton 88B (sig 6c704700) */
    if ((n) == (214402)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P568S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5681 const");
        }
        printf("CLOSED T10P5681 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T215369: T10P568A: 16x88B sig 6c707604, raw lencode (b5 const 8b, no carry), m-tab b4,32-36,b80-83 */
    if ((214403) <= (n) && (n) <= (214418)) {
        off = (((n) - (214403)));
        if ((paylen) != (88)) {
            return failf("T10P568A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P568A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P568AM + (off) * 10), 10) == 0))) {
            return failf("T10P568A mtab");
        }
        for (long _i2764 = 0; _i2764 < _T10P568AC_N; _i2764++) {
            b = _T10P568AC[_i2764][0]; v = _T10P568AC[_i2764][1];
            if (((pay[b])) != (v)) {
                return failf("T10P568A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P568A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215385: T10P568C: 10x88B sig e4734700, raw lencode (b5 const 8b, no carry), m-tab b4,b84-87 */
    if ((214419) <= (n) && (n) <= (214428)) {
        off = (((n) - (214419)));
        if ((paylen) != (88)) {
            return failf("T10P568C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P568C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P568CM + (off) * 5), 5) == 0))) {
            return failf("T10P568C mtab");
        }
        for (long _i2765 = 0; _i2765 < _T10P568CC_N; _i2765++) {
            b = _T10P568CC[_i2765][0]; v = _T10P568CC[_i2765][1];
            if (((pay[b])) != (v)) {
                return failf("T10P568C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P568C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215400: T10P568Q: 4x16 88B sig e4737604 const, raw lencode (b5 const 8b, no carry), QM6 b40,41,b80-83 by col + QR1 b84 by row */
    if ((214429) <= (n) && (n) <= (214492)) {
        off = (((n) - (214429)));
        if ((paylen) != (88)) {
            return failf("T10P568Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P568Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P568M + (m) * 6), 6) == 0))) {
            return failf("T10P568Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P568QR + (q) * 1), 1) == 0))) {
            return failf("T10P568Q rtab");
        }
        for (long _i2766 = 0; _i2766 < _T10P568QC_N; _i2766++) {
            b = _T10P568QC[_i2766][0]; v = _T10P568QC[_i2766][1];
            if (((pay[b])) != (v)) {
                return failf("T10P568Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P568Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215419: T10P568R: 256x88B sig cc9dea43 const, counter b4=(0xbb+2off)&FF b5=0x8b+(off>=35)+(off>=163) edges off 35/163 (N 214528/214656), RM8 b30,31,46,47,b80-83 by col + RQ6 b40,41,b76-79 by row */
    if ((214493) <= (n) && (n) <= (214748)) {
        off = (((n) - (214493)));
        if ((paylen) != (88)) {
            return failf("T10P568R paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((139) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10P568R counter");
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
        if (!((memcmp(_s0, (_hg__T10P568RM + (c) * 8), 8) == 0))) {
            return failf("T10P568R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P568RQ + (r) * 6), 6) == 0))) {
            return failf("T10P568R qtab");
        }
        for (long _i2767 = 0; _i2767 < _T10P568RC_N; _i2767++) {
            b = _T10P568RC[_i2767][0]; v = _T10P568RC[_i2767][1];
            if (((pay[b])) != (v)) {
                return failf("T10P568R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P568R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215438: T10P5690 singleton 88B (sig b0230000, S0 88B first-hand) */
    if ((n) == (214749)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P569S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5690 const");
        }
        printf("CLOSED T10P5690 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T215443: T10P5691 singleton 88B (sig e4b35600) */
    if ((n) == (214750)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P569S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5691 const");
        }
        printf("CLOSED T10P5691 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T215448: T10P569A: 16x88B sig e4b35604, raw lencode (b5 const 8d, no carry), m-tab b4,52-55,b80-83 */
    if ((214751) <= (n) && (n) <= (214766)) {
        off = (((n) - (214751)));
        if ((paylen) != (88)) {
            return failf("T10P569A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P569A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P569AM + (off) * 9), 9) == 0))) {
            return failf("T10P569A mtab");
        }
        for (long _i2768 = 0; _i2768 < _T10P569AC_N; _i2768++) {
            b = _T10P569AC[_i2768][0]; v = _T10P569AC[_i2768][1];
            if (((pay[b])) != (v)) {
                return failf("T10P569A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P569A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215464: T10P569C: 10x88B sig e4b35600, raw lencode (b5 const 8d, no carry), m-tab b4,b84-87 */
    if ((214767) <= (n) && (n) <= (214776)) {
        off = (((n) - (214767)));
        if ((paylen) != (88)) {
            return failf("T10P569C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P569C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P569CM + (off) * 5), 5) == 0))) {
            return failf("T10P569C mtab");
        }
        for (long _i2769 = 0; _i2769 < _T10P569CC_N; _i2769++) {
            b = _T10P569CC[_i2769][0]; v = _T10P569CC[_i2769][1];
            if (((pay[b])) != (v)) {
                return failf("T10P569C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P569C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215479: T10P569Q: 4x16 88B sig 483e6b05 const, raw lencode (carry q0m6->m7 N 214783->214784 b5 8d->8e; exact l16 covers b4/b5), QM8 b52-55,b80-83 by col + QR2 b84-85 by row */
    if ((214777) <= (n) && (n) <= (214840)) {
        off = (((n) - (214777)));
        if ((paylen) != (88)) {
            return failf("T10P569Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P569Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P569M + (m) * 8), 8) == 0))) {
            return failf("T10P569Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P569QR + (q) * 2), 2) == 0))) {
            return failf("T10P569Q rtab");
        }
        for (long _i2770 = 0; _i2770 < _T10P569QC_N; _i2770++) {
            b = _T10P569QC[_i2770][0]; v = _T10P569QC[_i2770][1];
            if (((pay[b])) != (v)) {
                return failf("T10P569Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P569Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215498: T10P569R: 256x88B multi-sig col-group (b0: f2 x1/ed x15 by col m0/m1-15, b1-3 const e5b356), counter b4=(0x73+2off)&FF b5=0x8e+(off>=71)+(off>=199) edges off 71/199 (N 214912/215040), RM11 b0,9-14,b80-83 by col + RQ8 b52-55,b76-79 by row */
    if ((214841) <= (n) && (n) <= (215096)) {
        off = (((n) - (214841)));
        if ((paylen) != (88)) {
            return failf("T10P569R paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((142) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10P569R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[14]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P569RM + (c) * 11), 11) == 0))) {
            return failf("T10P569R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P569RQ + (r) * 8), 8) == 0))) {
            return failf("T10P569R qtab");
        }
        for (long _i2771 = 0; _i2771 < _T10P569RC_N; _i2771++) {
            b = _T10P569RC[_i2771][0]; v = _T10P569RC[_i2771][1];
            if (((pay[b])) != (v)) {
                return failf("T10P569R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P569R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215518: T10P5700 singleton 88B (sig d4240000, S0 88B first-hand) */
    if ((n) == (215097)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P570S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5700 const");
        }
        printf("CLOSED T10P5700 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T215523: T10P5701 singleton 88B (sig 18ab4900) */
    if ((n) == (215098)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P570S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5701 const");
        }
        printf("CLOSED T10P5701 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T215528: T10P570A: 16x88B sig d8b19a04, raw lencode (b5 const 90, no carry), m-tab b4,20-23,b80-83 */
    if ((215099) <= (n) && (n) <= (215114)) {
        off = (((n) - (215099)));
        if ((paylen) != (88)) {
            return failf("T10P570A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P570A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P570AM + (off) * 9), 9) == 0))) {
            return failf("T10P570A mtab");
        }
        for (long _i2772 = 0; _i2772 < _T10P570AC_N; _i2772++) {
            b = _T10P570AC[_i2772][0]; v = _T10P570AC[_i2772][1];
            if (((pay[b])) != (v)) {
                return failf("T10P570A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P570A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215544: T10P570C: 10x88B sig 1cab4900, raw lencode (b5 const 90, no carry), m-tab b4,b84-87 */
    if ((215115) <= (n) && (n) <= (215124)) {
        off = (((n) - (215115)));
        if ((paylen) != (88)) {
            return failf("T10P570C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P570C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P570CM + (off) * 5), 5) == 0))) {
            return failf("T10P570C mtab");
        }
        for (long _i2773 = 0; _i2773 < _T10P570CC_N; _i2773++) {
            b = _T10P570CC[_i2773][0]; v = _T10P570CC[_i2773][1];
            if (((pay[b])) != (v)) {
                return failf("T10P570C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P570C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215559: T10P570Q: 4x16 88B multi-sig col-group (b0: fc x2/9c x2/dc x3/fc x6/1c x3 by col m0-1/m2-3/m4-6/m7-12/m13-15, b1: 61 x2/79 x2/e3 x9/e4 x3, b2: f5 x2/92 x14, b3 const 04), raw lencode (carry q2m10->m11 N 215167->215168 b5 90->91; exact l16 covers b4/b5), QM10 b0-2,19,27,32,b80-83 by col + QR3 b84-86 by row */
    if ((215125) <= (n) && (n) <= (215188)) {
        off = (((n) - (215125)));
        if ((paylen) != (88)) {
            return failf("T10P570Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P570Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P570M + (m) * 10), 10) == 0))) {
            return failf("T10P570Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P570QR + (q) * 3), 3) == 0))) {
            return failf("T10P570Q rtab");
        }
        for (long _i2774 = 0; _i2774 < _T10P570QC_N; _i2774++) {
            b = _T10P570QC[_i2774][0]; v = _T10P570QC[_i2774][1];
            if (((pay[b])) != (v)) {
                return failf("T10P570Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P570Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215579: T10P570R: 256x88B sig d495124c const, counter b4=(0x2b+2off)&FF b5=0x91+(off>=107)+(off>=235) edges off 107/235 (N 215296/215424), RM7 b32-34,b80-83 by col + RQ10 b21-23,26-28,b76-79 by row */
    if ((215189) <= (n) && (n) <= (215444)) {
        off = (((n) - (215189)));
        if ((paylen) != (88)) {
            return failf("T10P570R paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((145) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10P570R counter");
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
        if (!((memcmp(_s0, (_hg__T10P570RM + (c) * 7), 7) == 0))) {
            return failf("T10P570R mtab");
        }
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[23]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[28]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P570RQ + (r) * 10), 10) == 0))) {
            return failf("T10P570R qtab");
        }
        for (long _i2775 = 0; _i2775 < _T10P570RC_N; _i2775++) {
            b = _T10P570RC[_i2775][0]; v = _T10P570RC[_i2775][1];
            if (((pay[b])) != (v)) {
                return failf("T10P570R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P570R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215599: T10P5710 singleton 88B (sig d4240000, S0 88B first-hand) */
    if ((n) == (215445)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P571S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5710 const");
        }
        printf("CLOSED T10P5710 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T215604: T10P5711 singleton 88B (sig b8719300) */
    if ((n) == (215446)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P571S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5711 const");
        }
        printf("CLOSED T10P5711 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T215609: T10P571A: 16x88B sig b8f13509, raw lencode (b5 const 93, no carry), m-tab b4,40,41,b80-83 */
    if ((215447) <= (n) && (n) <= (215462)) {
        off = (((n) - (215447)));
        if ((paylen) != (88)) {
            return failf("T10P571A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P571A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[40]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P571AM + (off) * 7), 7) == 0))) {
            return failf("T10P571A mtab");
        }
        for (long _i2776 = 0; _i2776 < _T10P571AC_N; _i2776++) {
            b = _T10P571AC[_i2776][0]; v = _T10P571AC[_i2776][1];
            if (((pay[b])) != (v)) {
                return failf("T10P571A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P571A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215624: T10P571C: 10x88B sig b8b16401, raw lencode (b5 const 93, no carry), m-tab b4,b84-87 */
    if ((215463) <= (n) && (n) <= (215472)) {
        off = (((n) - (215463)));
        if ((paylen) != (88)) {
            return failf("T10P571C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P571C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P571CM + (off) * 5), 5) == 0))) {
            return failf("T10P571C mtab");
        }
        for (long _i2777 = 0; _i2777 < _T10P571CC_N; _i2777++) {
            b = _T10P571CC[_i2777][0]; v = _T10P571CC[_i2777][1];
            if (((pay[b])) != (v)) {
                return failf("T10P571C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P571C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215639: T10P571Q: 4x16 88B sig a4d5751c const, col-group split (b41: c9 x2/ca x4/83 x2/4f x5/50 x3 by col m0-1/m2-5/m6-7/m8-12/m13-15, b42: 8c x6/e6 x2/e9 x8, b43: 7c x6/7d x10), raw lencode (b5 const 93, no carry), QM9 b41-43,46,47,b80-83 by col + QR2 b84-85 by row */
    if ((215473) <= (n) && (n) <= (215536)) {
        off = (((n) - (215473)));
        if ((paylen) != (88)) {
            return failf("T10P571Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P571Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[41]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P571M + (m) * 9), 9) == 0))) {
            return failf("T10P571Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P571QR + (q) * 2), 2) == 0))) {
            return failf("T10P571Q rtab");
        }
        for (long _i2778 = 0; _i2778 < _T10P571QC_N; _i2778++) {
            b = _T10P571QC[_i2778][0]; v = _T10P571QC[_i2778][1];
            if (((pay[b])) != (v)) {
                return failf("T10P571Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P571Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215659: T10P571R: 256x92B sig 01000000 const (len-transition first 92B R), counter b4=(0xe3+2off)&FF b5=0x93+(off>=15)+(off>=143) edges off 15/143 (N 215552/215680), RM10 b54-59,b80-83 by col + RQ8 b48-51,b84-87 by row */
    if ((215537) <= (n) && (n) <= (215792)) {
        off = (((n) - (215537)));
        if ((paylen) != (92)) {
            return failf("T10P571R paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((147) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10P571R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[54]));
        _s0[1] = (uint8_t)((pay[55]));
        _s0[2] = (uint8_t)((pay[56]));
        _s0[3] = (uint8_t)((pay[57]));
        _s0[4] = (uint8_t)((pay[58]));
        _s0[5] = (uint8_t)((pay[59]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P571RM + (c) * 10), 10) == 0))) {
            return failf("T10P571R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P571RQ + (r) * 8), 8) == 0))) {
            return failf("T10P571R qtab");
        }
        for (long _i2779 = 0; _i2779 < _T10P571RC_N; _i2779++) {
            b = _T10P571RC[_i2779][0]; v = _T10P571RC[_i2779][1];
            if (((pay[b])) != (v)) {
                return failf("T10P571R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P571R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215679: T10P5720 singleton 88B (sig b8b10000, S0 88B first-hand) */
    if ((n) == (215793)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P572S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5720 const");
        }
        printf("CLOSED T10P5720 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T215684: T10P5721 singleton 88B (sig b8f11e01) */
    if ((n) == (215794)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P572S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5721 const");
        }
        printf("CLOSED T10P5721 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T215689: T10P572A: 16x88B sig 911bef11, raw lencode (carry m12->m13 N 215807->215808 b5 95->96), m-tab b4,5,52,53,b80-83 */
    if ((215795) <= (n) && (n) <= (215810)) {
        off = (((n) - (215795)));
        if ((paylen) != (88)) {
            return failf("T10P572A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P572A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P572AM + (off) * 8), 8) == 0))) {
            return failf("T10P572A mtab");
        }
        for (long _i2780 = 0; _i2780 < _T10P572AC_N; _i2780++) {
            b = _T10P572AC[_i2780][0]; v = _T10P572AC[_i2780][1];
            if (((pay[b])) != (v)) {
                return failf("T10P572A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P572A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215704: T10P572C: 10x88B sig 2d726301, raw lencode (b5 const 96, no carry), m-tab b4,b84-87 */
    if ((215811) <= (n) && (n) <= (215820)) {
        off = (((n) - (215811)));
        if ((paylen) != (88)) {
            return failf("T10P572C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P572C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P572CM + (off) * 5), 5) == 0))) {
            return failf("T10P572C mtab");
        }
        for (long _i2781 = 0; _i2781 < _T10P572CC_N; _i2781++) {
            b = _T10P572CC[_i2781][0]; v = _T10P572CC[_i2781][1];
            if (((pay[b])) != (v)) {
                return failf("T10P572C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P572C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215719: T10P572Q: 4x16 88B multi-sig col-group (b0: 41 x6/43 x10 by col m0-5/m6-15, b1-3 const 1b3716), raw lencode (b5 const 96, no carry), QM7 b0,10,11,b80-83 by col + QR4 b84-87 by row */
    if ((215821) <= (n) && (n) <= (215884)) {
        off = (((n) - (215821)));
        if ((paylen) != (88)) {
            return failf("T10P572Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P572Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P572M + (m) * 7), 7) == 0))) {
            return failf("T10P572Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P572QR + (q) * 4), 4) == 0))) {
            return failf("T10P572Q rtab");
        }
        for (long _i2782 = 0; _i2782 < _T10P572QC_N; _i2782++) {
            b = _T10P572QC[_i2782][0]; v = _T10P572QC[_i2782][1];
            if (((pay[b])) != (v)) {
                return failf("T10P572Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P572Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215738: T10P572R: 256x92B sig 01000000 const, counter b4=(0x9b+2off)&FF b5=0x96+(off>=51)+(off>=179) edges off 51/179 (N 215936/216064), RM8 b20-23,b80-83 by col + RQ7 b13-15,b84-87 by row */
    if ((215885) <= (n) && (n) <= (216140)) {
        off = (((n) - (215885)));
        if ((paylen) != (92)) {
            return failf("T10P572R paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((150) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10P572R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P572RM + (c) * 8), 8) == 0))) {
            return failf("T10P572R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P572RQ + (r) * 7), 7) == 0))) {
            return failf("T10P572R qtab");
        }
        for (long _i2783 = 0; _i2783 < _T10P572RC_N; _i2783++) {
            b = _T10P572RC[_i2783][0]; v = _T10P572RC[_i2783][1];
            if (((pay[b])) != (v)) {
                return failf("T10P572R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P572R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215757: T10P5730 singleton 88B (sig b8b10000, S0 88B first-hand) */
    if ((n) == (216141)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P573S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5730 const");
        }
        printf("CLOSED T10P5730 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T215762: T10P5731 singleton 88B (sig 9c716301) */
    if ((n) == (216142)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P573S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5731 const");
        }
        printf("CLOSED T10P5731 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T215767: T10P573A: 16x88B sig cc3db61f, raw lencode (b5 const 98, no carry), m-tab b4,21-23,26,27,b80-83 */
    if ((216143) <= (n) && (n) <= (216158)) {
        off = (((n) - (216143)));
        if ((paylen) != (88)) {
            return failf("T10P573A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P573A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[26]));
        _s0[5] = (uint8_t)((pay[27]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P573AM + (off) * 10), 10) == 0))) {
            return failf("T10P573A mtab");
        }
        for (long _i2784 = 0; _i2784 < _T10P573AC_N; _i2784++) {
            b = _T10P573AC[_i2784][0]; v = _T10P573AC[_i2784][1];
            if (((pay[b])) != (v)) {
                return failf("T10P573A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P573A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215783: T10P573C: 10x88B sig f4453301, raw lencode (b5 const 98, no carry), m-tab b4,b84-87 */
    if ((216159) <= (n) && (n) <= (216168)) {
        off = (((n) - (216159)));
        if ((paylen) != (88)) {
            return failf("T10P573C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P573C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P573CM + (off) * 5), 5) == 0))) {
            return failf("T10P573C mtab");
        }
        for (long _i2785 = 0; _i2785 < _T10P573CC_N; _i2785++) {
            b = _T10P573CC[_i2785][0]; v = _T10P573CC[_i2785][1];
            if (((pay[b])) != (v)) {
                return failf("T10P573C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P573C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215798: T10P573Q: 4x16 88B sig e05d9113 const, raw lencode (carry q1m6->m7 N 216191->216192 b5 98->99; exact l16 covers b4/b5), QM9 b32-36,b80-83 by col + QR2 b84-85 by row */
    if ((216169) <= (n) && (n) <= (216232)) {
        off = (((n) - (216169)));
        if ((paylen) != (88)) {
            return failf("T10P573Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P573Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P573M + (m) * 9), 9) == 0))) {
            return failf("T10P573Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P573QR + (q) * 2), 2) == 0))) {
            return failf("T10P573Q rtab");
        }
        for (long _i2786 = 0; _i2786 < _T10P573QC_N; _i2786++) {
            b = _T10P573QC[_i2786][0]; v = _T10P573QC[_i2786][1];
            if (((pay[b])) != (v)) {
                return failf("T10P573Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P573Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215818: T10P573R: 256x92B sig 01000000 const, counter b4=(0x53+2off)&FF b5=0x99+(off>=87)+(off>=215) edges off 87/215 (N 216320/216448), RM6 b44,45,b84-87 by col + RQ9 b36-40,b80-83 by row */
    if ((216233) <= (n) && (n) <= (216488)) {
        off = (((n) - (216233)));
        if ((paylen) != (92)) {
            return failf("T10P573R paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((153) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10P573R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P573RM + (c) * 6), 6) == 0))) {
            return failf("T10P573R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P573RQ + (r) * 9), 9) == 0))) {
            return failf("T10P573R qtab");
        }
        for (long _i2787 = 0; _i2787 < _T10P573RC_N; _i2787++) {
            b = _T10P573RC[_i2787][0]; v = _T10P573RC[_i2787][1];
            if (((pay[b])) != (v)) {
                return failf("T10P573R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P573R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215838: T10P5740 singleton 88B (sig ecae0000, S0 88B first-hand) */
    if ((n) == (216489)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P574S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5740 const");
        }
        printf("CLOSED T10P5740 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T215843: T10P5741 singleton 88B (sig ec2e3001) */
    if ((n) == (216490)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P574S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5741 const");
        }
        printf("CLOSED T10P5741 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T215848: T10P574A: 16x88B sig e05d9113, raw lencode (b5 const 9b, no carry), m-tab b4,41,42,46,47,b80-83 */
    if ((216491) <= (n) && (n) <= (216506)) {
        off = (((n) - (216491)));
        if ((paylen) != (88)) {
            return failf("T10P574A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P574A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P574AM + (off) * 9), 9) == 0))) {
            return failf("T10P574A mtab");
        }
        for (long _i2788 = 0; _i2788 < _T10P574AC_N; _i2788++) {
            b = _T10P574AC[_i2788][0]; v = _T10P574AC[_i2788][1];
            if (((pay[b])) != (v)) {
                return failf("T10P574A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P574A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215864: T10P574C: 10x88B sig ec2ea601, raw lencode (b5 const 9b, no carry), m-tab b4,b84-87 */
    if ((216507) <= (n) && (n) <= (216516)) {
        off = (((n) - (216507)));
        if ((paylen) != (88)) {
            return failf("T10P574C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P574C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P574CM + (off) * 5), 5) == 0))) {
            return failf("T10P574C mtab");
        }
        for (long _i2789 = 0; _i2789 < _T10P574CC_N; _i2789++) {
            b = _T10P574CC[_i2789][0]; v = _T10P574CC[_i2789][1];
            if (((pay[b])) != (v)) {
                return failf("T10P574C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P574C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215879: T10P574Q: 4x16 88B sig e05d9113 const, raw lencode (carry q3m10->m11 N 216575->216576 b5 9b->9c; exact l16 covers b4/b5), QM9 b51-55,b80-83 by col + QR1 b84 by row */
    if ((216517) <= (n) && (n) <= (216580)) {
        off = (((n) - (216517)));
        if ((paylen) != (88)) {
            return failf("T10P574Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P574Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P574M + (m) * 9), 9) == 0))) {
            return failf("T10P574Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P574QR + (q) * 1), 1) == 0))) {
            return failf("T10P574Q rtab");
        }
        for (long _i2790 = 0; _i2790 < _T10P574QC_N; _i2790++) {
            b = _T10P574QC[_i2790][0]; v = _T10P574QC[_i2790][1];
            if (((pay[b])) != (v)) {
                return failf("T10P574Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P574Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215899: T10P574R: 256x92B sig 01000000 const, counter b4=(0x0b+2off)&FF b5=0x9c+(off>=123)+(off>=251) edges off 123/251 (N 216704/216832), RM8 b56-59,b84-87 by col + RQ9 b51-55,b80-83 by row */
    if ((216581) <= (n) && (n) <= (216836)) {
        off = (((n) - (216581)));
        if ((paylen) != (92)) {
            return failf("T10P574R paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((156) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10P574R counter");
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
        if (!((memcmp(_s0, (_hg__T10P574RM + (c) * 8), 8) == 0))) {
            return failf("T10P574R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P574RQ + (r) * 9), 9) == 0))) {
            return failf("T10P574R qtab");
        }
        for (long _i2791 = 0; _i2791 < _T10P574RC_N; _i2791++) {
            b = _T10P574RC[_i2791][0]; v = _T10P574RC[_i2791][1];
            if (((pay[b])) != (v)) {
                return failf("T10P574R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P574R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215919: T10P5750 singleton 88B (sig ecae0000, S0 88B first-hand) */
    if ((n) == (216837)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P575S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5750 const");
        }
        printf("CLOSED T10P5750 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T215924: T10P5751 singleton 88B (sig 91d95d01) */
    if ((n) == (216838)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P575S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5751 const");
        }
        printf("CLOSED T10P5751 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T215929: T10P575A: 16x88B split-sig (87bddd15 x7 + 89bddd15 x9, split off 6->7 N 216845->216846), raw lencode (b5 const 9e, no carry), m-tab b0,10,11,80-83 */
    if ((216839) <= (n) && (n) <= (216854)) {
        off = (((n) - (216839)));
        if ((paylen) != (88)) {
            return failf("T10P575A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P575A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P575AM + (off) * 7), 7) == 0))) {
            return failf("T10P575A mtab");
        }
        for (long _i2792 = 0; _i2792 < _T10P575AC_N; _i2792++) {
            b = _T10P575AC[_i2792][0]; v = _T10P575AC[_i2792][1];
            if (((pay[b])) != (v)) {
                return failf("T10P575A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P575A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215944: T10P575C: 10x88B sig dcdb5d01, raw lencode (b5 const 9e, no carry), m-tab b4,84-87 */
    if ((216855) <= (n) && (n) <= (216864)) {
        off = (((n) - (216855)));
        if ((paylen) != (88)) {
            return failf("T10P575C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P575C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P575CM + (off) * 5), 5) == 0))) {
            return failf("T10P575C mtab");
        }
        for (long _i2793 = 0; _i2793 < _T10P575CC_N; _i2793++) {
            b = _T10P575CC[_i2793][0]; v = _T10P575CC[_i2793][1];
            if (((pay[b])) != (v)) {
                return failf("T10P575C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P575C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215959: T10P575Q: 4x16 88B sig fcbddd15 const, raw lencode (b5 const 9e, no carry), QM6 b20,21,80-83 by col + QR3 b84-86 by row */
    if ((216865) <= (n) && (n) <= (216928)) {
        off = (((n) - (216865)));
        if ((paylen) != (88)) {
            return failf("T10P575Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P575Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P575M + (m) * 6), 6) == 0))) {
            return failf("T10P575Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P575QR + (q) * 3), 3) == 0))) {
            return failf("T10P575Q rtab");
        }
        for (long _i2794 = 0; _i2794 < _T10P575QC_N; _i2794++) {
            b = _T10P575QC[_i2794][0]; v = _T10P575QC[_i2794][1];
            if (((pay[b])) != (v)) {
                return failf("T10P575Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P575Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215978: T10P575R: 256x92B sig 01000000 const, counter b4=(0xc3+2off)&FF b5=0x9e+(off>=31)+(off>=159) edges off 31/159 (N 216960/217088), RM8 b9,10,30,31,84-87 by col + RQ6 b24,25,80-83 by row (RQ == P575Q QM values cross-tier coincide) */
    if ((216929) <= (n) && (n) <= (217184)) {
        off = (((n) - (216929)));
        if ((paylen) != (92)) {
            return failf("T10P575R paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((158) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10P575R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P575RM + (c) * 8), 8) == 0))) {
            return failf("T10P575R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P575RQ + (r) * 6), 6) == 0))) {
            return failf("T10P575R qtab");
        }
        for (long _i2795 = 0; _i2795 < _T10P575RC_N; _i2795++) {
            b = _T10P575RC[_i2795][0]; v = _T10P575RC[_i2795][1];
            if (((pay[b])) != (v)) {
                return failf("T10P575R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P575R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T215997: T10P5760 singleton 88B (sig ecae0000, S0 88B first-hand) */
    if ((n) == (217185)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P576S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5760 const");
        }
        printf("CLOSED T10P5760 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T216002: T10P5761 singleton 88B (sig ec243201) */
    if ((n) == (217186)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P576S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5761 const");
        }
        printf("CLOSED T10P5761 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T216007: T10P576A: 16x88B sig aca52818, raw lencode (b5 const a0, no carry), m-tab b4,32-36,80-83 */
    if ((217187) <= (n) && (n) <= (217202)) {
        off = (((n) - (217187)));
        if ((paylen) != (88)) {
            return failf("T10P576A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P576A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P576AM + (off) * 10), 10) == 0))) {
            return failf("T10P576A mtab");
        }
        for (long _i2796 = 0; _i2796 < _T10P576AC_N; _i2796++) {
            b = _T10P576AC[_i2796][0]; v = _T10P576AC[_i2796][1];
            if (((pay[b])) != (v)) {
                return failf("T10P576A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P576A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216023: T10P576C: 10x88B sig 1c0e3201, raw lencode (b5 const a0, no carry), m-tab b4,84-87 */
    if ((217203) <= (n) && (n) <= (217212)) {
        off = (((n) - (217203)));
        if ((paylen) != (88)) {
            return failf("T10P576C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P576C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P576CM + (off) * 5), 5) == 0))) {
            return failf("T10P576C mtab");
        }
        for (long _i2797 = 0; _i2797 < _T10P576CC_N; _i2797++) {
            b = _T10P576CC[_i2797][0]; v = _T10P576CC[_i2797][1];
            if (((pay[b])) != (v)) {
                return failf("T10P576C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P576C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216038: T10P576Q: 4x16 88B sig aca52818 const, raw lencode (carry m2->m3 N 217215->217216 b5 a0->a1; exact l16 covers b4/b5), QM6 b40,41,80-83 by col + QR1 b84 by row */
    if ((217213) <= (n) && (n) <= (217276)) {
        off = (((n) - (217213)));
        if ((paylen) != (88)) {
            return failf("T10P576Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P576Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P576M + (m) * 6), 6) == 0))) {
            return failf("T10P576Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P576QR + (q) * 1), 1) == 0))) {
            return failf("T10P576Q rtab");
        }
        for (long _i2798 = 0; _i2798 < _T10P576QC_N; _i2798++) {
            b = _T10P576QC[_i2798][0]; v = _T10P576QC[_i2798][1];
            if (((pay[b])) != (v)) {
                return failf("T10P576Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P576Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216057: T10P576R: 256x92B sig 01000000 const, counter b4=(0x7b+2off)&FF b5=0xa1+(off>=67)+(off>=195) edges off 67/195 (N 217344/217472), RM8 b34,35,50,51,84-87 by col + RQ6 b44,45,80-83 by row (RQ == P576Q QM values cross-tier coincide) */
    if ((217277) <= (n) && (n) <= (217532)) {
        off = (((n) - (217277)));
        if ((paylen) != (92)) {
            return failf("T10P576R paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((161) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10P576R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P576RM + (c) * 8), 8) == 0))) {
            return failf("T10P576R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P576RQ + (r) * 6), 6) == 0))) {
            return failf("T10P576R qtab");
        }
        for (long _i2799 = 0; _i2799 < _T10P576RC_N; _i2799++) {
            b = _T10P576RC[_i2799][0]; v = _T10P576RC[_i2799][1];
            if (((pay[b])) != (v)) {
                return failf("T10P576R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P576R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216076: T10P5770 singleton 88B (sig 1c8e0000, S0 88B first-hand) */
    if ((n) == (217533)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P577S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5770 const");
        }
        printf("CLOSED T10P5770 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T216081: T10P5771 singleton 88B (sig 1c8e2a01) */
    if ((n) == (217534)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P577S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5771 const");
        }
        printf("CLOSED T10P5771 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T216086: T10P577A: 16x88B sig aca52818, raw lencode (b5 const a3, no carry), m-tab b4,52-55,80-83 */
    if ((217535) <= (n) && (n) <= (217550)) {
        off = (((n) - (217535)));
        if ((paylen) != (88)) {
            return failf("T10P577A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P577A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P577AM + (off) * 9), 9) == 0))) {
            return failf("T10P577A mtab");
        }
        for (long _i2800 = 0; _i2800 < _T10P577AC_N; _i2800++) {
            b = _T10P577AC[_i2800][0]; v = _T10P577AC[_i2800][1];
            if (((pay[b])) != (v)) {
                return failf("T10P577A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P577A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216102: T10P577C: 10x88B sig 1c8e2a02, raw lencode (b5 const a3, no carry), m-tab b4,84-87 */
    if ((217551) <= (n) && (n) <= (217560)) {
        off = (((n) - (217551)));
        if ((paylen) != (88)) {
            return failf("T10P577C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P577C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P577CM + (off) * 5), 5) == 0))) {
            return failf("T10P577C mtab");
        }
        for (long _i2801 = 0; _i2801 < _T10P577CC_N; _i2801++) {
            b = _T10P577CC[_i2801][0]; v = _T10P577CC[_i2801][1];
            if (((pay[b])) != (v)) {
                return failf("T10P577C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P577C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216117: T10P577Q: 4x16 88B sig d8e1a822 const, raw lencode (carry m38->m39 N 217599->217600 b5 a3->a4; exact l16 covers b4/b5), QM6 b52,53,80-83 by col + QR1 b84 by row */
    if ((217561) <= (n) && (n) <= (217624)) {
        off = (((n) - (217561)));
        if ((paylen) != (88)) {
            return failf("T10P577Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P577Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P577M + (m) * 6), 6) == 0))) {
            return failf("T10P577Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P577QR + (q) * 1), 1) == 0))) {
            return failf("T10P577Q rtab");
        }
        for (long _i2802 = 0; _i2802 < _T10P577QC_N; _i2802++) {
            b = _T10P577QC[_i2802][0]; v = _T10P577QC[_i2802][1];
            if (((pay[b])) != (v)) {
                return failf("T10P577Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P577Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216136: T10P577R: 256x92B sig 02000000 const, counter b4=(0x33+2off)&FF b5=0xa4+(off>=103)+(off>=231) edges off 103/231 (N 217728/217856), RM9 b13-17,84-87 by col + RQ6 b56,57,80-83 by row (RQ == P577Q QM values cross-tier coincide) */
    if ((217625) <= (n) && (n) <= (217880)) {
        off = (((n) - (217625)));
        if ((paylen) != (92)) {
            return failf("T10P577R paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((164) + ((off) >= (103)))) + ((off) >= (231))))) {
            return failf("T10P577R counter");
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
        if (!((memcmp(_s0, (_hg__T10P577RM + (c) * 9), 9) == 0))) {
            return failf("T10P577R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P577RQ + (r) * 6), 6) == 0))) {
            return failf("T10P577R qtab");
        }
        for (long _i2803 = 0; _i2803 < _T10P577RC_N; _i2803++) {
            b = _T10P577RC[_i2803][0]; v = _T10P577RC[_i2803][1];
            if (((pay[b])) != (v)) {
                return failf("T10P577R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P577R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216156: T10P5780 singleton 88B (sig 1c0e0100, S0 88B first-hand) */
    if ((n) == (217881)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P578S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5780 const");
        }
        printf("CLOSED T10P5780 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T216161: T10P5781 singleton 88B (sig bc3a1c02) */
    if ((n) == (217882)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P578S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5781 const");
        }
        printf("CLOSED T10P5781 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T216166: T10P578A: 16x88B sig fcabc321, raw lencode (b5 const a6, no carry), m-tab b4,20-23,80-83 */
    if ((217883) <= (n) && (n) <= (217898)) {
        off = (((n) - (217883)));
        if ((paylen) != (88)) {
            return failf("T10P578A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P578A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P578AM + (off) * 9), 9) == 0))) {
            return failf("T10P578A mtab");
        }
        for (long _i2804 = 0; _i2804 < _T10P578AC_N; _i2804++) {
            b = _T10P578AC[_i2804][0]; v = _T10P578AC[_i2804][1];
            if (((pay[b])) != (v)) {
                return failf("T10P578A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P578A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216182: T10P578C: 10x88B sig 7c753804, raw lencode (b5 const a6, no carry), m-tab b4,84-87 */
    if ((217899) <= (n) && (n) <= (217908)) {
        off = (((n) - (217899)));
        if ((paylen) != (88)) {
            return failf("T10P578C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P578C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P578CM + (off) * 5), 5) == 0))) {
            return failf("T10P578C mtab");
        }
        for (long _i2805 = 0; _i2805 < _T10P578CC_N; _i2805++) {
            b = _T10P578CC[_i2805][0]; v = _T10P578CC[_i2805][1];
            if (((pay[b])) != (v)) {
                return failf("T10P578C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P578C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216197: T10P578Q: 4x16 88B sig c44bcd42 const, raw lencode (b5 const a6, no carry), QM7 b21,26,27,80-83 by col + QR1 b84 by row */
    if ((217909) <= (n) && (n) <= (217972)) {
        off = (((n) - (217909)));
        if ((paylen) != (88)) {
            return failf("T10P578Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P578Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P578M + (m) * 7), 7) == 0))) {
            return failf("T10P578Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P578QR + (q) * 1), 1) == 0))) {
            return failf("T10P578Q rtab");
        }
        for (long _i2806 = 0; _i2806 < _T10P578QC_N; _i2806++) {
            b = _T10P578QC[_i2806][0]; v = _T10P578QC[_i2806][1];
            if (((pay[b])) != (v)) {
                return failf("T10P578Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P578Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216216: T10P578R: 256x92B sig 07000000 const, counter b4=(0xeb+2off)&FF b5=0xa6+(off>=11)+(off>=139) edges off 11/139 (N 217984/218112), RM7 b36-38,84-87 by col + RQ7 b28-30,80-83 by row */
    if ((217973) <= (n) && (n) <= (218228)) {
        off = (((n) - (217973)));
        if ((paylen) != (92)) {
            return failf("T10P578R paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((166) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10P578R counter");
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
        if (!((memcmp(_s0, (_hg__T10P578RM + (c) * 7), 7) == 0))) {
            return failf("T10P578R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P578RQ + (r) * 7), 7) == 0))) {
            return failf("T10P578R qtab");
        }
        for (long _i2807 = 0; _i2807 < _T10P578RC_N; _i2807++) {
            b = _T10P578RC[_i2807][0]; v = _T10P578RC[_i2807][1];
            if (((pay[b])) != (v)) {
                return failf("T10P578R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P578R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216235: T10P5790 singleton 88B (sig 381c0200, S0 88B first-hand) */
    if ((n) == (218229)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P579S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5790 const");
        }
        printf("CLOSED T10P5790 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T216240: T10P5791 singleton 88B (sig ec21ed04) */
    if ((n) == (218230)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P579S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5791 const");
        }
        printf("CLOSED T10P5791 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T216245: T10P579A: 16x88B sig 605b8640, raw lencode (carry m8->m9 N 218239->218240 b5 a8->a9; exact l16 covers b4/b5), m-tab b40-42,80-83 */
    if ((218231) <= (n) && (n) <= (218246)) {
        off = (((n) - (218231)));
        if ((paylen) != (88)) {
            return failf("T10P579A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P579A lencode");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P579AM + (off) * 7), 7) == 0))) {
            return failf("T10P579A mtab");
        }
        for (long _i2808 = 0; _i2808 < _T10P579AC_N; _i2808++) {
            b = _T10P579AC[_i2808][0]; v = _T10P579AC[_i2808][1];
            if (((pay[b])) != (v)) {
                return failf("T10P579A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P579A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216260: T10P579C: 10x88B sig eca10e04, raw lencode (b5 const a9, no carry), m-tab b4,84-87 */
    if ((218247) <= (n) && (n) <= (218256)) {
        off = (((n) - (218247)));
        if ((paylen) != (88)) {
            return failf("T10P579C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P579C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P579CM + (off) * 5), 5) == 0))) {
            return failf("T10P579C mtab");
        }
        for (long _i2809 = 0; _i2809 < _T10P579CC_N; _i2809++) {
            b = _T10P579CC[_i2809][0]; v = _T10P579CC[_i2809][1];
            if (((pay[b])) != (v)) {
                return failf("T10P579C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P579C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216275: T10P579Q: 4x16 88B sig 605b8640 const, raw lencode (b5 const a9, no carry), QM7 b44-46,80-83 by col + QR1 b84 by row */
    if ((218257) <= (n) && (n) <= (218320)) {
        off = (((n) - (218257)));
        if ((paylen) != (88)) {
            return failf("T10P579Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P579Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P579M + (m) * 7), 7) == 0))) {
            return failf("T10P579Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P579QR + (q) * 1), 1) == 0))) {
            return failf("T10P579Q rtab");
        }
        for (long _i2810 = 0; _i2810 < _T10P579QC_N; _i2810++) {
            b = _T10P579QC[_i2810][0]; v = _T10P579QC[_i2810][1];
            if (((pay[b])) != (v)) {
                return failf("T10P579Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P579Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216294: T10P579R: 256x92B sig 07000000 const, counter b4=(0xa3+2off)&FF b5=0xa9+(off>=47)+(off>=175) edges off 47/175 (N 218368/218496), RM8 b56-59,80-83 by col + RQ7 b48-50,84-87 by row (RQ == P579Q QM values cross-tier coincide) */
    if ((218321) <= (n) && (n) <= (218576)) {
        off = (((n) - (218321)));
        if ((paylen) != (92)) {
            return failf("T10P579R paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((169) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10P579R counter");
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
        if (!((memcmp(_s0, (_hg__T10P579RM + (c) * 8), 8) == 0))) {
            return failf("T10P579R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P579RQ + (r) * 7), 7) == 0))) {
            return failf("T10P579R qtab");
        }
        for (long _i2811 = 0; _i2811 < _T10P579RC_N; _i2811++) {
            b = _T10P579RC[_i2811][0]; v = _T10P579RC[_i2811][1];
            if (((pay[b])) != (v)) {
                return failf("T10P579R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P579R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216313: T10P5800 singleton 88B (sig ec210200, S0 88B first-hand) */
    if ((n) == (218577)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P580S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5800 const");
        }
        printf("CLOSED T10P5800 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T216318: T10P5801 singleton 88B (sig ec21d605) */
    if ((n) == (218578)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P580S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5801 const");
        }
        printf("CLOSED T10P5801 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T216323: T10P580A: 16x88B sig f91e625d, raw lencode (b5 const ab, no carry), m-tab b4,52-55,80-83 */
    if ((218579) <= (n) && (n) <= (218594)) {
        off = (((n) - (218579)));
        if ((paylen) != (88)) {
            return failf("T10P580A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P580A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P580AM + (off) * 9), 9) == 0))) {
            return failf("T10P580A mtab");
        }
        for (long _i2812 = 0; _i2812 < _T10P580AC_N; _i2812++) {
            b = _T10P580AC[_i2812][0]; v = _T10P580AC[_i2812][1];
            if (((pay[b])) != (v)) {
                return failf("T10P580A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P580A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216339: T10P580C: 10x88B sig 2ddf4305, raw lencode (b5 const ab, no carry), m-tab b4,52,84-87 */
    if ((218595) <= (n) && (n) <= (218604)) {
        off = (((n) - (218595)));
        if ((paylen) != (88)) {
            return failf("T10P580C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P580C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P580CM + (off) * 6), 6) == 0))) {
            return failf("T10P580C mtab");
        }
        for (long _i2813 = 0; _i2813 < _T10P580CC_N; _i2813++) {
            b = _T10P580CC[_i2813][0]; v = _T10P580CC[_i2813][1];
            if (((pay[b])) != (v)) {
                return failf("T10P580C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P580C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216354: T10P580Q: 4x16 88B multi-sig quad by col (b7 x2 + b9 x9 + bb x5 cols b0-driven, const down each col), raw lencode (carry m18->m19 N 218623->218624 b5 ab->ac; exact l16 covers b4/b5), QM8 b0,10,11,80-83 by col + QR1 b84 by row */
    if ((218605) <= (n) && (n) <= (218668)) {
        off = (((n) - (218605)));
        if ((paylen) != (88)) {
            return failf("T10P580Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P580Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P580M + (m) * 7), 7) == 0))) {
            return failf("T10P580Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P580QR + (q) * 1), 1) == 0))) {
            return failf("T10P580Q rtab");
        }
        for (long _i2814 = 0; _i2814 < _T10P580QC_N; _i2814++) {
            b = _T10P580QC[_i2814][0]; v = _T10P580QC[_i2814][1];
            if (((pay[b])) != (v)) {
                return failf("T10P580Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P580Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216373: T10P580R: 256x92B sig 05000000 const, counter b4=(0x5b+2off)&FF b5=0xac+(off>=83)+(off>=211) edges off 83/211 (N 218752/218880), RM7 b20-22,80-83 by col + RQ7 b13-15,84-87 by row */
    if ((218669) <= (n) && (n) <= (218924)) {
        off = (((n) - (218669)));
        if ((paylen) != (92)) {
            return failf("T10P580R paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((172) + ((off) >= (83)))) + ((off) >= (211))))) {
            return failf("T10P580R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P580RM + (c) * 7), 7) == 0))) {
            return failf("T10P580R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P580RQ + (r) * 7), 7) == 0))) {
            return failf("T10P580R qtab");
        }
        for (long _i2815 = 0; _i2815 < _T10P580RC_N; _i2815++) {
            b = _T10P580RC[_i2815][0]; v = _T10P580RC[_i2815][1];
            if (((pay[b])) != (v)) {
                return failf("T10P580R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P580R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216392: T10P5810 singleton 88B (sig eca10200, S0 88B first-hand) */
    if ((n) == (218925)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P581S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5810 const");
        }
        printf("CLOSED T10P5810 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T216397: T10P5811 singleton 88B (sig 3cd84305) */
    if ((n) == (218926)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P581S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5811 const");
        }
        printf("CLOSED T10P5811 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T216402: T10P581A: 16x88B sig 681bc65b, raw lencode (b5 const ae, no carry), m-tab b4,21-23,26-28,80-83 */
    if ((218927) <= (n) && (n) <= (218942)) {
        off = (((n) - (218927)));
        if ((paylen) != (88)) {
            return failf("T10P581A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P581A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[26]));
        _s0[5] = (uint8_t)((pay[27]));
        _s0[6] = (uint8_t)((pay[28]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P581AM + (off) * 11), 11) == 0))) {
            return failf("T10P581A mtab");
        }
        for (long _i2816 = 0; _i2816 < _T10P581AC_N; _i2816++) {
            b = _T10P581AC[_i2816][0]; v = _T10P581AC[_i2816][1];
            if (((pay[b])) != (v)) {
                return failf("T10P581A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P581A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216418: T10P581C: 10x88B sig e0541405, raw lencode (b5 const ae, no carry), m-tab b4,84-87 */
    if ((218943) <= (n) && (n) <= (218952)) {
        off = (((n) - (218943)));
        if ((paylen) != (88)) {
            return failf("T10P581C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P581C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P581CM + (off) * 5), 5) == 0))) {
            return failf("T10P581C mtab");
        }
        for (long _i2817 = 0; _i2817 < _T10P581CC_N; _i2817++) {
            b = _T10P581CC[_i2817][0]; v = _T10P581CC[_i2817][1];
            if (((pay[b])) != (v)) {
                return failf("T10P581C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P581C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216433: T10P581Q: 4x16 88B sig 841bd145 const, raw lencode (carry m54->m55 N 219007->219008 b5 ae->af; exact l16 covers b4/b5), QM7 b32-34,80-83 by col + QR1 b84 by row */
    if ((218953) <= (n) && (n) <= (219016)) {
        off = (((n) - (218953)));
        if ((paylen) != (88)) {
            return failf("T10P581Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P581Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P581M + (m) * 7), 7) == 0))) {
            return failf("T10P581Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P581QR + (q) * 1), 1) == 0))) {
            return failf("T10P581Q rtab");
        }
        for (long _i2818 = 0; _i2818 < _T10P581QC_N; _i2818++) {
            b = _T10P581QC[_i2818][0]; v = _T10P581QC[_i2818][1];
            if (((pay[b])) != (v)) {
                return failf("T10P581Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P581Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216452: T10P581R: 256x92B sig 05000000 const, counter b4=(0x13+2off)&FF b5=0xaf+(off>=119)+(off>=247) edges off 119/247 (N 219136/219264), RM7 b44-46,84-87 by col + RQ7 b36-38,80-83 by row (RQ == P581Q QM values cross-tier coincide) */
    if ((219017) <= (n) && (n) <= (219272)) {
        off = (((n) - (219017)));
        if ((paylen) != (92)) {
            return failf("T10P581R paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((175) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10P581R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P581RM + (c) * 7), 7) == 0))) {
            return failf("T10P581R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P581RQ + (r) * 7), 7) == 0))) {
            return failf("T10P581R qtab");
        }
        for (long _i2819 = 0; _i2819 < _T10P581RC_N; _i2819++) {
            b = _T10P581RC[_i2819][0]; v = _T10P581RC[_i2819][1];
            if (((pay[b])) != (v)) {
                return failf("T10P581R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P581R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216471: T10P5820 singleton 88B (sig 38b60200, S0 88B first-hand) */
    if ((n) == (219273)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P582S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5820 const");
        }
        printf("CLOSED T10P5820 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T216476: T10P5821 singleton 88B (sig 38366a04) */
    if ((n) == (219274)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P582S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5821 const");
        }
        printf("CLOSED T10P5821 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T216481: T10P582A: 16x88B sig 841bd145, raw lencode (b5 const b1, no carry), m-tab b4,44-47,80-83 */
    if ((219275) <= (n) && (n) <= (219290)) {
        off = (((n) - (219275)));
        if ((paylen) != (88)) {
            return failf("T10P582A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P582A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[44]));
        _s0[2] = (uint8_t)((pay[45]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P582AM + (off) * 9), 9) == 0))) {
            return failf("T10P582A mtab");
        }
        for (long _i2820 = 0; _i2820 < _T10P582AC_N; _i2820++) {
            b = _T10P582AC[_i2820][0]; v = _T10P582AC[_i2820][1];
            if (((pay[b])) != (v)) {
                return failf("T10P582A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P582A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216497: T10P582C: 10x88B sig 38367505, raw lencode (b5 const b1, no carry), m-tab b4,84-87 */
    if ((219291) <= (n) && (n) <= (219300)) {
        off = (((n) - (219291)));
        if ((paylen) != (88)) {
            return failf("T10P582C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P582C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P582CM + (off) * 5), 5) == 0))) {
            return failf("T10P582C mtab");
        }
        for (long _i2821 = 0; _i2821 < _T10P582CC_N; _i2821++) {
            b = _T10P582CC[_i2821][0]; v = _T10P582CC[_i2821][1];
            if (((pay[b])) != (v)) {
                return failf("T10P582C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P582C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216512: T10P582Q: 4x16 88B sig 841bd145 const, raw lencode (b5 const b1, no carry), QM8 b52-55,80-83 by col + QR4 b84-87 by row */
    if ((219301) <= (n) && (n) <= (219364)) {
        off = (((n) - (219301)));
        if ((paylen) != (88)) {
            return failf("T10P582Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P582Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P582M + (m) * 8), 8) == 0))) {
            return failf("T10P582Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P582QR + (q) * 4), 4) == 0))) {
            return failf("T10P582Q rtab");
        }
        for (long _i2822 = 0; _i2822 < _T10P582QC_N; _i2822++) {
            b = _T10P582QC[_i2822][0]; v = _T10P582QC[_i2822][1];
            if (((pay[b])) != (v)) {
                return failf("T10P582Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P582Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216532: T10P582R: 256x92B sig 04000000 const, counter b4=(0xcb+2off)&FF b5=0xb1+(off>=27)+(off>=155) edges off 27/155 (N 219392/219520), RM6 b56,57,84-87 by col + RQ8 b52-55,80-83 by row (RQ == P582Q QM values cross-tier coincide) */
    if ((219365) <= (n) && (n) <= (219620)) {
        off = (((n) - (219365)));
        if ((paylen) != (92)) {
            return failf("T10P582R paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((177) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10P582R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P582RM + (c) * 6), 6) == 0))) {
            return failf("T10P582R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P582RQ + (r) * 8), 8) == 0))) {
            return failf("T10P582R qtab");
        }
        for (long _i2823 = 0; _i2823 < _T10P582RC_N; _i2823++) {
            b = _T10P582RC[_i2823][0]; v = _T10P582RC[_i2823][1];
            if (((pay[b])) != (v)) {
                return failf("T10P582R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P582R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216551: T10P5830 singleton 88B (sig 38b60200, S0 88B first-hand) */
    if ((n) == (219621)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P583S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5830 const");
        }
        printf("CLOSED T10P5830 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T216556: T10P5831 singleton 88B (sig 41736c05) */
    if ((n) == (219622)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P583S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5831 const");
        }
        printf("CLOSED T10P5831 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T216561: T10P583A: 16x88B split-sig (b9 x5 + bb x9 + bd x2, splits off 4->5 N 219627->219628 + off 13->14 N 219636->219637), raw lencode (b5 const b3, no carry), m-tab b0,10,11,80-83 */
    if ((219623) <= (n) && (n) <= (219638)) {
        off = (((n) - (219623)));
        if ((paylen) != (88)) {
            return failf("T10P583A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P583A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P583AM + (off) * 7), 7) == 0))) {
            return failf("T10P583A mtab");
        }
        for (long _i2824 = 0; _i2824 < _T10P583AC_N; _i2824++) {
            b = _T10P583AC[_i2824][0]; v = _T10P583AC[_i2824][1];
            if (((pay[b])) != (v)) {
                return failf("T10P583A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P583A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216576: T10P583C: 10x88B sig c1746c05, raw lencode (carry m8->m9 N 219647->219648 b5 b3->b4; exact l16 covers b4/b5), m-tab b4,84-87 */
    if ((219639) <= (n) && (n) <= (219648)) {
        off = (((n) - (219639)));
        if ((paylen) != (88)) {
            return failf("T10P583C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P583C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P583CM + (off) * 5), 5) == 0))) {
            return failf("T10P583C mtab");
        }
        for (long _i2825 = 0; _i2825 < _T10P583CC_N; _i2825++) {
            b = _T10P583CC[_i2825][0]; v = _T10P583CC[_i2825][1];
            if (((pay[b])) != (v)) {
                return failf("T10P583C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P583C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216591: T10P583Q: 4x16 88B sig c14fc756 const, raw lencode (b5 const b4, no carry), QM8 b20-23,80-83 by col + QR3 b84-86 by row */
    if ((219649) <= (n) && (n) <= (219712)) {
        off = (((n) - (219649)));
        if ((paylen) != (88)) {
            return failf("T10P583Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P583Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P583M + (m) * 8), 8) == 0))) {
            return failf("T10P583Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P583QR + (q) * 3), 3) == 0))) {
            return failf("T10P583Q rtab");
        }
        for (long _i2826 = 0; _i2826 < _T10P583QC_N; _i2826++) {
            b = _T10P583QC[_i2826][0]; v = _T10P583QC[_i2826][1];
            if (((pay[b])) != (v)) {
                return failf("T10P583Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P583Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216610: T10P583R: 256x92B sig 06000000 const, counter b4=(0x83+2off)&FF b5=0xb4+(off>=63)+(off>=191) edges off 63/191 (N 219776/219904), RM9 b17-19,30,31,84-87 by col + RQ8 b24-27,80-83 by row (RQ == P583Q QM values cross-tier coincide) */
    if ((219713) <= (n) && (n) <= (219968)) {
        off = (((n) - (219713)));
        if ((paylen) != (92)) {
            return failf("T10P583R paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((180) + ((off) >= (63)))) + ((off) >= (191))))) {
            return failf("T10P583R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[17]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P583RM + (c) * 9), 9) == 0))) {
            return failf("T10P583R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P583RQ + (r) * 8), 8) == 0))) {
            return failf("T10P583R qtab");
        }
        for (long _i2827 = 0; _i2827 < _T10P583RC_N; _i2827++) {
            b = _T10P583RC[_i2827][0]; v = _T10P583RC[_i2827][1];
            if (((pay[b])) != (v)) {
                return failf("T10P583R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P583R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216630: T10P5840 singleton 88B (sig 39b60200, S0 88B first-hand) */
    if ((n) == (219969)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P584S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5840 const");
        }
        printf("CLOSED T10P5840 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T216635: T10P5841 singleton 88B (sig d1a41705) */
    if ((n) == (219970)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P584S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5841 const");
        }
        printf("CLOSED T10P5841 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T216640: T10P584A: 16x88B sig d94bb944, raw lencode (b5 const b6, no carry), m-tab b4,32-34,80-83 */
    if ((219971) <= (n) && (n) <= (219986)) {
        off = (((n) - (219971)));
        if ((paylen) != (88)) {
            return failf("T10P584A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P584A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[32]));
        _s0[2] = (uint8_t)((pay[33]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P584AM + (off) * 8), 8) == 0))) {
            return failf("T10P584A mtab");
        }
        for (long _i2828 = 0; _i2828 < _T10P584AC_N; _i2828++) {
            b = _T10P584AC[_i2828][0]; v = _T10P584AC[_i2828][1];
            if (((pay[b])) != (v)) {
                return failf("T10P584A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P584A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216655: T10P584C: 10x88B sig 199e1705, raw lencode (b5 const b6, no carry), m-tab b4,84-87 */
    if ((219987) <= (n) && (n) <= (219996)) {
        off = (((n) - (219987)));
        if ((paylen) != (88)) {
            return failf("T10P584C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P584C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P584CM + (off) * 5), 5) == 0))) {
            return failf("T10P584C mtab");
        }
        for (long _i2829 = 0; _i2829 < _T10P584CC_N; _i2829++) {
            b = _T10P584CC[_i2829][0]; v = _T10P584CC[_i2829][1];
            if (((pay[b])) != (v)) {
                return failf("T10P584C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P584C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216670: T10P584Q: 4x16 88B sig d94bb944 const, raw lencode (carry m34->m35 N 220031->220032 b5 b6->b7; exact l16 covers b4/b5), QM6 b40,41,80-83 by col + QR4 b84-87 by row */
    if ((219997) <= (n) && (n) <= (220060)) {
        off = (((n) - (219997)));
        if ((paylen) != (88)) {
            return failf("T10P584Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P584Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P584M + (m) * 6), 6) == 0))) {
            return failf("T10P584Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P584QR + (q) * 4), 4) == 0))) {
            return failf("T10P584Q rtab");
        }
        for (long _i2830 = 0; _i2830 < _T10P584QC_N; _i2830++) {
            b = _T10P584QC[_i2830][0]; v = _T10P584QC[_i2830][1];
            if (((pay[b])) != (v)) {
                return failf("T10P584Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P584Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216690: T10P584R: 256x92B sig 07000000 const, counter b4=(0x3b+2off)&FF b5=0xb7+(off>=99)+(off>=227) edges off 99/227 (N 220160/220288), RM10 b44-46,50-52,84-87 by col + RQ6 b34,35,43,80-83 by row */
    if ((220061) <= (n) && (n) <= (220316)) {
        off = (((n) - (220061)));
        if ((paylen) != (92)) {
            return failf("T10P584R paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((183) + ((off) >= (99)))) + ((off) >= (227))))) {
            return failf("T10P584R counter");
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
        if (!((memcmp(_s0, (_hg__T10P584RM + (c) * 10), 10) == 0))) {
            return failf("T10P584R mtab");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P584RQ + (r) * 7), 7) == 0))) {
            return failf("T10P584R qtab");
        }
        for (long _i2831 = 0; _i2831 < _T10P584RC_N; _i2831++) {
            b = _T10P584RC[_i2831][0]; v = _T10P584RC[_i2831][1];
            if (((pay[b])) != (v)) {
                return failf("T10P584R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P584R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216710: T10P5850 singleton 88B (sig 199e0200, S0 88B first-hand) */
    if ((n) == (220317)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P585S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5850 const");
        }
        printf("CLOSED T10P5850 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T216715: T10P5851 singleton 88B (sig 199ed205 SHARED with C tier) */
    if ((n) == (220318)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P585S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5851 const");
        }
        printf("CLOSED T10P5851 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T216720: T10P585A: 16x88B sig d94bb944, raw lencode (b5 const b9, no carry), m-tab b4,42,51-55,80-83 */
    if ((220319) <= (n) && (n) <= (220334)) {
        off = (((n) - (220319)));
        if ((paylen) != (88)) {
            return failf("T10P585A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P585A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[51]));
        _s0[3] = (uint8_t)((pay[52]));
        _s0[4] = (uint8_t)((pay[53]));
        _s0[5] = (uint8_t)((pay[54]));
        _s0[6] = (uint8_t)((pay[55]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P585AM + (off) * 11), 11) == 0))) {
            return failf("T10P585A mtab");
        }
        for (long _i2832 = 0; _i2832 < _T10P585AC_N; _i2832++) {
            b = _T10P585AC[_i2832][0]; v = _T10P585AC[_i2832][1];
            if (((pay[b])) != (v)) {
                return failf("T10P585A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P585A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216736: T10P585C: 10x88B sig 199ed205 (SAME-as-S1), raw lencode (b5 const b9, no carry), m-tab b4,84-87 */
    if ((220335) <= (n) && (n) <= (220344)) {
        off = (((n) - (220335)));
        if ((paylen) != (88)) {
            return failf("T10P585C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P585C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P585CM + (off) * 5), 5) == 0))) {
            return failf("T10P585C mtab");
        }
        for (long _i2833 = 0; _i2833 < _T10P585CC_N; _i2833++) {
            b = _T10P585CC[_i2833][0]; v = _T10P585CC[_i2833][1];
            if (((pay[b])) != (v)) {
                return failf("T10P585C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P585C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216751: T10P585Q: 4x16 88B sig b9e1295d const, raw lencode (b5 const b9, no carry), QM7 b52-54,80-83 by col + QR2 b84,85 by row */
    if ((220345) <= (n) && (n) <= (220408)) {
        off = (((n) - (220345)));
        if ((paylen) != (88)) {
            return failf("T10P585Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P585Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P585M + (m) * 7), 7) == 0))) {
            return failf("T10P585Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P585QR + (q) * 2), 2) == 0))) {
            return failf("T10P585Q rtab");
        }
        for (long _i2834 = 0; _i2834 < _T10P585QC_N; _i2834++) {
            b = _T10P585QC[_i2834][0]; v = _T10P585QC[_i2834][1];
            if (((pay[b])) != (v)) {
                return failf("T10P585Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P585Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216770: T10P585R: 256x92B sig 05000000 const, counter b4=(0xf3+2off)&FF b5=0xb9+(off>=7)+(off>=135) edges off 7/135 (N 220416/220544), RM7 b13-15,84-87 by col + RQ7 b56-58,80-83 by row (RQ == P585Q QM values cross-tier coincide) */
    if ((220409) <= (n) && (n) <= (220664)) {
        off = (((n) - (220409)));
        if ((paylen) != (92)) {
            return failf("T10P585R paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((185) + ((off) >= (7)))) + ((off) >= (135))))) {
            return failf("T10P585R counter");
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
        if (!((memcmp(_s0, (_hg__T10P585RM + (c) * 7), 7) == 0))) {
            return failf("T10P585R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P585RQ + (r) * 7), 7) == 0))) {
            return failf("T10P585R qtab");
        }
        for (long _i2835 = 0; _i2835 < _T10P585RC_N; _i2835++) {
            b = _T10P585RC[_i2835][0]; v = _T10P585RC[_i2835][1];
            if (((pay[b])) != (v)) {
                return failf("T10P585R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P585R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216789: T10P5860 singleton 88B (sig 199e0200 SAMESIG-prev P585 S0) */
    if ((n) == (220665)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P586S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5860 const");
        }
        printf("CLOSED T10P5860 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T216794: T10P5861 singleton 88B (sig 81363c05) */
    if ((n) == (220666)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P586S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5861 const");
        }
        printf("CLOSED T10P5861 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T216799: T10P586A: 16x88B sig c16bc353, raw lencode (carry m4->m5 N 220671->220672 b5 bb->bc; exact l16 covers b4/b5), m-tab b20-24,80-83 */
    if ((220667) <= (n) && (n) <= (220682)) {
        off = (((n) - (220667)));
        if ((paylen) != (88)) {
            return failf("T10P586A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P586A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P586AM + (off) * 9), 9) == 0))) {
            return failf("T10P586A mtab");
        }
        for (long _i2836 = 0; _i2836 < _T10P586AC_N; _i2836++) {
            b = _T10P586AC[_i2836][0]; v = _T10P586AC[_i2836][1];
            if (((pay[b])) != (v)) {
                return failf("T10P586A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P586A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216815: T10P586C: 10x88B sig bd363c05, raw lencode (b5 const bc, no carry), m-tab b4,84-87 */
    if ((220683) <= (n) && (n) <= (220692)) {
        off = (((n) - (220683)));
        if ((paylen) != (88)) {
            return failf("T10P586C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P586C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P586CM + (off) * 5), 5) == 0))) {
            return failf("T10P586C mtab");
        }
        for (long _i2837 = 0; _i2837 < _T10P586CC_N; _i2837++) {
            b = _T10P586CC[_i2837][0]; v = _T10P586CC[_i2837][1];
            if (((pay[b])) != (v)) {
                return failf("T10P586C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P586C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216830: T10P586Q: 4x16 88B sig e1ebf459 const, raw lencode (b5 const bc, no carry), QM8 b21,22,26,27,80-83 by col + QR4 b84-87 by row */
    if ((220693) <= (n) && (n) <= (220756)) {
        off = (((n) - (220693)));
        if ((paylen) != (88)) {
            return failf("T10P586Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P586Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P586M + (m) * 8), 8) == 0))) {
            return failf("T10P586Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P586QR + (q) * 4), 4) == 0))) {
            return failf("T10P586Q rtab");
        }
        for (long _i2838 = 0; _i2838 < _T10P586QC_N; _i2838++) {
            b = _T10P586QC[_i2838][0]; v = _T10P586QC[_i2838][1];
            if (((pay[b])) != (v)) {
                return failf("T10P586Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P586Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216850: T10P586R: 256x92B sig 05000000 const, counter b4=(0xab+2off)&FF b5=0xbc+(off>=43)+(off>=171) edges off 43/171 (N 220800/220928), RM8 b36-39,84-87 by col + RQ8 b28-31,80-83 by row (RQ tails == P586Q QM tails 16/16 cross-tier coincide) */
    if ((220757) <= (n) && (n) <= (221012)) {
        off = (((n) - (220757)));
        if ((paylen) != (92)) {
            return failf("T10P586R paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((188) + ((off) >= (43)))) + ((off) >= (171))))) {
            return failf("T10P586R counter");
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
        if (!((memcmp(_s0, (_hg__T10P586RM + (c) * 8), 8) == 0))) {
            return failf("T10P586R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P586RQ + (r) * 8), 8) == 0))) {
            return failf("T10P586R qtab");
        }
        for (long _i2839 = 0; _i2839 < _T10P586RC_N; _i2839++) {
            b = _T10P586RC[_i2839][0]; v = _T10P586RC[_i2839][1];
            if (((pay[b])) != (v)) {
                return failf("T10P586R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P586R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216869: T10P5870 singleton 88B (sig 199e0200 SAMESIG-prev P586 S0) */
    if ((n) == (221013)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P587S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5870 const");
        }
        printf("CLOSED T10P5870 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T216874: T10P5871 singleton 88B (sig d14b3d05) */
    if ((n) == (221014)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P587S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5871 const");
        }
        printf("CLOSED T10P5871 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T216879: T10P587A: 16x88B sig 95fb5c46, raw lencode (b5 const be, no carry), m-tab b4,40,41,80-83 */
    if ((221015) <= (n) && (n) <= (221030)) {
        off = (((n) - (221015)));
        if ((paylen) != (88)) {
            return failf("T10P587A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P587A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[40]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P587AM + (off) * 7), 7) == 0))) {
            return failf("T10P587A mtab");
        }
        for (long _i2840 = 0; _i2840 < _T10P587AC_N; _i2840++) {
            b = _T10P587AC[_i2840][0]; v = _T10P587AC[_i2840][1];
            if (((pay[b])) != (v)) {
                return failf("T10P587A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P587A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216894: T10P587C: 10x88B sig d14b4905, raw lencode (b5 const be, no carry), m-tab b4,84-87 */
    if ((221031) <= (n) && (n) <= (221040)) {
        off = (((n) - (221031)));
        if ((paylen) != (88)) {
            return failf("T10P587C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P587C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P587CM + (off) * 5), 5) == 0))) {
            return failf("T10P587C mtab");
        }
        for (long _i2841 = 0; _i2841 < _T10P587CC_N; _i2841++) {
            b = _T10P587CC[_i2841][0]; v = _T10P587CC[_i2841][1];
            if (((pay[b])) != (v)) {
                return failf("T10P587C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P587C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216909: T10P587Q: 4x16 88B sig 95fb5c46 const (SAME-as-A sig), raw lencode (carry q0m15->q1m0 N 221056->221057 b5 be->bf; exact l16 covers b4/b5), QM6 b44,45,80-83 by col + QR4 b84-87 by row */
    if ((221041) <= (n) && (n) <= (221104)) {
        off = (((n) - (221041)));
        if ((paylen) != (88)) {
            return failf("T10P587Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P587Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P587M + (m) * 6), 6) == 0))) {
            return failf("T10P587Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P587QR + (q) * 4), 4) == 0))) {
            return failf("T10P587Q rtab");
        }
        for (long _i2842 = 0; _i2842 < _T10P587QC_N; _i2842++) {
            b = _T10P587QC[_i2842][0]; v = _T10P587QC[_i2842][1];
            if (((pay[b])) != (v)) {
                return failf("T10P587Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P587Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216929: T10P587R: 256x92B sig 05000000 const, counter b4=(0x63+2off)&FF b5=0xbf+(off>=79)+(off>=207) edges off 79/207 (N 221184/221312), RM8 b56-59,80-83 by col + RQ6 b48,49,84-87 by row (RQ heads == P587Q QM heads 16/16 ordered coincide; tails disjoint) */
    if ((221105) <= (n) && (n) <= (221360)) {
        off = (((n) - (221105)));
        if ((paylen) != (92)) {
            return failf("T10P587R paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((191) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10P587R counter");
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
        if (!((memcmp(_s0, (_hg__T10P587RM + (c) * 8), 8) == 0))) {
            return failf("T10P587R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P587RQ + (r) * 6), 6) == 0))) {
            return failf("T10P587R qtab");
        }
        for (long _i2843 = 0; _i2843 < _T10P587RC_N; _i2843++) {
            b = _T10P587RC[_i2843][0]; v = _T10P587RC[_i2843][1];
            if (((pay[b])) != (v)) {
                return failf("T10P587R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P587R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216948: T10P5880 singleton 88B (sig d1cb0200) */
    if ((n) == (221361)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P588S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5880 const");
        }
        printf("CLOSED T10P5880 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T216953: T10P5881 singleton 88B (sig d14b8e04) */
    if ((n) == (221362)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P588S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5881 const");
        }
        printf("CLOSED T10P5881 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T216958: T10P588A: 16x88B sig 14bde448, raw lencode (b5 const c1, no carry), m-tab b4,52-54,80-83 */
    if ((221363) <= (n) && (n) <= (221378)) {
        off = (((n) - (221363)));
        if ((paylen) != (88)) {
            return failf("T10P588A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P588A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P588AM + (off) * 8), 8) == 0))) {
            return failf("T10P588A mtab");
        }
        for (long _i2844 = 0; _i2844 < _T10P588AC_N; _i2844++) {
            b = _T10P588AC[_i2844][0]; v = _T10P588AC[_i2844][1];
            if (((pay[b])) != (v)) {
                return failf("T10P588A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P588A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216973: T10P588C: 10x88B sig 85a29705, raw lencode (b5 const c1, no carry), m-tab b4,84-87 */
    if ((221379) <= (n) && (n) <= (221388)) {
        off = (((n) - (221379)));
        if ((paylen) != (88)) {
            return failf("T10P588C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P588C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P588CM + (off) * 5), 5) == 0))) {
            return failf("T10P588C mtab");
        }
        for (long _i2845 = 0; _i2845 < _T10P588CC_N; _i2845++) {
            b = _T10P588CC[_i2845][0]; v = _T10P588CC[_i2845][1];
            if (((pay[b])) != (v)) {
                return failf("T10P588C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P588C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T216988: T10P588Q: 4x16 88B split-sig (m0-1 35087a59 + m2-9 37087a59 + m10-15 39087a59, each q), raw lencode (carry q3m2->q3m3 N 221439->221440 b5 c1->c2; exact l16 covers b4/b5), QM7 b0,10,11,80-83 by col + QR4 b84-87 by row */
    if ((221389) <= (n) && (n) <= (221452)) {
        off = (((n) - (221389)));
        if ((paylen) != (88)) {
            return failf("T10P588Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P588Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P588M + (m) * 7), 7) == 0))) {
            return failf("T10P588Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P588QR + (q) * 4), 4) == 0))) {
            return failf("T10P588Q rtab");
        }
        for (long _i2846 = 0; _i2846 < _T10P588QC_N; _i2846++) {
            b = _T10P588QC[_i2846][0]; v = _T10P588QC[_i2846][1];
            if (((pay[b])) != (v)) {
                return failf("T10P588Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P588Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217008: T10P588R: 256x92B sig 05000000 const, counter b4=(0x1b+2off)&FF b5=0xc2+(off>=115)+(off>=243) edges off 115/243 (N 221568/221696), RM9 b20-24,80-83 by col + RQ7 b13-15,84-87 by row (no RQ==QM coincide; tails disjoint) */
    if ((221453) <= (n) && (n) <= (221708)) {
        off = (((n) - (221453)));
        if ((paylen) != (92)) {
            return failf("T10P588R paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((194) + ((off) >= (115)))) + ((off) >= (243))))) {
            return failf("T10P588R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P588RM + (c) * 9), 9) == 0))) {
            return failf("T10P588R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P588RQ + (r) * 7), 7) == 0))) {
            return failf("T10P588R qtab");
        }
        for (long _i2847 = 0; _i2847 < _T10P588RC_N; _i2847++) {
            b = _T10P588RC[_i2847][0]; v = _T10P588RC[_i2847][1];
            if (((pay[b])) != (v)) {
                return failf("T10P588R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P588R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217028: T10P5890 singleton 88B (sig d1cb0200 SAMESIG-prev P588 S0) */
    if ((n) == (221709)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P589S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5890 const");
        }
        printf("CLOSED T10P5890 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T217033: T10P5891 singleton 88B (sig bda09705) */
    if ((n) == (221710)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P589S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5891 const");
        }
        printf("CLOSED T10P5891 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T217038: T10P589A: 16x88B sig bd7b9546, raw lencode (b5 const c4, no carry), m-tab b4,21,26,27,80-83 */
    if ((221711) <= (n) && (n) <= (221726)) {
        off = (((n) - (221711)));
        if ((paylen) != (88)) {
            return failf("T10P589A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P589A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P589AM + (off) * 8), 8) == 0))) {
            return failf("T10P589A mtab");
        }
        for (long _i2848 = 0; _i2848 < _T10P589AC_N; _i2848++) {
            b = _T10P589AC[_i2848][0]; v = _T10P589AC[_i2848][1];
            if (((pay[b])) != (v)) {
                return failf("T10P589A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P589A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217053: T10P589C: 10x88B sig 99086405, raw lencode (b5 const c4, no carry), m-tab b4,84-87 */
    if ((221727) <= (n) && (n) <= (221736)) {
        off = (((n) - (221727)));
        if ((paylen) != (88)) {
            return failf("T10P589C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P589C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P589CM + (off) * 5), 5) == 0))) {
            return failf("T10P589C mtab");
        }
        for (long _i2849 = 0; _i2849 < _T10P589CC_N; _i2849++) {
            b = _T10P589CC[_i2849][0]; v = _T10P589CC[_i2849][1];
            if (((pay[b])) != (v)) {
                return failf("T10P589C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P589C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217068: T10P589Q: 4x16 88B sig 9deba156 const, raw lencode (b5 const c4, no carry), QM7 b32-34,80-83 by col + QR1 b84 by row */
    if ((221737) <= (n) && (n) <= (221800)) {
        off = (((n) - (221737)));
        if ((paylen) != (88)) {
            return failf("T10P589Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P589Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P589M + (m) * 7), 7) == 0))) {
            return failf("T10P589Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P589QR + (q) * 1), 1) == 0))) {
            return failf("T10P589Q rtab");
        }
        for (long _i2850 = 0; _i2850 < _T10P589QC_N; _i2850++) {
            b = _T10P589QC[_i2850][0]; v = _T10P589QC[_i2850][1];
            if (((pay[b])) != (v)) {
                return failf("T10P589Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P589Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217087: T10P589R: 256x92B sig 06000000 const, counter b4=(0xd3+2off)&FF b5=0xc4+(off>=23)+(off>=151) edges off 23/151 (N 221824/221952), RM7 b44-46,84-87 by col + RQ7 b36-38,80-83 by row (RQ == P589Q QM 16/16 ordered full-row coincide) */
    if ((221801) <= (n) && (n) <= (222056)) {
        off = (((n) - (221801)));
        if ((paylen) != (92)) {
            return failf("T10P589R paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((196) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10P589R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P589RM + (c) * 7), 7) == 0))) {
            return failf("T10P589R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P589RQ + (r) * 7), 7) == 0))) {
            return failf("T10P589R qtab");
        }
        for (long _i2851 = 0; _i2851 < _T10P589RC_N; _i2851++) {
            b = _T10P589RC[_i2851][0]; v = _T10P589RC[_i2851][1];
            if (((pay[b])) != (v)) {
                return failf("T10P589R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P589R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217106: T10P5900 singleton 88B (sig 61ff0200) */
    if ((n) == (222057)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P590S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5900 const");
        }
        printf("CLOSED T10P5900 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T217111: T10P5901 singleton 88B (sig 617fd304) */
    if ((n) == (222058)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P590S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5901 const");
        }
        printf("CLOSED T10P5901 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T217116: T10P590A: 16x88B sig 9deba156, raw lencode (b5 const c6, no carry), m-tab b4,44-47,80-83 */
    if ((222059) <= (n) && (n) <= (222074)) {
        off = (((n) - (222059)));
        if ((paylen) != (88)) {
            return failf("T10P590A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P590A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[44]));
        _s0[2] = (uint8_t)((pay[45]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P590AM + (off) * 9), 9) == 0))) {
            return failf("T10P590A mtab");
        }
        for (long _i2852 = 0; _i2852 < _T10P590AC_N; _i2852++) {
            b = _T10P590AC[_i2852][0]; v = _T10P590AC[_i2852][1];
            if (((pay[b])) != (v)) {
                return failf("T10P590A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P590A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217132: T10P590C: 10x88B sig 61ff0f04, raw lencode (carry m4->m5 N 222079->222080 b5 c6->c7; exact l16 covers b4/b5), m-tab b84-87 */
    if ((222075) <= (n) && (n) <= (222084)) {
        off = (((n) - (222075)));
        if ((paylen) != (88)) {
            return failf("T10P590C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P590C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P590CM + (off) * 4), 4) == 0))) {
            return failf("T10P590C mtab");
        }
        for (long _i2853 = 0; _i2853 < _T10P590CC_N; _i2853++) {
            b = _T10P590CC[_i2853][0]; v = _T10P590CC[_i2853][1];
            if (((pay[b])) != (v)) {
                return failf("T10P590C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P590C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217147: T10P590Q: 4x16 88B sig 9deba156 const (SAME-as-A sig), raw lencode (b5 const c7, no carry), QM10 b42,51-55,80-83 by col + QR3 b84,86,87 by row */
    if ((222085) <= (n) && (n) <= (222148)) {
        off = (((n) - (222085)));
        if ((paylen) != (88)) {
            return failf("T10P590Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P590Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P590M + (m) * 10), 10) == 0))) {
            return failf("T10P590Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[86]));
        _s0[2] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P590QR + (q) * 3), 3) == 0))) {
            return failf("T10P590Q rtab");
        }
        for (long _i2854 = 0; _i2854 < _T10P590QC_N; _i2854++) {
            b = _T10P590QC[_i2854][0]; v = _T10P590QC[_i2854][1];
            if (((pay[b])) != (v)) {
                return failf("T10P590Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P590Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217168: T10P590R: 256x92B sig 05000000 const, counter b4=(0x8b+2off)&FF b5=0xc7+(off>=59)+(off>=187) edges off 59/187 (N 222208/222336), RM7 b56-58,84-87 by col + RQ10 b42,51-55,80-83 by row (RQ == P590Q QM 16/16 ordered full-row coincide) */
    if ((222149) <= (n) && (n) <= (222404)) {
        off = (((n) - (222149)));
        if ((paylen) != (92)) {
            return failf("T10P590R paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((199) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10P590R counter");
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
        if (!((memcmp(_s0, (_hg__T10P590RM + (c) * 7), 7) == 0))) {
            return failf("T10P590R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P590RQ + (r) * 10), 10) == 0))) {
            return failf("T10P590R qtab");
        }
        for (long _i2855 = 0; _i2855 < _T10P590RC_N; _i2855++) {
            b = _T10P590RC[_i2855][0]; v = _T10P590RC[_i2855][1];
            if (((pay[b])) != (v)) {
                return failf("T10P590R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P590R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217188: T10P5910 singleton 88B (sig 61ff0200 SAMESIG-prev P590 S0) */
    if ((n) == (222405)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P591S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5910 const");
        }
        printf("CLOSED T10P5910 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T217193: T10P5911 singleton 88B (sig afc4fe05) */
    if ((n) == (222406)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P591S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5911 const");
        }
        printf("CLOSED T10P5911 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T217198: T10P591A: 16x88B split-sig (m0-4 8d38ec5f + m5-12 8f38ec5f + m13-15 9138ec5f, splits off 4->5 N 222411->222412 + off 12->13 N 222419->222420), raw lencode (b5 const c9, no carry), m-tab b0,4,10,11,80-83 */
    if ((222407) <= (n) && (n) <= (222422)) {
        off = (((n) - (222407)));
        if ((paylen) != (88)) {
            return failf("T10P591A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P591A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[4]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P591AM + (off) * 8), 8) == 0))) {
            return failf("T10P591A mtab");
        }
        for (long _i2856 = 0; _i2856 < _T10P591AC_N; _i2856++) {
            b = _T10P591AC[_i2856][0]; v = _T10P591AC[_i2856][1];
            if (((pay[b])) != (v)) {
                return failf("T10P591A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P591A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217213: T10P591C: 10x88B sig 85c3fe05, raw lencode (b5 const c9, no carry), m-tab b4,84-87 */
    if ((222423) <= (n) && (n) <= (222432)) {
        off = (((n) - (222423)));
        if ((paylen) != (88)) {
            return failf("T10P591C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P591C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P591CM + (off) * 5), 5) == 0))) {
            return failf("T10P591C mtab");
        }
        for (long _i2857 = 0; _i2857 < _T10P591CC_N; _i2857++) {
            b = _T10P591CC[_i2857][0]; v = _T10P591CC[_i2857][1];
            if (((pay[b])) != (v)) {
                return failf("T10P591C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P591C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217228: T10P591Q: 4x16 88B sig c53bec5f const, raw lencode (carry q1m15->q2m0 N 222464->222465 b5 c9->ca; exact l16 covers b4/b5), QM7 b20-22,80-83 by col + QR1 b84 by row */
    if ((222433) <= (n) && (n) <= (222496)) {
        off = (((n) - (222433)));
        if ((paylen) != (88)) {
            return failf("T10P591Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P591Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P591M + (m) * 7), 7) == 0))) {
            return failf("T10P591Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P591QR + (q) * 1), 1) == 0))) {
            return failf("T10P591Q rtab");
        }
        for (long _i2858 = 0; _i2858 < _T10P591QC_N; _i2858++) {
            b = _T10P591QC[_i2858][0]; v = _T10P591QC[_i2858][1];
            if (((pay[b])) != (v)) {
                return failf("T10P591Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P591Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217247: T10P591R: 256x92B sig 07000000 const, counter b4=(0x43+2off)&FF b5=0xca+(off>=95)+(off>=223) edges off 95/223 (N 222592/222720), RM10 b17-19,30-32,84-87 by col + RQ7 b24-26,80-83 by row (RQ == P591Q QM 16/16 ordered full-row coincide) */
    if ((222497) <= (n) && (n) <= (222752)) {
        off = (((n) - (222497)));
        if ((paylen) != (92)) {
            return failf("T10P591R paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((202) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10P591R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[17]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[32]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P591RM + (c) * 10), 10) == 0))) {
            return failf("T10P591R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P591RQ + (r) * 7), 7) == 0))) {
            return failf("T10P591R qtab");
        }
        for (long _i2859 = 0; _i2859 < _T10P591RC_N; _i2859++) {
            b = _T10P591RC[_i2859][0]; v = _T10P591RC[_i2859][1];
            if (((pay[b])) != (v)) {
                return failf("T10P591R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P591R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217267: T10P5920 singleton 88B (sig 61ff0200 SAMESIG-prev P591 S0) */
    if ((n) == (222753)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P592S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5920 const");
        }
        printf("CLOSED T10P5920 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T217272: T10P5921 singleton 88B (sig fd456305) */
    if ((n) == (222754)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P592S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5921 const");
        }
        printf("CLOSED T10P5921 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T217277: T10P592A: 16x88B sig b14b1e4e, raw lencode (b5 const cc, no carry), m-tab b4,32-35,80-83 */
    if ((222755) <= (n) && (n) <= (222770)) {
        off = (((n) - (222755)));
        if ((paylen) != (88)) {
            return failf("T10P592A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P592A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P592AM + (off) * 9), 9) == 0))) {
            return failf("T10P592A mtab");
        }
        for (long _i2860 = 0; _i2860 < _T10P592AC_N; _i2860++) {
            b = _T10P592AC[_i2860][0]; v = _T10P592AC[_i2860][1];
            if (((pay[b])) != (v)) {
                return failf("T10P592A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P592A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217293: T10P592C: 10x88B sig fd056305, raw lencode (b5 const cc, no carry), m-tab b4,84-87 */
    if ((222771) <= (n) && (n) <= (222780)) {
        off = (((n) - (222771)));
        if ((paylen) != (88)) {
            return failf("T10P592C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P592C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P592CM + (off) * 5), 5) == 0))) {
            return failf("T10P592C mtab");
        }
        for (long _i2861 = 0; _i2861 < _T10P592CC_N; _i2861++) {
            b = _T10P592CC[_i2861][0]; v = _T10P592CC[_i2861][1];
            if (((pay[b])) != (v)) {
                return failf("T10P592C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P592C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217308: T10P592Q: 4x16 88B sig b14b1e4e const (SAME-as-A sig), raw lencode (b5 const cc, no carry), QM6 b40,41,80-83 by col + QR1 b84 by row */
    if ((222781) <= (n) && (n) <= (222844)) {
        off = (((n) - (222781)));
        if ((paylen) != (88)) {
            return failf("T10P592Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P592Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P592M + (m) * 6), 6) == 0))) {
            return failf("T10P592Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P592QR + (q) * 1), 1) == 0))) {
            return failf("T10P592Q rtab");
        }
        for (long _i2862 = 0; _i2862 < _T10P592QC_N; _i2862++) {
            b = _T10P592QC[_i2862][0]; v = _T10P592QC[_i2862][1];
            if (((pay[b])) != (v)) {
                return failf("T10P592Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P592Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217327: T10P592R: 256x92B sig 04000000 const, counter b4=(0xfb+2off)&FF b5=0xcc+(off>=3)+(off>=131) edges off 3/131 (N 222848/222976), RM8 b44,45,50,51,84-87 by col + RQ7 b34,35,43,80-83 by row (RQ tails == P592Q QM tails 16/16 ordered coincide; heads differ) */
    if ((222845) <= (n) && (n) <= (223100)) {
        off = (((n) - (222845)));
        if ((paylen) != (92)) {
            return failf("T10P592R paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((204) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10P592R counter");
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
        if (!((memcmp(_s0, (_hg__T10P592RM + (c) * 8), 8) == 0))) {
            return failf("T10P592R mtab");
        }
        _s0[0] = (uint8_t)((pay[34]));
        _s0[1] = (uint8_t)((pay[35]));
        _s0[2] = (uint8_t)((pay[43]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P592RQ + (r) * 7), 7) == 0))) {
            return failf("T10P592R qtab");
        }
        for (long _i2863 = 0; _i2863 < _T10P592RC_N; _i2863++) {
            b = _T10P592RC[_i2863][0]; v = _T10P592RC[_i2863][1];
            if (((pay[b])) != (v)) {
                return failf("T10P592R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P592R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217346: T10P5930 singleton 88B (sig fd850200) */
    if ((n) == (223101)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P593S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5930 const");
        }
        printf("CLOSED T10P5930 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T217351: T10P5931 singleton 88B (sig fd85d605) */
    if ((n) == (223102)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P593S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5931 const");
        }
        printf("CLOSED T10P5931 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T217356: T10P593A: 16x88B sig b14b1e4e, raw lencode (carry m0->m1 N 223103->223104 b5 ce->cf; exact l16 covers b4/b5), m-tab b52-55,80-83 */
    if ((223103) <= (n) && (n) <= (223118)) {
        off = (((n) - (223103)));
        if ((paylen) != (88)) {
            return failf("T10P593A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P593A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P593AM + (off) * 8), 8) == 0))) {
            return failf("T10P593A mtab");
        }
        for (long _i2864 = 0; _i2864 < _T10P593AC_N; _i2864++) {
            b = _T10P593AC[_i2864][0]; v = _T10P593AC[_i2864][1];
            if (((pay[b])) != (v)) {
                return failf("T10P593A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P593A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217371: T10P593C: 10x88B sig fd85d605 (SAME-as-S1 sig), raw lencode (b5 const cf, no carry), m-tab b4,84-87 */
    if ((223119) <= (n) && (n) <= (223128)) {
        off = (((n) - (223119)));
        if ((paylen) != (88)) {
            return failf("T10P593C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P593C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P593CM + (off) * 5), 5) == 0))) {
            return failf("T10P593C mtab");
        }
        for (long _i2865 = 0; _i2865 < _T10P593CC_N; _i2865++) {
            b = _T10P593CC[_i2865][0]; v = _T10P593CC[_i2865][1];
            if (((pay[b])) != (v)) {
                return failf("T10P593C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P593C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217386: T10P593Q: 4x16 88B sig c55f685d const, raw lencode (b5 const cf, no carry), QM8 b52-55,80-83 by col + QR4 b84-87 by row */
    if ((223129) <= (n) && (n) <= (223192)) {
        off = (((n) - (223129)));
        if ((paylen) != (88)) {
            return failf("T10P593Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P593Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P593M + (m) * 8), 8) == 0))) {
            return failf("T10P593Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P593QR + (q) * 4), 4) == 0))) {
            return failf("T10P593Q rtab");
        }
        for (long _i2866 = 0; _i2866 < _T10P593QC_N; _i2866++) {
            b = _T10P593QC[_i2866][0]; v = _T10P593QC[_i2866][1];
            if (((pay[b])) != (v)) {
                return failf("T10P593Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P593Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217406: T10P593R: 256x92B sig 05000000 const, counter b4=(0xb3+2off)&FF b5=0xcf+(off>=39)+(off>=167) edges off 39/167 (N 223232/223360), RM10 b8,13-17,84-87 by col + RQ8 b56-59,80-83 by row (RQ tails == P593Q QM tails 16/16 ordered coincide; heads differ) */
    if ((223193) <= (n) && (n) <= (223448)) {
        off = (((n) - (223193)));
        if ((paylen) != (92)) {
            return failf("T10P593R paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((207) + ((off) >= (39)))) + ((off) >= (167))))) {
            return failf("T10P593R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[17]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P593RM + (c) * 10), 10) == 0))) {
            return failf("T10P593R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P593RQ + (r) * 8), 8) == 0))) {
            return failf("T10P593R qtab");
        }
        for (long _i2867 = 0; _i2867 < _T10P593RC_N; _i2867++) {
            b = _T10P593RC[_i2867][0]; v = _T10P593RC[_i2867][1];
            if (((pay[b])) != (v)) {
                return failf("T10P593R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P593R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217426: T10P5940 singleton 88B (sig fd850200 SAMESIG-prev P593 S0) */
    if ((n) == (223449)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P594S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5940 const");
        }
        printf("CLOSED T10P5940 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T217431: T10P5941 singleton 88B (sig 05f80b05) */
    if ((n) == (223450)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P594S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5941 const");
        }
        printf("CLOSED T10P5941 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T217436: T10P594A: 16x88B sig c583bf50, raw lencode (b5 const d1, no carry), m-tab b4,20-22,80-83 */
    if ((223451) <= (n) && (n) <= (223466)) {
        off = (((n) - (223451)));
        if ((paylen) != (88)) {
            return failf("T10P594A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P594A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[20]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P594AM + (off) * 8), 8) == 0))) {
            return failf("T10P594A mtab");
        }
        for (long _i2868 = 0; _i2868 < _T10P594AC_N; _i2868++) {
            b = _T10P594AC[_i2868][0]; v = _T10P594AC[_i2868][1];
            if (((pay[b])) != (v)) {
                return failf("T10P594A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P594A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217451: T10P594C: 10x88B sig 3df80b05, raw lencode (b5 const d1, no carry), m-tab b4,84-87 */
    if ((223467) <= (n) && (n) <= (223476)) {
        off = (((n) - (223467)));
        if ((paylen) != (88)) {
            return failf("T10P594C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P594C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P594CM + (off) * 5), 5) == 0))) {
            return failf("T10P594C mtab");
        }
        for (long _i2869 = 0; _i2869 < _T10P594CC_N; _i2869++) {
            b = _T10P594CC[_i2869][0]; v = _T10P594CC[_i2869][1];
            if (((pay[b])) != (v)) {
                return failf("T10P594C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P594C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217466: T10P594Q: 4x16 88B sig 750b214e const, raw lencode (carry m10->m11 N 223487->223488 b5 d1->d2; exact l16 covers b4/b5), QM7 b21,26,27,80-83 by col + QR4 b84-87 by row */
    if ((223477) <= (n) && (n) <= (223540)) {
        off = (((n) - (223477)));
        if ((paylen) != (88)) {
            return failf("T10P594Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P594Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P594M + (m) * 7), 7) == 0))) {
            return failf("T10P594Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P594QR + (q) * 4), 4) == 0))) {
            return failf("T10P594Q rtab");
        }
        for (long _i2870 = 0; _i2870 < _T10P594QC_N; _i2870++) {
            b = _T10P594QC[_i2870][0]; v = _T10P594QC[_i2870][1];
            if (((pay[b])) != (v)) {
                return failf("T10P594Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P594Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217486: T10P594R: 256x92B sig 06000000 const, counter b4=(0x6b+2off)&FF b5=0xd2+(off>=75)+(off>=203) edges off 75/203 (N 223616/223744), RM7 b36-38,84-87 by col + RQ7 b28-30,80-83 by row (RQ tails == P594Q QM tails 16/16 ordered coincide; heads differ) */
    if ((223541) <= (n) && (n) <= (223796)) {
        off = (((n) - (223541)));
        if ((paylen) != (92)) {
            return failf("T10P594R paylen");
        }
        if (((pay[4])) != (((((107) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((210) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10P594R counter");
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
        if (!((memcmp(_s0, (_hg__T10P594RM + (c) * 7), 7) == 0))) {
            return failf("T10P594R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P594RQ + (r) * 7), 7) == 0))) {
            return failf("T10P594R qtab");
        }
        for (long _i2871 = 0; _i2871 < _T10P594RC_N; _i2871++) {
            b = _T10P594RC[_i2871][0]; v = _T10P594RC[_i2871][1];
            if (((pay[b])) != (v)) {
                return failf("T10P594R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P594R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217505: T10P5950 singleton 88B (sig fd850200 SAMESIG-prev P594 S0) */
    if ((n) == (223797)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P595S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5950 const");
        }
        printf("CLOSED T10P5950 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T217510: T10P5951 singleton 88B (sig 09b68b05) */
    if ((n) == (223798)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P595S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5951 const");
        }
        printf("CLOSED T10P5951 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T217515: T10P595A: 16x88B sig f1bb0357, raw lencode (b5 const d4, no carry), m-tab b4,40,41,80-83 */
    if ((223799) <= (n) && (n) <= (223814)) {
        off = (((n) - (223799)));
        if ((paylen) != (88)) {
            return failf("T10P595A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P595A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[40]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P595AM + (off) * 7), 7) == 0))) {
            return failf("T10P595A mtab");
        }
        for (long _i2872 = 0; _i2872 < _T10P595AC_N; _i2872++) {
            b = _T10P595AC[_i2872][0]; v = _T10P595AC[_i2872][1];
            if (((pay[b])) != (v)) {
                return failf("T10P595A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P595A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217530: T10P595C: 10x88B sig 09b67005, raw lencode (b5 const d4, no carry), m-tab b4,84-87 */
    if ((223815) <= (n) && (n) <= (223824)) {
        off = (((n) - (223815)));
        if ((paylen) != (88)) {
            return failf("T10P595C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P595C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P595CM + (off) * 5), 5) == 0))) {
            return failf("T10P595C mtab");
        }
        for (long _i2873 = 0; _i2873 < _T10P595CC_N; _i2873++) {
            b = _T10P595CC[_i2873][0]; v = _T10P595CC[_i2873][1];
            if (((pay[b])) != (v)) {
                return failf("T10P595C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P595C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217545: T10P595Q: 4x16 88B sig f1bb0357 const (SAME-as-A sig), raw lencode (carry q2m15->q3m0 N 223871->223872 b5 d4->d5; exact l16 covers b4/b5), QM6 b44,45,80-83 by col + QR4 b84-87 by row */
    if ((223825) <= (n) && (n) <= (223888)) {
        off = (((n) - (223825)));
        if ((paylen) != (88)) {
            return failf("T10P595Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P595Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P595M + (m) * 6), 6) == 0))) {
            return failf("T10P595Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P595QR + (q) * 4), 4) == 0))) {
            return failf("T10P595Q rtab");
        }
        for (long _i2874 = 0; _i2874 < _T10P595QC_N; _i2874++) {
            b = _T10P595QC[_i2874][0]; v = _T10P595QC[_i2874][1];
            if (((pay[b])) != (v)) {
                return failf("T10P595Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P595Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217565: T10P595R: 256x92B sig 06000000 const, counter b4=(0x23+2off)&FF b5=0xd5+(off>=111)+(off>=239) edges off 111/239 (N 224000/224128), RM8 b56-59,80-83 by col + RQ6 b48,49,84-87 by row (no RQ==QM coincide; byte sets disjoint) */
    if ((223889) <= (n) && (n) <= (224144)) {
        off = (((n) - (223889)));
        if ((paylen) != (92)) {
            return failf("T10P595R paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((213) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10P595R counter");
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
        if (!((memcmp(_s0, (_hg__T10P595RM + (c) * 8), 8) == 0))) {
            return failf("T10P595R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P595RQ + (r) * 6), 6) == 0))) {
            return failf("T10P595R qtab");
        }
        for (long _i2875 = 0; _i2875 < _T10P595RC_N; _i2875++) {
            b = _T10P595RC[_i2875][0]; v = _T10P595RC[_i2875][1];
            if (((pay[b])) != (v)) {
                return failf("T10P595R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P595R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217584: T10P5960 singleton 88B (sig 09b60200) */
    if ((n) == (224145)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P596S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5960 const");
        }
        printf("CLOSED T10P5960 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T217589: T10P5961 singleton 88B (sig 09b62405) */
    if ((n) == (224146)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P596S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5961 const");
        }
        printf("CLOSED T10P5961 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T217594: T10P596A: 16x88B sig a0604b52, raw lencode (b5 const d7, no carry), m-tab b4,52,53,80-83 */
    if ((224147) <= (n) && (n) <= (224162)) {
        off = (((n) - (224147)));
        if ((paylen) != (88)) {
            return failf("T10P596A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P596A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P596AM + (off) * 7), 7) == 0))) {
            return failf("T10P596A mtab");
        }
        for (long _i2876 = 0; _i2876 < _T10P596AC_N; _i2876++) {
            b = _T10P596AC[_i2876][0]; v = _T10P596AC[_i2876][1];
            if (((pay[b])) != (v)) {
                return failf("T10P596A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P596A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217609: T10P596C: 10x88B sig 17146c05, raw lencode (b5 const d7, no carry), m-tab b4,52,84-87 */
    if ((224163) <= (n) && (n) <= (224172)) {
        off = (((n) - (224163)));
        if ((paylen) != (88)) {
            return failf("T10P596C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P596C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P596CM + (off) * 6), 6) == 0))) {
            return failf("T10P596C mtab");
        }
        for (long _i2877 = 0; _i2877 < _T10P596CC_N; _i2877++) {
            b = _T10P596CC[_i2877][0]; v = _T10P596CC[_i2877][1];
            if (((pay[b])) != (v)) {
                return failf("T10P596C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P596C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217624: T10P596Q: 4x16 88B split-sig (m0-7 9975c156 + m8-9 3172c156 + m10-13 1173c156 + m14-15 1373c156, each q), raw lencode (b5 const d7, no carry), QM10 b0,1,10-13,80-83 by col + QR2 b84,85 by row */
    if ((224173) <= (n) && (n) <= (224236)) {
        off = (((n) - (224173)));
        if ((paylen) != (88)) {
            return failf("T10P596Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P596Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P596M + (m) * 10), 10) == 0))) {
            return failf("T10P596Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P596QR + (q) * 2), 2) == 0))) {
            return failf("T10P596Q rtab");
        }
        for (long _i2878 = 0; _i2878 < _T10P596QC_N; _i2878++) {
            b = _T10P596QC[_i2878][0]; v = _T10P596QC[_i2878][1];
            if (((pay[b])) != (v)) {
                return failf("T10P596Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P596Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217644: T10P596R: 256x92B sig 05000000 const, counter b4=(0xdb+2off)&FF b5=0xd7+(off>=19)+(off>=147) edges off 19/147 (N 224256/224384), RM8 b20-23,80-83 by col + RQ11 b8,9,13-17,84-87 by row (no RQ==QM coincide; tails disjoint 0/16, heads disjoint) */
    if ((224237) <= (n) && (n) <= (224492)) {
        off = (((n) - (224237)));
        if ((paylen) != (92)) {
            return failf("T10P596R paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((215) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10P596R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P596RM + (c) * 8), 8) == 0))) {
            return failf("T10P596R mtab");
        }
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
        if (!((memcmp(_s0, (_hg__T10P596RQ + (r) * 11), 11) == 0))) {
            return failf("T10P596R qtab");
        }
        for (long _i2879 = 0; _i2879 < _T10P596RC_N; _i2879++) {
            b = _T10P596RC[_i2879][0]; v = _T10P596RC[_i2879][1];
            if (((pay[b])) != (v)) {
                return failf("T10P596R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P596R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217664: T10P5970 singleton 88B (sig 09b60200 SAMESIG-prev P596 S0) */
    if ((n) == (224493)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P597S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5970 const");
        }
        printf("CLOSED T10P5970 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T217669: T10P5971 singleton 88B (sig 7d176c05) */
    if ((n) == (224494)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P597S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5971 const");
        }
        printf("CLOSED T10P5971 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T217674: T10P597A: 16x88B sig edfb674e, raw lencode (b5 const d9, no carry), m-tab b4,21,22,26,27,80-83 */
    if ((224495) <= (n) && (n) <= (224510)) {
        off = (((n) - (224495)));
        if ((paylen) != (88)) {
            return failf("T10P597A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P597A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P597AM + (off) * 9), 9) == 0))) {
            return failf("T10P597A mtab");
        }
        for (long _i2880 = 0; _i2880 < _T10P597AC_N; _i2880++) {
            b = _T10P597AC[_i2880][0]; v = _T10P597AC[_i2880][1];
            if (((pay[b])) != (v)) {
                return failf("T10P597A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P597A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217690: T10P597C: 10x88B sig 1590790b, raw lencode (carry m0->m1 N 224511->224512 b5 d9->da; exact l16 covers b4/b5), m-tab b84-87 */
    if ((224511) <= (n) && (n) <= (224520)) {
        off = (((n) - (224511)));
        if ((paylen) != (88)) {
            return failf("T10P597C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P597C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P597CM + (off) * 4), 4) == 0))) {
            return failf("T10P597C mtab");
        }
        for (long _i2881 = 0; _i2881 < _T10P597CC_N; _i2881++) {
            b = _T10P597CC[_i2881][0]; v = _T10P597CC[_i2881][1];
            if (((pay[b])) != (v)) {
                return failf("T10P597C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P597C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217705: T10P597Q: 4x16 88B sig c9fbeba9 const, raw lencode (b5 const da, no carry), QM7 b32-34,80-83 by col + QR4 b84-87 by row */
    if ((224521) <= (n) && (n) <= (224584)) {
        off = (((n) - (224521)));
        if ((paylen) != (88)) {
            return failf("T10P597Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P597Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P597M + (m) * 7), 7) == 0))) {
            return failf("T10P597Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P597QR + (q) * 4), 4) == 0))) {
            return failf("T10P597Q rtab");
        }
        for (long _i2882 = 0; _i2882 < _T10P597QC_N; _i2882++) {
            b = _T10P597QC[_i2882][0]; v = _T10P597QC[_i2882][1];
            if (((pay[b])) != (v)) {
                return failf("T10P597Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P597Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217725: T10P597R: 256x92B sig 09000000 const, counter b4=(0x93+2off)&FF b5=0xda+(off>=55)+(off>=183) edges off 55/183 (N 224640/224768), RM7 b44-46,80-83 by col + RQ7 b36-38,84-87 by row (RQ == P597Q QM 16/16 ordered full-row coincide; heads disjoint) */
    if ((224585) <= (n) && (n) <= (224840)) {
        off = (((n) - (224585)));
        if ((paylen) != (92)) {
            return failf("T10P597R paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((218) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10P597R counter");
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
        if (!((memcmp(_s0, (_hg__T10P597RM + (c) * 7), 7) == 0))) {
            return failf("T10P597R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P597RQ + (r) * 7), 7) == 0))) {
            return failf("T10P597R qtab");
        }
        for (long _i2883 = 0; _i2883 < _T10P597RC_N; _i2883++) {
            b = _T10P597RC[_i2883][0]; v = _T10P597RC[_i2883][1];
            if (((pay[b])) != (v)) {
                return failf("T10P597R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P597R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217744: T10P5980 singleton 88B (sig 01770500) */
    if ((n) == (224841)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P598S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5980 const");
        }
        printf("CLOSED T10P5980 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T217749: T10P5981 singleton 88B (sig 0177030b) */
    if ((n) == (224842)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P598S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5981 const");
        }
        printf("CLOSED T10P5981 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T217754: T10P598A: 16x88B sig c9fbeba9, raw lencode (b5 const dc, no carry), m-tab b4,44-48,80-83 */
    if ((224843) <= (n) && (n) <= (224858)) {
        off = (((n) - (224843)));
        if ((paylen) != (88)) {
            return failf("T10P598A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P598A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[44]));
        _s0[2] = (uint8_t)((pay[45]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[48]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P598AM + (off) * 10), 10) == 0))) {
            return failf("T10P598A mtab");
        }
        for (long _i2884 = 0; _i2884 < _T10P598AC_N; _i2884++) {
            b = _T10P598AC[_i2884][0]; v = _T10P598AC[_i2884][1];
            if (((pay[b])) != (v)) {
                return failf("T10P598A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P598A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217770: T10P598C: 10x88B sig 0177d10b, raw lencode (b5 const dc, no carry), m-tab b4,45,84-87 */
    if ((224859) <= (n) && (n) <= (224868)) {
        off = (((n) - (224859)));
        if ((paylen) != (88)) {
            return failf("T10P598C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P598C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P598CM + (off) * 6), 6) == 0))) {
            return failf("T10P598C mtab");
        }
        for (long _i2885 = 0; _i2885 < _T10P598CC_N; _i2885++) {
            b = _T10P598CC[_i2885][0]; v = _T10P598CC[_i2885][1];
            if (((pay[b])) != (v)) {
                return failf("T10P598C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P598C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217785: T10P598Q: 4x16 88B sig c9fbeba9 const (SAME-as-A sig), raw lencode (carry q1m10->q1m11 N 224895->224896 b5 dc->dd; exact l16 covers b4/b5), QM10 b42,51-55,80-83 by col + QR1 b84 by row */
    if ((224869) <= (n) && (n) <= (224932)) {
        off = (((n) - (224869)));
        if ((paylen) != (88)) {
            return failf("T10P598Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P598Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P598M + (m) * 10), 10) == 0))) {
            return failf("T10P598Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P598QR + (q) * 1), 1) == 0))) {
            return failf("T10P598Q rtab");
        }
        for (long _i2886 = 0; _i2886 < _T10P598QC_N; _i2886++) {
            b = _T10P598QC[_i2886][0]; v = _T10P598QC[_i2886][1];
            if (((pay[b])) != (v)) {
                return failf("T10P598Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P598Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217805: T10P598R: 256x92B sig 0a000000 const, counter b4=(0x4b+2off)&FF b5=0xdd+(off>=91)+(off>=219) edges off 91/219 (N 225024/225152), RM7 b56-58,84-87 by col + RQ10 b42,51-55,80-83 by row (RQ == P598Q QM 16/16 ordered full-row coincide; heads disjoint) */
    if ((224933) <= (n) && (n) <= (225188)) {
        off = (((n) - (224933)));
        if ((paylen) != (92)) {
            return failf("T10P598R paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((221) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10P598R counter");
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
        if (!((memcmp(_s0, (_hg__T10P598RM + (c) * 7), 7) == 0))) {
            return failf("T10P598R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P598RQ + (r) * 10), 10) == 0))) {
            return failf("T10P598R qtab");
        }
        for (long _i2887 = 0; _i2887 < _T10P598RC_N; _i2887++) {
            b = _T10P598RC[_i2887][0]; v = _T10P598RC[_i2887][1];
            if (((pay[b])) != (v)) {
                return failf("T10P598R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P598R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217825: T10P5990 singleton 88B (sig 01770500 SAMESIG-prev P598 S0) */
    if ((n) == (225189)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P599S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5990 const");
        }
        printf("CLOSED T10P5990 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T217830: T10P5991 singleton 88B (sig 4102ee0a) */
    if ((n) == (225190)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P599S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P5991 const");
        }
        printf("CLOSED T10P5991 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T217835: T10P599A: 16x88B split-sig (m0-1 2155e0ae + m2-9 2355e0ae + m10-15 2555e0ae), raw lencode (b5 const df, no carry), m-tab b0,4,10,11,80-83 */
    if ((225191) <= (n) && (n) <= (225206)) {
        off = (((n) - (225191)));
        if ((paylen) != (88)) {
            return failf("T10P599A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P599A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[4]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P599AM + (off) * 8), 8) == 0))) {
            return failf("T10P599A mtab");
        }
        for (long _i2888 = 0; _i2888 < _T10P599AC_N; _i2888++) {
            b = _T10P599AC[_i2888][0]; v = _T10P599AC[_i2888][1];
            if (((pay[b])) != (v)) {
                return failf("T10P599A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P599A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217850: T10P599C: 10x88B sig 4905ee0a, raw lencode (b5 const df, no carry), m-tab b4,84-87 */
    if ((225207) <= (n) && (n) <= (225216)) {
        off = (((n) - (225207)));
        if ((paylen) != (88)) {
            return failf("T10P599C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P599C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P599CM + (off) * 5), 5) == 0))) {
            return failf("T10P599C mtab");
        }
        for (long _i2889 = 0; _i2889 < _T10P599CC_N; _i2889++) {
            b = _T10P599CC[_i2889][0]; v = _T10P599CC[_i2889][1];
            if (((pay[b])) != (v)) {
                return failf("T10P599C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P599C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217865: T10P599Q: 4x16 88B sig 8957e0ae const, raw lencode (carry q3m14->q3m15 N 225279->225280 b5 df->e0; exact l16 covers b4/b5), QM8 b20-23,80-83 by col + QR2 b84,85 by row */
    if ((225217) <= (n) && (n) <= (225280)) {
        off = (((n) - (225217)));
        if ((paylen) != (88)) {
            return failf("T10P599Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P599Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P599M + (m) * 8), 8) == 0))) {
            return failf("T10P599Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P599QR + (q) * 2), 2) == 0))) {
            return failf("T10P599Q rtab");
        }
        for (long _i2890 = 0; _i2890 < _T10P599QC_N; _i2890++) {
            b = _T10P599QC[_i2890][0]; v = _T10P599QC[_i2890][1];
            if (((pay[b])) != (v)) {
                return failf("T10P599Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P599Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217884: T10P599R: 256x92B sig 08000000 const, counter b4=(0x03+2off)&FF b5=0xe0+(off>=127)+(off>=255) edges off 127/255 (N 225408/225536), RM8 b17,18,30,31,84-87 by col + RQ8 b24-27,80-83 by row (RQ == P599Q QM 16/16 ordered full-row coincide; heads disjoint) */
    if ((225281) <= (n) && (n) <= (225536)) {
        off = (((n) - (225281)));
        if ((paylen) != (92)) {
            return failf("T10P599R paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((224) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10P599R counter");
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
        if (!((memcmp(_s0, (_hg__T10P599RM + (c) * 8), 8) == 0))) {
            return failf("T10P599R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P599RQ + (r) * 8), 8) == 0))) {
            return failf("T10P599R qtab");
        }
        for (long _i2891 = 0; _i2891 < _T10P599RC_N; _i2891++) {
            b = _T10P599RC[_i2891][0]; v = _T10P599RC[_i2891][1];
            if (((pay[b])) != (v)) {
                return failf("T10P599R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P599R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217903: T10P6000 singleton 88B (sig 01770500 SAMESIG-prev P599 S0) */
    if ((n) == (225537)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P600S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6000 const");
        }
        printf("CLOSED T10P6000 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T217908: T10P6001 singleton 88B (sig b1f87f0b) */
    if ((n) == (225538)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P600S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6001 const");
        }
        printf("CLOSED T10P6001 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T217913: T10P600A: 16x88B sig bd9b98bd, raw lencode (b5 const e2, no carry), m-tab b4,32-34,80-83 */
    if ((225539) <= (n) && (n) <= (225554)) {
        off = (((n) - (225539)));
        if ((paylen) != (88)) {
            return failf("T10P600A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P600A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[32]));
        _s0[2] = (uint8_t)((pay[33]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P600AM + (off) * 8), 8) == 0))) {
            return failf("T10P600A mtab");
        }
        for (long _i2892 = 0; _i2892 < _T10P600AC_N; _i2892++) {
            b = _T10P600AC[_i2892][0]; v = _T10P600AC[_i2892][1];
            if (((pay[b])) != (v)) {
                return failf("T10P600A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P600A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217928: T10P600C: 10x88B sig 35a87f0b, raw lencode (b5 const e2, no carry), m-tab b4,84-87 */
    if ((225555) <= (n) && (n) <= (225564)) {
        off = (((n) - (225555)));
        if ((paylen) != (88)) {
            return failf("T10P600C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P600C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P600CM + (off) * 5), 5) == 0))) {
            return failf("T10P600C mtab");
        }
        for (long _i2893 = 0; _i2893 < _T10P600CC_N; _i2893++) {
            b = _T10P600CC[_i2893][0]; v = _T10P600CC[_i2893][1];
            if (((pay[b])) != (v)) {
                return failf("T10P600C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P600C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217943: T10P600Q: 4x16 88B sig bd9b98bd const (SAME-as-A sig), raw lencode (b5 const e2, no carry), QM8 b40-43,80-83 by col + QR2 b84,85 by row */
    if ((225565) <= (n) && (n) <= (225628)) {
        off = (((n) - (225565)));
        if ((paylen) != (88)) {
            return failf("T10P600Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P600Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P600M + (m) * 8), 8) == 0))) {
            return failf("T10P600Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P600QR + (q) * 2), 2) == 0))) {
            return failf("T10P600Q rtab");
        }
        for (long _i2894 = 0; _i2894 < _T10P600QC_N; _i2894++) {
            b = _T10P600QC[_i2894][0]; v = _T10P600QC[_i2894][1];
            if (((pay[b])) != (v)) {
                return failf("T10P600Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P600Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217962: T10P600R: 256x92B sig 09000000 const, counter b4=(0xbb+2off)&FF b5=0xe2+(off>=35)+(off>=163) edges off 35/163 (N 225664/225792), RM9 b44-46,50,51,84-87 by col + RQ8 b27,34,35,43,80-83 by row (RQ tails == P600Q QM tails 16/16 ordered coincide; heads differ) */
    if ((225629) <= (n) && (n) <= (225884)) {
        off = (((n) - (225629)));
        if ((paylen) != (92)) {
            return failf("T10P600R paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((226) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10P600R counter");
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
        if (!((memcmp(_s0, (_hg__T10P600RM + (c) * 9), 9) == 0))) {
            return failf("T10P600R mtab");
        }
        _s0[0] = (uint8_t)((pay[27]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P600RQ + (r) * 8), 8) == 0))) {
            return failf("T10P600R qtab");
        }
        for (long _i2895 = 0; _i2895 < _T10P600RC_N; _i2895++) {
            b = _T10P600RC[_i2895][0]; v = _T10P600RC[_i2895][1];
            if (((pay[b])) != (v)) {
                return failf("T10P600R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P600R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T217982: T10P6010 singleton 88B (sig 35a80500) */
    if ((n) == (225885)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P601S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6010 const");
        }
        printf("CLOSED T10P6010 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T217987: T10P6011 singleton 88B (sig 35a8620a) */
    if ((n) == (225886)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P601S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6011 const");
        }
        printf("CLOSED T10P6011 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T217992: T10P601A: 16x88B sig bd9b98bd, raw lencode (b5 const e4, no carry), m-tab b4,42,51-55,80-83 */
    if ((225887) <= (n) && (n) <= (225902)) {
        off = (((n) - (225887)));
        if ((paylen) != (88)) {
            return failf("T10P601A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P601A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[51]));
        _s0[3] = (uint8_t)((pay[52]));
        _s0[4] = (uint8_t)((pay[53]));
        _s0[5] = (uint8_t)((pay[54]));
        _s0[6] = (uint8_t)((pay[55]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P601AM + (off) * 11), 11) == 0))) {
            return failf("T10P601A mtab");
        }
        for (long _i2896 = 0; _i2896 < _T10P601AC_N; _i2896++) {
            b = _T10P601AC[_i2896][0]; v = _T10P601AC[_i2896][1];
            if (((pay[b])) != (v)) {
                return failf("T10P601A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P601A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218008: T10P601C: 10x88B sig 35a8620a, raw lencode (b5 const e4, no carry), m-tab b4,84-87 */
    if ((225903) <= (n) && (n) <= (225912)) {
        off = (((n) - (225903)));
        if ((paylen) != (88)) {
            return failf("T10P601C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P601C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P601CM + (off) * 5), 5) == 0))) {
            return failf("T10P601C mtab");
        }
        for (long _i2897 = 0; _i2897 < _T10P601CC_N; _i2897++) {
            b = _T10P601CC[_i2897][0]; v = _T10P601CC[_i2897][1];
            if (((pay[b])) != (v)) {
                return failf("T10P601C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P601C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218023: T10P601Q: 4x16 88B sig 50832aa6 const, raw lencode (carry q0m6->q0m7 N 225919->225920 b5 e4->e5; exact l16 covers b4/b5), QM8 b52-55,80-83 by col + QR5 b48,84-87 by row */
    if ((225913) <= (n) && (n) <= (225976)) {
        off = (((n) - (225913)));
        if ((paylen) != (88)) {
            return failf("T10P601Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P601Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P601M + (m) * 8), 8) == 0))) {
            return failf("T10P601Q mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P601QR + (q) * 5), 5) == 0))) {
            return failf("T10P601Q rtab");
        }
        for (long _i2898 = 0; _i2898 < _T10P601QC_N; _i2898++) {
            b = _T10P601QC[_i2898][0]; v = _T10P601QC[_i2898][1];
            if (((pay[b])) != (v)) {
                return failf("T10P601Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P601Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218043: T10P601R: 256x92B sig 0a000000 const, counter b4=(0x73+2off)&FF b5=0xe5+(off>=71)+(off>=199) edges off 71/199 (N 226048/226176), RM7 b13-15,84-87 by col + RQ8 b56-59,80-83 by row (RQ == P601Q QM 16/16 ordered full-row coincide; heads disjoint) */
    if ((225977) <= (n) && (n) <= (226232)) {
        off = (((n) - (225977)));
        if ((paylen) != (92)) {
            return failf("T10P601R paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((229) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10P601R counter");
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
        if (!((memcmp(_s0, (_hg__T10P601RM + (c) * 7), 7) == 0))) {
            return failf("T10P601R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P601RQ + (r) * 8), 8) == 0))) {
            return failf("T10P601R qtab");
        }
        for (long _i2899 = 0; _i2899 < _T10P601RC_N; _i2899++) {
            b = _T10P601RC[_i2899][0]; v = _T10P601RC[_i2899][1];
            if (((pay[b])) != (v)) {
                return failf("T10P601R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P601R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218062: T10P6020 singleton 88B (sig 35a80500 SAMESIG-prev P601 S0) */
    if ((n) == (226233)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P602S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6020 const");
        }
        printf("CLOSED T10P6020 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T218067: T10P6021 singleton 88B (sig c96b500b) */
    if ((n) == (226234)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P602S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6021 const");
        }
        printf("CLOSED T10P6021 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T218072: T10P602A: 16x88B sig 89bf06b5, raw lencode (b5 const e7, no carry), m-tab b4,20-23,80-83 */
    if ((226235) <= (n) && (n) <= (226250)) {
        off = (((n) - (226235)));
        if ((paylen) != (88)) {
            return failf("T10P602A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P602A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P602AM + (off) * 9), 9) == 0))) {
            return failf("T10P602A mtab");
        }
        for (long _i2900 = 0; _i2900 < _T10P602AC_N; _i2900++) {
            b = _T10P602AC[_i2900][0]; v = _T10P602AC[_i2900][1];
            if (((pay[b])) != (v)) {
                return failf("T10P602A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P602A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218088: T10P602C: 10x88B sig f96b500b, raw lencode (b5 const e7, no carry), m-tab b4,20,84-87 */
    if ((226251) <= (n) && (n) <= (226260)) {
        off = (((n) - (226251)));
        if ((paylen) != (88)) {
            return failf("T10P602C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P602C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[20]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P602CM + (off) * 6), 6) == 0))) {
            return failf("T10P602C mtab");
        }
        for (long _i2901 = 0; _i2901 < _T10P602CC_N; _i2901++) {
            b = _T10P602CC[_i2901][0]; v = _T10P602CC[_i2901][1];
            if (((pay[b])) != (v)) {
                return failf("T10P602C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P602C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218103: T10P602Q: 4x16 88B sig 551bdaab const, raw lencode (carry q2m10->q2m11 N 226303->226304 b5 e7->e8; exact l16 covers b4/b5), QM9 b21-23,26,27,80-83 by col + QR2 b84,85 by row */
    if ((226261) <= (n) && (n) <= (226324)) {
        off = (((n) - (226261)));
        if ((paylen) != (88)) {
            return failf("T10P602Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P602Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[23]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P602M + (m) * 9), 9) == 0))) {
            return failf("T10P602Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P602QR + (q) * 2), 2) == 0))) {
            return failf("T10P602Q rtab");
        }
        for (long _i2902 = 0; _i2902 < _T10P602QC_N; _i2902++) {
            b = _T10P602QC[_i2902][0]; v = _T10P602QC[_i2902][1];
            if (((pay[b])) != (v)) {
                return failf("T10P602Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P602Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218123: T10P602R: 256x92B sig 0a000000 const, counter b4=(0x2b+2off)&FF b5=0xe8+(off>=107)+(off>=235) edges off 107/235 (N 226432/226560), RM9 b36-40,84-87 by col + RQ8 b28-31,80-83 by row (RQ tails == P602Q QM tails 16/16 ordered coincide; heads differ) */
    if ((226325) <= (n) && (n) <= (226580)) {
        off = (((n) - (226325)));
        if ((paylen) != (92)) {
            return failf("T10P602R paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((232) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10P602R counter");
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
        if (!((memcmp(_s0, (_hg__T10P602RM + (c) * 9), 9) == 0))) {
            return failf("T10P602R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P602RQ + (r) * 8), 8) == 0))) {
            return failf("T10P602R qtab");
        }
        for (long _i2903 = 0; _i2903 < _T10P602RC_N; _i2903++) {
            b = _T10P602RC[_i2903][0]; v = _T10P602RC[_i2903][1];
            if (((pay[b])) != (v)) {
                return failf("T10P602R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P602R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218143: T10P6030 singleton 88B (sig 35a80500 SAMESIG-prev P602 S0) */
    if ((n) == (226581)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P603S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6030 const");
        }
        printf("CLOSED T10P6030 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T218148: T10P6031 singleton 88B (sig a166da0b) */
    if ((n) == (226582)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P603S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6031 const");
        }
        printf("CLOSED T10P6031 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T218153: T10P603A: 16x88B sig 617b04a7, raw lencode (b5 const ea, no carry), m-tab b4,40-43,80-83 */
    if ((226583) <= (n) && (n) <= (226598)) {
        off = (((n) - (226583)));
        if ((paylen) != (88)) {
            return failf("T10P603A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P603A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[40]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P603AM + (off) * 9), 9) == 0))) {
            return failf("T10P603A mtab");
        }
        for (long _i2904 = 0; _i2904 < _T10P603AC_N; _i2904++) {
            b = _T10P603AC[_i2904][0]; v = _T10P603AC[_i2904][1];
            if (((pay[b])) != (v)) {
                return failf("T10P603A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P603A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218169: T10P603C: 10x88B sig a1668d08, raw lencode (b5 const ea, no carry), m-tab b4,84-87 */
    if ((226599) <= (n) && (n) <= (226608)) {
        off = (((n) - (226599)));
        if ((paylen) != (88)) {
            return failf("T10P603C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P603C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P603CM + (off) * 5), 5) == 0))) {
            return failf("T10P603C mtab");
        }
        for (long _i2905 = 0; _i2905 < _T10P603CC_N; _i2905++) {
            b = _T10P603CC[_i2905][0]; v = _T10P603CC[_i2905][1];
            if (((pay[b])) != (v)) {
                return failf("T10P603C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P603C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218184: T10P603Q: 4x16 88B sig 617b04a7 const (SAME-as-A sig), raw lencode (b5 const ea, no carry), QM8 b44-47,80-83 by col + QR2 b84,85 by row */
    if ((226609) <= (n) && (n) <= (226672)) {
        off = (((n) - (226609)));
        if ((paylen) != (88)) {
            return failf("T10P603Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P603Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P603M + (m) * 8), 8) == 0))) {
            return failf("T10P603Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P603QR + (q) * 2), 2) == 0))) {
            return failf("T10P603Q rtab");
        }
        for (long _i2906 = 0; _i2906 < _T10P603QC_N; _i2906++) {
            b = _T10P603QC[_i2906][0]; v = _T10P603QC[_i2906][1];
            if (((pay[b])) != (v)) {
                return failf("T10P603Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P603Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218203: T10P603R: 256x92B sig 0a000000 const, counter b4=(0xe3+2off)&FF b5=0xea+(off>=15)+(off>=143) edges off 15/143 (N 226688/226816), RM8 b56-59,84-87 by col + RQ8 b48-51,80-83 by row (RQ == P603Q QM 16/16 ordered full-row coincide; heads disjoint) */
    if ((226673) <= (n) && (n) <= (226928)) {
        off = (((n) - (226673)));
        if ((paylen) != (92)) {
            return failf("T10P603R paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((234) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10P603R counter");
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
        if (!((memcmp(_s0, (_hg__T10P603RM + (c) * 8), 8) == 0))) {
            return failf("T10P603R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P603RQ + (r) * 8), 8) == 0))) {
            return failf("T10P603R qtab");
        }
        for (long _i2907 = 0; _i2907 < _T10P603RC_N; _i2907++) {
            b = _T10P603RC[_i2907][0]; v = _T10P603RC[_i2907][1];
            if (((pay[b])) != (v)) {
                return failf("T10P603R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P603R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218222: T10P6040 singleton 88B (sig a1660500) */
    if ((n) == (226929)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P604S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6040 const");
        }
        printf("CLOSED T10P6040 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T218227: T10P6041 singleton 88B (sig a1660509) */
    if ((n) == (226930)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P604S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6041 const");
        }
        printf("CLOSED T10P6041 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T218232: T10P604A: 16x88B sig 246a5690, raw lencode (carry m12->m13 N 226943->226944 b5 ec->ed; exact l16 covers b4/b5), m-tab b52,53,80-83 */
    if ((226931) <= (n) && (n) <= (226946)) {
        off = (((n) - (226931)));
        if ((paylen) != (88)) {
            return failf("T10P604A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P604A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P604AM + (off) * 6), 6) == 0))) {
            return failf("T10P604A mtab");
        }
        for (long _i2908 = 0; _i2908 < _T10P604AC_N; _i2908++) {
            b = _T10P604AC[_i2908][0]; v = _T10P604AC[_i2908][1];
            if (((pay[b])) != (v)) {
                return failf("T10P604A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P604A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218247: T10P604C: 10x88B sig 8344cd0c, raw lencode (b5 const ed, no carry), m-tab b4,84-87 */
    if ((226947) <= (n) && (n) <= (226956)) {
        off = (((n) - (226947)));
        if ((paylen) != (88)) {
            return failf("T10P604C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P604C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P604CM + (off) * 5), 5) == 0))) {
            return failf("T10P604C mtab");
        }
        for (long _i2909 = 0; _i2909 < _T10P604CC_N; _i2909++) {
            b = _T10P604CC[_i2909][0]; v = _T10P604CC[_i2909][1];
            if (((pay[b])) != (v)) {
                return failf("T10P604C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P604C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218262: T10P604Q: 4x16 88B split-sig (m0-2 b578d4cc + m3-7 b778d4cc + m8-14 2f7ed4cc + m15 2b7bd4cc, each q), raw lencode (b5 const ed, no carry), QM10 b0,1,10-13,80-83 by col + QR5 b52,84-87 by row */
    if ((226957) <= (n) && (n) <= (227020)) {
        off = (((n) - (226957)));
        if ((paylen) != (88)) {
            return failf("T10P604Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P604Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P604M + (m) * 10), 10) == 0))) {
            return failf("T10P604Q mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P604QR + (q) * 5), 5) == 0))) {
            return failf("T10P604Q rtab");
        }
        for (long _i2910 = 0; _i2910 < _T10P604QC_N; _i2910++) {
            b = _T10P604QC[_i2910][0]; v = _T10P604QC[_i2910][1];
            if (((pay[b])) != (v)) {
                return failf("T10P604Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P604Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218283: T10P604R: 256x92B sig 0c000000 const, counter b4=(0x9b+2off)&FF b5=0xed+(off>=51)+(off>=179) edges off 51/179 (N 227072/227200), RM7 b20-22,80-83 by col + RQ11 b8,9,13-17,84-87 by row (no RQ==QM coincide; tails+heads disjoint) */
    if ((227021) <= (n) && (n) <= (227276)) {
        off = (((n) - (227021)));
        if ((paylen) != (92)) {
            return failf("T10P604R paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((237) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10P604R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P604RM + (c) * 7), 7) == 0))) {
            return failf("T10P604R mtab");
        }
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
        if (!((memcmp(_s0, (_hg__T10P604RQ + (r) * 11), 11) == 0))) {
            return failf("T10P604R qtab");
        }
        for (long _i2911 = 0; _i2911 < _T10P604RC_N; _i2911++) {
            b = _T10P604RC[_i2911][0]; v = _T10P604RC[_i2911][1];
            if (((pay[b])) != (v)) {
                return failf("T10P604R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P604R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218303: T10P6050 singleton 88B (sig a1660600) */
    if ((n) == (227277)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P605S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6050 const");
        }
        printf("CLOSED T10P6050 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T218308: T10P6051 singleton 88B (sig f947cd0c) */
    if ((n) == (227278)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P605S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6051 const");
        }
        printf("CLOSED T10P6051 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T218313: T10P605A: 16x88B sig e12b77de, raw lencode (b5 const ef, no carry), m-tab b4,21-23,26,27,80-83 */
    if ((227279) <= (n) && (n) <= (227294)) {
        off = (((n) - (227279)));
        if ((paylen) != (88)) {
            return failf("T10P605A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P605A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[26]));
        _s0[5] = (uint8_t)((pay[27]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P605AM + (off) * 10), 10) == 0))) {
            return failf("T10P605A mtab");
        }
        for (long _i2912 = 0; _i2912 < _T10P605AC_N; _i2912++) {
            b = _T10P605AC[_i2912][0]; v = _T10P605AC[_i2912][1];
            if (((pay[b])) != (v)) {
                return failf("T10P605A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P605A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218329: T10P605C: 10x88B sig d1dc240c, raw lencode (b5 const ef, no carry), m-tab b4,84-87 */
    if ((227295) <= (n) && (n) <= (227304)) {
        off = (((n) - (227295)));
        if ((paylen) != (88)) {
            return failf("T10P605C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P605C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P605CM + (off) * 5), 5) == 0))) {
            return failf("T10P605C mtab");
        }
        for (long _i2913 = 0; _i2913 < _T10P605CC_N; _i2913++) {
            b = _T10P605CC[_i2913][0]; v = _T10P605CC[_i2913][1];
            if (((pay[b])) != (v)) {
                return failf("T10P605C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P605C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218344: T10P605Q: 4x16 88B sig 915b9bd7 const, raw lencode (carry q1m6->q1m7 N 227327->227328 b5 ef->f0; exact l16 covers b4/b5), QM7 b32-34,80-83 by col + QR4 b84-87 by row */
    if ((227305) <= (n) && (n) <= (227368)) {
        off = (((n) - (227305)));
        if ((paylen) != (88)) {
            return failf("T10P605Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P605Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P605M + (m) * 7), 7) == 0))) {
            return failf("T10P605Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P605QR + (q) * 4), 4) == 0))) {
            return failf("T10P605Q rtab");
        }
        for (long _i2914 = 0; _i2914 < _T10P605QC_N; _i2914++) {
            b = _T10P605QC[_i2914][0]; v = _T10P605QC[_i2914][1];
            if (((pay[b])) != (v)) {
                return failf("T10P605Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P605Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218364: T10P605R: 256x92B sig 0d000000 const, counter b4=(0x53+2off)&FF b5=0xf0+(off>=87)+(off>=215) edges off 87/215 (N 227456/227584), RM9 b44-48,80-83 by col + RQ7 b36-38,84-87 by row (RQ == P605Q QM 16/16 ordered full-row coincide; heads disjoint) */
    if ((227369) <= (n) && (n) <= (227624)) {
        off = (((n) - (227369)));
        if ((paylen) != (92)) {
            return failf("T10P605R paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((240) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10P605R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P605RM + (c) * 9), 9) == 0))) {
            return failf("T10P605R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P605RQ + (r) * 7), 7) == 0))) {
            return failf("T10P605R qtab");
        }
        for (long _i2915 = 0; _i2915 < _T10P605RC_N; _i2915++) {
            b = _T10P605RC[_i2915][0]; v = _T10P605RC[_i2915][1];
            if (((pay[b])) != (v)) {
                return failf("T10P605R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P605R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218384: T10P6060 singleton 88B (sig a5120600) */
    if ((n) == (227625)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P606S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6060 const");
        }
        printf("CLOSED T10P6060 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T218389: T10P6061 singleton 88B (sig a5120b0c) */
    if ((n) == (227626)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P606S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6061 const");
        }
        printf("CLOSED T10P6061 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T218394: T10P606A: 16x88B sig 915b9bd7, raw lencode (b5 const f2, no carry), m-tab b4,44-47,80-83 */
    if ((227627) <= (n) && (n) <= (227642)) {
        off = (((n) - (227627)));
        if ((paylen) != (88)) {
            return failf("T10P606A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P606A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[44]));
        _s0[2] = (uint8_t)((pay[45]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P606AM + (off) * 9), 9) == 0))) {
            return failf("T10P606A mtab");
        }
        for (long _i2916 = 0; _i2916 < _T10P606AC_N; _i2916++) {
            b = _T10P606AC[_i2916][0]; v = _T10P606AC[_i2916][1];
            if (((pay[b])) != (v)) {
                return failf("T10P606A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P606A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218410: T10P606C: 10x88B sig a512010c, raw lencode (b5 const f2, no carry), m-tab b4,45,84-87 */
    if ((227643) <= (n) && (n) <= (227652)) {
        off = (((n) - (227643)));
        if ((paylen) != (88)) {
            return failf("T10P606C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P606C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P606CM + (off) * 6), 6) == 0))) {
            return failf("T10P606C mtab");
        }
        for (long _i2917 = 0; _i2917 < _T10P606CC_N; _i2917++) {
            b = _T10P606CC[_i2917][0]; v = _T10P606CC[_i2917][1];
            if (((pay[b])) != (v)) {
                return failf("T10P606C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P606C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218425: T10P606Q: 4x16 88B sig 915b9bd7 const (SAME-as-A sig), raw lencode (carry q3m10->q3m11 N 227711->227712 b5 f2->f3; exact l16 covers b4/b5), QM8 b52-55,80-83 by col + QR4 b84-87 by row */
    if ((227653) <= (n) && (n) <= (227716)) {
        off = (((n) - (227653)));
        if ((paylen) != (88)) {
            return failf("T10P606Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P606Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P606M + (m) * 8), 8) == 0))) {
            return failf("T10P606Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P606QR + (q) * 4), 4) == 0))) {
            return failf("T10P606Q rtab");
        }
        for (long _i2918 = 0; _i2918 < _T10P606QC_N; _i2918++) {
            b = _T10P606QC[_i2918][0]; v = _T10P606QC[_i2918][1];
            if (((pay[b])) != (v)) {
                return failf("T10P606Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P606Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218445: T10P606R: 256x92B sig 0d000000 const, counter b4=(0x0b+2off)&FF b5=0xf3+(off>=123)+(off>=251) edges off 123/251 (N 227840/227968), RM8 b56-59,84-87 by col + RQ8 b52-55,80-83 by row (RQ == P606Q QM 16/16 ordered full-row coincide; heads disjoint) */
    if ((227717) <= (n) && (n) <= (227972)) {
        off = (((n) - (227717)));
        if ((paylen) != (92)) {
            return failf("T10P606R paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((243) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10P606R counter");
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
        if (!((memcmp(_s0, (_hg__T10P606RM + (c) * 8), 8) == 0))) {
            return failf("T10P606R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P606RQ + (r) * 8), 8) == 0))) {
            return failf("T10P606R qtab");
        }
        for (long _i2919 = 0; _i2919 < _T10P606RC_N; _i2919++) {
            b = _T10P606RC[_i2919][0]; v = _T10P606RC[_i2919][1];
            if (((pay[b])) != (v)) {
                return failf("T10P606R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P606R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218464: T10P6070 singleton 88B (sig a5120600 SAME-as-prev-P606S0) */
    if ((n) == (227973)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P607S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6070 const");
        }
        printf("CLOSED T10P6070 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T218469: T10P6071 singleton 88B (sig 274b250c) */
    if ((n) == (227974)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P607S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6071 const");
        }
        printf("CLOSED T10P6071 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T218474: T10P607A: 16x88B multi-sig (m00 0b9854c2, m01-07 0d9854c2, m08-12 0f9854c2, m13-15 859f54c2), raw lencode (b5 const f5, no carry), m-tab b0,1,4,10-13,80-83 */
    if ((227975) <= (n) && (n) <= (227990)) {
        off = (((n) - (227975)));
        if ((paylen) != (88)) {
            return failf("T10P607A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P607A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[4]));
        _s0[3] = (uint8_t)((pay[10]));
        _s0[4] = (uint8_t)((pay[11]));
        _s0[5] = (uint8_t)((pay[12]));
        _s0[6] = (uint8_t)((pay[13]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P607AM + (off) * 11), 11) == 0))) {
            return failf("T10P607A mtab");
        }
        for (long _i2920 = 0; _i2920 < _T10P607AC_N; _i2920++) {
            b = _T10P607AC[_i2920][0]; v = _T10P607AC[_i2920][1];
            if (((pay[b])) != (v)) {
                return failf("T10P607A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P607A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218490: T10P607C: 10x88B sig ce49250c, raw lencode (b5 const f5, no carry), m-tab b4,84-87 */
    if ((227991) <= (n) && (n) <= (228000)) {
        off = (((n) - (227991)));
        if ((paylen) != (88)) {
            return failf("T10P607C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P607C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P607CM + (off) * 5), 5) == 0))) {
            return failf("T10P607C mtab");
        }
        for (long _i2921 = 0; _i2921 < _T10P607CC_N; _i2921++) {
            b = _T10P607CC[_i2921][0]; v = _T10P607CC[_i2921][1];
            if (((pay[b])) != (v)) {
                return failf("T10P607C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P607C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218505: T10P607Q: 4x16 88B sig 8e9f54c2 const, raw lencode (b5 const f5, no carry; exact l16 covers b4/b5), QM8 b20-23,80-83 by col + QR4 b84-87 by row */
    if ((228001) <= (n) && (n) <= (228064)) {
        off = (((n) - (228001)));
        if ((paylen) != (88)) {
            return failf("T10P607Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P607Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P607M + (m) * 8), 8) == 0))) {
            return failf("T10P607Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P607QR + (q) * 4), 4) == 0))) {
            return failf("T10P607Q rtab");
        }
        for (long _i2922 = 0; _i2922 < _T10P607QC_N; _i2922++) {
            b = _T10P607QC[_i2922][0]; v = _T10P607QC[_i2922][1];
            if (((pay[b])) != (v)) {
                return failf("T10P607Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P607Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218525: T10P607R: 256x92B sig 0f000000 const, counter b4=(0xc3+2off)&FF b5=0xf5+(off>=31)+(off>=159) edges off 31/159 (N 228096/228224), RM9 b17-19,30,31,84-87 by col + RQ8 b24-27,80-83 by row (RQ == P607Q QM 16/16 ordered full-row coincide; heads shared) */
    if ((228065) <= (n) && (n) <= (228320)) {
        off = (((n) - (228065)));
        if ((paylen) != (92)) {
            return failf("T10P607R paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((245) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10P607R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[17]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P607RM + (c) * 9), 9) == 0))) {
            return failf("T10P607R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P607RQ + (r) * 8), 8) == 0))) {
            return failf("T10P607R qtab");
        }
        for (long _i2923 = 0; _i2923 < _T10P607RC_N; _i2923++) {
            b = _T10P607RC[_i2923][0]; v = _T10P607RC[_i2923][1];
            if (((pay[b])) != (v)) {
                return failf("T10P607R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P607R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218544: T10P6080 singleton 88B (sig a6120600) */
    if ((n) == (228321)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P608S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6080 const");
        }
        printf("CLOSED T10P6080 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T218549: T10P6081 singleton 88B (sig 820b370c) */
    if ((n) == (228322)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P608S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6081 const");
        }
        printf("CLOSED T10P6081 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T218554: T10P608A: 16x88B sig 9e0b4acb const, raw lencode (b5 const f7, no carry), m-tab b4,32-35,80-83 */
    if ((228323) <= (n) && (n) <= (228338)) {
        off = (((n) - (228323)));
        if ((paylen) != (88)) {
            return failf("T10P608A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P608A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P608AM + (off) * 9), 9) == 0))) {
            return failf("T10P608A mtab");
        }
        for (long _i2924 = 0; _i2924 < _T10P608AC_N; _i2924++) {
            b = _T10P608AC[_i2924][0]; v = _T10P608AC[_i2924][1];
            if (((pay[b])) != (v)) {
                return failf("T10P608A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P608A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218569: T10P608C: 10x88B sig e665370c, raw lencode (b5 const f7, no carry), m-tab b4,84-87 */
    if ((228339) <= (n) && (n) <= (228348)) {
        off = (((n) - (228339)));
        if ((paylen) != (88)) {
            return failf("T10P608C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P608C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P608CM + (off) * 5), 5) == 0))) {
            return failf("T10P608C mtab");
        }
        for (long _i2925 = 0; _i2925 < _T10P608CC_N; _i2925++) {
            b = _T10P608CC[_i2925][0]; v = _T10P608CC[_i2925][1];
            if (((pay[b])) != (v)) {
                return failf("T10P608C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P608C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218584: T10P608Q: 4x16 88B sig 9e0b4acb const (SAME-as-A sig), raw lencode (carry q0m2->q0m3 N 228351->228352 b5 f7->f8; exact l16 covers b4/b5), QM7 b40-42,80-83 by col + QR4 b84-87 by row */
    if ((228349) <= (n) && (n) <= (228412)) {
        off = (((n) - (228349)));
        if ((paylen) != (88)) {
            return failf("T10P608Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P608Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P608M + (m) * 7), 7) == 0))) {
            return failf("T10P608Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P608QR + (q) * 4), 4) == 0))) {
            return failf("T10P608Q rtab");
        }
        for (long _i2926 = 0; _i2926 < _T10P608QC_N; _i2926++) {
            b = _T10P608QC[_i2926][0]; v = _T10P608QC[_i2926][1];
            if (((pay[b])) != (v)) {
                return failf("T10P608Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P608Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218604: T10P608R: 256x92B sig 0e000000 const, counter b4=(0x7b+2off)&FF b5=0xf8+(off>=67)+(off>=195) edges off 67/195 (N 228480/228608), RM7 b45,50,51,84-87 by col + RQ8 b26,34,35,43,80-83 by row (no RQ==QM coincide; tails intersect, heads disjoint) */
    if ((228413) <= (n) && (n) <= (228668)) {
        off = (((n) - (228413)));
        if ((paylen) != (92)) {
            return failf("T10P608R paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((248) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10P608R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[45]));
        _s0[1] = (uint8_t)((pay[50]));
        _s0[2] = (uint8_t)((pay[51]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P608RM + (c) * 7), 7) == 0))) {
            return failf("T10P608R mtab");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[35]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P608RQ + (r) * 8), 8) == 0))) {
            return failf("T10P608R qtab");
        }
        for (long _i2927 = 0; _i2927 < _T10P608RC_N; _i2927++) {
            b = _T10P608RC[_i2927][0]; v = _T10P608RC[_i2927][1];
            if (((pay[b])) != (v)) {
                return failf("T10P608R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P608R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218623: T10P6090 singleton 88B (sig e6650600) */
    if ((n) == (228669)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P609S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6090 const");
        }
        printf("CLOSED T10P6090 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T218628: T10P6091 singleton 88B (sig e665c50d SAME-as-C sig) */
    if ((n) == (228670)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P609S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6091 const");
        }
        printf("CLOSED T10P6091 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T218633: T10P609A: 16x88B sig 9e0b4acb const, raw lencode (b5 const fa, no carry), m-tab b4,52-55,80-83 */
    if ((228671) <= (n) && (n) <= (228686)) {
        off = (((n) - (228671)));
        if ((paylen) != (88)) {
            return failf("T10P609A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P609A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P609AM + (off) * 9), 9) == 0))) {
            return failf("T10P609A mtab");
        }
        for (long _i2928 = 0; _i2928 < _T10P609AC_N; _i2928++) {
            b = _T10P609AC[_i2928][0]; v = _T10P609AC[_i2928][1];
            if (((pay[b])) != (v)) {
                return failf("T10P609A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P609A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218648: T10P609C: 10x88B sig e665c50d (SAME-as-S1 sig), raw lencode (b5 const fa, no carry), m-tab b4,84-87 */
    if ((228687) <= (n) && (n) <= (228696)) {
        off = (((n) - (228687)));
        if ((paylen) != (88)) {
            return failf("T10P609C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P609C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P609CM + (off) * 5), 5) == 0))) {
            return failf("T10P609C mtab");
        }
        for (long _i2929 = 0; _i2929 < _T10P609CC_N; _i2929++) {
            b = _T10P609CC[_i2929][0]; v = _T10P609CC[_i2929][1];
            if (((pay[b])) != (v)) {
                return failf("T10P609C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P609C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218663: T10P609Q: 4x16 88B sig 685e56dc const, raw lencode (carry q2m7->q2m8 N 228735->228736 b5 fa->fb; exact l16 covers b4/b5), QM6 b52,53,80-83 by col + QR4 b84-87 by row */
    if ((228697) <= (n) && (n) <= (228760)) {
        off = (((n) - (228697)));
        if ((paylen) != (88)) {
            return failf("T10P609Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P609Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P609M + (m) * 6), 6) == 0))) {
            return failf("T10P609Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P609QR + (q) * 4), 4) == 0))) {
            return failf("T10P609Q rtab");
        }
        for (long _i2930 = 0; _i2930 < _T10P609QC_N; _i2930++) {
            b = _T10P609QC[_i2930][0]; v = _T10P609QC[_i2930][1];
            if (((pay[b])) != (v)) {
                return failf("T10P609Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P609Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218683: T10P609R: 256x92B sig 0d000000 const, counter b4=(0x33+2off)&FF b5=0xfb+(off>=103)+(off>=231) edges off 103/231 (N 228864/228992), RM10 b8,13-17,84-87 by col + RQ6 b56,57,80-83 by row (RQ == P609Q QM 16/16 ordered full-row coincide; heads disjoint) */
    if ((228761) <= (n) && (n) <= (229016)) {
        off = (((n) - (228761)));
        if ((paylen) != (92)) {
            return failf("T10P609R paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((251) + ((off) >= (103)))) + ((off) >= (231))))) {
            return failf("T10P609R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[17]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P609RM + (c) * 10), 10) == 0))) {
            return failf("T10P609R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P609RQ + (r) * 6), 6) == 0))) {
            return failf("T10P609R qtab");
        }
        for (long _i2931 = 0; _i2931 < _T10P609RC_N; _i2931++) {
            b = _T10P609RC[_i2931][0]; v = _T10P609RC[_i2931][1];
            if (((pay[b])) != (v)) {
                return failf("T10P609R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P609R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218702: T10P6100 singleton 88B (sig e6650600 SAME-as-P609S0 sig) */
    if ((n) == (229017)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P610S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6100 const");
        }
        printf("CLOSED T10P6100 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T218707: T10P6101 singleton 88B (sig d2cecb0c) */
    if ((n) == (229018)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P610S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6101 const");
        }
        printf("CLOSED T10P6101 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T218712: T10P610A: 16x88B sig 92efbccc const, raw lencode (b5 const fd, no carry), m-tab b4,20-22,80-83 */
    if ((229019) <= (n) && (n) <= (229034)) {
        off = (((n) - (229019)));
        if ((paylen) != (88)) {
            return failf("T10P610A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P610A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[20]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P610AM + (off) * 8), 8) == 0))) {
            return failf("T10P610A mtab");
        }
        for (long _i2932 = 0; _i2932 < _T10P610AC_N; _i2932++) {
            b = _T10P610AC[_i2932][0]; v = _T10P610AC[_i2932][1];
            if (((pay[b])) != (v)) {
                return failf("T10P610A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P610A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218727: T10P610C: 10x88B sig facecb0c, raw lencode (b5 const fd, no carry), m-tab b4,84-87 */
    if ((229035) <= (n) && (n) <= (229044)) {
        off = (((n) - (229035)));
        if ((paylen) != (88)) {
            return failf("T10P610C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P610C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P610CM + (off) * 5), 5) == 0))) {
            return failf("T10P610C mtab");
        }
        for (long _i2933 = 0; _i2933 < _T10P610CC_N; _i2933++) {
            b = _T10P610CC[_i2933][0]; v = _T10P610CC[_i2933][1];
            if (((pay[b])) != (v)) {
                return failf("T10P610C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P610C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218742: T10P610Q: 4x16 88B sig 62fbffc3 const, raw lencode (b5 const fd + b87 const 89, no carry; exact l16 covers b4/b5), QM8 b21,22,26,27,80-83 by col + QR3 b84-86 by row */
    if ((229045) <= (n) && (n) <= (229108)) {
        off = (((n) - (229045)));
        if ((paylen) != (88)) {
            return failf("T10P610Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P610Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P610M + (m) * 8), 8) == 0))) {
            return failf("T10P610Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P610QR + (q) * 3), 3) == 0))) {
            return failf("T10P610Q rtab");
        }
        for (long _i2934 = 0; _i2934 < _T10P610QC_N; _i2934++) {
            b = _T10P610QC[_i2934][0]; v = _T10P610QC[_i2934][1];
            if (((pay[b])) != (v)) {
                return failf("T10P610Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P610Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218761: T10P610R: 256x92B sig 0f000000 const, counter b4=(0xeb+2off)&FF b5=0xfd+(off>=11)+(off>=139) edges off 11/139 (N 229120/229248), RM7 b36-38,84-87 by col + RQ6 b28,30,80-83 by row (no RQ==QM coincide; tails intersect, heads disjoint) */
    if ((229109) <= (n) && (n) <= (229364)) {
        off = (((n) - (229109)));
        if ((paylen) != (92)) {
            return failf("T10P610R paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((253) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10P610R counter");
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
        if (!((memcmp(_s0, (_hg__T10P610RM + (c) * 7), 7) == 0))) {
            return failf("T10P610R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P610RQ + (r) * 6), 6) == 0))) {
            return failf("T10P610R qtab");
        }
        for (long _i2935 = 0; _i2935 < _T10P610RC_N; _i2935++) {
            b = _T10P610RC[_i2935][0]; v = _T10P610RC[_i2935][1];
            if (((pay[b])) != (v)) {
                return failf("T10P610R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P610R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218780: T10P6110 singleton 88B (sig e6650600 SAME-as-P609S0/P610S0 sig) */
    if ((n) == (229365)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P611S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6110 const");
        }
        printf("CLOSED T10P6110 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T218785: T10P6111 singleton 88B (sig c626910c) */
    if ((n) == (229366)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P611S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6111 const");
        }
        printf("CLOSED T10P6111 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T218790: T10P611A: 16x88B sig 767bd2d1 const (SAME-as-Q sig), raw lencode (carry m08->m09 N 229375->229376 b5 ff->00; exact l16 covers b4/b5), m-tab b4,5,6,40-42,80-83 */
    if ((229367) <= (n) && (n) <= (229382)) {
        off = (((n) - (229367)));
        if ((paylen) != (88)) {
            return failf("T10P611A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P611A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[6]));
        _s0[3] = (uint8_t)((pay[40]));
        _s0[4] = (uint8_t)((pay[41]));
        _s0[5] = (uint8_t)((pay[42]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P611AM + (off) * 10), 10) == 0))) {
            return failf("T10P611A mtab");
        }
        for (long _i2936 = 0; _i2936 < _T10P611AC_N; _i2936++) {
            b = _T10P611AC[_i2936][0]; v = _T10P611AC[_i2936][1];
            if (((pay[b])) != (v)) {
                return failf("T10P611A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P611A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218806: T10P611C: 10x88B sig c6261a0e, raw lencode (b5 const 00, no carry), m-tab b4,84-87 */
    if ((229383) <= (n) && (n) <= (229392)) {
        off = (((n) - (229383)));
        if ((paylen) != (88)) {
            return failf("T10P611C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P611C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P611CM + (off) * 5), 5) == 0))) {
            return failf("T10P611C mtab");
        }
        for (long _i2937 = 0; _i2937 < _T10P611CC_N; _i2937++) {
            b = _T10P611CC[_i2937][0]; v = _T10P611CC[_i2937][1];
            if (((pay[b])) != (v)) {
                return failf("T10P611C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P611C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218821: T10P611Q: 4x16 88B sig 767bd2d1 const (SAME-as-A sig), raw lencode (b5 const 00, no carry; exact l16 covers b4/b5), QM8 b44-47,80-83 by col + QR4 b84-87 by row */
    if ((229393) <= (n) && (n) <= (229456)) {
        off = (((n) - (229393)));
        if ((paylen) != (88)) {
            return failf("T10P611Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P611Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P611M + (m) * 8), 8) == 0))) {
            return failf("T10P611Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P611QR + (q) * 4), 4) == 0))) {
            return failf("T10P611Q rtab");
        }
        for (long _i2938 = 0; _i2938 < _T10P611QC_N; _i2938++) {
            b = _T10P611QC[_i2938][0]; v = _T10P611QC[_i2938][1];
            if (((pay[b])) != (v)) {
                return failf("T10P611Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P611Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218841: T10P611R: 256x92B sig 0f000000 const, counter b4=(0xa3+2off)&FF b5=0x00+(off>=47)+(off>=175) edges off 47/175 (N 229504/229632), RM9 b55-59,84-87 by col + RQ8 b48-51,80-83 by row (RQ == P611Q QM 16/16 ordered full-row coincide; heads disjoint) */
    if ((229457) <= (n) && (n) <= (229712)) {
        off = (((n) - (229457)));
        if ((paylen) != (92)) {
            return failf("T10P611R paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((0) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10P611R counter");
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
        if (!((memcmp(_s0, (_hg__T10P611RM + (c) * 9), 9) == 0))) {
            return failf("T10P611R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P611RQ + (r) * 8), 8) == 0))) {
            return failf("T10P611R qtab");
        }
        for (long _i2939 = 0; _i2939 < _T10P611RC_N; _i2939++) {
            b = _T10P611RC[_i2939][0]; v = _T10P611RC[_i2939][1];
            if (((pay[b])) != (v)) {
                return failf("T10P611R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P611R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218860: T10P6120 singleton 88B (sig c6260600) */
    if ((n) == (229713)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P612S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6120 const");
        }
        printf("CLOSED T10P6120 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T218865: T10P6121 singleton 88B (sig c626740f) */
    if ((n) == (229714)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P612S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6121 const");
        }
        printf("CLOSED T10P6121 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T218870: T10P612A: 16x88B sig 716c42f7 const, raw lencode (b5 const 02, no carry), m-tab b4,52,53,80-83 */
    if ((229715) <= (n) && (n) <= (229730)) {
        off = (((n) - (229715)));
        if ((paylen) != (88)) {
            return failf("T10P612A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P612A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P612AM + (off) * 7), 7) == 0))) {
            return failf("T10P612A mtab");
        }
        for (long _i2940 = 0; _i2940 < _T10P612AC_N; _i2940++) {
            b = _T10P612AC[_i2940][0]; v = _T10P612AC[_i2940][1];
            if (((pay[b])) != (v)) {
                return failf("T10P612A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P612A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218885: T10P612C: 10x88B sig 358e4d0c, raw lencode (b5 const 02, no carry), m-tab b4,84-87 */
    if ((229731) <= (n) && (n) <= (229740)) {
        off = (((n) - (229731)));
        if ((paylen) != (88)) {
            return failf("T10P612C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P612C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P612CM + (off) * 5), 5) == 0))) {
            return failf("T10P612C mtab");
        }
        for (long _i2941 = 0; _i2941 < _T10P612CC_N; _i2941++) {
            b = _T10P612CC[_i2941][0]; v = _T10P612CC[_i2941][1];
            if (((pay[b])) != (v)) {
                return failf("T10P612C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P612C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218900: T10P612Q: 4x16 88B multi-sig by m-band (m00-01 238cd8c4, m02-09 258cd8c4, m10-13 278cd8c4, m14-15 9d8bd8c4; in mtab), raw lencode (carry q1m3->q1m4 N 229759->229760 b5 02->03; exact l16 covers b4/b5), QM10 b0,1,10-13,80-83 by col + QR5 b52,84-87 by row */
    if ((229741) <= (n) && (n) <= (229804)) {
        off = (((n) - (229741)));
        if ((paylen) != (88)) {
            return failf("T10P612Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P612Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P612M + (m) * 10), 10) == 0))) {
            return failf("T10P612Q mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P612QR + (q) * 5), 5) == 0))) {
            return failf("T10P612Q rtab");
        }
        for (long _i2942 = 0; _i2942 < _T10P612QC_N; _i2942++) {
            b = _T10P612QC[_i2942][0]; v = _T10P612QC[_i2942][1];
            if (((pay[b])) != (v)) {
                return failf("T10P612Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P612Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218921: T10P612R: 256x92B sig 0c000000 const, counter b4=(0x5b+2off)&FF b5=0x03+(off>=83)+(off>=211) edges off 83/211 (N 229888/230016), RM8 b20-23,80-83 by col + RQ11 b8,9,13-17,84-87 by row (no RQ==QM coincide; tails disjoint 0/16) */
    if ((229805) <= (n) && (n) <= (230060)) {
        off = (((n) - (229805)));
        if ((paylen) != (92)) {
            return failf("T10P612R paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((3) + ((off) >= (83)))) + ((off) >= (211))))) {
            return failf("T10P612R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P612RM + (c) * 8), 8) == 0))) {
            return failf("T10P612R mtab");
        }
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
        if (!((memcmp(_s0, (_hg__T10P612RQ + (r) * 11), 11) == 0))) {
            return failf("T10P612R qtab");
        }
        for (long _i2943 = 0; _i2943 < _T10P612RC_N; _i2943++) {
            b = _T10P612RC[_i2943][0]; v = _T10P612RC[_i2943][1];
            if (((pay[b])) != (v)) {
                return failf("T10P612R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P612R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218941: T10P6130 singleton 88B (sig c6260600 SAME-as-P612S0 sig) */
    if ((n) == (230061)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P613S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6130 const");
        }
        printf("CLOSED T10P6130 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T218946: T10P6131 singleton 88B (sig fa884d0c) */
    if ((n) == (230062)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P613S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6131 const");
        }
        printf("CLOSED T10P6131 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T218951: T10P613A: 16x88B sig 460bbad0 const, raw lencode (b5 const 05, no carry), m-tab b4,21-23,26-28,80-83 */
    if ((230063) <= (n) && (n) <= (230078)) {
        off = (((n) - (230063)));
        if ((paylen) != (88)) {
            return failf("T10P613A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P613A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[26]));
        _s0[5] = (uint8_t)((pay[27]));
        _s0[6] = (uint8_t)((pay[28]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P613AM + (off) * 11), 11) == 0))) {
            return failf("T10P613A mtab");
        }
        for (long _i2944 = 0; _i2944 < _T10P613AC_N; _i2944++) {
            b = _T10P613AC[_i2944][0]; v = _T10P613AC[_i2944][1];
            if (((pay[b])) != (v)) {
                return failf("T10P613A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P613A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218967: T10P613C: 10x88B sig 1614f70c, raw lencode (b5 const 05, no carry), m-tab b4,26,84-87 */
    if ((230079) <= (n) && (n) <= (230088)) {
        off = (((n) - (230079)));
        if ((paylen) != (88)) {
            return failf("T10P613C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P613C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P613CM + (off) * 6), 6) == 0))) {
            return failf("T10P613C mtab");
        }
        for (long _i2945 = 0; _i2945 < _T10P613CC_N; _i2945++) {
            b = _T10P613CC[_i2945][0]; v = _T10P613CC[_i2945][1];
            if (((pay[b])) != (v)) {
                return failf("T10P613C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P613C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T218982: T10P613Q: 4x16 88B sig 56eb82de const, raw lencode (carry q3m7->q3m8 N 230143->230144 b5 05->06; exact l16 covers b4/b5), QM9 b32-36,80-83 by col + QR4 b84-87 by row */
    if ((230089) <= (n) && (n) <= (230152)) {
        off = (((n) - (230089)));
        if ((paylen) != (88)) {
            return failf("T10P613Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P613Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P613M + (m) * 9), 9) == 0))) {
            return failf("T10P613Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P613QR + (q) * 4), 4) == 0))) {
            return failf("T10P613Q rtab");
        }
        for (long _i2946 = 0; _i2946 < _T10P613QC_N; _i2946++) {
            b = _T10P613QC[_i2946][0]; v = _T10P613QC[_i2946][1];
            if (((pay[b])) != (v)) {
                return failf("T10P613Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P613Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219002: T10P613R: 256x92B sig 0c000000 const, counter b4=(0x13+2off)&FF b5=0x06+(off>=119)+(off>=247) edges off 119/247 (N 230272/230400), RM7 b44-46,80-83 by col + RQ9 b36-40,84-87 by row (no RQ==QM coincide; tails disjoint 0/16) */
    if ((230153) <= (n) && (n) <= (230408)) {
        off = (((n) - (230153)));
        if ((paylen) != (92)) {
            return failf("T10P613R paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((6) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10P613R counter");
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
        if (!((memcmp(_s0, (_hg__T10P613RM + (c) * 7), 7) == 0))) {
            return failf("T10P613R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P613RQ + (r) * 9), 9) == 0))) {
            return failf("T10P613R qtab");
        }
        for (long _i2947 = 0; _i2947 < _T10P613RC_N; _i2947++) {
            b = _T10P613RC[_i2947][0]; v = _T10P613RC[_i2947][1];
            if (((pay[b])) != (v)) {
                return failf("T10P613R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P613R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219021: T10P6140 singleton 88B (sig e6410600) */
    if ((n) == (230409)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P614S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6140 const");
        }
        printf("CLOSED T10P6140 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T219026: T10P6141 singleton 88B (sig e641470d) */
    if ((n) == (230410)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P614S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6141 const");
        }
        printf("CLOSED T10P6141 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T219031: T10P614A: 16x88B sig 56eb82de const (SAME-as-Q sig), raw lencode (b5 const 08, no carry), m-tab b4,44-46,80-83 */
    if ((230411) <= (n) && (n) <= (230426)) {
        off = (((n) - (230411)));
        if ((paylen) != (88)) {
            return failf("T10P614A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P614A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[44]));
        _s0[2] = (uint8_t)((pay[45]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P614AM + (off) * 8), 8) == 0))) {
            return failf("T10P614A mtab");
        }
        for (long _i2948 = 0; _i2948 < _T10P614AC_N; _i2948++) {
            b = _T10P614AC[_i2948][0]; v = _T10P614AC[_i2948][1];
            if (((pay[b])) != (v)) {
                return failf("T10P614A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P614A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219046: T10P614C: 10x88B sig e641020f, raw lencode (b5 const 08, no carry), m-tab b4,84-87 */
    if ((230427) <= (n) && (n) <= (230436)) {
        off = (((n) - (230427)));
        if ((paylen) != (88)) {
            return failf("T10P614C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P614C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P614CM + (off) * 5), 5) == 0))) {
            return failf("T10P614C mtab");
        }
        for (long _i2949 = 0; _i2949 < _T10P614CC_N; _i2949++) {
            b = _T10P614CC[_i2949][0]; v = _T10P614CC[_i2949][1];
            if (((pay[b])) != (v)) {
                return failf("T10P614C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P614C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219061: T10P614Q: 4x16 88B sig 56eb82de const (SAME-as-A sig), raw lencode (b5 const 08 + b85-87 const b4f3c2, no carry; exact l16 covers b4/b5), QM7 b52-54,80-83 by col + QR1 b84 by row */
    if ((230437) <= (n) && (n) <= (230500)) {
        off = (((n) - (230437)));
        if ((paylen) != (88)) {
            return failf("T10P614Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P614Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P614M + (m) * 7), 7) == 0))) {
            return failf("T10P614Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P614QR + (q) * 1), 1) == 0))) {
            return failf("T10P614Q rtab");
        }
        for (long _i2950 = 0; _i2950 < _T10P614QC_N; _i2950++) {
            b = _T10P614QC[_i2950][0]; v = _T10P614QC[_i2950][1];
            if (((pay[b])) != (v)) {
                return failf("T10P614Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P614Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219080: T10P614R: 256x92B sig 0d000000 const, counter b4=(0xcb+2off)&FF b5=0x08+(off>=27)+(off>=155) edges off 27/155 (N 230528/230656), RM8 b56-59,84-87 by col + RQ7 b52-54,80-83 by row (RQ == P614Q QM 16/16 ordered full-row coincide; heads shared) */
    if ((230501) <= (n) && (n) <= (230756)) {
        off = (((n) - (230501)));
        if ((paylen) != (92)) {
            return failf("T10P614R paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((8) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10P614R counter");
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
        if (!((memcmp(_s0, (_hg__T10P614RM + (c) * 8), 8) == 0))) {
            return failf("T10P614R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P614RQ + (r) * 7), 7) == 0))) {
            return failf("T10P614R qtab");
        }
        for (long _i2951 = 0; _i2951 < _T10P614RC_N; _i2951++) {
            b = _T10P614RC[_i2951][0]; v = _T10P614RC[_i2951][1];
            if (((pay[b])) != (v)) {
                return failf("T10P614R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P614R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219099: T10P6150 singleton 88B (sig e6410600 SAME-as-P613S0/P614S0 sig) */
    if ((n) == (230757)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P615S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6150 const");
        }
        printf("CLOSED T10P6150 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T219104: T10P6151 singleton 88B (sig a7c9830c) */
    if ((n) == (230758)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P615S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6151 const");
        }
        printf("CLOSED T10P6151 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T219109: T10P615A: 16x88B multi-sig (m00-01 87fc, m02-03 89fc, m04-07 1ff9, m08-14 21f9, m15 23f9 3cc8; in mtab), raw lencode (b5 const 0a, no carry), m-tab b0,1,4,10-13,80-83 */
    if ((230759) <= (n) && (n) <= (230774)) {
        off = (((n) - (230759)));
        if ((paylen) != (88)) {
            return failf("T10P615A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P615A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[4]));
        _s0[3] = (uint8_t)((pay[10]));
        _s0[4] = (uint8_t)((pay[11]));
        _s0[5] = (uint8_t)((pay[12]));
        _s0[6] = (uint8_t)((pay[13]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P615AM + (off) * 11), 11) == 0))) {
            return failf("T10P615A mtab");
        }
        for (long _i2952 = 0; _i2952 < _T10P615AC_N; _i2952++) {
            b = _T10P615AC[_i2952][0]; v = _T10P615AC[_i2952][1];
            if (((pay[b])) != (v)) {
                return failf("T10P615A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P615A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219125: T10P615C: 10x88B sig d2cf830c, raw lencode (carry m08->m09 N 230783->230784 b5 0a->0b; exact l16 covers b4/b5), m-tab b4,5,84-87 */
    if ((230775) <= (n) && (n) <= (230784)) {
        off = (((n) - (230775)));
        if ((paylen) != (88)) {
            return failf("T10P615C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P615C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P615CM + (off) * 6), 6) == 0))) {
            return failf("T10P615C mtab");
        }
        for (long _i2953 = 0; _i2953 < _T10P615CC_N; _i2953++) {
            b = _T10P615CC[_i2953][0]; v = _T10P615CC[_i2953][1];
            if (((pay[b])) != (v)) {
                return failf("T10P615C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P615C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219140: T10P615Q: 4x16 88B sig 92ff3cc8 const, raw lencode (b5 const 0b + b85-87 const 81c745, no carry; exact l16 covers b4/b5), QM8 b20-23,80-83 by col + QR1 b84 by row */
    if ((230785) <= (n) && (n) <= (230848)) {
        off = (((n) - (230785)));
        if ((paylen) != (88)) {
            return failf("T10P615Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P615Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P615M + (m) * 8), 8) == 0))) {
            return failf("T10P615Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P615QR + (q) * 1), 1) == 0))) {
            return failf("T10P615Q rtab");
        }
        for (long _i2954 = 0; _i2954 < _T10P615QC_N; _i2954++) {
            b = _T10P615QC[_i2954][0]; v = _T10P615QC[_i2954][1];
            if (((pay[b])) != (v)) {
                return failf("T10P615Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P615Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219159: T10P615R: 256x92B sig 0c000000 const, counter b4=(0x83+2off)&FF b5=0x0b+(off>=63)+(off>=191) edges off 63/191 (N 230912/231040), RM10 b17-19,30-32,84-87 by col + RQ8 b24-27,80-83 by row (RQ == P615Q QM 16/16 ordered full-row coincide; heads disjoint) */
    if ((230849) <= (n) && (n) <= (231104)) {
        off = (((n) - (230849)));
        if ((paylen) != (92)) {
            return failf("T10P615R paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((11) + ((off) >= (63)))) + ((off) >= (191))))) {
            return failf("T10P615R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[17]));
        _s0[1] = (uint8_t)((pay[18]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[32]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P615RM + (c) * 10), 10) == 0))) {
            return failf("T10P615R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P615RQ + (r) * 8), 8) == 0))) {
            return failf("T10P615R qtab");
        }
        for (long _i2955 = 0; _i2955 < _T10P615RC_N; _i2955++) {
            b = _T10P615RC[_i2955][0]; v = _T10P615RC[_i2955][1];
            if (((pay[b])) != (v)) {
                return failf("T10P615R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P615R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219178: T10P6160 singleton 88B (sig e6410600 SAME-as-P613S0/P614S0/P615S0 sig) */
    if ((n) == (231105)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P616S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6160 const");
        }
        printf("CLOSED T10P6160 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T219183: T10P6161 singleton 88B (sig 86b6ff0c) */
    if ((n) == (231106)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P616S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6161 const");
        }
        printf("CLOSED T10P6161 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T219188: T10P616A: 16x88B sig aa0b2cd6 const (SAME-as-Q sig), raw lencode (b5 const 0d, no carry), m-tab b4,32-35,80-83 */
    if ((231107) <= (n) && (n) <= (231122)) {
        off = (((n) - (231107)));
        if ((paylen) != (88)) {
            return failf("T10P616A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P616A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P616AM + (off) * 9), 9) == 0))) {
            return failf("T10P616A mtab");
        }
        for (long _i2956 = 0; _i2956 < _T10P616AC_N; _i2956++) {
            b = _T10P616AC[_i2956][0]; v = _T10P616AC[_i2956][1];
            if (((pay[b])) != (v)) {
                return failf("T10P616A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P616A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219203: T10P616C: 10x88B sig 32a9ff0c, raw lencode (b5 const 0d, no carry), m-tab b4,32,84-87 */
    if ((231123) <= (n) && (n) <= (231132)) {
        off = (((n) - (231123)));
        if ((paylen) != (88)) {
            return failf("T10P616C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P616C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[32]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P616CM + (off) * 6), 6) == 0))) {
            return failf("T10P616C mtab");
        }
        for (long _i2957 = 0; _i2957 < _T10P616CC_N; _i2957++) {
            b = _T10P616CC[_i2957][0]; v = _T10P616CC[_i2957][1];
            if (((pay[b])) != (v)) {
                return failf("T10P616C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P616C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219218: T10P616Q: 4x16 88B sig aa0b2cd6 const (SAME-as-A sig), raw lencode (carry q2m3->q2m4 N 231167->231168 b5 0d->0e; exact l16 covers b4/b5), QM7 b40-42,80-83 by col + QR4 b84-87 by row */
    if ((231133) <= (n) && (n) <= (231196)) {
        off = (((n) - (231133)));
        if ((paylen) != (88)) {
            return failf("T10P616Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P616Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P616M + (m) * 7), 7) == 0))) {
            return failf("T10P616Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P616QR + (q) * 4), 4) == 0))) {
            return failf("T10P616Q rtab");
        }
        for (long _i2958 = 0; _i2958 < _T10P616QC_N; _i2958++) {
            b = _T10P616QC[_i2958][0]; v = _T10P616QC[_i2958][1];
            if (((pay[b])) != (v)) {
                return failf("T10P616Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P616Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219238: T10P616R: 256x92B sig 0d000000 const, counter b4=(0x3b+2off)&FF b5=0x0e+(off>=99)+(off>=227) edges off 99/227 (N 231296/231424), RM9 b44-46,50,51,84-87 by col + RQ9 b26,27,34,35,43,80-83 by row (no RQ==QM coincide; tails intersect 16/16, heads disjoint) */
    if ((231197) <= (n) && (n) <= (231452)) {
        off = (((n) - (231197)));
        if ((paylen) != (92)) {
            return failf("T10P616R paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((14) + ((off) >= (99)))) + ((off) >= (227))))) {
            return failf("T10P616R counter");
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
        if (!((memcmp(_s0, (_hg__T10P616RM + (c) * 9), 9) == 0))) {
            return failf("T10P616R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P616RQ + (r) * 9), 9) == 0))) {
            return failf("T10P616R qtab");
        }
        for (long _i2959 = 0; _i2959 < _T10P616RC_N; _i2959++) {
            b = _T10P616RC[_i2959][0]; v = _T10P616RC[_i2959][1];
            if (((pay[b])) != (v)) {
                return failf("T10P616R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P616R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219257: T10P6170 singleton 88B (sig 32a90600) */
    if ((n) == (231453)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P617S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6170 const");
        }
        printf("CLOSED T10P6170 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T219262: T10P6171 singleton 88B (sig 32a92b0c) */
    if ((n) == (231454)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P617S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6171 const");
        }
        printf("CLOSED T10P6171 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T219267: T10P617A: 16x88B sig aa0b2cd6 const, raw lencode (b5 const 10, no carry), m-tab b4,42,51-55,80-83 */
    if ((231455) <= (n) && (n) <= (231470)) {
        off = (((n) - (231455)));
        if ((paylen) != (88)) {
            return failf("T10P617A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P617A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[42]));
        _s0[2] = (uint8_t)((pay[51]));
        _s0[3] = (uint8_t)((pay[52]));
        _s0[4] = (uint8_t)((pay[53]));
        _s0[5] = (uint8_t)((pay[54]));
        _s0[6] = (uint8_t)((pay[55]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P617AM + (off) * 11), 11) == 0))) {
            return failf("T10P617A mtab");
        }
        for (long _i2960 = 0; _i2960 < _T10P617AC_N; _i2960++) {
            b = _T10P617AC[_i2960][0]; v = _T10P617AC[_i2960][1];
            if (((pay[b])) != (v)) {
                return failf("T10P617A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P617A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219283: T10P617C: 10x88B sig 32a92b0c SAME-as-S1 sig, raw lencode (b5 const 10, no carry), m-tab b4,84-87 */
    if ((231471) <= (n) && (n) <= (231480)) {
        off = (((n) - (231471)));
        if ((paylen) != (88)) {
            return failf("T10P617C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P617C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P617CM + (off) * 5), 5) == 0))) {
            return failf("T10P617C mtab");
        }
        for (long _i2961 = 0; _i2961 < _T10P617CC_N; _i2961++) {
            b = _T10P617CC[_i2961][0]; v = _T10P617CC[_i2961][1];
            if (((pay[b])) != (v)) {
                return failf("T10P617C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P617C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219298: T10P617Q: 4x16 88B sig 1893bac2 const, raw lencode (b5 const 10, no carry), QM8 b52-55,80-83 by col + QR1 b84 by row */
    if ((231481) <= (n) && (n) <= (231544)) {
        off = (((n) - (231481)));
        if ((paylen) != (88)) {
            return failf("T10P617Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P617Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P617M + (m) * 8), 8) == 0))) {
            return failf("T10P617Q mtab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[84])));
        strcpy(_s1, (_T10P617QR_blob + _T10P617QR_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P617Q rtab");
        }
        for (long _i2962 = 0; _i2962 < _T10P617QC_N; _i2962++) {
            b = _T10P617QC[_i2962][0]; v = _T10P617QC[_i2962][1];
            if (((pay[b])) != (v)) {
                return failf("T10P617Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P617Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219317: T10P617R: 256x92B sig 0c000000 const, counter b4=(0xf3+2off)&FF b5=0x10+(off>=7)+(off>=135) edges off 7/135 (N 231552/231680), RM7 b13-15,84-87 by col + RQ8 b56-59,80-83 by row (RQ == P617Q QM 16/16 ordered full-row coincide; heads disjoint) */
    if ((231545) <= (n) && (n) <= (231800)) {
        off = (((n) - (231545)));
        if ((paylen) != (92)) {
            return failf("T10P617R paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((16) + ((off) >= (7)))) + ((off) >= (135))))) {
            return failf("T10P617R counter");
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
        if (!((memcmp(_s0, (_hg__T10P617RM + (c) * 7), 7) == 0))) {
            return failf("T10P617R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P617RQ + (r) * 8), 8) == 0))) {
            return failf("T10P617R qtab");
        }
        for (long _i2963 = 0; _i2963 < _T10P617RC_N; _i2963++) {
            b = _T10P617RC[_i2963][0]; v = _T10P617RC[_i2963][1];
            if (((pay[b])) != (v)) {
                return failf("T10P617R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P617R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219336: T10P6180 singleton 88B (sig 32a90600 SAME-as-P617S0 sig) */
    if ((n) == (231801)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P618S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6180 const");
        }
        printf("CLOSED T10P6180 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T219341: T10P6181 singleton 88B (sig 5664520d) */
    if ((n) == (231802)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P618S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6181 const");
        }
        printf("CLOSED T10P6181 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T219346: T10P618A: 16x88B sig 964726d5 const, raw lencode (carry ff->01 b5 12->13 off 4->5 N 231807->231808; exact l16 covers b4/b5), m-tab b4,20-23,80-83 */
    if ((231803) <= (n) && (n) <= (231818)) {
        off = (((n) - (231803)));
        if ((paylen) != (88)) {
            return failf("T10P618A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P618A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P618AM + (off) * 9), 9) == 0))) {
            return failf("T10P618A mtab");
        }
        for (long _i2964 = 0; _i2964 < _T10P618AC_N; _i2964++) {
            b = _T10P618AC[_i2964][0]; v = _T10P618AC[_i2964][1];
            if (((pay[b])) != (v)) {
                return failf("T10P618A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P618A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219361: T10P618C: 10x88B sig 7a64520d const, raw lencode (b5 const 13, no carry), m-tab b4,20,84-87 */
    if ((231819) <= (n) && (n) <= (231828)) {
        off = (((n) - (231819)));
        if ((paylen) != (88)) {
            return failf("T10P618C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P618C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[20]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P618CM + (off) * 6), 6) == 0))) {
            return failf("T10P618C mtab");
        }
        for (long _i2965 = 0; _i2965 < _T10P618CC_N; _i2965++) {
            b = _T10P618CC[_i2965][0]; v = _T10P618CC[_i2965][1];
            if (((pay[b])) != (v)) {
                return failf("T10P618C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P618C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219376: T10P618Q: 4x16 88B sig fa1b2eda const, raw lencode (b5 const 13, no carry), QM11 b21-23,26-29,80-83 by col + QR3 b84-86 by row */
    if ((231829) <= (n) && (n) <= (231892)) {
        off = (((n) - (231829)));
        if ((paylen) != (88)) {
            return failf("T10P618Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P618Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[22]));
        _s0[2] = (uint8_t)((pay[23]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[28]));
        _s0[6] = (uint8_t)((pay[29]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P618M + (m) * 11), 11) == 0))) {
            return failf("T10P618Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P618QR + (q) * 3), 3) == 0))) {
            return failf("T10P618Q rtab");
        }
        for (long _i2966 = 0; _i2966 < _T10P618QC_N; _i2966++) {
            b = _T10P618QC[_i2966][0]; v = _T10P618QC[_i2966][1];
            if (((pay[b])) != (v)) {
                return failf("T10P618Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P618Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219396: T10P618R: 256x92B sig 0f000000 const, counter b4=(0xab+2off)&FF b5=0x13+(off>=43)+(off>=171) edges off 43/171 (N 231936/232064), RM9 b36-40,84-87 by col + RQ10 b28-33,80-83 by row (no RQ==QM coincide; heads disjoint) */
    if ((231893) <= (n) && (n) <= (232148)) {
        off = (((n) - (231893)));
        if ((paylen) != (92)) {
            return failf("T10P618R paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((19) + ((off) >= (43)))) + ((off) >= (171))))) {
            return failf("T10P618R counter");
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
        if (!((memcmp(_s0, (_hg__T10P618RM + (c) * 9), 9) == 0))) {
            return failf("T10P618R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[32]));
        _s0[5] = (uint8_t)((pay[33]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P618RQ + (r) * 10), 10) == 0))) {
            return failf("T10P618R qtab");
        }
        for (long _i2967 = 0; _i2967 < _T10P618RC_N; _i2967++) {
            b = _T10P618RC[_i2967][0]; v = _T10P618RC[_i2967][1];
            if (((pay[b])) != (v)) {
                return failf("T10P618R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P618R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219416: T10P6190 singleton 88B (sig 32a90600 SAME-as-P617S0/P618S0 sig) */
    if ((n) == (232149)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P619S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6190 const");
        }
        printf("CLOSED T10P6190 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T219421: T10P6191 singleton 88B (sig 222f530d) */
    if ((n) == (232150)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P619S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6191 const");
        }
        printf("CLOSED T10P6191 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T219426: T10P619A: 16x88B sig 927b95da const, raw lencode (b5 const 15, no carry), m-tab b4,40-43,80-83 */
    if ((232151) <= (n) && (n) <= (232166)) {
        off = (((n) - (232151)));
        if ((paylen) != (88)) {
            return failf("T10P619A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P619A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[40]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P619AM + (off) * 9), 9) == 0))) {
            return failf("T10P619A mtab");
        }
        for (long _i2968 = 0; _i2968 < _T10P619AC_N; _i2968++) {
            b = _T10P619AC[_i2968][0]; v = _T10P619AC[_i2968][1];
            if (((pay[b])) != (v)) {
                return failf("T10P619A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P619A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219441: T10P619C: 10x88B sig 222f640d const, raw lencode (b5 const 15, no carry), m-tab b4,84-87 */
    if ((232167) <= (n) && (n) <= (232176)) {
        off = (((n) - (232167)));
        if ((paylen) != (88)) {
            return failf("T10P619C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P619C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P619CM + (off) * 5), 5) == 0))) {
            return failf("T10P619C mtab");
        }
        for (long _i2969 = 0; _i2969 < _T10P619CC_N; _i2969++) {
            b = _T10P619CC[_i2969][0]; v = _T10P619CC[_i2969][1];
            if (((pay[b])) != (v)) {
                return failf("T10P619C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P619C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219456: T10P619Q: 4x16 88B sig 927b95da SAME-as-A sig, raw lencode (carry ff->01 b5 15->16 off 14->15 N 232191->232192; exact l16 covers b4/b5), QM8 b44-47,80-83 by col + QR2 b84-85 by row */
    if ((232177) <= (n) && (n) <= (232240)) {
        off = (((n) - (232177)));
        if ((paylen) != (88)) {
            return failf("T10P619Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P619Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P619M + (m) * 8), 8) == 0))) {
            return failf("T10P619Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P619QR + (q) * 2), 2) == 0))) {
            return failf("T10P619Q rtab");
        }
        for (long _i2970 = 0; _i2970 < _T10P619QC_N; _i2970++) {
            b = _T10P619QC[_i2970][0]; v = _T10P619QC[_i2970][1];
            if (((pay[b])) != (v)) {
                return failf("T10P619Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P619Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219475: T10P619R: 256x92B sig 0f000000 const, counter b4=(0x63+2off)&FF b5=0x16+(off>=79)+(off>=207) edges off 79/207 (N 232320/232448), RM9 b55-59,84-87 by col + RQ8 b48-51,80-83 by row (RQ == P619Q QM 16/16 ordered full-row coincide; heads disjoint) */
    if ((232241) <= (n) && (n) <= (232496)) {
        off = (((n) - (232241)));
        if ((paylen) != (92)) {
            return failf("T10P619R paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((22) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10P619R counter");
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
        if (!((memcmp(_s0, (_hg__T10P619RM + (c) * 9), 9) == 0))) {
            return failf("T10P619R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P619RQ + (r) * 8), 8) == 0))) {
            return failf("T10P619R qtab");
        }
        for (long _i2971 = 0; _i2971 < _T10P619RC_N; _i2971++) {
            b = _T10P619RC[_i2971][0]; v = _T10P619RC[_i2971][1];
            if (((pay[b])) != (v)) {
                return failf("T10P619R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P619R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219494: T10P6200 singleton 88B (sig 222f0600) */
    if ((n) == (232497)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P620S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6200 const");
        }
        printf("CLOSED T10P6200 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T219499: T10P6201 singleton 88B (sig 222f200c) */
    if ((n) == (232498)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P620S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6201 const");
        }
        printf("CLOSED T10P6201 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T219504: T10P620A: 16x88B sig 30f202c2 const, raw lencode (b5 const 18, no carry), m-tab b4,52-55,80-83 */
    if ((232499) <= (n) && (n) <= (232514)) {
        off = (((n) - (232499)));
        if ((paylen) != (88)) {
            return failf("T10P620A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P620A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P620AM + (off) * 9), 9) == 0))) {
            return failf("T10P620A mtab");
        }
        for (long _i2972 = 0; _i2972 < _T10P620AC_N; _i2972++) {
            b = _T10P620AC[_i2972][0]; v = _T10P620AC[_i2972][1];
            if (((pay[b])) != (v)) {
                return failf("T10P620A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P620A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219519: T10P620C: 10x88B sig 07465e0c const, raw lencode (b5 const 18, no carry), m-tab b4,84-87 */
    if ((232515) <= (n) && (n) <= (232524)) {
        off = (((n) - (232515)));
        if ((paylen) != (88)) {
            return failf("T10P620C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P620C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P620CM + (off) * 5), 5) == 0))) {
            return failf("T10P620C mtab");
        }
        for (long _i2973 = 0; _i2973 < _T10P620CC_N; _i2973++) {
            b = _T10P620CC[_i2973][0]; v = _T10P620CC[_i2973][1];
            if (((pay[b])) != (v)) {
                return failf("T10P620C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P620C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219534: T10P620Q: 4x16 88B sig b0-varies (3b/3d/3f) + 59e4c5 const, raw lencode (carry ff->01 b5 18->19 off 50->51 N 232575->232576; exact l16 covers b4/b5), QM7 b0,10,11,80-83 by col + QR2 b84-85 by row */
    if ((232525) <= (n) && (n) <= (232588)) {
        off = (((n) - (232525)));
        if ((paylen) != (88)) {
            return failf("T10P620Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P620Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P620M + (m) * 7), 7) == 0))) {
            return failf("T10P620Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P620QR + (q) * 2), 2) == 0))) {
            return failf("T10P620Q rtab");
        }
        for (long _i2974 = 0; _i2974 < _T10P620QC_N; _i2974++) {
            b = _T10P620QC[_i2974][0]; v = _T10P620QC[_i2974][1];
            if (((pay[b])) != (v)) {
                return failf("T10P620Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P620Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219553: T10P620R: 256x92B sig 0c000000 const, counter b4=(0x1b+2off)&FF b5=0x19+(off>=115)+(off>=243) edges off 115/243 (N 232704/232832), RM9 b20-24,80-83 by col + RQ7 b13-15,84-87 by row (no RQ==QM coincide; heads disjoint) */
    if ((232589) <= (n) && (n) <= (232844)) {
        off = (((n) - (232589)));
        if ((paylen) != (92)) {
            return failf("T10P620R paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((25) + ((off) >= (115)))) + ((off) >= (243))))) {
            return failf("T10P620R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P620RM + (c) * 9), 9) == 0))) {
            return failf("T10P620R mtab");
        }
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P620RQ + (r) * 7), 7) == 0))) {
            return failf("T10P620R qtab");
        }
        for (long _i2975 = 0; _i2975 < _T10P620RC_N; _i2975++) {
            b = _T10P620RC[_i2975][0]; v = _T10P620RC[_i2975][1];
            if (((pay[b])) != (v)) {
                return failf("T10P620R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P620R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219572: T10P6210 singleton 88B (sig 222f0600 SAME-as-P620S0 sig) */
    if ((n) == (232845)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P621S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6210 const");
        }
        printf("CLOSED T10P6210 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T219577: T10P6211 singleton 88B (sig fa455e0c) */
    if ((n) == (232846)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P621S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6211 const");
        }
        printf("CLOSED T10P6211 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T219582: T10P621A: 16x88B sig 8ecb2dcb const, raw lencode (b5 const 1b, no carry), m-tab b4,21,22,26,27,80-83 */
    if ((232847) <= (n) && (n) <= (232862)) {
        off = (((n) - (232847)));
        if ((paylen) != (88)) {
            return failf("T10P621A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P621A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P621AM + (off) * 9), 9) == 0))) {
            return failf("T10P621A mtab");
        }
        for (long _i2976 = 0; _i2976 < _T10P621AC_N; _i2976++) {
            b = _T10P621AC[_i2976][0]; v = _T10P621AC[_i2976][1];
            if (((pay[b])) != (v)) {
                return failf("T10P621A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P621A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219597: T10P621C: 10x88B sig c655cb0d const, raw lencode (b5 const 1b, no carry), m-tab b4,26,84-87 */
    if ((232863) <= (n) && (n) <= (232872)) {
        off = (((n) - (232863)));
        if ((paylen) != (88)) {
            return failf("T10P621C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P621C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P621CM + (off) * 6), 6) == 0))) {
            return failf("T10P621C mtab");
        }
        for (long _i2977 = 0; _i2977 < _T10P621CC_N; _i2977++) {
            b = _T10P621CC[_i2977][0]; v = _T10P621CC[_i2977][1];
            if (((pay[b])) != (v)) {
                return failf("T10P621C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P621C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219612: T10P621Q: 4x16 88B sig c22b6dc5 const, raw lencode (b5 const 1b, no carry), QM8 b32-35,80-83 by col + QR1 b84 by row */
    if ((232873) <= (n) && (n) <= (232936)) {
        off = (((n) - (232873)));
        if ((paylen) != (88)) {
            return failf("T10P621Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P621Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P621M + (m) * 8), 8) == 0))) {
            return failf("T10P621Q mtab");
        }
        snprintf(_s0, sizeof _s0, "%02lx", (long)((pay[84])));
        strcpy(_s1, (_T10P621QR_blob + _T10P621QR_off[q]));
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P621Q rtab");
        }
        for (long _i2978 = 0; _i2978 < _T10P621QC_N; _i2978++) {
            b = _T10P621QC[_i2978][0]; v = _T10P621QC[_i2978][1];
            if (((pay[b])) != (v)) {
                return failf("T10P621Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P621Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219631: T10P621R: 256x92B sig 0f000000 const, counter b4=(0xd3+2off)&FF b5=0x1b+(off>=23)+(off>=151) edges off 23/151 (N 232960/233088), RM7 b44-46,80-83 by col + RQ8 b36-39,84-87 by row (RQ == P621Q QM 16/16 ordered full-row coincide; heads disjoint) */
    if ((232937) <= (n) && (n) <= (233192)) {
        off = (((n) - (232937)));
        if ((paylen) != (92)) {
            return failf("T10P621R paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((27) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10P621R counter");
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
        if (!((memcmp(_s0, (_hg__T10P621RM + (c) * 7), 7) == 0))) {
            return failf("T10P621R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P621RQ + (r) * 8), 8) == 0))) {
            return failf("T10P621R qtab");
        }
        for (long _i2979 = 0; _i2979 < _T10P621RC_N; _i2979++) {
            b = _T10P621RC[_i2979][0]; v = _T10P621RC[_i2979][1];
            if (((pay[b])) != (v)) {
                return failf("T10P621R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P621R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219650: T10P6220 singleton 88B (sig 46860600) */
    if ((n) == (233193)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P622S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6220 const");
        }
        printf("CLOSED T10P6220 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T219655: T10P6221 singleton 88B (sig 4686b70d) */
    if ((n) == (233194)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P622S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6221 const");
        }
        printf("CLOSED T10P6221 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T219660: T10P622A: 16x88B sig c22b6dc5 const, raw lencode (b5 const 1d, no carry), m-tab b4,44-47,80-83 */
    if ((233195) <= (n) && (n) <= (233210)) {
        off = (((n) - (233195)));
        if ((paylen) != (88)) {
            return failf("T10P622A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P622A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[44]));
        _s0[2] = (uint8_t)((pay[45]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P622AM + (off) * 9), 9) == 0))) {
            return failf("T10P622A mtab");
        }
        for (long _i2980 = 0; _i2980 < _T10P622AC_N; _i2980++) {
            b = _T10P622AC[_i2980][0]; v = _T10P622AC[_i2980][1];
            if (((pay[b])) != (v)) {
                return failf("T10P622A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P622A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219675: T10P622C: 10x88B sig 46869b0f const, raw lencode (carry ff->01 b5 1d->1e off 4->5 N 233215->233216; exact l16 covers b4/b5), m-tab b4,84-87 */
    if ((233211) <= (n) && (n) <= (233220)) {
        off = (((n) - (233211)));
        if ((paylen) != (88)) {
            return failf("T10P622C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P622C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P622CM + (off) * 5), 5) == 0))) {
            return failf("T10P622C mtab");
        }
        for (long _i2981 = 0; _i2981 < _T10P622CC_N; _i2981++) {
            b = _T10P622CC[_i2981][0]; v = _T10P622CC[_i2981][1];
            if (((pay[b])) != (v)) {
                return failf("T10P622C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P622C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219690: T10P622Q: 4x16 88B sig c22b6dc5 SAME-as-A sig, raw lencode (b5 const 1e, no carry), QM10 b42,51-55,80-83 by col + QR4 b84-87 by row */
    if ((233221) <= (n) && (n) <= (233284)) {
        off = (((n) - (233221)));
        if ((paylen) != (88)) {
            return failf("T10P622Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P622Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P622M + (m) * 10), 10) == 0))) {
            return failf("T10P622Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P622QR + (q) * 4), 4) == 0))) {
            return failf("T10P622Q rtab");
        }
        for (long _i2982 = 0; _i2982 < _T10P622QC_N; _i2982++) {
            b = _T10P622QC[_i2982][0]; v = _T10P622QC[_i2982][1];
            if (((pay[b])) != (v)) {
                return failf("T10P622Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P622Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219710: T10P622R: 256x92B sig 0c000000 const, counter b4=(0x8b+2off)&FF b5=0x1e+(off>=59)+(off>=187) edges off 59/187 (N 233344/233472), RM8 b56-59,84-87 by col + RQ10 b42,51-55,80-83 by row (RQ == P622Q QM 16/16 ordered full-row coincide; heads disjoint) */
    if ((233285) <= (n) && (n) <= (233540)) {
        off = (((n) - (233285)));
        if ((paylen) != (92)) {
            return failf("T10P622R paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((30) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10P622R counter");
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
        if (!((memcmp(_s0, (_hg__T10P622RM + (c) * 8), 8) == 0))) {
            return failf("T10P622R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P622RQ + (r) * 10), 10) == 0))) {
            return failf("T10P622R qtab");
        }
        for (long _i2983 = 0; _i2983 < _T10P622RC_N; _i2983++) {
            b = _T10P622RC[_i2983][0]; v = _T10P622RC[_i2983][1];
            if (((pay[b])) != (v)) {
                return failf("T10P622R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P622R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219730: T10P6230 singleton 88B (sig 46860600 SAME-as-P622S0 sig) */
    if ((n) == (233541)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P623S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6230 const");
        }
        printf("CLOSED T10P6230 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T219735: T10P6231 singleton 88B (sig 278f0c0d) */
    if ((n) == (233542)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P623S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6231 const");
        }
        printf("CLOSED T10P6231 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T219740: T10P623A: 16x88B sig b0-varies (9f/a1/a3) + a6c8d0 const, raw lencode (b5 const 20, no carry), m-tab b0,4,10,11,80-83 */
    if ((233543) <= (n) && (n) <= (233558)) {
        off = (((n) - (233543)));
        if ((paylen) != (88)) {
            return failf("T10P623A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P623A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[4]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P623AM + (off) * 8), 8) == 0))) {
            return failf("T10P623A mtab");
        }
        for (long _i2984 = 0; _i2984 < _T10P623AC_N; _i2984++) {
            b = _T10P623AC[_i2984][0]; v = _T10P623AC[_i2984][1];
            if (((pay[b])) != (v)) {
                return failf("T10P623A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P623A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219755: T10P623C: 10x88B sig 5a8a0c0d const, raw lencode (b5 const 20, no carry), m-tab b4,84-87 */
    if ((233559) <= (n) && (n) <= (233568)) {
        off = (((n) - (233559)));
        if ((paylen) != (88)) {
            return failf("T10P623C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P623C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P623CM + (off) * 5), 5) == 0))) {
            return failf("T10P623C mtab");
        }
        for (long _i2985 = 0; _i2985 < _T10P623CC_N; _i2985++) {
            b = _T10P623CC[_i2985][0]; v = _T10P623CC[_i2985][1];
            if (((pay[b])) != (v)) {
                return failf("T10P623C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P623C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219770: T10P623Q: 4x16 88B sig 9aa7c8d0 const, raw lencode (carry ff->01 b5 20->21 off 30->31 N 233599->233600; exact l16 covers b4/b5), QM8 b20-23,80-83 by col + QR4 b84-87 by row */
    if ((233569) <= (n) && (n) <= (233632)) {
        off = (((n) - (233569)));
        if ((paylen) != (88)) {
            return failf("T10P623Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P623Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P623M + (m) * 8), 8) == 0))) {
            return failf("T10P623Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P623QR + (q) * 4), 4) == 0))) {
            return failf("T10P623Q rtab");
        }
        for (long _i2986 = 0; _i2986 < _T10P623QC_N; _i2986++) {
            b = _T10P623QC[_i2986][0]; v = _T10P623QC[_i2986][1];
            if (((pay[b])) != (v)) {
                return failf("T10P623Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P623Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219789: T10P623R: 256x92B sig 0d000000 const, counter b4=(0x43+2off)&FF b5=0x21+(off>=95)+(off>=223) edges off 95/223 (N 233728/233856), RM7 b17,30,31,84-87 by col + RQ8 b24-27,80-83 by row (RQ == P623Q QM 16/16 ordered full-row coincide; heads disjoint) */
    if ((233633) <= (n) && (n) <= (233888)) {
        off = (((n) - (233633)));
        if ((paylen) != (92)) {
            return failf("T10P623R paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((33) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10P623R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[17]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P623RM + (c) * 7), 7) == 0))) {
            return failf("T10P623R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P623RQ + (r) * 8), 8) == 0))) {
            return failf("T10P623R qtab");
        }
        for (long _i2987 = 0; _i2987 < _T10P623RC_N; _i2987++) {
            b = _T10P623RC[_i2987][0]; v = _T10P623RC[_i2987][1];
            if (((pay[b])) != (v)) {
                return failf("T10P623R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P623R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219808: T10P6240 singleton 88B (sig 46860600 SAME-as-P622S0/P623S0 sig) */
    if ((n) == (233889)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P624S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6240 const");
        }
        printf("CLOSED T10P6240 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T219813: T10P6241 singleton 88B (sig 5201c60d) */
    if ((n) == (233890)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P624S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6241 const");
        }
        printf("CLOSED T10P6241 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T219818: T10P624A: 16x88B sig 5e1bd1c5 const, raw lencode (b5 const 23, no carry), m-tab b4,32-35,80-83 */
    if ((233891) <= (n) && (n) <= (233906)) {
        off = (((n) - (233891)));
        if ((paylen) != (88)) {
            return failf("T10P624A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P624A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P624AM + (off) * 9), 9) == 0))) {
            return failf("T10P624A mtab");
        }
        for (long _i2988 = 0; _i2988 < _T10P624AC_N; _i2988++) {
            b = _T10P624AC[_i2988][0]; v = _T10P624AC[_i2988][1];
            if (((pay[b])) != (v)) {
                return failf("T10P624A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P624A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219833: T10P624C: 10x88B sig c689c60d const, raw lencode (b5 const 23, no carry), m-tab b4,84-87 */
    if ((233907) <= (n) && (n) <= (233916)) {
        off = (((n) - (233907)));
        if ((paylen) != (88)) {
            return failf("T10P624C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P624C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P624CM + (off) * 5), 5) == 0))) {
            return failf("T10P624C mtab");
        }
        for (long _i2989 = 0; _i2989 < _T10P624CC_N; _i2989++) {
            b = _T10P624CC[_i2989][0]; v = _T10P624CC[_i2989][1];
            if (((pay[b])) != (v)) {
                return failf("T10P624C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P624C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219848: T10P624Q: 4x16 88B sig 5e1bd1c5 SAME-as-A sig, raw lencode (b5 const 23, no carry), QM8 b40-43,80-83 by col + QR3 b84-86 by row */
    if ((233917) <= (n) && (n) <= (233980)) {
        off = (((n) - (233917)));
        if ((paylen) != (88)) {
            return failf("T10P624Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P624Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P624M + (m) * 8), 8) == 0))) {
            return failf("T10P624Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P624QR + (q) * 3), 3) == 0))) {
            return failf("T10P624Q rtab");
        }
        for (long _i2990 = 0; _i2990 < _T10P624QC_N; _i2990++) {
            b = _T10P624QC[_i2990][0]; v = _T10P624QC[_i2990][1];
            if (((pay[b])) != (v)) {
                return failf("T10P624Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P624Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219867: T10P624R: 256x92B sig 09000000 const, counter b4=(0xfb+2off)&FF b5=0x23+(off>=3)+(off>=131) edges off 3/131 (N 233984/234112), RM10 b44-46,50-52,84-87 by col + RQ10 b19,26,27,34,35,43,80-83 by row (no RQ==QM coincide; heads disjoint) */
    if ((233981) <= (n) && (n) <= (234236)) {
        off = (((n) - (233981)));
        if ((paylen) != (92)) {
            return failf("T10P624R paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((35) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10P624R counter");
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
        if (!((memcmp(_s0, (_hg__T10P624RM + (c) * 10), 10) == 0))) {
            return failf("T10P624R mtab");
        }
        _s0[0] = (uint8_t)((pay[19]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[43]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P624RQ + (r) * 10), 10) == 0))) {
            return failf("T10P624R qtab");
        }
        for (long _i2991 = 0; _i2991 < _T10P624RC_N; _i2991++) {
            b = _T10P624RC[_i2991][0]; v = _T10P624RC[_i2991][1];
            if (((pay[b])) != (v)) {
                return failf("T10P624R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P624R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219888: T10P6250 singleton 88B (sig c6890600) */
    if ((n) == (234237)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P625S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6250 const");
        }
        printf("CLOSED T10P6250 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T219893: T10P6251 singleton 88B (sig c689680c SAME-as-C sig) */
    if ((n) == (234238)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P625S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6251 const");
        }
        printf("CLOSED T10P6251 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T219898: T10P625A: 16x88B sig 5e1bd1c5 const, raw lencode (carry ff->01 b5 25->26 off 0->1 N 234239->234240; exact l16 covers b4/b5), m-tab b4,51-55,80-83 */
    if ((234239) <= (n) && (n) <= (234254)) {
        off = (((n) - (234239)));
        if ((paylen) != (88)) {
            return failf("T10P625A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P625A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P625AM + (off) * 10), 10) == 0))) {
            return failf("T10P625A mtab");
        }
        for (long _i2992 = 0; _i2992 < _T10P625AC_N; _i2992++) {
            b = _T10P625AC[_i2992][0]; v = _T10P625AC[_i2992][1];
            if (((pay[b])) != (v)) {
                return failf("T10P625A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P625A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219914: T10P625C: 10x88B sig c689680c SAME-as-S1 sig, raw lencode (b5 const 26, no carry), m-tab b4,84-87 */
    if ((234255) <= (n) && (n) <= (234264)) {
        off = (((n) - (234255)));
        if ((paylen) != (88)) {
            return failf("T10P625C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P625C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P625CM + (off) * 5), 5) == 0))) {
            return failf("T10P625C mtab");
        }
        for (long _i2993 = 0; _i2993 < _T10P625CC_N; _i2993++) {
            b = _T10P625CC[_i2993][0]; v = _T10P625CC[_i2993][1];
            if (((pay[b])) != (v)) {
                return failf("T10P625C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P625C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219929: T10P625Q: 4x16 88B sig 589c88c6 const, raw lencode (b5 const 26, no carry), QM8 b52-55,80-83 by col + QR4 b84-87 by row */
    if ((234265) <= (n) && (n) <= (234328)) {
        off = (((n) - (234265)));
        if ((paylen) != (88)) {
            return failf("T10P625Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P625Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P625M + (m) * 8), 8) == 0))) {
            return failf("T10P625Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P625QR + (q) * 4), 4) == 0))) {
            return failf("T10P625Q rtab");
        }
        for (long _i2994 = 0; _i2994 < _T10P625QC_N; _i2994++) {
            b = _T10P625QC[_i2994][0]; v = _T10P625QC[_i2994][1];
            if (((pay[b])) != (v)) {
                return failf("T10P625Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P625Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219948: T10P625R: 256x92B sig 0c000000 const, counter b4=(0xb3+2off)&FF b5=0x26+(off>=39)+(off>=167) edges off 39/167 (N 234368/234496), RM7 b13-15,84-87 by col + RQ8 b56-59,80-83 by row (RQ == P625Q QM 16/16 ordered full-row coincide; heads disjoint) */
    if ((234329) <= (n) && (n) <= (234584)) {
        off = (((n) - (234329)));
        if ((paylen) != (92)) {
            return failf("T10P625R paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((38) + ((off) >= (39)))) + ((off) >= (167))))) {
            return failf("T10P625R counter");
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
        if (!((memcmp(_s0, (_hg__T10P625RM + (c) * 7), 7) == 0))) {
            return failf("T10P625R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P625RQ + (r) * 8), 8) == 0))) {
            return failf("T10P625R qtab");
        }
        for (long _i2995 = 0; _i2995 < _T10P625RC_N; _i2995++) {
            b = _T10P625RC[_i2995][0]; v = _T10P625RC[_i2995][1];
            if (((pay[b])) != (v)) {
                return failf("T10P625R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P625R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219967: T10P6260 singleton 88B (sig c6890700) */
    if ((n) == (234585)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P626S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6260 const");
        }
        printf("CLOSED T10P6260 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T219972: T10P6261 singleton 88B (sig 5a8e130f) */
    if ((n) == (234586)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P626S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6261 const");
        }
        printf("CLOSED T10P6261 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T219977: T10P626A: 16x88B sig 9ae738f1 const, raw lencode (b5 const 28, no carry), m-tab b4,20-23,80-83 */
    if ((234587) <= (n) && (n) <= (234602)) {
        off = (((n) - (234587)));
        if ((paylen) != (88)) {
            return failf("T10P626A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P626A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P626AM + (off) * 9), 9) == 0))) {
            return failf("T10P626A mtab");
        }
        for (long _i2996 = 0; _i2996 < _T10P626AC_N; _i2996++) {
            b = _T10P626AC[_i2996][0]; v = _T10P626AC[_i2996][1];
            if (((pay[b])) != (v)) {
                return failf("T10P626A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P626A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T219992: T10P626C: 10x88B sig 7a8e130f const, raw lencode (b5 const 28, no carry), m-tab b4,20,84-87 */
    if ((234603) <= (n) && (n) <= (234612)) {
        off = (((n) - (234603)));
        if ((paylen) != (88)) {
            return failf("T10P626C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P626C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[20]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P626CM + (off) * 6), 6) == 0))) {
            return failf("T10P626C mtab");
        }
        for (long _i2997 = 0; _i2997 < _T10P626CC_N; _i2997++) {
            b = _T10P626CC[_i2997][0]; v = _T10P626CC[_i2997][1];
            if (((pay[b])) != (v)) {
                return failf("T10P626C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P626C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220007: T10P626Q: 4x16 88B sig 527b75f9 const, raw lencode (carry ff->01 b5 28->29 off 10->11 N 234623->234624; exact l16 covers b4/b5), QM7 b21,26,27,80-83 by col + QR4 b84-87 by row */
    if ((234613) <= (n) && (n) <= (234676)) {
        off = (((n) - (234613)));
        if ((paylen) != (88)) {
            return failf("T10P626Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P626Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[21]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P626M + (m) * 7), 7) == 0))) {
            return failf("T10P626Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P626QR + (q) * 4), 4) == 0))) {
            return failf("T10P626Q rtab");
        }
        for (long _i2998 = 0; _i2998 < _T10P626QC_N; _i2998++) {
            b = _T10P626QC[_i2998][0]; v = _T10P626QC[_i2998][1];
            if (((pay[b])) != (v)) {
                return failf("T10P626Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P626Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220026: T10P626R: 256x92B sig 0d000000 const, counter b4=(0x6b+2off)&FF b5=0x29+(off>=75)+(off>=203) edges off 75/203 (N 234752/234880), RM7 b36-38,84-87 by col + RQ6 b28,29,80-83 by row (no RQ==QM coincide; heads disjoint) */
    if ((234677) <= (n) && (n) <= (234932)) {
        off = (((n) - (234677)));
        if ((paylen) != (92)) {
            return failf("T10P626R paylen");
        }
        if (((pay[4])) != (((((107) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((41) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10P626R counter");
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
        if (!((memcmp(_s0, (_hg__T10P626RM + (c) * 7), 7) == 0))) {
            return failf("T10P626R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P626RQ + (r) * 6), 6) == 0))) {
            return failf("T10P626R qtab");
        }
        for (long _i2999 = 0; _i2999 < _T10P626RC_N; _i2999++) {
            b = _T10P626RC[_i2999][0]; v = _T10P626RC[_i2999][1];
            if (((pay[b])) != (v)) {
                return failf("T10P626R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P626R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220045: T10P6270 singleton 88B (sig c6890700) */
    if ((n) == (234933)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P627S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6270 const");
        }
        printf("CLOSED T10P6270 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T220050: T10P6271 singleton 88B (sig 522d360e) */
    if ((n) == (234934)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P627S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6271 const");
        }
        printf("CLOSED T10P6271 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T220055: T10P627A: 16x88B sig f2eb79ec const, raw lencode (b5 const 2b, no carry), m-tab b4,40-42,80-83 */
    if ((234935) <= (n) && (n) <= (234950)) {
        off = (((n) - (234935)));
        if ((paylen) != (88)) {
            return failf("T10P627A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P627A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[40]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P627AM + (off) * 8), 8) == 0))) {
            return failf("T10P627A mtab");
        }
        for (long _i3000 = 0; _i3000 < _T10P627AC_N; _i3000++) {
            b = _T10P627AC[_i3000][0]; v = _T10P627AC[_i3000][1];
            if (((pay[b])) != (v)) {
                return failf("T10P627A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P627A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220070: T10P627C: 10x88B sig 522d080e const, raw lencode (b5 const 2b, no carry), m-tab b4,84-87 */
    if ((234951) <= (n) && (n) <= (234960)) {
        off = (((n) - (234951)));
        if ((paylen) != (88)) {
            return failf("T10P627C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P627C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P627CM + (off) * 5), 5) == 0))) {
            return failf("T10P627C mtab");
        }
        for (long _i3001 = 0; _i3001 < _T10P627CC_N; _i3001++) {
            b = _T10P627CC[_i3001][0]; v = _T10P627CC[_i3001][1];
            if (((pay[b])) != (v)) {
                return failf("T10P627C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P627C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220085: T10P627Q: 4x16 88B sig f2eb79ec const, raw lencode (carry ff->01 b5 2b->2c off 46->47 N 235007->235008; exact l16 covers b4/b5), QM7 b44-46,80-83 by col + QR2 b84-85 by row */
    if ((234961) <= (n) && (n) <= (235024)) {
        off = (((n) - (234961)));
        if ((paylen) != (88)) {
            return failf("T10P627Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P627Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P627M + (m) * 7), 7) == 0))) {
            return failf("T10P627Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P627QR + (q) * 2), 2) == 0))) {
            return failf("T10P627Q rtab");
        }
        for (long _i3002 = 0; _i3002 < _T10P627QC_N; _i3002++) {
            b = _T10P627QC[_i3002][0]; v = _T10P627QC[_i3002][1];
            if (((pay[b])) != (v)) {
                return failf("T10P627Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P627Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220104: T10P627R: 16x16 92B sig 0d000000 const, counter b4=(0x23+2off)&FF b5=0x2c+(off>=111)+(off>=239) edges off 111/239 (N 235136/235264), RM8 b56-59,84-87 by col + RQ7 b48-50,80-83 by row */
    if ((235025) <= (n) && (n) <= (235280)) {
        off = (((n) - (235025)));
        if ((paylen) != (92)) {
            return failf("T10P627R paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((44) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10P627R counter");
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
        if (!((memcmp(_s0, (_hg__T10P627RM + (c) * 8), 8) == 0))) {
            return failf("T10P627R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P627RQ + (r) * 7), 7) == 0))) {
            return failf("T10P627R qtab");
        }
        for (long _i3003 = 0; _i3003 < _T10P627RC_N; _i3003++) {
            b = _T10P627RC[_i3003][0]; v = _T10P627RC[_i3003][1];
            if (((pay[b])) != (v)) {
                return failf("T10P627R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P627R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220123: T10P6280 singleton 88B (sig 522d0e00) */
    if ((n) == (235281)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P628S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6280 const");
        }
        printf("CLOSED T10P6280 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T220128: T10P6281 singleton 88B (sig 522d111e) */
    if ((n) == (235282)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P628S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6281 const");
        }
        printf("CLOSED T10P6281 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T220133: T10P628A: 16x92B sig 01000000 const, raw lencode (b5 const 2e, no carry), m-tab b4,56-58,84-87 */
    if ((235283) <= (n) && (n) <= (235298)) {
        off = (((n) - (235283)));
        if ((paylen) != (92)) {
            return failf("T10P628A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P628A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P628AM + (off) * 8), 8) == 0))) {
            return failf("T10P628A mtab");
        }
        for (long _i3004 = 0; _i3004 < _T10P628AC_N; _i3004++) {
            b = _T10P628AC[_i3004][0]; v = _T10P628AC[_i3004][1];
            if (((pay[b])) != (v)) {
                return failf("T10P628A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P628A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220148: T10P628C: 10x88B sig 19a35a1c const, raw lencode (b5 const 2e, no carry), m-tab b4,84-87 */
    if ((235299) <= (n) && (n) <= (235308)) {
        off = (((n) - (235299)));
        if ((paylen) != (88)) {
            return failf("T10P628C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P628C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P628CM + (off) * 5), 5) == 0))) {
            return failf("T10P628C mtab");
        }
        for (long _i3005 = 0; _i3005 < _T10P628CC_N; _i3005++) {
            b = _T10P628CC[_i3005][0]; v = _T10P628CC[_i3005][1];
            if (((pay[b])) != (v)) {
                return failf("T10P628C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P628C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220163: T10P628Q: 4x16 92B sig 01000000 const, raw lencode (b5 const 2e, no carry; exact l16 covers b4/b5), QM10 b8-9,13-16,84-87 by col + QR4 b88-91 by row */
    if ((235309) <= (n) && (n) <= (235372)) {
        off = (((n) - (235309)));
        if ((paylen) != (92)) {
            return failf("T10P628Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P628Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P628M + (m) * 10), 10) == 0))) {
            return failf("T10P628Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P628QR + (q) * 4), 4) == 0))) {
            return failf("T10P628Q rtab");
        }
        for (long _i3006 = 0; _i3006 < _T10P628QC_N; _i3006++) {
            b = _T10P628QC[_i3006][0]; v = _T10P628QC[_i3006][1];
            if (((pay[b])) != (v)) {
                return failf("T10P628Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P628Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220183: T10P628R: 16x16 92B sig 1c000000 const, counter b4=(0xdb+2off)&FF b5=0x2e+(off>=19)+(off>=147) edges off 19/147 (N 235392/235520; exact l16 covers b4/b5), RM7 b20-22,80-83 by col + RQ10 b8-9,13-16,84-87 by row */
    if ((235373) <= (n) && (n) <= (235628)) {
        off = (((n) - (235373)));
        if ((paylen) != (92)) {
            return failf("T10P628R paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((46) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10P628R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P628RM + (c) * 7), 7) == 0))) {
            return failf("T10P628R mtab");
        }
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
        if (!((memcmp(_s0, (_hg__T10P628RQ + (r) * 10), 10) == 0))) {
            return failf("T10P628R qtab");
        }
        for (long _i3007 = 0; _i3007 < _T10P628RC_N; _i3007++) {
            b = _T10P628RC[_i3007][0]; v = _T10P628RC[_i3007][1];
            if (((pay[b])) != (v)) {
                return failf("T10P628R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P628R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220202: T10P6290 singleton 88B (sig 532d0e00) */
    if ((n) == (235629)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P629S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6290 const");
        }
        printf("CLOSED T10P6290 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T220207: T10P6291 singleton 88B (sig 7ba45a1c) */
    if ((n) == (235630)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P629S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6291 const");
        }
        printf("CLOSED T10P6291 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T220212: T10P629A: 16x92B sig 01000000 const, raw lencode (b5 const 30, no carry), m-tab b4,25-26,30-31,84-87 */
    if ((235631) <= (n) && (n) <= (235646)) {
        off = (((n) - (235631)));
        if ((paylen) != (92)) {
            return failf("T10P629A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P629A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P629AM + (off) * 9), 9) == 0))) {
            return failf("T10P629A mtab");
        }
        for (long _i3008 = 0; _i3008 < _T10P629AC_N; _i3008++) {
            b = _T10P629AC[_i3008][0]; v = _T10P629AC[_i3008][1];
            if (((pay[b])) != (v)) {
                return failf("T10P629A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P629A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220227: T10P629C: 10x88B sig 17bc471d const, raw lencode (carry ff->01 b5 30->31 off 0->1 N 235647->235648; exact l16 covers b4/b5), m-tab b4-5,84-87 */
    if ((235647) <= (n) && (n) <= (235656)) {
        off = (((n) - (235647)));
        if ((paylen) != (88)) {
            return failf("T10P629C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P629C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P629CM + (off) * 6), 6) == 0))) {
            return failf("T10P629C mtab");
        }
        for (long _i3009 = 0; _i3009 < _T10P629CC_N; _i3009++) {
            b = _T10P629CC[_i3009][0]; v = _T10P629CC[_i3009][1];
            if (((pay[b])) != (v)) {
                return failf("T10P629C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P629C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220242: T10P629Q: 4x16 92B sig 01000000 const, raw lencode (b5 const 31, no carry; exact l16 covers b4/b5), QM6 b36-37,84-87 by col + QR3 b88,90-91 by row */
    if ((235657) <= (n) && (n) <= (235720)) {
        off = (((n) - (235657)));
        if ((paylen) != (92)) {
            return failf("T10P629Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P629Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P629M + (m) * 6), 6) == 0))) {
            return failf("T10P629Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[90]));
        _s0[2] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P629QR + (q) * 3), 3) == 0))) {
            return failf("T10P629Q rtab");
        }
        for (long _i3010 = 0; _i3010 < _T10P629QC_N; _i3010++) {
            b = _T10P629QC[_i3010][0]; v = _T10P629QC[_i3010][1];
            if (((pay[b])) != (v)) {
                return failf("T10P629Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P629Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220262: T10P629R: 16x16 92B sig 1c000000 const, counter b4=(0x93+2off)&FF b5=0x31+(off>=55)+(off>=183) edges off 55/183 (N 235776/235904; exact l16 covers b4/b5), RM7 b44-46,80-83 by col + RQ6 b36-37,84-87 by row */
    if ((235721) <= (n) && (n) <= (235976)) {
        off = (((n) - (235721)));
        if ((paylen) != (92)) {
            return failf("T10P629R paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((49) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10P629R counter");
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
        if (!((memcmp(_s0, (_hg__T10P629RM + (c) * 7), 7) == 0))) {
            return failf("T10P629R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P629RQ + (r) * 6), 6) == 0))) {
            return failf("T10P629R qtab");
        }
        for (long _i3011 = 0; _i3011 < _T10P629RC_N; _i3011++) {
            b = _T10P629RC[_i3011][0]; v = _T10P629RC[_i3011][1];
            if (((pay[b])) != (v)) {
                return failf("T10P629R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P629R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220281: T10P6300 singleton 88B (sig 83cb0e00) */
    if ((n) == (235977)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P630S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6300 const");
        }
        printf("CLOSED T10P6300 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T220286: T10P6301 singleton 88B (sig 83cbdb1f) */
    if ((n) == (235978)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P630S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6301 const");
        }
        printf("CLOSED T10P6301 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T220291: T10P630A: 16x92B sig 01000000 const, raw lencode (b5 const 33, no carry), m-tab b4,48-50,84-87 */
    if ((235979) <= (n) && (n) <= (235994)) {
        off = (((n) - (235979)));
        if ((paylen) != (92)) {
            return failf("T10P630A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P630A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[48]));
        _s0[2] = (uint8_t)((pay[49]));
        _s0[3] = (uint8_t)((pay[50]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P630AM + (off) * 8), 8) == 0))) {
            return failf("T10P630A mtab");
        }
        for (long _i3012 = 0; _i3012 < _T10P630AC_N; _i3012++) {
            b = _T10P630AC[_i3012][0]; v = _T10P630AC[_i3012][1];
            if (((pay[b])) != (v)) {
                return failf("T10P630A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P630A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220306: T10P630C: 10x88B sig 83cb051d const, raw lencode (b5 const 33, no carry), m-tab b4,84-87 */
    if ((235995) <= (n) && (n) <= (236004)) {
        off = (((n) - (235995)));
        if ((paylen) != (88)) {
            return failf("T10P630C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P630C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P630CM + (off) * 5), 5) == 0))) {
            return failf("T10P630C mtab");
        }
        for (long _i3013 = 0; _i3013 < _T10P630CC_N; _i3013++) {
            b = _T10P630CC[_i3013][0]; v = _T10P630CC[_i3013][1];
            if (((pay[b])) != (v)) {
                return failf("T10P630C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P630C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220321: T10P630Q: 4x16 92B sig 01000000 const, raw lencode (carry ff->01 b5 33->34 off 26->27 N 236031->236032; exact l16 covers b4/b5), QM8 b56-59,84-87 by col + QR1 b88 by row */
    if ((236005) <= (n) && (n) <= (236068)) {
        off = (((n) - (236005)));
        if ((paylen) != (92)) {
            return failf("T10P630Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P630Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P630M + (m) * 8), 8) == 0))) {
            return failf("T10P630Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        if (!((memcmp(_s0, (_hg__T10P630QR + (q) * 1), 1) == 0))) {
            return failf("T10P630Q rtab");
        }
        for (long _i3014 = 0; _i3014 < _T10P630QC_N; _i3014++) {
            b = _T10P630QC[_i3014][0]; v = _T10P630QC[_i3014][1];
            if (((pay[b])) != (v)) {
                return failf("T10P630Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P630Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220340: T10P630R: 16x16 92B sig 1d000000 const, counter b4=(0x4b+2off)&FF b5=0x34+(off>=91)+(off>=219) edges off 91/219 (N 236160/236288; exact l16 covers b4/b5), RM7 b56-58,84-87 by col + RQ8 b52-55,80-83 by row */
    if ((236069) <= (n) && (n) <= (236324)) {
        off = (((n) - (236069)));
        if ((paylen) != (92)) {
            return failf("T10P630R paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((52) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10P630R counter");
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
        if (!((memcmp(_s0, (_hg__T10P630RM + (c) * 7), 7) == 0))) {
            return failf("T10P630R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P630RQ + (r) * 8), 8) == 0))) {
            return failf("T10P630R qtab");
        }
        for (long _i3015 = 0; _i3015 < _T10P630RC_N; _i3015++) {
            b = _T10P630RC[_i3015][0]; v = _T10P630RC[_i3015][1];
            if (((pay[b])) != (v)) {
                return failf("T10P630R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P630R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220359: T10P6310 singleton 88B (sig 83cb0e00) */
    if ((n) == (236325)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P631S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6310 const");
        }
        printf("CLOSED T10P6310 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T220364: T10P6311 singleton 88B (sig 1300971d) */
    if ((n) == (236326)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P631S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6311 const");
        }
        printf("CLOSED T10P6311 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T220369: T10P631A: 16x92B sig 01000000 const, raw lencode (b5 const 36, no carry), m-tab b4,8-9,13-17,84-87 */
    if ((236327) <= (n) && (n) <= (236342)) {
        off = (((n) - (236327)));
        if ((paylen) != (92)) {
            return failf("T10P631A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P631A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P631AM + (off) * 12), 12) == 0))) {
            return failf("T10P631A mtab");
        }
        for (long _i3016 = 0; _i3016 < _T10P631AC_N; _i3016++) {
            b = _T10P631AC[_i3016][0]; v = _T10P631AC[_i3016][1];
            if (((pay[b])) != (v)) {
                return failf("T10P631A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P631A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220384: T10P631C: 10x88B sig 5f03971d const, raw lencode (b5 const 36, no carry), m-tab b4,84-87 */
    if ((236343) <= (n) && (n) <= (236352)) {
        off = (((n) - (236343)));
        if ((paylen) != (88)) {
            return failf("T10P631C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P631C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P631CM + (off) * 5), 5) == 0))) {
            return failf("T10P631C mtab");
        }
        for (long _i3017 = 0; _i3017 < _T10P631CC_N; _i3017++) {
            b = _T10P631CC[_i3017][0]; v = _T10P631CC[_i3017][1];
            if (((pay[b])) != (v)) {
                return failf("T10P631C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P631C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220399: T10P631Q: 4x16 92B sig 01000000 const, raw lencode (carry ff->01 b5 36->37 off 62->63 N 236415->236416; exact l16 covers b4/b5), QM8 b24-27,84-87 by col + QR1 b88 by row */
    if ((236353) <= (n) && (n) <= (236416)) {
        off = (((n) - (236353)));
        if ((paylen) != (92)) {
            return failf("T10P631Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P631Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P631M + (m) * 8), 8) == 0))) {
            return failf("T10P631Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        if (!((memcmp(_s0, (_hg__T10P631QR + (q) * 1), 1) == 0))) {
            return failf("T10P631Q rtab");
        }
        for (long _i3018 = 0; _i3018 < _T10P631QC_N; _i3018++) {
            b = _T10P631QC[_i3018][0]; v = _T10P631QC[_i3018][1];
            if (((pay[b])) != (v)) {
                return failf("T10P631Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P631Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220418: T10P631R: 16x16 92B sig 1e000000 const, counter b4=(0x03+2off)&FF b5=0x37+(off>=127)+(off>=255) edges off 127/255 (N 236544/236672; exact l16 covers b4/b5), RM7 b17,30-31,84-87 by col + RQ8 b24-27,80-83 by row */
    if ((236417) <= (n) && (n) <= (236672)) {
        off = (((n) - (236417)));
        if ((paylen) != (92)) {
            return failf("T10P631R paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((55) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10P631R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[17]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P631RM + (c) * 7), 7) == 0))) {
            return failf("T10P631R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P631RQ + (r) * 8), 8) == 0))) {
            return failf("T10P631R qtab");
        }
        for (long _i3019 = 0; _i3019 < _T10P631RC_N; _i3019++) {
            b = _T10P631RC[_i3019][0]; v = _T10P631RC[_i3019][1];
            if (((pay[b])) != (v)) {
                return failf("T10P631R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P631R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220437: T10P6320 singleton 88B (sig 83cb0e00) */
    if ((n) == (236673)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P632S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6320 const");
        }
        printf("CLOSED T10P6320 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T220442: T10P6321 singleton 88B (sig 278e481d) */
    if ((n) == (236674)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P632S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6321 const");
        }
        printf("CLOSED T10P6321 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T220447: T10P632A: 16x92B sig 01000000 const, raw lencode (b5 const 39, no carry), m-tab b4,36-39,84-87 */
    if ((236675) <= (n) && (n) <= (236690)) {
        off = (((n) - (236675)));
        if ((paylen) != (92)) {
            return failf("T10P632A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P632A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P632AM + (off) * 9), 9) == 0))) {
            return failf("T10P632A mtab");
        }
        for (long _i3020 = 0; _i3020 < _T10P632AC_N; _i3020++) {
            b = _T10P632AC[_i3020][0]; v = _T10P632AC[_i3020][1];
            if (((pay[b])) != (v)) {
                return failf("T10P632A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P632A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220462: T10P632C: 10x88B sig c372481d const, raw lencode (b5 const 39, no carry), m-tab b4,84-87 */
    if ((236691) <= (n) && (n) <= (236700)) {
        off = (((n) - (236691)));
        if ((paylen) != (88)) {
            return failf("T10P632C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P632C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P632CM + (off) * 5), 5) == 0))) {
            return failf("T10P632C mtab");
        }
        for (long _i3021 = 0; _i3021 < _T10P632CC_N; _i3021++) {
            b = _T10P632CC[_i3021][0]; v = _T10P632CC[_i3021][1];
            if (((pay[b])) != (v)) {
                return failf("T10P632C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P632C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220477: T10P632Q: 4x16 92B sig 01000000 const, raw lencode (b5 const 39, no carry; exact l16 covers b4/b5), QM7 b44-46,84-87 by col + QR1 b88 by row */
    if ((236701) <= (n) && (n) <= (236764)) {
        off = (((n) - (236701)));
        if ((paylen) != (92)) {
            return failf("T10P632Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P632Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P632M + (m) * 7), 7) == 0))) {
            return failf("T10P632Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        if (!((memcmp(_s0, (_hg__T10P632QR + (q) * 1), 1) == 0))) {
            return failf("T10P632Q rtab");
        }
        for (long _i3022 = 0; _i3022 < _T10P632QC_N; _i3022++) {
            b = _T10P632QC[_i3022][0]; v = _T10P632QC[_i3022][1];
            if (((pay[b])) != (v)) {
                return failf("T10P632Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P632Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220496: T10P632R: 16x16 92B sig 1c000000 const, counter b4=(0xbb+2off)&FF b5=0x39+(off>=35)+(off>=163) edges off 35/163 (N 236800/236928; exact l16 covers b4/b5), RM8 b44-45,50-51,84-87 by col + RQ9 b26-27,34-35,43,80-83 by row */
    if ((236765) <= (n) && (n) <= (237020)) {
        off = (((n) - (236765)));
        if ((paylen) != (92)) {
            return failf("T10P632R paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((57) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10P632R counter");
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
        if (!((memcmp(_s0, (_hg__T10P632RM + (c) * 8), 8) == 0))) {
            return failf("T10P632R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P632RQ + (r) * 9), 9) == 0))) {
            return failf("T10P632R qtab");
        }
        for (long _i3023 = 0; _i3023 < _T10P632RC_N; _i3023++) {
            b = _T10P632RC[_i3023][0]; v = _T10P632RC[_i3023][1];
            if (((pay[b])) != (v)) {
                return failf("T10P632R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P632R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220515: T10P6330 singleton 88B (sig c3720e00) */
    if ((n) == (237021)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P633S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6330 const");
        }
        printf("CLOSED T10P6330 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T220520: T10P6331 singleton 88B (sig c372a21d) */
    if ((n) == (237022)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P633S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6331 const");
        }
        printf("CLOSED T10P6331 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T220525: T10P633A: 16x92B sig 01000000 const, raw lencode (b5 const 3b, no carry), m-tab b4,56-58,84-87 */
    if ((237023) <= (n) && (n) <= (237038)) {
        off = (((n) - (237023)));
        if ((paylen) != (92)) {
            return failf("T10P633A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P633A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P633AM + (off) * 8), 8) == 0))) {
            return failf("T10P633A mtab");
        }
        for (long _i3024 = 0; _i3024 < _T10P633AC_N; _i3024++) {
            b = _T10P633AC[_i3024][0]; v = _T10P633AC[_i3024][1];
            if (((pay[b])) != (v)) {
                return failf("T10P633A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P633A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220540: T10P633C: 10x88B sig c372a21d const, raw lencode (b5 const 3b, no carry), m-tab b4,84-87 */
    if ((237039) <= (n) && (n) <= (237048)) {
        off = (((n) - (237039)));
        if ((paylen) != (88)) {
            return failf("T10P633C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P633C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P633CM + (off) * 5), 5) == 0))) {
            return failf("T10P633C mtab");
        }
        for (long _i3025 = 0; _i3025 < _T10P633CC_N; _i3025++) {
            b = _T10P633CC[_i3025][0]; v = _T10P633CC[_i3025][1];
            if (((pay[b])) != (v)) {
                return failf("T10P633C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P633C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220555: T10P633Q: 4x16 92B sig 01000000 const, raw lencode (carry ff->01 b5 3b->3c off 6->7 N 237055->237056; exact l16 covers b4/b5), QM6 b56-57,84-87 by col + QR4 b88-91 by row */
    if ((237049) <= (n) && (n) <= (237112)) {
        off = (((n) - (237049)));
        if ((paylen) != (92)) {
            return failf("T10P633Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P633Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P633M + (m) * 6), 6) == 0))) {
            return failf("T10P633Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P633QR + (q) * 4), 4) == 0))) {
            return failf("T10P633Q rtab");
        }
        for (long _i3026 = 0; _i3026 < _T10P633QC_N; _i3026++) {
            b = _T10P633QC[_i3026][0]; v = _T10P633QC[_i3026][1];
            if (((pay[b])) != (v)) {
                return failf("T10P633Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P633Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220575: T10P633R: 16x16 92B sig 1d000000 const, counter b4=(0x73+2off)&FF b5=0x3c+(off>=71)+(off>=199) edges off 71/199 (N 237184/237312; exact l16 covers b4/b5), RM10 b8,13-17,84-87 by col + RQ6 b56-57,80-83 by row */
    if ((237113) <= (n) && (n) <= (237368)) {
        off = (((n) - (237113)));
        if ((paylen) != (92)) {
            return failf("T10P633R paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((60) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10P633R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[16]));
        _s0[5] = (uint8_t)((pay[17]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P633RM + (c) * 10), 10) == 0))) {
            return failf("T10P633R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P633RQ + (r) * 6), 6) == 0))) {
            return failf("T10P633R qtab");
        }
        for (long _i3027 = 0; _i3027 < _T10P633RC_N; _i3027++) {
            b = _T10P633RC[_i3027][0]; v = _T10P633RC[_i3027][1];
            if (((pay[b])) != (v)) {
                return failf("T10P633R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P633R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220594: T10P6340 singleton 88B (sig c3720f00) */
    if ((n) == (237369)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P634S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6340 const");
        }
        printf("CLOSED T10P6340 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T220599: T10P6341 singleton 88B (sig e386e51e) */
    if ((n) == (237370)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P634S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6341 const");
        }
        printf("CLOSED T10P6341 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T220604: T10P634A: 16x92B sig 01000000 const, raw lencode (b5 const 3e, no carry), m-tab b4,24-28,84-87 */
    if ((237371) <= (n) && (n) <= (237386)) {
        off = (((n) - (237371)));
        if ((paylen) != (92)) {
            return failf("T10P634A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P634A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[24]));
        _s0[2] = (uint8_t)((pay[25]));
        _s0[3] = (uint8_t)((pay[26]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[28]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P634AM + (off) * 10), 10) == 0))) {
            return failf("T10P634A mtab");
        }
        for (long _i3028 = 0; _i3028 < _T10P634AC_N; _i3028++) {
            b = _T10P634AC[_i3028][0]; v = _T10P634AC[_i3028][1];
            if (((pay[b])) != (v)) {
                return failf("T10P634A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P634A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220619: T10P634C: 10x88B sig fb86e51e const, raw lencode (b5 const 3e, no carry), m-tab b4,84-87 */
    if ((237387) <= (n) && (n) <= (237396)) {
        off = (((n) - (237387)));
        if ((paylen) != (88)) {
            return failf("T10P634C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P634C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P634CM + (off) * 5), 5) == 0))) {
            return failf("T10P634C mtab");
        }
        for (long _i3029 = 0; _i3029 < _T10P634CC_N; _i3029++) {
            b = _T10P634CC[_i3029][0]; v = _T10P634CC[_i3029][1];
            if (((pay[b])) != (v)) {
                return failf("T10P634C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P634C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220634: T10P634Q: 4x16 92B sig 01000000 const, raw lencode (carry ff->01 b5 3e->3f off 42->43 N 237439->237440; exact l16 covers b4/b5), QM7 b25,30-31,84-87 by col + QR4 b88-91 by row */
    if ((237397) <= (n) && (n) <= (237460)) {
        off = (((n) - (237397)));
        if ((paylen) != (92)) {
            return failf("T10P634Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P634Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P634M + (m) * 7), 7) == 0))) {
            return failf("T10P634Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P634QR + (q) * 4), 4) == 0))) {
            return failf("T10P634Q rtab");
        }
        for (long _i3030 = 0; _i3030 < _T10P634QC_N; _i3030++) {
            b = _T10P634QC[_i3030][0]; v = _T10P634QC[_i3030][1];
            if (((pay[b])) != (v)) {
                return failf("T10P634Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P634Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220654: T10P634R: 16x16 92B sig 1c000000 const, counter b4=(0x2b+2off)&FF b5=0x3f+(off>=107)+(off>=235) edges off 107/235 (N 237568/237696; exact l16 covers b4/b5), RM7 b36-38,84-87 by col + RQ7 b28-30,80-83 by row */
    if ((237461) <= (n) && (n) <= (237716)) {
        off = (((n) - (237461)));
        if ((paylen) != (92)) {
            return failf("T10P634R paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((63) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10P634R counter");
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
        if (!((memcmp(_s0, (_hg__T10P634RM + (c) * 7), 7) == 0))) {
            return failf("T10P634R mtab");
        }
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P634RQ + (r) * 7), 7) == 0))) {
            return failf("T10P634R qtab");
        }
        for (long _i3031 = 0; _i3031 < _T10P634RC_N; _i3031++) {
            b = _T10P634RC[_i3031][0]; v = _T10P634RC[_i3031][1];
            if (((pay[b])) != (v)) {
                return failf("T10P634R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P634R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220673: T10P6350 singleton 88B (sig c3720f00) */
    if ((n) == (237717)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P635S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6350 const");
        }
        printf("CLOSED T10P6350 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T220678: T10P6351 singleton 88B (sig f7433d1e) */
    if ((n) == (237718)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P635S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6351 const");
        }
        printf("CLOSED T10P6351 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T220683: T10P635A: 16x92B sig 01000000 const, raw lencode (b5 const 41, no carry), m-tab b4,44-46,84-87 */
    if ((237719) <= (n) && (n) <= (237734)) {
        off = (((n) - (237719)));
        if ((paylen) != (92)) {
            return failf("T10P635A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P635A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[44]));
        _s0[2] = (uint8_t)((pay[45]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P635AM + (off) * 8), 8) == 0))) {
            return failf("T10P635A mtab");
        }
        for (long _i3032 = 0; _i3032 < _T10P635AC_N; _i3032++) {
            b = _T10P635AC[_i3032][0]; v = _T10P635AC[_i3032][1];
            if (((pay[b])) != (v)) {
                return failf("T10P635A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P635A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220698: T10P635C: 10x88B sig f743101c const, raw lencode (b5 const 41, no carry), m-tab b4,38,84-87 */
    if ((237735) <= (n) && (n) <= (237744)) {
        off = (((n) - (237735)));
        if ((paylen) != (88)) {
            return failf("T10P635C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P635C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[38]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P635CM + (off) * 6), 6) == 0))) {
            return failf("T10P635C mtab");
        }
        for (long _i3033 = 0; _i3033 < _T10P635CC_N; _i3033++) {
            b = _T10P635CC[_i3033][0]; v = _T10P635CC[_i3033][1];
            if (((pay[b])) != (v)) {
                return failf("T10P635C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P635C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220713: T10P635Q: 4x16 92B sig 01000000 const, raw lencode (b5 const 41, no carry; exact l16 covers b4/b5), QM8 b48-51,84-87 by col + QR4 b88-91 by row */
    if ((237745) <= (n) && (n) <= (237808)) {
        off = (((n) - (237745)));
        if ((paylen) != (92)) {
            return failf("T10P635Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P635Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P635M + (m) * 8), 8) == 0))) {
            return failf("T10P635Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P635QR + (q) * 4), 4) == 0))) {
            return failf("T10P635Q rtab");
        }
        for (long _i3034 = 0; _i3034 < _T10P635QC_N; _i3034++) {
            b = _T10P635QC[_i3034][0]; v = _T10P635QC[_i3034][1];
            if (((pay[b])) != (v)) {
                return failf("T10P635Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P635Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220733: T10P635R: 16x16 92B sig 1c000000 const, counter b4=(0xe3+2off)&FF b5=0x41+(off>=15)+(off>=143) edges off 15/143 (N 237824/237952; exact l16 covers b4/b5), RM9 b55-59,84-87 by col + RQ8 b48-51,80-83 by row */
    if ((237809) <= (n) && (n) <= (238064)) {
        off = (((n) - (237809)));
        if ((paylen) != (92)) {
            return failf("T10P635R paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((65) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10P635R counter");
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
        if (!((memcmp(_s0, (_hg__T10P635RM + (c) * 9), 9) == 0))) {
            return failf("T10P635R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P635RQ + (r) * 8), 8) == 0))) {
            return failf("T10P635R qtab");
        }
        for (long _i3035 = 0; _i3035 < _T10P635RC_N; _i3035++) {
            b = _T10P635RC[_i3035][0]; v = _T10P635RC[_i3035][1];
            if (((pay[b])) != (v)) {
                return failf("T10P635R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P635R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220752: T10P6360 singleton 88B (sig f7430f00) */
    if ((n) == (238065)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P636S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6360 const");
        }
        printf("CLOSED T10P6360 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T220757: T10P6361 singleton 88B (sig f743ab1c) */
    if ((n) == (238066)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P636S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6361 const");
        }
        printf("CLOSED T10P6361 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T220762: T10P636A: 16x92B sig 01000000 const, raw lencode (carry ff->01 b5 43->44 off 12->13 N 238079->238080; exact l16 covers b4/b5), m-tab b4-5,56-59,84-87 */
    if ((238067) <= (n) && (n) <= (238082)) {
        off = (((n) - (238067)));
        if ((paylen) != (92)) {
            return failf("T10P636A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P636A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P636AM + (off) * 10), 10) == 0))) {
            return failf("T10P636A mtab");
        }
        for (long _i3036 = 0; _i3036 < _T10P636AC_N; _i3036++) {
            b = _T10P636AC[_i3036][0]; v = _T10P636AC[_i3036][1];
            if (((pay[b])) != (v)) {
                return failf("T10P636A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P636A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220777: T10P636C: 10x88B sig 9de8871e const, raw lencode (b5 const 44, no carry), m-tab b4,52,84-87 */
    if ((238083) <= (n) && (n) <= (238092)) {
        off = (((n) - (238083)));
        if ((paylen) != (88)) {
            return failf("T10P636C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P636C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P636CM + (off) * 6), 6) == 0))) {
            return failf("T10P636C mtab");
        }
        for (long _i3037 = 0; _i3037 < _T10P636CC_N; _i3037++) {
            b = _T10P636CC[_i3037][0]; v = _T10P636CC[_i3037][1];
            if (((pay[b])) != (v)) {
                return failf("T10P636C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P636C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220792: T10P636Q: 4x16 92B sig 01000000 const, raw lencode (b5 const 44, no carry; exact l16 covers b4/b5), QM8 b8,13-15,84-87 by col + QR2 b88-89 by row */
    if ((238093) <= (n) && (n) <= (238156)) {
        off = (((n) - (238093)));
        if ((paylen) != (92)) {
            return failf("T10P636Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P636Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P636M + (m) * 8), 8) == 0))) {
            return failf("T10P636Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        if (!((memcmp(_s0, (_hg__T10P636QR + (q) * 2), 2) == 0))) {
            return failf("T10P636Q rtab");
        }
        for (long _i3038 = 0; _i3038 < _T10P636QC_N; _i3038++) {
            b = _T10P636QC[_i3038][0]; v = _T10P636QC[_i3038][1];
            if (((pay[b])) != (v)) {
                return failf("T10P636Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P636Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220811: T10P636R: 16x16 92B sig 1e000000 const, counter b4=(0x9b+2off)&FF b5=0x44+(off>=51)+(off>=179) edges off 51/179 (N 238208/238336; exact l16 covers b4/b5), RM7 b20-22,80-83 by col + RQ8 b8,13-15,84-87 by row */
    if ((238157) <= (n) && (n) <= (238412)) {
        off = (((n) - (238157)));
        if ((paylen) != (92)) {
            return failf("T10P636R paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((68) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10P636R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P636RM + (c) * 7), 7) == 0))) {
            return failf("T10P636R mtab");
        }
        _s0[0] = (uint8_t)((pay[8]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P636RQ + (r) * 8), 8) == 0))) {
            return failf("T10P636R qtab");
        }
        for (long _i3039 = 0; _i3039 < _T10P636RC_N; _i3039++) {
            b = _T10P636RC[_i3039][0]; v = _T10P636RC[_i3039][1];
            if (((pay[b])) != (v)) {
                return failf("T10P636R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P636R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220830: T10P6370 singleton 88B (sig f7430f00) */
    if ((n) == (238413)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P637S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6370 const");
        }
        printf("CLOSED T10P6370 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T220835: T10P6371 singleton 88B (sig fbef871e) */
    if ((n) == (238414)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P637S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P6371 const");
        }
        printf("CLOSED T10P6371 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T220840: T10P637A: 16x92B sig 01000000 const, raw lencode (b5 const 46, no carry), m-tab b4,25,30-31,84-87 */
    if ((238415) <= (n) && (n) <= (238430)) {
        off = (((n) - (238415)));
        if ((paylen) != (92)) {
            return failf("T10P637A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P637A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P637AM + (off) * 8), 8) == 0))) {
            return failf("T10P637A mtab");
        }
        for (long _i3040 = 0; _i3040 < _T10P637AC_N; _i3040++) {
            b = _T10P637AC[_i3040][0]; v = _T10P637AC[_i3040][1];
            if (((pay[b])) != (v)) {
                return failf("T10P637A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P637A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T220855: T10P637C: 10x88B sig c7fd331f const, raw lencode (b5 const 46, no carry), m-tab b4,84-87 */
    if ((238431) <= (n) && (n) <= (238440)) {
        off = (((n) - (238431)));
        if ((paylen) != (88)) {
            return failf("T10P637C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P637C lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P637CM + (off) * 5), 5) == 0))) {
            return failf("T10P637C mtab");
        }
        for (long _i3041 = 0; _i3041 < _T10P637CC_N; _i3041++) {
            b = _T10P637CC[_i3041][0]; v = _T10P637CC[_i3041][1];
            if (((pay[b])) != (v)) {
                return failf("T10P637C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P637C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
