/* rgramc_shard08.c -- generated verify shard 8/19 (rgram_gen.py; tier bodies verbatim). */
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
    /* T204934: T10P4360 singleton 88B (sig 06000000, S0 88B first-hand) */
    if ((n) == (168465)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P436S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4360 const");
        }
        printf("CLOSED T10P4360 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T204939: T10P4361 singleton 88B (sig 370c0000) */
    if ((n) == (168466)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P436S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4361 const");
        }
        printf("CLOSED T10P4361 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T204944: T10P436A: 16x88B sig 79c30000, raw lencode (b5 const 24, no edge), m-tab b4,6-9,80-83 */
    if ((168467) <= (n) && (n) <= (168482)) {
        off = (((n) - (168467)));
        if ((paylen) != (88)) {
            return failf("T10P436A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P436A lencode");
        }
        { uint8_t _b5136[9];
        _b5136[0] = (uint8_t)((pay[4]));
        _b5136[1] = (uint8_t)((pay[6]));
        _b5136[2] = (uint8_t)((pay[7]));
        _b5136[3] = (uint8_t)((pay[8]));
        _b5136[4] = (uint8_t)((pay[9]));
        _b5136[5] = (uint8_t)((pay[80]));
        _b5136[6] = (uint8_t)((pay[81]));
        _b5136[7] = (uint8_t)((pay[82]));
        _b5136[8] = (uint8_t)((pay[83]));
        hex_of(_b5136, 9, _s0); }
        strcpy(_s1, _T10P436AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P436A mtab");
        }
        for (long _i5137 = 0; _i5137 < _T10P436AC_N; _i5137++) {
            b = _T10P436AC[_i5137][0]; v = _T10P436AC[_i5137][1];
            if (((pay[b])) != (v)) {
                return failf("T10P436A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P436A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204960: T10P436C: 10x88B sig 6b0c0000, raw lencode (b5 const 24, no edge), m-tab b84-87 */
    if ((168483) <= (n) && (n) <= (168492)) {
        off = (((n) - (168483)));
        if ((paylen) != (88)) {
            return failf("T10P436C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P436C lencode");
        }
        { uint8_t _b5138[4];
        _b5138[0] = (uint8_t)((pay[84]));
        _b5138[1] = (uint8_t)((pay[85]));
        _b5138[2] = (uint8_t)((pay[86]));
        _b5138[3] = (uint8_t)((pay[87]));
        hex_of(_b5138, 4, _s0); }
        strcpy(_s1, _T10P436CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P436C mtab");
        }
        for (long _i5139 = 0; _i5139 < _T10P436CC_N; _i5139++) {
            b = _T10P436CC[_i5139][0]; v = _T10P436CC[_i5139][1];
            if (((pay[b])) != (v)) {
                return failf("T10P436C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P436C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204975: T10P436Q: 4x16 88B sig a0d4/a1d4/c6d5/c7d5 by col (cols 0-1/2-3/4-5/6-15), raw lencode (b5 const 24, no edge), QM8 b0,1,10,11,80-83 by col + QR3 b84-86 by row */
    if ((168493) <= (n) && (n) <= (168556)) {
        off = (((n) - (168493)));
        if ((paylen) != (88)) {
            return failf("T10P436Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P436Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5140[8];
        _b5140[0] = (uint8_t)((pay[0]));
        _b5140[1] = (uint8_t)((pay[1]));
        _b5140[2] = (uint8_t)((pay[10]));
        _b5140[3] = (uint8_t)((pay[11]));
        _b5140[4] = (uint8_t)((pay[80]));
        _b5140[5] = (uint8_t)((pay[81]));
        _b5140[6] = (uint8_t)((pay[82]));
        _b5140[7] = (uint8_t)((pay[83]));
        hex_of(_b5140, 8, _s0); }
        strcpy(_s1, _T10P436M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P436Q mtab");
        }
        { uint8_t _b5141[3];
        _b5141[0] = (uint8_t)((pay[84]));
        _b5141[1] = (uint8_t)((pay[85]));
        _b5141[2] = (uint8_t)((pay[86]));
        hex_of(_b5141, 3, _s0); }
        strcpy(_s1, _T10P436QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P436Q rtab");
        }
        for (long _i5142 = 0; _i5142 < _T10P436QC_N; _i5142++) {
            b = _T10P436QC[_i5142][0]; v = _T10P436QC[_i5142][1];
            if (((pay[b])) != (v)) {
                return failf("T10P436Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P436Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204994: T10P436R: 256x88B sig a056/c657 by row (b0,1 rowv), counter b4=(0xdb+2off)&FF b5=0x24+(off>=19)+(off>=147) edges off 19/147 (N 168576/168704), RM9 b16-20,80-83 by col + RQ8 b0,1,10,11,76-79 by row */
    if ((168557) <= (n) && (n) <= (168812)) {
        off = (((n) - (168557)));
        if ((paylen) != (88)) {
            return failf("T10P436R paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((36) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10P436R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5143[9];
        _b5143[0] = (uint8_t)((pay[16]));
        _b5143[1] = (uint8_t)((pay[17]));
        _b5143[2] = (uint8_t)((pay[18]));
        _b5143[3] = (uint8_t)((pay[19]));
        _b5143[4] = (uint8_t)((pay[20]));
        _b5143[5] = (uint8_t)((pay[80]));
        _b5143[6] = (uint8_t)((pay[81]));
        _b5143[7] = (uint8_t)((pay[82]));
        _b5143[8] = (uint8_t)((pay[83]));
        hex_of(_b5143, 9, _s0); }
        strcpy(_s1, _T10P436RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P436R mtab");
        }
        { uint8_t _b5144[8];
        _b5144[0] = (uint8_t)((pay[0]));
        _b5144[1] = (uint8_t)((pay[1]));
        _b5144[2] = (uint8_t)((pay[10]));
        _b5144[3] = (uint8_t)((pay[11]));
        _b5144[4] = (uint8_t)((pay[76]));
        _b5144[5] = (uint8_t)((pay[77]));
        _b5144[6] = (uint8_t)((pay[78]));
        _b5144[7] = (uint8_t)((pay[79]));
        hex_of(_b5144, 8, _s0); }
        strcpy(_s1, _T10P436RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P436R qtab");
        }
        for (long _i5145 = 0; _i5145 < _T10P436RC_N; _i5145++) {
            b = _T10P436RC[_i5145][0]; v = _T10P436RC[_i5145][1];
            if (((pay[b])) != (v)) {
                return failf("T10P436R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P436R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205013: T10P4370 singleton 88B (sig 06000000, S0 88B first-hand) */
    if ((n) == (168813)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P437S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4370 const");
        }
        printf("CLOSED T10P4370 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T205018: T10P4371 singleton 88B (sig 570d0000) */
    if ((n) == (168814)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P437S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4371 const");
        }
        printf("CLOSED T10P4371 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T205023: T10P437A: 16x88B sig 7cd50000, raw lencode (b5 const 26, no edge), m-tab b4,28-30,80-83 */
    if ((168815) <= (n) && (n) <= (168830)) {
        off = (((n) - (168815)));
        if ((paylen) != (88)) {
            return failf("T10P437A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P437A lencode");
        }
        { uint8_t _b5146[8];
        _b5146[0] = (uint8_t)((pay[4]));
        _b5146[1] = (uint8_t)((pay[28]));
        _b5146[2] = (uint8_t)((pay[29]));
        _b5146[3] = (uint8_t)((pay[30]));
        _b5146[4] = (uint8_t)((pay[80]));
        _b5146[5] = (uint8_t)((pay[81]));
        _b5146[6] = (uint8_t)((pay[82]));
        _b5146[7] = (uint8_t)((pay[83]));
        hex_of(_b5146, 8, _s0); }
        strcpy(_s1, _T10P437AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P437A mtab");
        }
        for (long _i5147 = 0; _i5147 < _T10P437AC_N; _i5147++) {
            b = _T10P437AC[_i5147][0]; v = _T10P437AC[_i5147][1];
            if (((pay[b])) != (v)) {
                return failf("T10P437A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P437A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205039: T10P437C: 10x88B sig 650d0000, raw lencode (b5 edge C-off 1/N 168832 26->27), m-tab b84-87 */
    if ((168831) <= (n) && (n) <= (168840)) {
        off = (((n) - (168831)));
        if ((paylen) != (88)) {
            return failf("T10P437C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P437C lencode");
        }
        { uint8_t _b5148[4];
        _b5148[0] = (uint8_t)((pay[84]));
        _b5148[1] = (uint8_t)((pay[85]));
        _b5148[2] = (uint8_t)((pay[86]));
        _b5148[3] = (uint8_t)((pay[87]));
        hex_of(_b5148, 4, _s0); }
        strcpy(_s1, _T10P437CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P437C mtab");
        }
        for (long _i5149 = 0; _i5149 < _T10P437CC_N; _i5149++) {
            b = _T10P437CC[_i5149][0]; v = _T10P437CC[_i5149][1];
            if (((pay[b])) != (v)) {
                return failf("T10P437C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P437C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205054: T10P437Q: 4x16 88B sig 65d50000, raw lencode (b5 const 27, no edge), QM7 b32,33,34,80-83 by col + QR1 b84 by row */
    if ((168841) <= (n) && (n) <= (168904)) {
        off = (((n) - (168841)));
        if ((paylen) != (88)) {
            return failf("T10P437Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P437Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5150[7];
        _b5150[0] = (uint8_t)((pay[32]));
        _b5150[1] = (uint8_t)((pay[33]));
        _b5150[2] = (uint8_t)((pay[34]));
        _b5150[3] = (uint8_t)((pay[80]));
        _b5150[4] = (uint8_t)((pay[81]));
        _b5150[5] = (uint8_t)((pay[82]));
        _b5150[6] = (uint8_t)((pay[83]));
        hex_of(_b5150, 7, _s0); }
        strcpy(_s1, _T10P437M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P437Q mtab");
        }
        { uint8_t _b5151[1];
        _b5151[0] = (uint8_t)((pay[84]));
        hex_of(_b5151, 1, _s0); }
        strcpy(_s1, _T10P437QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P437Q rtab");
        }
        for (long _i5152 = 0; _i5152 < _T10P437QC_N; _i5152++) {
            b = _T10P437QC[_i5152][0]; v = _T10P437QC[_i5152][1];
            if (((pay[b])) != (v)) {
                return failf("T10P437Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P437Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205073: T10P437R: 256x88B sig 65650d00, counter b4=(0x93+2off)&FF b5=0x27+(off>=55)+(off>=183) edges off 55/183 (N 168960/169088), RM6 b40,41,80-83 by col + RQ7 b32,33,34,76-79 by row */
    if ((168905) <= (n) && (n) <= (169160)) {
        off = (((n) - (168905)));
        if ((paylen) != (88)) {
            return failf("T10P437R paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((39) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10P437R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5153[6];
        _b5153[0] = (uint8_t)((pay[40]));
        _b5153[1] = (uint8_t)((pay[41]));
        _b5153[2] = (uint8_t)((pay[80]));
        _b5153[3] = (uint8_t)((pay[81]));
        _b5153[4] = (uint8_t)((pay[82]));
        _b5153[5] = (uint8_t)((pay[83]));
        hex_of(_b5153, 6, _s0); }
        strcpy(_s1, _T10P437RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P437R mtab");
        }
        { uint8_t _b5154[7];
        _b5154[0] = (uint8_t)((pay[32]));
        _b5154[1] = (uint8_t)((pay[33]));
        _b5154[2] = (uint8_t)((pay[34]));
        _b5154[3] = (uint8_t)((pay[76]));
        _b5154[4] = (uint8_t)((pay[77]));
        _b5154[5] = (uint8_t)((pay[78]));
        _b5154[6] = (uint8_t)((pay[79]));
        hex_of(_b5154, 7, _s0); }
        strcpy(_s1, _T10P437RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P437R qtab");
        }
        for (long _i5155 = 0; _i5155 < _T10P437RC_N; _i5155++) {
            b = _T10P437RC[_i5155][0]; v = _T10P437RC[_i5155][1];
            if (((pay[b])) != (v)) {
                return failf("T10P437R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P437R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205092: T10P4380 singleton 88B (sig 06000000, S0 88B first-hand) */
    if ((n) == (169161)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P438S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4380 const");
        }
        printf("CLOSED T10P4380 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T205097: T10P4381 singleton 88B (sig ce0f0000 S1==C sig first-hand) */
    if ((n) == (169162)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P438S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4381 const");
        }
        printf("CLOSED T10P4381 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T205102: T10P438A: 16x88B sig ced70000, raw lencode (b5 const 29, no edge), m-tab b4,39,47,80-83 */
    if ((169163) <= (n) && (n) <= (169178)) {
        off = (((n) - (169163)));
        if ((paylen) != (88)) {
            return failf("T10P438A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P438A lencode");
        }
        { uint8_t _b5156[7];
        _b5156[0] = (uint8_t)((pay[4]));
        _b5156[1] = (uint8_t)((pay[39]));
        _b5156[2] = (uint8_t)((pay[47]));
        _b5156[3] = (uint8_t)((pay[80]));
        _b5156[4] = (uint8_t)((pay[81]));
        _b5156[5] = (uint8_t)((pay[82]));
        _b5156[6] = (uint8_t)((pay[83]));
        hex_of(_b5156, 7, _s0); }
        strcpy(_s1, _T10P438AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P438A mtab");
        }
        for (long _i5157 = 0; _i5157 < _T10P438AC_N; _i5157++) {
            b = _T10P438AC[_i5157][0]; v = _T10P438AC[_i5157][1];
            if (((pay[b])) != (v)) {
                return failf("T10P438A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P438A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205118: T10P438C: 10x88B sig ce0f0000, raw lencode (b5 const 29, no edge), m-tab b84-87 */
    if ((169179) <= (n) && (n) <= (169188)) {
        off = (((n) - (169179)));
        if ((paylen) != (88)) {
            return failf("T10P438C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P438C lencode");
        }
        { uint8_t _b5158[4];
        _b5158[0] = (uint8_t)((pay[84]));
        _b5158[1] = (uint8_t)((pay[85]));
        _b5158[2] = (uint8_t)((pay[86]));
        _b5158[3] = (uint8_t)((pay[87]));
        hex_of(_b5158, 4, _s0); }
        strcpy(_s1, _T10P438CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P438C mtab");
        }
        for (long _i5159 = 0; _i5159 < _T10P438CC_N; _i5159++) {
            b = _T10P438CC[_i5159][0]; v = _T10P438CC[_i5159][1];
            if (((pay[b])) != (v)) {
                return failf("T10P438C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P438C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205133: T10P438Q: 4x16 88B sig ced70000, raw lencode (b5 edge Q-off 27/N 169216 29->2a), QM9 b51-55,80-83 by col + QR4 b84-87 by row */
    if ((169189) <= (n) && (n) <= (169252)) {
        off = (((n) - (169189)));
        if ((paylen) != (88)) {
            return failf("T10P438Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P438Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5160[9];
        _b5160[0] = (uint8_t)((pay[51]));
        _b5160[1] = (uint8_t)((pay[52]));
        _b5160[2] = (uint8_t)((pay[53]));
        _b5160[3] = (uint8_t)((pay[54]));
        _b5160[4] = (uint8_t)((pay[55]));
        _b5160[5] = (uint8_t)((pay[80]));
        _b5160[6] = (uint8_t)((pay[81]));
        _b5160[7] = (uint8_t)((pay[82]));
        _b5160[8] = (uint8_t)((pay[83]));
        hex_of(_b5160, 9, _s0); }
        strcpy(_s1, _T10P438M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P438Q mtab");
        }
        { uint8_t _b5161[4];
        _b5161[0] = (uint8_t)((pay[84]));
        _b5161[1] = (uint8_t)((pay[85]));
        _b5161[2] = (uint8_t)((pay[86]));
        _b5161[3] = (uint8_t)((pay[87]));
        hex_of(_b5161, 4, _s0); }
        strcpy(_s1, _T10P438QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P438Q rtab");
        }
        for (long _i5162 = 0; _i5162 < _T10P438QC_N; _i5162++) {
            b = _T10P438QC[_i5162][0]; v = _T10P438QC[_i5162][1];
            if (((pay[b])) != (v)) {
                return failf("T10P438Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P438Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205153: T10P438R: 256x88B sig e97c0d00, counter b4=(0x4b+2off)&FF b5=0x2a+(off>=91)+(off>=219) edges off 91/219 (N 169344/169472), RM8 b6-9,80-83 by col + RQ9 b51-55,76-79 by row */
    if ((169253) <= (n) && (n) <= (169508)) {
        off = (((n) - (169253)));
        if ((paylen) != (88)) {
            return failf("T10P438R paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((42) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10P438R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5163[8];
        _b5163[0] = (uint8_t)((pay[6]));
        _b5163[1] = (uint8_t)((pay[7]));
        _b5163[2] = (uint8_t)((pay[8]));
        _b5163[3] = (uint8_t)((pay[9]));
        _b5163[4] = (uint8_t)((pay[80]));
        _b5163[5] = (uint8_t)((pay[81]));
        _b5163[6] = (uint8_t)((pay[82]));
        _b5163[7] = (uint8_t)((pay[83]));
        hex_of(_b5163, 8, _s0); }
        strcpy(_s1, _T10P438RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P438R mtab");
        }
        { uint8_t _b5164[9];
        _b5164[0] = (uint8_t)((pay[51]));
        _b5164[1] = (uint8_t)((pay[52]));
        _b5164[2] = (uint8_t)((pay[53]));
        _b5164[3] = (uint8_t)((pay[54]));
        _b5164[4] = (uint8_t)((pay[55]));
        _b5164[5] = (uint8_t)((pay[76]));
        _b5164[6] = (uint8_t)((pay[77]));
        _b5164[7] = (uint8_t)((pay[78]));
        _b5164[8] = (uint8_t)((pay[79]));
        hex_of(_b5164, 9, _s0); }
        strcpy(_s1, _T10P438RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P438R qtab");
        }
        for (long _i5165 = 0; _i5165 < _T10P438RC_N; _i5165++) {
            b = _T10P438RC[_i5165][0]; v = _T10P438RC[_i5165][1];
            if (((pay[b])) != (v)) {
                return failf("T10P438R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P438R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205172: T10P4390 singleton 88B (sig 06000000, S0 88B first-hand) */
    if ((n) == (169509)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P439S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4390 const");
        }
        printf("CLOSED T10P4390 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T205177: T10P4391 singleton 88B (sig cd0c0000) */
    if ((n) == (169510)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P439S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4391 const");
        }
        printf("CLOSED T10P4391 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T205182: T10P439A: 16x88B sig c7dd0000 cols0-2 / c8dd0000 cols3-15, raw lencode (b5 const 2c, no edge), m-tab b0,4,10,11,80-83 */
    if ((169511) <= (n) && (n) <= (169526)) {
        off = (((n) - (169511)));
        if ((paylen) != (88)) {
            return failf("T10P439A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P439A lencode");
        }
        { uint8_t _b5166[8];
        _b5166[0] = (uint8_t)((pay[0]));
        _b5166[1] = (uint8_t)((pay[4]));
        _b5166[2] = (uint8_t)((pay[10]));
        _b5166[3] = (uint8_t)((pay[11]));
        _b5166[4] = (uint8_t)((pay[80]));
        _b5166[5] = (uint8_t)((pay[81]));
        _b5166[6] = (uint8_t)((pay[82]));
        _b5166[7] = (uint8_t)((pay[83]));
        hex_of(_b5166, 8, _s0); }
        strcpy(_s1, _T10P439AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P439A mtab");
        }
        for (long _i5167 = 0; _i5167 < _T10P439AC_N; _i5167++) {
            b = _T10P439AC[_i5167][0]; v = _T10P439AC[_i5167][1];
            if (((pay[b])) != (v)) {
                return failf("T10P439A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P439A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205198: T10P439C: 10x88B sig dd0d0000, raw lencode (b5 const 2c, no edge), m-tab b13,84-87 */
    if ((169527) <= (n) && (n) <= (169536)) {
        off = (((n) - (169527)));
        if ((paylen) != (88)) {
            return failf("T10P439C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P439C lencode");
        }
        { uint8_t _b5168[5];
        _b5168[0] = (uint8_t)((pay[13]));
        _b5168[1] = (uint8_t)((pay[84]));
        _b5168[2] = (uint8_t)((pay[85]));
        _b5168[3] = (uint8_t)((pay[86]));
        _b5168[4] = (uint8_t)((pay[87]));
        hex_of(_b5168, 5, _s0); }
        strcpy(_s1, _T10P439CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P439C mtab");
        }
        for (long _i5169 = 0; _i5169 < _T10P439CC_N; _i5169++) {
            b = _T10P439CC[_i5169][0]; v = _T10P439CC[_i5169][1];
            if (((pay[b])) != (v)) {
                return failf("T10P439C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P439C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205213: T10P439Q: 4x16 88B sig eddd0000, raw lencode (b5 edge Q-off 63/N 169600 2c->2d), QM8 b20-23,80-83 by col + QR3 b84-86 by row */
    if ((169537) <= (n) && (n) <= (169600)) {
        off = (((n) - (169537)));
        if ((paylen) != (88)) {
            return failf("T10P439Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P439Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5170[8];
        _b5170[0] = (uint8_t)((pay[20]));
        _b5170[1] = (uint8_t)((pay[21]));
        _b5170[2] = (uint8_t)((pay[22]));
        _b5170[3] = (uint8_t)((pay[23]));
        _b5170[4] = (uint8_t)((pay[80]));
        _b5170[5] = (uint8_t)((pay[81]));
        _b5170[6] = (uint8_t)((pay[82]));
        _b5170[7] = (uint8_t)((pay[83]));
        hex_of(_b5170, 8, _s0); }
        strcpy(_s1, _T10P439M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P439Q mtab");
        }
        { uint8_t _b5171[3];
        _b5171[0] = (uint8_t)((pay[84]));
        _b5171[1] = (uint8_t)((pay[85]));
        _b5171[2] = (uint8_t)((pay[86]));
        hex_of(_b5171, 3, _s0); }
        strcpy(_s1, _T10P439QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P439Q rtab");
        }
        for (long _i5172 = 0; _i5172 < _T10P439QC_N; _i5172++) {
            b = _T10P439QC[_i5172][0]; v = _T10P439QC[_i5172][1];
            if (((pay[b])) != (v)) {
                return failf("T10P439Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P439Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205232: T10P439R: 256x88B sig d5de0d00, counter b4=(0x03+2off)&FF b5=0x2d+(off>=127)+(off>=255) edges off 127/255 (N 169728/169856), RM8 b28-31,80-83 by col + RQ8 b20-23,76-79 by row */
    if ((169601) <= (n) && (n) <= (169856)) {
        off = (((n) - (169601)));
        if ((paylen) != (88)) {
            return failf("T10P439R paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((45) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10P439R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5173[8];
        _b5173[0] = (uint8_t)((pay[28]));
        _b5173[1] = (uint8_t)((pay[29]));
        _b5173[2] = (uint8_t)((pay[30]));
        _b5173[3] = (uint8_t)((pay[31]));
        _b5173[4] = (uint8_t)((pay[80]));
        _b5173[5] = (uint8_t)((pay[81]));
        _b5173[6] = (uint8_t)((pay[82]));
        _b5173[7] = (uint8_t)((pay[83]));
        hex_of(_b5173, 8, _s0); }
        strcpy(_s1, _T10P439RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P439R mtab");
        }
        { uint8_t _b5174[8];
        _b5174[0] = (uint8_t)((pay[20]));
        _b5174[1] = (uint8_t)((pay[21]));
        _b5174[2] = (uint8_t)((pay[22]));
        _b5174[3] = (uint8_t)((pay[23]));
        _b5174[4] = (uint8_t)((pay[76]));
        _b5174[5] = (uint8_t)((pay[77]));
        _b5174[6] = (uint8_t)((pay[78]));
        _b5174[7] = (uint8_t)((pay[79]));
        hex_of(_b5174, 8, _s0); }
        strcpy(_s1, _T10P439RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P439R qtab");
        }
        for (long _i5175 = 0; _i5175 < _T10P439RC_N; _i5175++) {
            b = _T10P439RC[_i5175][0]; v = _T10P439RC[_i5175][1];
            if (((pay[b])) != (v)) {
                return failf("T10P439R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P439R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205251: T10P4400 singleton 88B (sig 06000000, S0 88B first-hand) */
    if ((n) == (169857)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P440S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4400 const");
        }
        printf("CLOSED T10P4400 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T205256: T10P4401 singleton 88B (sig 980e0000) */
    if ((n) == (169858)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P440S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4401 const");
        }
        printf("CLOSED T10P4401 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T205261: T10P440A: 16x88B sig 98de0000, raw lencode (b5 const 2f, no edge), m-tab b4,32-35,80-83 */
    if ((169859) <= (n) && (n) <= (169874)) {
        off = (((n) - (169859)));
        if ((paylen) != (88)) {
            return failf("T10P440A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P440A lencode");
        }
        { uint8_t _b5176[9];
        _b5176[0] = (uint8_t)((pay[4]));
        _b5176[1] = (uint8_t)((pay[32]));
        _b5176[2] = (uint8_t)((pay[33]));
        _b5176[3] = (uint8_t)((pay[34]));
        _b5176[4] = (uint8_t)((pay[35]));
        _b5176[5] = (uint8_t)((pay[80]));
        _b5176[6] = (uint8_t)((pay[81]));
        _b5176[7] = (uint8_t)((pay[82]));
        _b5176[8] = (uint8_t)((pay[83]));
        hex_of(_b5176, 9, _s0); }
        strcpy(_s1, _T10P440AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P440A mtab");
        }
        for (long _i5177 = 0; _i5177 < _T10P440AC_N; _i5177++) {
            b = _T10P440AC[_i5177][0]; v = _T10P440AC[_i5177][1];
            if (((pay[b])) != (v)) {
                return failf("T10P440A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P440A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205277: T10P440C: 10x88B sig a60f0000, raw lencode (b5 const 2f, no edge), m-tab b84-87 */
    if ((169875) <= (n) && (n) <= (169884)) {
        off = (((n) - (169875)));
        if ((paylen) != (88)) {
            return failf("T10P440C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P440C lencode");
        }
        { uint8_t _b5178[4];
        _b5178[0] = (uint8_t)((pay[84]));
        _b5178[1] = (uint8_t)((pay[85]));
        _b5178[2] = (uint8_t)((pay[86]));
        _b5178[3] = (uint8_t)((pay[87]));
        hex_of(_b5178, 4, _s0); }
        strcpy(_s1, _T10P440CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P440C mtab");
        }
        for (long _i5179 = 0; _i5179 < _T10P440CC_N; _i5179++) {
            b = _T10P440CC[_i5179][0]; v = _T10P440CC[_i5179][1];
            if (((pay[b])) != (v)) {
                return failf("T10P440C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P440C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205292: T10P440Q: 4x16 88B sig a6df0000, raw lencode (b5 const 2f, no edge), QM6 b40,41,80-83 by col + QR2 b84,85 by row */
    if ((169885) <= (n) && (n) <= (169948)) {
        off = (((n) - (169885)));
        if ((paylen) != (88)) {
            return failf("T10P440Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P440Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5180[6];
        _b5180[0] = (uint8_t)((pay[40]));
        _b5180[1] = (uint8_t)((pay[41]));
        _b5180[2] = (uint8_t)((pay[80]));
        _b5180[3] = (uint8_t)((pay[81]));
        _b5180[4] = (uint8_t)((pay[82]));
        _b5180[5] = (uint8_t)((pay[83]));
        hex_of(_b5180, 6, _s0); }
        strcpy(_s1, _T10P440M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P440Q mtab");
        }
        { uint8_t _b5181[2];
        _b5181[0] = (uint8_t)((pay[84]));
        _b5181[1] = (uint8_t)((pay[85]));
        hex_of(_b5181, 2, _s0); }
        strcpy(_s1, _T10P440QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P440Q rtab");
        }
        for (long _i5182 = 0; _i5182 < _T10P440QC_N; _i5182++) {
            b = _T10P440QC[_i5182][0]; v = _T10P440QC[_i5182][1];
            if (((pay[b])) != (v)) {
                return failf("T10P440Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P440Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205311: T10P440R: 256x88B sig a6730d00, counter b4=(0xbb+2off)&FF b5=0x2f+(off>=35)+(off>=163) edges off 35/163 (N 169984/170112), RM9 b30,31,39,46,47,76-79 by col + RQ6 b40,41,80-83 by row */
    if ((169949) <= (n) && (n) <= (170204)) {
        off = (((n) - (169949)));
        if ((paylen) != (88)) {
            return failf("T10P440R paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((47) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10P440R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5183[9];
        _b5183[0] = (uint8_t)((pay[30]));
        _b5183[1] = (uint8_t)((pay[31]));
        _b5183[2] = (uint8_t)((pay[39]));
        _b5183[3] = (uint8_t)((pay[46]));
        _b5183[4] = (uint8_t)((pay[47]));
        _b5183[5] = (uint8_t)((pay[76]));
        _b5183[6] = (uint8_t)((pay[77]));
        _b5183[7] = (uint8_t)((pay[78]));
        _b5183[8] = (uint8_t)((pay[79]));
        hex_of(_b5183, 9, _s0); }
        strcpy(_s1, _T10P440RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P440R mtab");
        }
        { uint8_t _b5184[6];
        _b5184[0] = (uint8_t)((pay[40]));
        _b5184[1] = (uint8_t)((pay[41]));
        _b5184[2] = (uint8_t)((pay[80]));
        _b5184[3] = (uint8_t)((pay[81]));
        _b5184[4] = (uint8_t)((pay[82]));
        _b5184[5] = (uint8_t)((pay[83]));
        hex_of(_b5184, 6, _s0); }
        strcpy(_s1, _T10P440RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P440R qtab");
        }
        for (long _i5185 = 0; _i5185 < _T10P440RC_N; _i5185++) {
            b = _T10P440RC[_i5185][0]; v = _T10P440RC[_i5185][1];
            if (((pay[b])) != (v)) {
                return failf("T10P440R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P440R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205330: T10P4410 singleton 88B (sig 06000000, S0 88B first-hand) */
    if ((n) == (170205)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P441S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4410 const");
        }
        printf("CLOSED T10P4410 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T205335: T10P4411 singleton 88B (sig a60f0000 S1==C sig first-hand) */
    if ((n) == (170206)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P441S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4411 const");
        }
        printf("CLOSED T10P4411 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T205340: T10P441A: 16x88B sig a6d70000, raw lencode (b5 const 31, no edge), m-tab b4,52,53,80-83 */
    if ((170207) <= (n) && (n) <= (170222)) {
        off = (((n) - (170207)));
        if ((paylen) != (88)) {
            return failf("T10P441A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P441A lencode");
        }
        { uint8_t _b5186[7];
        _b5186[0] = (uint8_t)((pay[4]));
        _b5186[1] = (uint8_t)((pay[52]));
        _b5186[2] = (uint8_t)((pay[53]));
        _b5186[3] = (uint8_t)((pay[80]));
        _b5186[4] = (uint8_t)((pay[81]));
        _b5186[5] = (uint8_t)((pay[82]));
        _b5186[6] = (uint8_t)((pay[83]));
        hex_of(_b5186, 7, _s0); }
        strcpy(_s1, _T10P441AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P441A mtab");
        }
        for (long _i5187 = 0; _i5187 < _T10P441AC_N; _i5187++) {
            b = _T10P441AC[_i5187][0]; v = _T10P441AC[_i5187][1];
            if (((pay[b])) != (v)) {
                return failf("T10P441A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P441A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205356: T10P441C: 10x88B sig a60f0000, raw lencode (b5 const 31, no edge), m-tab b52,84-87 */
    if ((170223) <= (n) && (n) <= (170232)) {
        off = (((n) - (170223)));
        if ((paylen) != (88)) {
            return failf("T10P441C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P441C lencode");
        }
        { uint8_t _b5188[5];
        _b5188[0] = (uint8_t)((pay[52]));
        _b5188[1] = (uint8_t)((pay[84]));
        _b5188[2] = (uint8_t)((pay[85]));
        _b5188[3] = (uint8_t)((pay[86]));
        _b5188[4] = (uint8_t)((pay[87]));
        hex_of(_b5188, 5, _s0); }
        strcpy(_s1, _T10P441CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P441C mtab");
        }
        for (long _i5189 = 0; _i5189 < _T10P441CC_N; _i5189++) {
            b = _T10P441CC[_i5189][0]; v = _T10P441CC[_i5189][1];
            if (((pay[b])) != (v)) {
                return failf("T10P441C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P441C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205371: T10P441Q: 4x16 88B sig 6afa0000, raw lencode (b5 edge Q-off 7/N 170240 31->32), QM8 b6-9,80-83 by col + QR4 b84-87 by row */
    if ((170233) <= (n) && (n) <= (170296)) {
        off = (((n) - (170233)));
        if ((paylen) != (88)) {
            return failf("T10P441Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P441Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5190[8];
        _b5190[0] = (uint8_t)((pay[6]));
        _b5190[1] = (uint8_t)((pay[7]));
        _b5190[2] = (uint8_t)((pay[8]));
        _b5190[3] = (uint8_t)((pay[9]));
        _b5190[4] = (uint8_t)((pay[80]));
        _b5190[5] = (uint8_t)((pay[81]));
        _b5190[6] = (uint8_t)((pay[82]));
        _b5190[7] = (uint8_t)((pay[83]));
        hex_of(_b5190, 8, _s0); }
        strcpy(_s1, _T10P441M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P441Q mtab");
        }
        { uint8_t _b5191[4];
        _b5191[0] = (uint8_t)((pay[84]));
        _b5191[1] = (uint8_t)((pay[85]));
        _b5191[2] = (uint8_t)((pay[86]));
        _b5191[3] = (uint8_t)((pay[87]));
        hex_of(_b5191, 4, _s0); }
        strcpy(_s1, _T10P441QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P441Q rtab");
        }
        for (long _i5192 = 0; _i5192 < _T10P441QC_N; _i5192++) {
            b = _T10P441QC[_i5192][0]; v = _T10P441QC[_i5192][1];
            if (((pay[b])) != (v)) {
                return failf("T10P441Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P441Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205391: T10P441R: 256x88B sig 4aa60f00, counter b4=(0x73+2off)&FF b5=0x32+(off>=71)+(off>=199) edges off 71/199 (N 170368/170496), RM8 b13-16,76-79 by col + RQ8 b6-9,80-83 by row */
    if ((170297) <= (n) && (n) <= (170552)) {
        off = (((n) - (170297)));
        if ((paylen) != (88)) {
            return failf("T10P441R paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((50) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10P441R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5193[8];
        _b5193[0] = (uint8_t)((pay[13]));
        _b5193[1] = (uint8_t)((pay[14]));
        _b5193[2] = (uint8_t)((pay[15]));
        _b5193[3] = (uint8_t)((pay[16]));
        _b5193[4] = (uint8_t)((pay[76]));
        _b5193[5] = (uint8_t)((pay[77]));
        _b5193[6] = (uint8_t)((pay[78]));
        _b5193[7] = (uint8_t)((pay[79]));
        hex_of(_b5193, 8, _s0); }
        strcpy(_s1, _T10P441RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P441R mtab");
        }
        { uint8_t _b5194[8];
        _b5194[0] = (uint8_t)((pay[6]));
        _b5194[1] = (uint8_t)((pay[7]));
        _b5194[2] = (uint8_t)((pay[8]));
        _b5194[3] = (uint8_t)((pay[9]));
        _b5194[4] = (uint8_t)((pay[80]));
        _b5194[5] = (uint8_t)((pay[81]));
        _b5194[6] = (uint8_t)((pay[82]));
        _b5194[7] = (uint8_t)((pay[83]));
        hex_of(_b5194, 8, _s0); }
        strcpy(_s1, _T10P441RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P441R qtab");
        }
        for (long _i5195 = 0; _i5195 < _T10P441RC_N; _i5195++) {
            b = _T10P441RC[_i5195][0]; v = _T10P441RC[_i5195][1];
            if (((pay[b])) != (v)) {
                return failf("T10P441R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P441R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205410: T10P4420 singleton 88B (sig 06000000, S0 88B first-hand) */
    if ((n) == (170553)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P442S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4420 const");
        }
        printf("CLOSED T10P4420 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T205415: T10P4421 singleton 88B (sig 450d0000) */
    if ((n) == (170554)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P442S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4421 const");
        }
        printf("CLOSED T10P4421 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T205420: T10P442A: 16x88B sig 61d40000, raw lencode (b5 const 34, no edge), m-tab b4,20-22,80-83 */
    if ((170555) <= (n) && (n) <= (170570)) {
        off = (((n) - (170555)));
        if ((paylen) != (88)) {
            return failf("T10P442A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P442A lencode");
        }
        { uint8_t _b5196[8];
        _b5196[0] = (uint8_t)((pay[4]));
        _b5196[1] = (uint8_t)((pay[20]));
        _b5196[2] = (uint8_t)((pay[21]));
        _b5196[3] = (uint8_t)((pay[22]));
        _b5196[4] = (uint8_t)((pay[80]));
        _b5196[5] = (uint8_t)((pay[81]));
        _b5196[6] = (uint8_t)((pay[82]));
        _b5196[7] = (uint8_t)((pay[83]));
        hex_of(_b5196, 8, _s0); }
        strcpy(_s1, _T10P442AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P442A mtab");
        }
        for (long _i5197 = 0; _i5197 < _T10P442AC_N; _i5197++) {
            b = _T10P442AC[_i5197][0]; v = _T10P442AC[_i5197][1];
            if (((pay[b])) != (v)) {
                return failf("T10P442A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P442A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205436: T10P442C: 10x88B sig 460d0000, raw lencode (b5 const 34, no edge), m-tab b84-87 */
    if ((170571) <= (n) && (n) <= (170580)) {
        off = (((n) - (170571)));
        if ((paylen) != (88)) {
            return failf("T10P442C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P442C lencode");
        }
        { uint8_t _b5198[4];
        _b5198[0] = (uint8_t)((pay[84]));
        _b5198[1] = (uint8_t)((pay[85]));
        _b5198[2] = (uint8_t)((pay[86]));
        _b5198[3] = (uint8_t)((pay[87]));
        hex_of(_b5198, 4, _s0); }
        strcpy(_s1, _T10P442CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P442C mtab");
        }
        for (long _i5199 = 0; _i5199 < _T10P442CC_N; _i5199++) {
            b = _T10P442CC[_i5199][0]; v = _T10P442CC[_i5199][1];
            if (((pay[b])) != (v)) {
                return failf("T10P442C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P442C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205451: T10P442Q: 4x16 88B sig 60d40000, raw lencode (b5 edge Q-off 43/N 170624 34->35), QM8 b28-31,80-83 by col + QR4 b84-87 by row */
    if ((170581) <= (n) && (n) <= (170644)) {
        off = (((n) - (170581)));
        if ((paylen) != (88)) {
            return failf("T10P442Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P442Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5200[8];
        _b5200[0] = (uint8_t)((pay[28]));
        _b5200[1] = (uint8_t)((pay[29]));
        _b5200[2] = (uint8_t)((pay[30]));
        _b5200[3] = (uint8_t)((pay[31]));
        _b5200[4] = (uint8_t)((pay[80]));
        _b5200[5] = (uint8_t)((pay[81]));
        _b5200[6] = (uint8_t)((pay[82]));
        _b5200[7] = (uint8_t)((pay[83]));
        hex_of(_b5200, 8, _s0); }
        strcpy(_s1, _T10P442M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P442Q mtab");
        }
        { uint8_t _b5201[4];
        _b5201[0] = (uint8_t)((pay[84]));
        _b5201[1] = (uint8_t)((pay[85]));
        _b5201[2] = (uint8_t)((pay[86]));
        _b5201[3] = (uint8_t)((pay[87]));
        hex_of(_b5201, 4, _s0); }
        strcpy(_s1, _T10P442QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P442Q rtab");
        }
        for (long _i5202 = 0; _i5202 < _T10P442QC_N; _i5202++) {
            b = _T10P442QC[_i5202][0]; v = _T10P442QC[_i5202][1];
            if (((pay[b])) != (v)) {
                return failf("T10P442Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P442Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205471: T10P442R: 256x88B sig rows0-3 af800f00 / rows4-8 b1800f00 / row9 b3800f00 / rows10-14 019e0f00 / row15 039e0f00 (b0,1 rowv), counter b4=(0x2b+2off)&FF b5=0x35+(off>=107)+(off>=235) edges off 107/235 (N 170752/170880), RM9 b28-30,34,35,80-83 by col + RQ8 b0,1,19,27,76-79 by row */
    if ((170645) <= (n) && (n) <= (170900)) {
        off = (((n) - (170645)));
        if ((paylen) != (88)) {
            return failf("T10P442R paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((53) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10P442R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5203[9];
        _b5203[0] = (uint8_t)((pay[28]));
        _b5203[1] = (uint8_t)((pay[29]));
        _b5203[2] = (uint8_t)((pay[30]));
        _b5203[3] = (uint8_t)((pay[34]));
        _b5203[4] = (uint8_t)((pay[35]));
        _b5203[5] = (uint8_t)((pay[80]));
        _b5203[6] = (uint8_t)((pay[81]));
        _b5203[7] = (uint8_t)((pay[82]));
        _b5203[8] = (uint8_t)((pay[83]));
        hex_of(_b5203, 9, _s0); }
        strcpy(_s1, _T10P442RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P442R mtab");
        }
        { uint8_t _b5204[8];
        _b5204[0] = (uint8_t)((pay[0]));
        _b5204[1] = (uint8_t)((pay[1]));
        _b5204[2] = (uint8_t)((pay[19]));
        _b5204[3] = (uint8_t)((pay[27]));
        _b5204[4] = (uint8_t)((pay[76]));
        _b5204[5] = (uint8_t)((pay[77]));
        _b5204[6] = (uint8_t)((pay[78]));
        _b5204[7] = (uint8_t)((pay[79]));
        hex_of(_b5204, 8, _s0); }
        strcpy(_s1, _T10P442RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P442R qtab");
        }
        for (long _i5205 = 0; _i5205 < _T10P442RC_N; _i5205++) {
            b = _T10P442RC[_i5205][0]; v = _T10P442RC[_i5205][1];
            if (((pay[b])) != (v)) {
                return failf("T10P442R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P442R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205490: T10P4430 singleton 88B (sig 06000000, S0 88B first-hand) */
    if ((n) == (170901)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P443S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4430 const");
        }
        printf("CLOSED T10P4430 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T205495: T10P4431 singleton 88B (sig d40d0000 S1==C sig first-hand) */
    if ((n) == (170902)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P443S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4431 const");
        }
        printf("CLOSED T10P4431 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T205500: T10P443A: 16x88B sig d4d50000, raw lencode (b5 const 37, no edge), m-tab b4,40-42,80-83 */
    if ((170903) <= (n) && (n) <= (170918)) {
        off = (((n) - (170903)));
        if ((paylen) != (88)) {
            return failf("T10P443A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P443A lencode");
        }
        { uint8_t _b5206[8];
        _b5206[0] = (uint8_t)((pay[4]));
        _b5206[1] = (uint8_t)((pay[40]));
        _b5206[2] = (uint8_t)((pay[41]));
        _b5206[3] = (uint8_t)((pay[42]));
        _b5206[4] = (uint8_t)((pay[80]));
        _b5206[5] = (uint8_t)((pay[81]));
        _b5206[6] = (uint8_t)((pay[82]));
        _b5206[7] = (uint8_t)((pay[83]));
        hex_of(_b5206, 8, _s0); }
        strcpy(_s1, _T10P443AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P443A mtab");
        }
        for (long _i5207 = 0; _i5207 < _T10P443AC_N; _i5207++) {
            b = _T10P443AC[_i5207][0]; v = _T10P443AC[_i5207][1];
            if (((pay[b])) != (v)) {
                return failf("T10P443A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P443A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205516: T10P443C: 10x88B sig d40d0000, raw lencode (b5 const 37, no edge), m-tab b84,85 */
    if ((170919) <= (n) && (n) <= (170928)) {
        off = (((n) - (170919)));
        if ((paylen) != (88)) {
            return failf("T10P443C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P443C lencode");
        }
        { uint8_t _b5208[2];
        _b5208[0] = (uint8_t)((pay[84]));
        _b5208[1] = (uint8_t)((pay[85]));
        hex_of(_b5208, 2, _s0); }
        strcpy(_s1, _T10P443CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P443C mtab");
        }
        for (long _i5209 = 0; _i5209 < _T10P443CC_N; _i5209++) {
            b = _T10P443CC[_i5209][0]; v = _T10P443CC[_i5209][1];
            if (((pay[b])) != (v)) {
                return failf("T10P443C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P443C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205530: T10P443Q: 4x16 88B sig d4dd0000, raw lencode (b5 const 37, no edge), QM8 b30,31,39,47,80-83 by col + QR4 b84-87 by row */
    if ((170929) <= (n) && (n) <= (170992)) {
        off = (((n) - (170929)));
        if ((paylen) != (88)) {
            return failf("T10P443Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P443Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5210[8];
        _b5210[0] = (uint8_t)((pay[30]));
        _b5210[1] = (uint8_t)((pay[31]));
        _b5210[2] = (uint8_t)((pay[39]));
        _b5210[3] = (uint8_t)((pay[47]));
        _b5210[4] = (uint8_t)((pay[80]));
        _b5210[5] = (uint8_t)((pay[81]));
        _b5210[6] = (uint8_t)((pay[82]));
        _b5210[7] = (uint8_t)((pay[83]));
        hex_of(_b5210, 8, _s0); }
        strcpy(_s1, _T10P443M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P443Q mtab");
        }
        { uint8_t _b5211[4];
        _b5211[0] = (uint8_t)((pay[84]));
        _b5211[1] = (uint8_t)((pay[85]));
        _b5211[2] = (uint8_t)((pay[86]));
        _b5211[3] = (uint8_t)((pay[87]));
        hex_of(_b5211, 4, _s0); }
        strcpy(_s1, _T10P443QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P443Q rtab");
        }
        for (long _i5212 = 0; _i5212 < _T10P443QC_N; _i5212++) {
            b = _T10P443QC[_i5212][0]; v = _T10P443QC[_i5212][1];
            if (((pay[b])) != (v)) {
                return failf("T10P443Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P443Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205550: T10P443R: 256x88B sig d4390d00, counter b4=(0xe3+2off)&FF b5=0x37+(off>=15)+(off>=143) edges off 15/143 (N 171008/171136), RM7 b52,53,54,80-83 by col + RQ9 b40-42,46,47,76-79 by row */
    if ((170993) <= (n) && (n) <= (171248)) {
        off = (((n) - (170993)));
        if ((paylen) != (88)) {
            return failf("T10P443R paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((55) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10P443R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5213[7];
        _b5213[0] = (uint8_t)((pay[52]));
        _b5213[1] = (uint8_t)((pay[53]));
        _b5213[2] = (uint8_t)((pay[54]));
        _b5213[3] = (uint8_t)((pay[80]));
        _b5213[4] = (uint8_t)((pay[81]));
        _b5213[5] = (uint8_t)((pay[82]));
        _b5213[6] = (uint8_t)((pay[83]));
        hex_of(_b5213, 7, _s0); }
        strcpy(_s1, _T10P443RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P443R mtab");
        }
        { uint8_t _b5214[9];
        _b5214[0] = (uint8_t)((pay[40]));
        _b5214[1] = (uint8_t)((pay[41]));
        _b5214[2] = (uint8_t)((pay[42]));
        _b5214[3] = (uint8_t)((pay[46]));
        _b5214[4] = (uint8_t)((pay[47]));
        _b5214[5] = (uint8_t)((pay[76]));
        _b5214[6] = (uint8_t)((pay[77]));
        _b5214[7] = (uint8_t)((pay[78]));
        _b5214[8] = (uint8_t)((pay[79]));
        hex_of(_b5214, 9, _s0); }
        strcpy(_s1, _T10P443RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P443R qtab");
        }
        for (long _i5215 = 0; _i5215 < _T10P443RC_N; _i5215++) {
            b = _T10P443RC[_i5215][0]; v = _T10P443RC[_i5215][1];
            if (((pay[b])) != (v)) {
                return failf("T10P443R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P443R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205569: T10P4440 singleton 88B (sig 06000000, S0 88B first-hand) */
    if ((n) == (171249)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P444S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4440 const");
        }
        printf("CLOSED T10P4440 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T205574: T10P4441 singleton 88B (sig d40d0000) */
    if ((n) == (171250)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P444S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4441 const");
        }
        printf("CLOSED T10P4441 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T205579: T10P444A: 16x88B sig 4add0000, raw lencode (b5 edge A-off 13/N 171264 39->3a), m-tab b4-10,80-83 */
    if ((171251) <= (n) && (n) <= (171266)) {
        off = (((n) - (171251)));
        if ((paylen) != (88)) {
            return failf("T10P444A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P444A lencode");
        }
        { uint8_t _b5216[11];
        _b5216[0] = (uint8_t)((pay[4]));
        _b5216[1] = (uint8_t)((pay[5]));
        _b5216[2] = (uint8_t)((pay[6]));
        _b5216[3] = (uint8_t)((pay[7]));
        _b5216[4] = (uint8_t)((pay[8]));
        _b5216[5] = (uint8_t)((pay[9]));
        _b5216[6] = (uint8_t)((pay[10]));
        _b5216[7] = (uint8_t)((pay[80]));
        _b5216[8] = (uint8_t)((pay[81]));
        _b5216[9] = (uint8_t)((pay[82]));
        _b5216[10] = (uint8_t)((pay[83]));
        hex_of(_b5216, 11, _s0); }
        strcpy(_s1, _T10P444AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P444A mtab");
        }
        for (long _i5217 = 0; _i5217 < _T10P444AC_N; _i5217++) {
            b = _T10P444AC[_i5217][0]; v = _T10P444AC[_i5217][1];
            if (((pay[b])) != (v)) {
                return failf("T10P444A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P444A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205595: T10P444C: 10x88B sig 8b0f0000, raw lencode (b5 const 3a, no edge), m-tab b84-87 */
    if ((171267) <= (n) && (n) <= (171276)) {
        off = (((n) - (171267)));
        if ((paylen) != (88)) {
            return failf("T10P444C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P444C lencode");
        }
        { uint8_t _b5218[4];
        _b5218[0] = (uint8_t)((pay[84]));
        _b5218[1] = (uint8_t)((pay[85]));
        _b5218[2] = (uint8_t)((pay[86]));
        _b5218[3] = (uint8_t)((pay[87]));
        hex_of(_b5218, 4, _s0); }
        strcpy(_s1, _T10P444CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P444C mtab");
        }
        for (long _i5219 = 0; _i5219 < _T10P444CC_N; _i5219++) {
            b = _T10P444CC[_i5219][0]; v = _T10P444CC[_i5219][1];
            if (((pay[b])) != (v)) {
                return failf("T10P444C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P444C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205610: T10P444Q: 4x16 88B sig e3ea cols0-1 / e4ea cols2-12 / c2ea cols13-15, raw lencode (b5 const 3a, no edge), QM9 b0,10-13,80-83 by col + QR2 b84,85 by row */
    if ((171277) <= (n) && (n) <= (171340)) {
        off = (((n) - (171277)));
        if ((paylen) != (88)) {
            return failf("T10P444Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P444Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5220[9];
        _b5220[0] = (uint8_t)((pay[0]));
        _b5220[1] = (uint8_t)((pay[10]));
        _b5220[2] = (uint8_t)((pay[11]));
        _b5220[3] = (uint8_t)((pay[12]));
        _b5220[4] = (uint8_t)((pay[13]));
        _b5220[5] = (uint8_t)((pay[80]));
        _b5220[6] = (uint8_t)((pay[81]));
        _b5220[7] = (uint8_t)((pay[82]));
        _b5220[8] = (uint8_t)((pay[83]));
        hex_of(_b5220, 9, _s0); }
        strcpy(_s1, _T10P444M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P444Q mtab");
        }
        { uint8_t _b5221[2];
        _b5221[0] = (uint8_t)((pay[84]));
        _b5221[1] = (uint8_t)((pay[85]));
        hex_of(_b5221, 2, _s0); }
        strcpy(_s1, _T10P444QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P444Q rtab");
        }
        for (long _i5222 = 0; _i5222 < _T10P444QC_N; _i5222++) {
            b = _T10P444QC[_i5222][0]; v = _T10P444QC[_i5222][1];
            if (((pay[b])) != (v)) {
                return failf("T10P444Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P444Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205629: T10P444R: 256x88B sig e3be/e4be by row (b0-13 rowv), counter b4=(0x9b+2off)&FF b5=0x3a+(off>=51)+(off>=179) edges off 51/179 (N 171392/171520), RM8 b16-19,80-83 by col + RQ9 b0,10-13,76-79 by row */
    if ((171341) <= (n) && (n) <= (171596)) {
        off = (((n) - (171341)));
        if ((paylen) != (88)) {
            return failf("T10P444R paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((58) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10P444R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5223[8];
        _b5223[0] = (uint8_t)((pay[16]));
        _b5223[1] = (uint8_t)((pay[17]));
        _b5223[2] = (uint8_t)((pay[18]));
        _b5223[3] = (uint8_t)((pay[19]));
        _b5223[4] = (uint8_t)((pay[80]));
        _b5223[5] = (uint8_t)((pay[81]));
        _b5223[6] = (uint8_t)((pay[82]));
        _b5223[7] = (uint8_t)((pay[83]));
        hex_of(_b5223, 8, _s0); }
        strcpy(_s1, _T10P444RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P444R mtab");
        }
        { uint8_t _b5224[9];
        _b5224[0] = (uint8_t)((pay[0]));
        _b5224[1] = (uint8_t)((pay[10]));
        _b5224[2] = (uint8_t)((pay[11]));
        _b5224[3] = (uint8_t)((pay[12]));
        _b5224[4] = (uint8_t)((pay[13]));
        _b5224[5] = (uint8_t)((pay[76]));
        _b5224[6] = (uint8_t)((pay[77]));
        _b5224[7] = (uint8_t)((pay[78]));
        _b5224[8] = (uint8_t)((pay[79]));
        hex_of(_b5224, 9, _s0); }
        strcpy(_s1, _T10P444RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P444R qtab");
        }
        for (long _i5225 = 0; _i5225 < _T10P444RC_N; _i5225++) {
            b = _T10P444RC[_i5225][0]; v = _T10P444RC[_i5225][1];
            if (((pay[b])) != (v)) {
                return failf("T10P444R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P444R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205648: T10P4450 singleton 88B (sig 07000000 NEW S0-sig, S0 88B first-hand) */
    if ((n) == (171597)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P445S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4450 const");
        }
        printf("CLOSED T10P4450 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T205653: T10P4451 singleton 88B (sig be0e0000) */
    if ((n) == (171598)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P445S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4451 const");
        }
        printf("CLOSED T10P4451 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T205658: T10P445A: 16x88B sig e8eb0000, raw lencode (b5 const 3c, no edge), m-tab b4,28-30,80-83 */
    if ((171599) <= (n) && (n) <= (171614)) {
        off = (((n) - (171599)));
        if ((paylen) != (88)) {
            return failf("T10P445A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P445A lencode");
        }
        { uint8_t _b5226[8];
        _b5226[0] = (uint8_t)((pay[4]));
        _b5226[1] = (uint8_t)((pay[28]));
        _b5226[2] = (uint8_t)((pay[29]));
        _b5226[3] = (uint8_t)((pay[30]));
        _b5226[4] = (uint8_t)((pay[80]));
        _b5226[5] = (uint8_t)((pay[81]));
        _b5226[6] = (uint8_t)((pay[82]));
        _b5226[7] = (uint8_t)((pay[83]));
        hex_of(_b5226, 8, _s0); }
        strcpy(_s1, _T10P445AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P445A mtab");
        }
        for (long _i5227 = 0; _i5227 < _T10P445AC_N; _i5227++) {
            b = _T10P445AC[_i5227][0]; v = _T10P445AC[_i5227][1];
            if (((pay[b])) != (v)) {
                return failf("T10P445A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P445A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205674: T10P445C: 10x88B sig 5a0d0000, raw lencode (b5 const 3c, no edge), m-tab b84-86 */
    if ((171615) <= (n) && (n) <= (171624)) {
        off = (((n) - (171615)));
        if ((paylen) != (88)) {
            return failf("T10P445C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P445C lencode");
        }
        { uint8_t _b5228[3];
        _b5228[0] = (uint8_t)((pay[84]));
        _b5228[1] = (uint8_t)((pay[85]));
        _b5228[2] = (uint8_t)((pay[86]));
        hex_of(_b5228, 3, _s0); }
        strcpy(_s1, _T10P445CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P445C mtab");
        }
        for (long _i5229 = 0; _i5229 < _T10P445CC_N; _i5229++) {
            b = _T10P445CC[_i5229][0]; v = _T10P445CC[_i5229][1];
            if (((pay[b])) != (v)) {
                return failf("T10P445C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P445C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205688: T10P445Q: 4x16 88B sig 5ae90000, raw lencode (b5 edge Q-off 23/N 171648 3c->3d), QM8 b32-35,80-83 by col + QR4 b84-87 by row */
    if ((171625) <= (n) && (n) <= (171688)) {
        off = (((n) - (171625)));
        if ((paylen) != (88)) {
            return failf("T10P445Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P445Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5230[8];
        _b5230[0] = (uint8_t)((pay[32]));
        _b5230[1] = (uint8_t)((pay[33]));
        _b5230[2] = (uint8_t)((pay[34]));
        _b5230[3] = (uint8_t)((pay[35]));
        _b5230[4] = (uint8_t)((pay[80]));
        _b5230[5] = (uint8_t)((pay[81]));
        _b5230[6] = (uint8_t)((pay[82]));
        _b5230[7] = (uint8_t)((pay[83]));
        hex_of(_b5230, 8, _s0); }
        strcpy(_s1, _T10P445M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P445Q mtab");
        }
        { uint8_t _b5231[4];
        _b5231[0] = (uint8_t)((pay[84]));
        _b5231[1] = (uint8_t)((pay[85]));
        _b5231[2] = (uint8_t)((pay[86]));
        _b5231[3] = (uint8_t)((pay[87]));
        hex_of(_b5231, 4, _s0); }
        strcpy(_s1, _T10P445QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P445Q rtab");
        }
        for (long _i5232 = 0; _i5232 < _T10P445QC_N; _i5232++) {
            b = _T10P445QC[_i5232][0]; v = _T10P445QC[_i5232][1];
            if (((pay[b])) != (v)) {
                return failf("T10P445Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P445Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205708: T10P445R: 256x88B sig 5a990e00, counter b4=(0x53+2off)&FF b5=0x3d+(off>=87)+(off>=215) edges off 87/215 (N 171776/171904), RM8 b40-43,80-83 by col + RQ8 b32-35,76-79 by row */
    if ((171689) <= (n) && (n) <= (171944)) {
        off = (((n) - (171689)));
        if ((paylen) != (88)) {
            return failf("T10P445R paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((61) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10P445R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5233[8];
        _b5233[0] = (uint8_t)((pay[40]));
        _b5233[1] = (uint8_t)((pay[41]));
        _b5233[2] = (uint8_t)((pay[42]));
        _b5233[3] = (uint8_t)((pay[43]));
        _b5233[4] = (uint8_t)((pay[80]));
        _b5233[5] = (uint8_t)((pay[81]));
        _b5233[6] = (uint8_t)((pay[82]));
        _b5233[7] = (uint8_t)((pay[83]));
        hex_of(_b5233, 8, _s0); }
        strcpy(_s1, _T10P445RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P445R mtab");
        }
        { uint8_t _b5234[8];
        _b5234[0] = (uint8_t)((pay[32]));
        _b5234[1] = (uint8_t)((pay[33]));
        _b5234[2] = (uint8_t)((pay[34]));
        _b5234[3] = (uint8_t)((pay[35]));
        _b5234[4] = (uint8_t)((pay[76]));
        _b5234[5] = (uint8_t)((pay[77]));
        _b5234[6] = (uint8_t)((pay[78]));
        _b5234[7] = (uint8_t)((pay[79]));
        hex_of(_b5234, 8, _s0); }
        strcpy(_s1, _T10P445RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P445R qtab");
        }
        for (long _i5235 = 0; _i5235 < _T10P445RC_N; _i5235++) {
            b = _T10P445RC[_i5235][0]; v = _T10P445RC[_i5235][1];
            if (((pay[b])) != (v)) {
                return failf("T10P445R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P445R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205727: T10P4460 singleton 88B (sig 07000000, S0 88B first-hand) */
    if ((n) == (171945)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P446S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4460 const");
        }
        printf("CLOSED T10P4460 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T205732: T10P4461 singleton 88B (sig 040e0000) */
    if ((n) == (171946)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P446S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4461 const");
        }
        printf("CLOSED T10P4461 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T205737: T10P446A: 16x88B sig 04e60000, raw lencode (b5 const 3f, no edge), m-tab b4,39,47,80-83 */
    if ((171947) <= (n) && (n) <= (171962)) {
        off = (((n) - (171947)));
        if ((paylen) != (88)) {
            return failf("T10P446A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P446A lencode");
        }
        { uint8_t _b5236[7];
        _b5236[0] = (uint8_t)((pay[4]));
        _b5236[1] = (uint8_t)((pay[39]));
        _b5236[2] = (uint8_t)((pay[47]));
        _b5236[3] = (uint8_t)((pay[80]));
        _b5236[4] = (uint8_t)((pay[81]));
        _b5236[5] = (uint8_t)((pay[82]));
        _b5236[6] = (uint8_t)((pay[83]));
        hex_of(_b5236, 7, _s0); }
        strcpy(_s1, _T10P446AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P446A mtab");
        }
        for (long _i5237 = 0; _i5237 < _T10P446AC_N; _i5237++) {
            b = _T10P446AC[_i5237][0]; v = _T10P446AC[_i5237][1];
            if (((pay[b])) != (v)) {
                return failf("T10P446A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P446A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205753: T10P446C: 10x88B sig 041e0000, raw lencode (b5 const 3f, no edge), m-tab b84,85 */
    if ((171963) <= (n) && (n) <= (171972)) {
        off = (((n) - (171963)));
        if ((paylen) != (88)) {
            return failf("T10P446C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P446C lencode");
        }
        { uint8_t _b5238[2];
        _b5238[0] = (uint8_t)((pay[84]));
        _b5238[1] = (uint8_t)((pay[85]));
        hex_of(_b5238, 2, _s0); }
        strcpy(_s1, _T10P446CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P446C mtab");
        }
        for (long _i5239 = 0; _i5239 < _T10P446CC_N; _i5239++) {
            b = _T10P446CC[_i5239][0]; v = _T10P446CC[_i5239][1];
            if (((pay[b])) != (v)) {
                return failf("T10P446C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P446C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205767: T10P446Q: 4x16 88B sig 04560100, raw lencode (b5 edge Q-off 59/N 172032 3f->40), QM9 b51-55,80-83 by col + QR1 b84 by row */
    if ((171973) <= (n) && (n) <= (172036)) {
        off = (((n) - (171973)));
        if ((paylen) != (88)) {
            return failf("T10P446Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P446Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5240[9];
        _b5240[0] = (uint8_t)((pay[51]));
        _b5240[1] = (uint8_t)((pay[52]));
        _b5240[2] = (uint8_t)((pay[53]));
        _b5240[3] = (uint8_t)((pay[54]));
        _b5240[4] = (uint8_t)((pay[55]));
        _b5240[5] = (uint8_t)((pay[80]));
        _b5240[6] = (uint8_t)((pay[81]));
        _b5240[7] = (uint8_t)((pay[82]));
        _b5240[8] = (uint8_t)((pay[83]));
        hex_of(_b5240, 9, _s0); }
        strcpy(_s1, _T10P446M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P446Q mtab");
        }
        { uint8_t _b5241[1];
        _b5241[0] = (uint8_t)((pay[84]));
        hex_of(_b5241, 1, _s0); }
        strcpy(_s1, _T10P446QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P446Q rtab");
        }
        for (long _i5242 = 0; _i5242 < _T10P446QC_N; _i5242++) {
            b = _T10P446QC[_i5242][0]; v = _T10P446QC[_i5242][1];
            if (((pay[b])) != (v)) {
                return failf("T10P446Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P446Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205786: T10P446R: 256x88B sig 4b601500, counter b4=(0x0b+2off)&FF b5=0x40+(off>=123)+(off>=251) edges off 123/251 (N 172160/172288), RM7 b6,7,9,80-83 by col + RQ9 b51-55,76-79 by row */
    if ((172037) <= (n) && (n) <= (172292)) {
        off = (((n) - (172037)));
        if ((paylen) != (88)) {
            return failf("T10P446R paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((64) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10P446R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5243[7];
        _b5243[0] = (uint8_t)((pay[6]));
        _b5243[1] = (uint8_t)((pay[7]));
        _b5243[2] = (uint8_t)((pay[9]));
        _b5243[3] = (uint8_t)((pay[80]));
        _b5243[4] = (uint8_t)((pay[81]));
        _b5243[5] = (uint8_t)((pay[82]));
        _b5243[6] = (uint8_t)((pay[83]));
        hex_of(_b5243, 7, _s0); }
        strcpy(_s1, _T10P446RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P446R mtab");
        }
        { uint8_t _b5244[9];
        _b5244[0] = (uint8_t)((pay[51]));
        _b5244[1] = (uint8_t)((pay[52]));
        _b5244[2] = (uint8_t)((pay[53]));
        _b5244[3] = (uint8_t)((pay[54]));
        _b5244[4] = (uint8_t)((pay[55]));
        _b5244[5] = (uint8_t)((pay[76]));
        _b5244[6] = (uint8_t)((pay[77]));
        _b5244[7] = (uint8_t)((pay[78]));
        _b5244[8] = (uint8_t)((pay[79]));
        hex_of(_b5244, 9, _s0); }
        strcpy(_s1, _T10P446RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P446R qtab");
        }
        for (long _i5245 = 0; _i5245 < _T10P446RC_N; _i5245++) {
            b = _T10P446RC[_i5245][0]; v = _T10P446RC[_i5245][1];
            if (((pay[b])) != (v)) {
                return failf("T10P446R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P446R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205805: T10P4470 singleton 88B (sig 0e000000 NEW S0-sig, S0 88B first-hand) */
    if ((n) == (172293)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P447S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4470 const");
        }
        printf("CLOSED T10P4470 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T205810: T10P4471 singleton 88B (sig b01d0000) */
    if ((n) == (172294)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P447S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4471 const");
        }
        printf("CLOSED T10P4471 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T205815: T10P447A: 16x88B sig ccc60100 cols0-5 / 86c60100 cols6-15, raw lencode (b5 const 42, no edge), m-tab b0,4,10-13,80-83 */
    if ((172295) <= (n) && (n) <= (172310)) {
        off = (((n) - (172295)));
        if ((paylen) != (88)) {
            return failf("T10P447A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P447A lencode");
        }
        { uint8_t _b5246[10];
        _b5246[0] = (uint8_t)((pay[0]));
        _b5246[1] = (uint8_t)((pay[4]));
        _b5246[2] = (uint8_t)((pay[10]));
        _b5246[3] = (uint8_t)((pay[11]));
        _b5246[4] = (uint8_t)((pay[12]));
        _b5246[5] = (uint8_t)((pay[13]));
        _b5246[6] = (uint8_t)((pay[80]));
        _b5246[7] = (uint8_t)((pay[81]));
        _b5246[8] = (uint8_t)((pay[82]));
        _b5246[9] = (uint8_t)((pay[83]));
        hex_of(_b5246, 10, _s0); }
        strcpy(_s1, _T10P447AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P447A mtab");
        }
        for (long _i5247 = 0; _i5247 < _T10P447AC_N; _i5247++) {
            b = _T10P447AC[_i5247][0]; v = _T10P447AC[_i5247][1];
            if (((pay[b])) != (v)) {
                return failf("T10P447A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P447A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205831: T10P447C: 10x88B sig 751c0000, raw lencode (b5 const 42, no edge), m-tab b84-87 */
    if ((172311) <= (n) && (n) <= (172320)) {
        off = (((n) - (172311)));
        if ((paylen) != (88)) {
            return failf("T10P447C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P447C lencode");
        }
        { uint8_t _b5248[4];
        _b5248[0] = (uint8_t)((pay[84]));
        _b5248[1] = (uint8_t)((pay[85]));
        _b5248[2] = (uint8_t)((pay[86]));
        _b5248[3] = (uint8_t)((pay[87]));
        hex_of(_b5248, 4, _s0); }
        strcpy(_s1, _T10P447CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P447C mtab");
        }
        for (long _i5249 = 0; _i5249 < _T10P447CC_N; _i5249++) {
            b = _T10P447CC[_i5249][0]; v = _T10P447CC[_i5249][1];
            if (((pay[b])) != (v)) {
                return failf("T10P447C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P447C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205846: T10P447Q: 4x16 88B sig 7dc70100, raw lencode (b5 const 42, no edge), QM8 b20-23,80-83 by col + QR2 b84,85 by row */
    if ((172321) <= (n) && (n) <= (172384)) {
        off = (((n) - (172321)));
        if ((paylen) != (88)) {
            return failf("T10P447Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P447Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5250[8];
        _b5250[0] = (uint8_t)((pay[20]));
        _b5250[1] = (uint8_t)((pay[21]));
        _b5250[2] = (uint8_t)((pay[22]));
        _b5250[3] = (uint8_t)((pay[23]));
        _b5250[4] = (uint8_t)((pay[80]));
        _b5250[5] = (uint8_t)((pay[81]));
        _b5250[6] = (uint8_t)((pay[82]));
        _b5250[7] = (uint8_t)((pay[83]));
        hex_of(_b5250, 8, _s0); }
        strcpy(_s1, _T10P447M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P447Q mtab");
        }
        { uint8_t _b5251[2];
        _b5251[0] = (uint8_t)((pay[84]));
        _b5251[1] = (uint8_t)((pay[85]));
        hex_of(_b5251, 2, _s0); }
        strcpy(_s1, _T10P447QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P447Q rtab");
        }
        for (long _i5252 = 0; _i5252 < _T10P447QC_N; _i5252++) {
            b = _T10P447QC[_i5252][0]; v = _T10P447QC[_i5252][1];
            if (((pay[b])) != (v)) {
                return failf("T10P447Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P447Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205865: T10P447R: 256x88B sig d9771c00, counter b4=(0xc3+2off)&FF b5=0x42+(off>=31)+(off>=159) edges off 31/159 (N 172416/172544), RM8 b28-31,80-83 by col + RQ8 b20-23,76-79 by row */
    if ((172385) <= (n) && (n) <= (172640)) {
        off = (((n) - (172385)));
        if ((paylen) != (88)) {
            return failf("T10P447R paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((66) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10P447R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5253[8];
        _b5253[0] = (uint8_t)((pay[28]));
        _b5253[1] = (uint8_t)((pay[29]));
        _b5253[2] = (uint8_t)((pay[30]));
        _b5253[3] = (uint8_t)((pay[31]));
        _b5253[4] = (uint8_t)((pay[80]));
        _b5253[5] = (uint8_t)((pay[81]));
        _b5253[6] = (uint8_t)((pay[82]));
        _b5253[7] = (uint8_t)((pay[83]));
        hex_of(_b5253, 8, _s0); }
        strcpy(_s1, _T10P447RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P447R mtab");
        }
        { uint8_t _b5254[8];
        _b5254[0] = (uint8_t)((pay[20]));
        _b5254[1] = (uint8_t)((pay[21]));
        _b5254[2] = (uint8_t)((pay[22]));
        _b5254[3] = (uint8_t)((pay[23]));
        _b5254[4] = (uint8_t)((pay[76]));
        _b5254[5] = (uint8_t)((pay[77]));
        _b5254[6] = (uint8_t)((pay[78]));
        _b5254[7] = (uint8_t)((pay[79]));
        hex_of(_b5254, 8, _s0); }
        strcpy(_s1, _T10P447RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P447R qtab");
        }
        for (long _i5255 = 0; _i5255 < _T10P447RC_N; _i5255++) {
            b = _T10P447RC[_i5255][0]; v = _T10P447RC[_i5255][1];
            if (((pay[b])) != (v)) {
                return failf("T10P447R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P447R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205884: T10P4480 singleton 88B (sig 0e000000, S0 88B first-hand) */
    if ((n) == (172641)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P448S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4480 const");
        }
        printf("CLOSED T10P4480 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T205889: T10P4481 singleton 88B (sig ff1c0000) */
    if ((n) == (172642)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P448S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4481 const");
        }
        printf("CLOSED T10P4481 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T205894: T10P448A: 16x88B sig ffc40100, raw lencode (b5 const 44, no edge), m-tab b4,32-35,80-83 */
    if ((172643) <= (n) && (n) <= (172658)) {
        off = (((n) - (172643)));
        if ((paylen) != (88)) {
            return failf("T10P448A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P448A lencode");
        }
        { uint8_t _b5256[9];
        _b5256[0] = (uint8_t)((pay[4]));
        _b5256[1] = (uint8_t)((pay[32]));
        _b5256[2] = (uint8_t)((pay[33]));
        _b5256[3] = (uint8_t)((pay[34]));
        _b5256[4] = (uint8_t)((pay[35]));
        _b5256[5] = (uint8_t)((pay[80]));
        _b5256[6] = (uint8_t)((pay[81]));
        _b5256[7] = (uint8_t)((pay[82]));
        _b5256[8] = (uint8_t)((pay[83]));
        hex_of(_b5256, 9, _s0); }
        strcpy(_s1, _T10P448AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P448A mtab");
        }
        for (long _i5257 = 0; _i5257 < _T10P448AC_N; _i5257++) {
            b = _T10P448AC[_i5257][0]; v = _T10P448AC[_i5257][1];
            if (((pay[b])) != (v)) {
                return failf("T10P448A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P448A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205910: T10P448C: 10x88B sig 021c0000, raw lencode (b5 const 44, no edge), m-tab b84-87 */
    if ((172659) <= (n) && (n) <= (172668)) {
        off = (((n) - (172659)));
        if ((paylen) != (88)) {
            return failf("T10P448C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P448C lencode");
        }
        { uint8_t _b5258[4];
        _b5258[0] = (uint8_t)((pay[84]));
        _b5258[1] = (uint8_t)((pay[85]));
        _b5258[2] = (uint8_t)((pay[86]));
        _b5258[3] = (uint8_t)((pay[87]));
        hex_of(_b5258, 4, _s0); }
        strcpy(_s1, _T10P448CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P448C mtab");
        }
        for (long _i5259 = 0; _i5259 < _T10P448CC_N; _i5259++) {
            b = _T10P448CC[_i5259][0]; v = _T10P448CC[_i5259][1];
            if (((pay[b])) != (v)) {
                return failf("T10P448C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P448C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205925: T10P448Q: 4x16 88B sig 02c40100, raw lencode (b5 edge Q-off 3/N 172672 44->45), QM8 b40-43,80-83 by col + QR3 b84-86 by row */
    if ((172669) <= (n) && (n) <= (172732)) {
        off = (((n) - (172669)));
        if ((paylen) != (88)) {
            return failf("T10P448Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P448Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5260[8];
        _b5260[0] = (uint8_t)((pay[40]));
        _b5260[1] = (uint8_t)((pay[41]));
        _b5260[2] = (uint8_t)((pay[42]));
        _b5260[3] = (uint8_t)((pay[43]));
        _b5260[4] = (uint8_t)((pay[80]));
        _b5260[5] = (uint8_t)((pay[81]));
        _b5260[6] = (uint8_t)((pay[82]));
        _b5260[7] = (uint8_t)((pay[83]));
        hex_of(_b5260, 8, _s0); }
        strcpy(_s1, _T10P448M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P448Q mtab");
        }
        { uint8_t _b5261[3];
        _b5261[0] = (uint8_t)((pay[84]));
        _b5261[1] = (uint8_t)((pay[85]));
        _b5261[2] = (uint8_t)((pay[86]));
        hex_of(_b5261, 3, _s0); }
        strcpy(_s1, _T10P448QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P448Q rtab");
        }
        for (long _i5262 = 0; _i5262 < _T10P448QC_N; _i5262++) {
            b = _T10P448QC[_i5262][0]; v = _T10P448QC[_i5262][1];
            if (((pay[b])) != (v)) {
                return failf("T10P448Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P448Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205944: T10P448R: 256x88B sig 028c cols0-1 / 0290 cols2-15 (b1 colv), counter b4=(0x7b+2off)&FF b5=0x45+(off>=67)+(off>=195) edges off 67/195 (N 172800/172928), RM10 b1,30,31,39,46,47,76-79 by col + RQ8 b40-43,80-83 by row */
    if ((172733) <= (n) && (n) <= (172988)) {
        off = (((n) - (172733)));
        if ((paylen) != (88)) {
            return failf("T10P448R paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((69) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10P448R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5263[10];
        _b5263[0] = (uint8_t)((pay[1]));
        _b5263[1] = (uint8_t)((pay[30]));
        _b5263[2] = (uint8_t)((pay[31]));
        _b5263[3] = (uint8_t)((pay[39]));
        _b5263[4] = (uint8_t)((pay[46]));
        _b5263[5] = (uint8_t)((pay[47]));
        _b5263[6] = (uint8_t)((pay[76]));
        _b5263[7] = (uint8_t)((pay[77]));
        _b5263[8] = (uint8_t)((pay[78]));
        _b5263[9] = (uint8_t)((pay[79]));
        hex_of(_b5263, 10, _s0); }
        strcpy(_s1, _T10P448RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P448R mtab");
        }
        { uint8_t _b5264[8];
        _b5264[0] = (uint8_t)((pay[40]));
        _b5264[1] = (uint8_t)((pay[41]));
        _b5264[2] = (uint8_t)((pay[42]));
        _b5264[3] = (uint8_t)((pay[43]));
        _b5264[4] = (uint8_t)((pay[80]));
        _b5264[5] = (uint8_t)((pay[81]));
        _b5264[6] = (uint8_t)((pay[82]));
        _b5264[7] = (uint8_t)((pay[83]));
        hex_of(_b5264, 8, _s0); }
        strcpy(_s1, _T10P448RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P448R qtab");
        }
        for (long _i5265 = 0; _i5265 < _T10P448RC_N; _i5265++) {
            b = _T10P448RC[_i5265][0]; v = _T10P448RC[_i5265][1];
            if (((pay[b])) != (v)) {
                return failf("T10P448R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P448R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205963: T10P4490 singleton 88B (sig 0e000000, S0 88B first-hand) */
    if ((n) == (172989)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P449S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4490 const");
        }
        printf("CLOSED T10P4490 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T205968: T10P4491 singleton 88B (sig 021c0000 S1==C sig first-hand) */
    if ((n) == (172990)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P449S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4491 const");
        }
        printf("CLOSED T10P4491 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T205973: T10P449A: 16x88B sig 02440100, raw lencode (b5 const 47, no edge), m-tab b4,51-55,80-83 */
    if ((172991) <= (n) && (n) <= (173006)) {
        off = (((n) - (172991)));
        if ((paylen) != (88)) {
            return failf("T10P449A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P449A lencode");
        }
        { uint8_t _b5266[10];
        _b5266[0] = (uint8_t)((pay[4]));
        _b5266[1] = (uint8_t)((pay[51]));
        _b5266[2] = (uint8_t)((pay[52]));
        _b5266[3] = (uint8_t)((pay[53]));
        _b5266[4] = (uint8_t)((pay[54]));
        _b5266[5] = (uint8_t)((pay[55]));
        _b5266[6] = (uint8_t)((pay[80]));
        _b5266[7] = (uint8_t)((pay[81]));
        _b5266[8] = (uint8_t)((pay[82]));
        _b5266[9] = (uint8_t)((pay[83]));
        hex_of(_b5266, 10, _s0); }
        strcpy(_s1, _T10P449AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P449A mtab");
        }
        for (long _i5267 = 0; _i5267 < _T10P449AC_N; _i5267++) {
            b = _T10P449AC[_i5267][0]; v = _T10P449AC[_i5267][1];
            if (((pay[b])) != (v)) {
                return failf("T10P449A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P449A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T205989: T10P449C: 10x88B sig 021c0000, raw lencode (b5 const 47, no edge), m-tab b52,84-87 */
    if ((173007) <= (n) && (n) <= (173016)) {
        off = (((n) - (173007)));
        if ((paylen) != (88)) {
            return failf("T10P449C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P449C lencode");
        }
        { uint8_t _b5268[5];
        _b5268[0] = (uint8_t)((pay[52]));
        _b5268[1] = (uint8_t)((pay[84]));
        _b5268[2] = (uint8_t)((pay[85]));
        _b5268[3] = (uint8_t)((pay[86]));
        _b5268[4] = (uint8_t)((pay[87]));
        hex_of(_b5268, 5, _s0); }
        strcpy(_s1, _T10P449CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P449C mtab");
        }
        for (long _i5269 = 0; _i5269 < _T10P449CC_N; _i5269++) {
            b = _T10P449CC[_i5269][0]; v = _T10P449CC[_i5269][1];
            if (((pay[b])) != (v)) {
                return failf("T10P449C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P449C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206004: T10P449Q: 4x16 88B sig 2cc00100, raw lencode (b5 edge Q-off 39/N 173056 47->48), QM6 b6,7,80-83 by col + QR3 b84-86 by row */
    if ((173017) <= (n) && (n) <= (173080)) {
        off = (((n) - (173017)));
        if ((paylen) != (88)) {
            return failf("T10P449Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P449Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5270[6];
        _b5270[0] = (uint8_t)((pay[6]));
        _b5270[1] = (uint8_t)((pay[7]));
        _b5270[2] = (uint8_t)((pay[80]));
        _b5270[3] = (uint8_t)((pay[81]));
        _b5270[4] = (uint8_t)((pay[82]));
        _b5270[5] = (uint8_t)((pay[83]));
        hex_of(_b5270, 6, _s0); }
        strcpy(_s1, _T10P449M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P449Q mtab");
        }
        { uint8_t _b5271[3];
        _b5271[0] = (uint8_t)((pay[84]));
        _b5271[1] = (uint8_t)((pay[85]));
        _b5271[2] = (uint8_t)((pay[86]));
        hex_of(_b5271, 3, _s0); }
        strcpy(_s1, _T10P449QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P449Q rtab");
        }
        for (long _i5272 = 0; _i5272 < _T10P449QC_N; _i5272++) {
            b = _T10P449QC[_i5272][0]; v = _T10P449QC[_i5272][1];
            if (((pay[b])) != (v)) {
                return failf("T10P449Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P449Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206023: T10P449R: 256x88B sig 5c021c00, counter b4=(0x33+2off)&FF b5=0x48+(off>=103)+(off>=231) edges off 103/231 (N 173184/173312), RM7 b13,14,15,76-79 by col + RQ6 b6,7,80-83 by row */
    if ((173081) <= (n) && (n) <= (173336)) {
        off = (((n) - (173081)));
        if ((paylen) != (88)) {
            return failf("T10P449R paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((72) + ((off) >= (103)))) + ((off) >= (231))))) {
            return failf("T10P449R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5273[7];
        _b5273[0] = (uint8_t)((pay[13]));
        _b5273[1] = (uint8_t)((pay[14]));
        _b5273[2] = (uint8_t)((pay[15]));
        _b5273[3] = (uint8_t)((pay[76]));
        _b5273[4] = (uint8_t)((pay[77]));
        _b5273[5] = (uint8_t)((pay[78]));
        _b5273[6] = (uint8_t)((pay[79]));
        hex_of(_b5273, 7, _s0); }
        strcpy(_s1, _T10P449RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P449R mtab");
        }
        { uint8_t _b5274[6];
        _b5274[0] = (uint8_t)((pay[6]));
        _b5274[1] = (uint8_t)((pay[7]));
        _b5274[2] = (uint8_t)((pay[80]));
        _b5274[3] = (uint8_t)((pay[81]));
        _b5274[4] = (uint8_t)((pay[82]));
        _b5274[5] = (uint8_t)((pay[83]));
        hex_of(_b5274, 6, _s0); }
        strcpy(_s1, _T10P449RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P449R qtab");
        }
        for (long _i5275 = 0; _i5275 < _T10P449RC_N; _i5275++) {
            b = _T10P449RC[_i5275][0]; v = _T10P449RC[_i5275][1];
            if (((pay[b])) != (v)) {
                return failf("T10P449R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P449R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206042: T10P4500 singleton 88B (sig 0e000000, S0 88B first-hand) */
    if ((n) == (173337)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P450S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4500 const");
        }
        printf("CLOSED T10P4500 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T206047: T10P4501 singleton 88B (sig 811c0000 S1==C sig first-hand) */
    if ((n) == (173338)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P450S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4501 const");
        }
        printf("CLOSED T10P4501 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T206052: T10P450A: 16x88B sig 11c80100, raw lencode (b5 const 4a, no edge), m-tab b4,20-23,80-83 */
    if ((173339) <= (n) && (n) <= (173354)) {
        off = (((n) - (173339)));
        if ((paylen) != (88)) {
            return failf("T10P450A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P450A lencode");
        }
        { uint8_t _b5276[9];
        _b5276[0] = (uint8_t)((pay[4]));
        _b5276[1] = (uint8_t)((pay[20]));
        _b5276[2] = (uint8_t)((pay[21]));
        _b5276[3] = (uint8_t)((pay[22]));
        _b5276[4] = (uint8_t)((pay[23]));
        _b5276[5] = (uint8_t)((pay[80]));
        _b5276[6] = (uint8_t)((pay[81]));
        _b5276[7] = (uint8_t)((pay[82]));
        _b5276[8] = (uint8_t)((pay[83]));
        hex_of(_b5276, 9, _s0); }
        strcpy(_s1, _T10P450AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P450A mtab");
        }
        for (long _i5277 = 0; _i5277 < _T10P450AC_N; _i5277++) {
            b = _T10P450AC[_i5277][0]; v = _T10P450AC[_i5277][1];
            if (((pay[b])) != (v)) {
                return failf("T10P450A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P450A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206068: T10P450C: 10x88B sig 811c0000, raw lencode (b5 const 4a, no edge), m-tab b20,84-87 */
    if ((173355) <= (n) && (n) <= (173364)) {
        off = (((n) - (173355)));
        if ((paylen) != (88)) {
            return failf("T10P450C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P450C lencode");
        }
        { uint8_t _b5278[5];
        _b5278[0] = (uint8_t)((pay[20]));
        _b5278[1] = (uint8_t)((pay[84]));
        _b5278[2] = (uint8_t)((pay[85]));
        _b5278[3] = (uint8_t)((pay[86]));
        _b5278[4] = (uint8_t)((pay[87]));
        hex_of(_b5278, 5, _s0); }
        strcpy(_s1, _T10P450CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P450C mtab");
        }
        for (long _i5279 = 0; _i5279 < _T10P450CC_N; _i5279++) {
            b = _T10P450CC[_i5279][0]; v = _T10P450CC[_i5279][1];
            if (((pay[b])) != (v)) {
                return failf("T10P450C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P450C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206083: T10P450Q: 4x16 88B sig 10c80100, raw lencode (b5 const 4a, no edge), QM8 b28-31,80-83 by col + QR1 b84 by row */
    if ((173365) <= (n) && (n) <= (173428)) {
        off = (((n) - (173365)));
        if ((paylen) != (88)) {
            return failf("T10P450Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P450Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5280[8];
        _b5280[0] = (uint8_t)((pay[28]));
        _b5280[1] = (uint8_t)((pay[29]));
        _b5280[2] = (uint8_t)((pay[30]));
        _b5280[3] = (uint8_t)((pay[31]));
        _b5280[4] = (uint8_t)((pay[80]));
        _b5280[5] = (uint8_t)((pay[81]));
        _b5280[6] = (uint8_t)((pay[82]));
        _b5280[7] = (uint8_t)((pay[83]));
        hex_of(_b5280, 8, _s0); }
        strcpy(_s1, _T10P450M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P450Q mtab");
        }
        { uint8_t _b5281[1];
        _b5281[0] = (uint8_t)((pay[84]));
        hex_of(_b5281, 1, _s0); }
        strcpy(_s1, _T10P450QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P450Q rtab");
        }
        for (long _i5282 = 0; _i5282 < _T10P450QC_N; _i5282++) {
            b = _T10P450QC[_i5282][0]; v = _T10P450QC[_i5282][1];
            if (((pay[b])) != (v)) {
                return failf("T10P450Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P450Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206102: T10P450R: 256x88B sig rows0-3 33531f00 / r4 1f541f00 / r5 21541f00 / r6-9 175a1f00 / r10 035b1f00 / r11-13 91ab1f00 / r14-15 3fac1f00 (b0,1 rowv), counter b4=(0xeb+2off)&FF b5=0x4a+(off>=11)+(off>=139) edges off 11/139 (N 173440/173568), RM11 b28-30,34-37,80-83 by col + RQ8 b0,1,19,27,76-79 by row */
    if ((173429) <= (n) && (n) <= (173684)) {
        off = (((n) - (173429)));
        if ((paylen) != (88)) {
            return failf("T10P450R paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((74) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10P450R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5283[11];
        _b5283[0] = (uint8_t)((pay[28]));
        _b5283[1] = (uint8_t)((pay[29]));
        _b5283[2] = (uint8_t)((pay[30]));
        _b5283[3] = (uint8_t)((pay[34]));
        _b5283[4] = (uint8_t)((pay[35]));
        _b5283[5] = (uint8_t)((pay[36]));
        _b5283[6] = (uint8_t)((pay[37]));
        _b5283[7] = (uint8_t)((pay[80]));
        _b5283[8] = (uint8_t)((pay[81]));
        _b5283[9] = (uint8_t)((pay[82]));
        _b5283[10] = (uint8_t)((pay[83]));
        hex_of(_b5283, 11, _s0); }
        strcpy(_s1, _T10P450RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P450R mtab");
        }
        { uint8_t _b5284[8];
        _b5284[0] = (uint8_t)((pay[0]));
        _b5284[1] = (uint8_t)((pay[1]));
        _b5284[2] = (uint8_t)((pay[19]));
        _b5284[3] = (uint8_t)((pay[27]));
        _b5284[4] = (uint8_t)((pay[76]));
        _b5284[5] = (uint8_t)((pay[77]));
        _b5284[6] = (uint8_t)((pay[78]));
        _b5284[7] = (uint8_t)((pay[79]));
        hex_of(_b5284, 8, _s0); }
        strcpy(_s1, _T10P450RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P450R qtab");
        }
        for (long _i5285 = 0; _i5285 < _T10P450RC_N; _i5285++) {
            b = _T10P450RC[_i5285][0]; v = _T10P450RC[_i5285][1];
            if (((pay[b])) != (v)) {
                return failf("T10P450R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P450R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206121: T10P4510 singleton 88B (sig 0e000000, S0 88B first-hand) */
    if ((n) == (173685)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P451S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4510 const");
        }
        printf("CLOSED T10P4510 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T206126: T10P4511 singleton 88B (sig c71d0000 S1==C sig first-hand) */
    if ((n) == (173686)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P451S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4511 const");
        }
        printf("CLOSED T10P4511 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T206131: T10P451A: 16x88B sig c7c90100, raw lencode (b5 edge A-off 9/N 173696 4c->4d), m-tab b4,5,40-43,80-83 */
    if ((173687) <= (n) && (n) <= (173702)) {
        off = (((n) - (173687)));
        if ((paylen) != (88)) {
            return failf("T10P451A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P451A lencode");
        }
        { uint8_t _b5286[10];
        _b5286[0] = (uint8_t)((pay[4]));
        _b5286[1] = (uint8_t)((pay[5]));
        _b5286[2] = (uint8_t)((pay[40]));
        _b5286[3] = (uint8_t)((pay[41]));
        _b5286[4] = (uint8_t)((pay[42]));
        _b5286[5] = (uint8_t)((pay[43]));
        _b5286[6] = (uint8_t)((pay[80]));
        _b5286[7] = (uint8_t)((pay[81]));
        _b5286[8] = (uint8_t)((pay[82]));
        _b5286[9] = (uint8_t)((pay[83]));
        hex_of(_b5286, 10, _s0); }
        strcpy(_s1, _T10P451AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P451A mtab");
        }
        for (long _i5287 = 0; _i5287 < _T10P451AC_N; _i5287++) {
            b = _T10P451AC[_i5287][0]; v = _T10P451AC[_i5287][1];
            if (((pay[b])) != (v)) {
                return failf("T10P451A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P451A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206147: T10P451C: 10x88B sig c71d0000, raw lencode (b5 const 4d, no edge), m-tab b84-86 */
    if ((173703) <= (n) && (n) <= (173712)) {
        off = (((n) - (173703)));
        if ((paylen) != (88)) {
            return failf("T10P451C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P451C lencode");
        }
        { uint8_t _b5288[3];
        _b5288[0] = (uint8_t)((pay[84]));
        _b5288[1] = (uint8_t)((pay[85]));
        _b5288[2] = (uint8_t)((pay[86]));
        hex_of(_b5288, 3, _s0); }
        strcpy(_s1, _T10P451CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P451C mtab");
        }
        for (long _i5289 = 0; _i5289 < _T10P451CC_N; _i5289++) {
            b = _T10P451CC[_i5289][0]; v = _T10P451CC[_i5289][1];
            if (((pay[b])) != (v)) {
                return failf("T10P451C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P451C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206161: T10P451Q: 4x16 88B sig c7e10100, raw lencode (b5 const 4d, no edge), QM9 b40-42,46,47,80-83 by col + QR5 b38,84-87 by row */
    if ((173713) <= (n) && (n) <= (173776)) {
        off = (((n) - (173713)));
        if ((paylen) != (88)) {
            return failf("T10P451Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P451Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5290[9];
        _b5290[0] = (uint8_t)((pay[40]));
        _b5290[1] = (uint8_t)((pay[41]));
        _b5290[2] = (uint8_t)((pay[42]));
        _b5290[3] = (uint8_t)((pay[46]));
        _b5290[4] = (uint8_t)((pay[47]));
        _b5290[5] = (uint8_t)((pay[80]));
        _b5290[6] = (uint8_t)((pay[81]));
        _b5290[7] = (uint8_t)((pay[82]));
        _b5290[8] = (uint8_t)((pay[83]));
        hex_of(_b5290, 9, _s0); }
        strcpy(_s1, _T10P451M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P451Q mtab");
        }
        { uint8_t _b5291[5];
        _b5291[0] = (uint8_t)((pay[38]));
        _b5291[1] = (uint8_t)((pay[84]));
        _b5291[2] = (uint8_t)((pay[85]));
        _b5291[3] = (uint8_t)((pay[86]));
        _b5291[4] = (uint8_t)((pay[87]));
        hex_of(_b5291, 5, _s0); }
        strcpy(_s1, _T10P451QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P451Q rtab");
        }
        for (long _i5292 = 0; _i5292 < _T10P451QC_N; _i5292++) {
            b = _T10P451QC[_i5292][0]; v = _T10P451QC[_i5292][1];
            if (((pay[b])) != (v)) {
                return failf("T10P451Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P451Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206181: T10P451R: 256x88B sig c7e11d00, counter b4=(0xa3+2off)&FF b5=0x4d+(off>=47)+(off>=175) edges off 47/175 (N 173824/173952), RM6 b52,53,80-83 by col + RQ9 b40-42,46,47,76-79 by row */
    if ((173777) <= (n) && (n) <= (174032)) {
        off = (((n) - (173777)));
        if ((paylen) != (88)) {
            return failf("T10P451R paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((77) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10P451R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5293[6];
        _b5293[0] = (uint8_t)((pay[52]));
        _b5293[1] = (uint8_t)((pay[53]));
        _b5293[2] = (uint8_t)((pay[80]));
        _b5293[3] = (uint8_t)((pay[81]));
        _b5293[4] = (uint8_t)((pay[82]));
        _b5293[5] = (uint8_t)((pay[83]));
        hex_of(_b5293, 6, _s0); }
        strcpy(_s1, _T10P451RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P451R mtab");
        }
        { uint8_t _b5294[9];
        _b5294[0] = (uint8_t)((pay[40]));
        _b5294[1] = (uint8_t)((pay[41]));
        _b5294[2] = (uint8_t)((pay[42]));
        _b5294[3] = (uint8_t)((pay[46]));
        _b5294[4] = (uint8_t)((pay[47]));
        _b5294[5] = (uint8_t)((pay[76]));
        _b5294[6] = (uint8_t)((pay[77]));
        _b5294[7] = (uint8_t)((pay[78]));
        _b5294[8] = (uint8_t)((pay[79]));
        hex_of(_b5294, 9, _s0); }
        strcpy(_s1, _T10P451RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P451R qtab");
        }
        for (long _i5295 = 0; _i5295 < _T10P451RC_N; _i5295++) {
            b = _T10P451RC[_i5295][0]; v = _T10P451RC[_i5295][1];
            if (((pay[b])) != (v)) {
                return failf("T10P451R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P451R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206200: T10P4520 singleton 88B (sig 0e000000, S0 88B first-hand) */
    if ((n) == (174033)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P452S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4520 const");
        }
        printf("CLOSED T10P4520 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T206205: T10P4521 singleton 88B (sig c71d0000) */
    if ((n) == (174034)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P452S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4521 const");
        }
        printf("CLOSED T10P4521 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T206210: T10P452A: 16x88B sig 7cdc0100, raw lencode (b5 const 4f, no edge), m-tab b4,6-10,80-83 */
    if ((174035) <= (n) && (n) <= (174050)) {
        off = (((n) - (174035)));
        if ((paylen) != (88)) {
            return failf("T10P452A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P452A lencode");
        }
        { uint8_t _b5296[10];
        _b5296[0] = (uint8_t)((pay[4]));
        _b5296[1] = (uint8_t)((pay[6]));
        _b5296[2] = (uint8_t)((pay[7]));
        _b5296[3] = (uint8_t)((pay[8]));
        _b5296[4] = (uint8_t)((pay[9]));
        _b5296[5] = (uint8_t)((pay[10]));
        _b5296[6] = (uint8_t)((pay[80]));
        _b5296[7] = (uint8_t)((pay[81]));
        _b5296[8] = (uint8_t)((pay[82]));
        _b5296[9] = (uint8_t)((pay[83]));
        hex_of(_b5296, 10, _s0); }
        strcpy(_s1, _T10P452AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P452A mtab");
        }
        for (long _i5297 = 0; _i5297 < _T10P452AC_N; _i5297++) {
            b = _T10P452AC[_i5297][0]; v = _T10P452AC[_i5297][1];
            if (((pay[b])) != (v)) {
                return failf("T10P452A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P452A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206226: T10P452C: 10x88B sig c81e0000, raw lencode (b5 const 4f, no edge), m-tab b84-87 */
    if ((174051) <= (n) && (n) <= (174060)) {
        off = (((n) - (174051)));
        if ((paylen) != (88)) {
            return failf("T10P452C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P452C lencode");
        }
        { uint8_t _b5298[4];
        _b5298[0] = (uint8_t)((pay[84]));
        _b5298[1] = (uint8_t)((pay[85]));
        _b5298[2] = (uint8_t)((pay[86]));
        _b5298[3] = (uint8_t)((pay[87]));
        hex_of(_b5298, 4, _s0); }
        strcpy(_s1, _T10P452CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P452C mtab");
        }
        for (long _i5299 = 0; _i5299 < _T10P452CC_N; _i5299++) {
            b = _T10P452CC[_i5299][0]; v = _T10P452CC[_i5299][1];
            if (((pay[b])) != (v)) {
                return failf("T10P452C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P452C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206240: T10P452Q: 4x16 88B sig 2ffb0100, raw lencode (b5 carry Q-off 18->19 N 174079->174080 4fff->5001), QM9 b0,10-13,80-83 by col + QR1 b84 by row */
    if ((174061) <= (n) && (n) <= (174124)) {
        off = (((n) - (174061)));
        if ((paylen) != (88)) {
            return failf("T10P452Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P452Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5300[9];
        _b5300[0] = (uint8_t)((pay[0]));
        _b5300[1] = (uint8_t)((pay[10]));
        _b5300[2] = (uint8_t)((pay[11]));
        _b5300[3] = (uint8_t)((pay[12]));
        _b5300[4] = (uint8_t)((pay[13]));
        _b5300[5] = (uint8_t)((pay[80]));
        _b5300[6] = (uint8_t)((pay[81]));
        _b5300[7] = (uint8_t)((pay[82]));
        _b5300[8] = (uint8_t)((pay[83]));
        hex_of(_b5300, 9, _s0); }
        strcpy(_s1, _T10P452M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P452Q mtab");
        }
        { uint8_t _b5301[1];
        _b5301[0] = (uint8_t)((pay[84]));
        hex_of(_b5301, 1, _s0); }
        strcpy(_s1, _T10P452QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P452Q rtab");
        }
        for (long _i5302 = 0; _i5302 < _T10P452QC_N; _i5302++) {
            b = _T10P452QC[_i5302][0]; v = _T10P452QC[_i5302][1];
            if (((pay[b])) != (v)) {
                return failf("T10P452Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P452Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206259: T10P452R: 256x88B sig 2fb11f00, counter b4=(0x5b+2off)&FF b5=0x50+(off>=83)+(off>=211) edges off 83/211 (N 174208/174336), RM7 b16-18,80-83 by col + RQ9 b0,10-13,76-79 by row */
    if ((174125) <= (n) && (n) <= (174380)) {
        off = (((n) - (174125)));
        if ((paylen) != (88)) {
            return failf("T10P452R paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((80) + ((off) >= (83)))) + ((off) >= (211))))) {
            return failf("T10P452R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5303[7];
        _b5303[0] = (uint8_t)((pay[16]));
        _b5303[1] = (uint8_t)((pay[17]));
        _b5303[2] = (uint8_t)((pay[18]));
        _b5303[3] = (uint8_t)((pay[80]));
        _b5303[4] = (uint8_t)((pay[81]));
        _b5303[5] = (uint8_t)((pay[82]));
        _b5303[6] = (uint8_t)((pay[83]));
        hex_of(_b5303, 7, _s0); }
        strcpy(_s1, _T10P452RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P452R mtab");
        }
        { uint8_t _b5304[9];
        _b5304[0] = (uint8_t)((pay[0]));
        _b5304[1] = (uint8_t)((pay[10]));
        _b5304[2] = (uint8_t)((pay[11]));
        _b5304[3] = (uint8_t)((pay[12]));
        _b5304[4] = (uint8_t)((pay[13]));
        _b5304[5] = (uint8_t)((pay[76]));
        _b5304[6] = (uint8_t)((pay[77]));
        _b5304[7] = (uint8_t)((pay[78]));
        _b5304[8] = (uint8_t)((pay[79]));
        hex_of(_b5304, 9, _s0); }
        strcpy(_s1, _T10P452RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P452R qtab");
        }
        for (long _i5305 = 0; _i5305 < _T10P452RC_N; _i5305++) {
            b = _T10P452RC[_i5305][0]; v = _T10P452RC[_i5305][1];
            if (((pay[b])) != (v)) {
                return failf("T10P452R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P452R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206278: T10P4530 singleton 88B (sig 0f000000, S0 88B first-hand) */
    if ((n) == (174381)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P453S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4530 const");
        }
        printf("CLOSED T10P4530 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T206283: T10P4531 singleton 88B (sig b01f0000) */
    if ((n) == (174382)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P453S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4531 const");
        }
        printf("CLOSED T10P4531 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T206288: T10P453A: 16x88B sig 0dfb0100, raw lencode (b5 const 52, no edge), m-tab b4,28-30,80-83 */
    if ((174383) <= (n) && (n) <= (174398)) {
        off = (((n) - (174383)));
        if ((paylen) != (88)) {
            return failf("T10P453A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P453A lencode");
        }
        { uint8_t _b5306[8];
        _b5306[0] = (uint8_t)((pay[4]));
        _b5306[1] = (uint8_t)((pay[28]));
        _b5306[2] = (uint8_t)((pay[29]));
        _b5306[3] = (uint8_t)((pay[30]));
        _b5306[4] = (uint8_t)((pay[80]));
        _b5306[5] = (uint8_t)((pay[81]));
        _b5306[6] = (uint8_t)((pay[82]));
        _b5306[7] = (uint8_t)((pay[83]));
        hex_of(_b5306, 8, _s0); }
        strcpy(_s1, _T10P453AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P453A mtab");
        }
        for (long _i5307 = 0; _i5307 < _T10P453AC_N; _i5307++) {
            b = _T10P453AC[_i5307][0]; v = _T10P453AC[_i5307][1];
            if (((pay[b])) != (v)) {
                return failf("T10P453A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P453A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206304: T10P453C: 10x88B sig ec1f0000, raw lencode (b5 const 52, no edge), m-tab b84,85 */
    if ((174399) <= (n) && (n) <= (174408)) {
        off = (((n) - (174399)));
        if ((paylen) != (88)) {
            return failf("T10P453C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P453C lencode");
        }
        { uint8_t _b5308[2];
        _b5308[0] = (uint8_t)((pay[84]));
        _b5308[1] = (uint8_t)((pay[85]));
        hex_of(_b5308, 2, _s0); }
        strcpy(_s1, _T10P453CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P453C mtab");
        }
        for (long _i5309 = 0; _i5309 < _T10P453CC_N; _i5309++) {
            b = _T10P453CC[_i5309][0]; v = _T10P453CC[_i5309][1];
            if (((pay[b])) != (v)) {
                return failf("T10P453C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P453C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206318: T10P453Q: 4x16 88B sig ecfb0100, raw lencode (b5 carry Q-off 54->55 N 174463->174464 52ff->5301), QM7 b32-34,80-83 by col + QR4 b84-87 by row */
    if ((174409) <= (n) && (n) <= (174472)) {
        off = (((n) - (174409)));
        if ((paylen) != (88)) {
            return failf("T10P453Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P453Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5310[7];
        _b5310[0] = (uint8_t)((pay[32]));
        _b5310[1] = (uint8_t)((pay[33]));
        _b5310[2] = (uint8_t)((pay[34]));
        _b5310[3] = (uint8_t)((pay[80]));
        _b5310[4] = (uint8_t)((pay[81]));
        _b5310[5] = (uint8_t)((pay[82]));
        _b5310[6] = (uint8_t)((pay[83]));
        hex_of(_b5310, 7, _s0); }
        strcpy(_s1, _T10P453M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P453Q mtab");
        }
        { uint8_t _b5311[4];
        _b5311[0] = (uint8_t)((pay[84]));
        _b5311[1] = (uint8_t)((pay[85]));
        _b5311[2] = (uint8_t)((pay[86]));
        _b5311[3] = (uint8_t)((pay[87]));
        hex_of(_b5311, 4, _s0); }
        strcpy(_s1, _T10P453QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P453Q rtab");
        }
        for (long _i5312 = 0; _i5312 < _T10P453QC_N; _i5312++) {
            b = _T10P453QC[_i5312][0]; v = _T10P453QC[_i5312][1];
            if (((pay[b])) != (v)) {
                return failf("T10P453Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P453Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206337: T10P453R: 256x88B sig ecbf1f00, counter b4=(0x13+2off)&FF b5=0x53+(off>=119)+(off>=247) edges off 119/247 (N 174592/174720), RM7 b40-42,80-83 by col + RQ7 b32-34,76-79 by row */
    if ((174473) <= (n) && (n) <= (174728)) {
        off = (((n) - (174473)));
        if ((paylen) != (88)) {
            return failf("T10P453R paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((83) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10P453R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5313[7];
        _b5313[0] = (uint8_t)((pay[40]));
        _b5313[1] = (uint8_t)((pay[41]));
        _b5313[2] = (uint8_t)((pay[42]));
        _b5313[3] = (uint8_t)((pay[80]));
        _b5313[4] = (uint8_t)((pay[81]));
        _b5313[5] = (uint8_t)((pay[82]));
        _b5313[6] = (uint8_t)((pay[83]));
        hex_of(_b5313, 7, _s0); }
        strcpy(_s1, _T10P453RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P453R mtab");
        }
        { uint8_t _b5314[7];
        _b5314[0] = (uint8_t)((pay[32]));
        _b5314[1] = (uint8_t)((pay[33]));
        _b5314[2] = (uint8_t)((pay[34]));
        _b5314[3] = (uint8_t)((pay[76]));
        _b5314[4] = (uint8_t)((pay[77]));
        _b5314[5] = (uint8_t)((pay[78]));
        _b5314[6] = (uint8_t)((pay[79]));
        hex_of(_b5314, 7, _s0); }
        strcpy(_s1, _T10P453RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P453R qtab");
        }
        for (long _i5315 = 0; _i5315 < _T10P453RC_N; _i5315++) {
            b = _T10P453RC[_i5315][0]; v = _T10P453RC[_i5315][1];
            if (((pay[b])) != (v)) {
                return failf("T10P453R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P453R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206356: T10P4540 singleton 88B (sig 0f000000, S0 88B first-hand) */
    if ((n) == (174729)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P454S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4540 const");
        }
        printf("CLOSED T10P4540 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T206361: T10P4541 singleton 88B (sig f61d0000 S1==C sig first-hand) */
    if ((n) == (174730)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P454S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4541 const");
        }
        printf("CLOSED T10P4541 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T206366: T10P454A: 16x88B sig f6f50100, raw lencode (b5 const 55, no edge), m-tab b4,40-42,46,47,80-83 */
    if ((174731) <= (n) && (n) <= (174746)) {
        off = (((n) - (174731)));
        if ((paylen) != (88)) {
            return failf("T10P454A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P454A lencode");
        }
        { uint8_t _b5316[10];
        _b5316[0] = (uint8_t)((pay[4]));
        _b5316[1] = (uint8_t)((pay[40]));
        _b5316[2] = (uint8_t)((pay[41]));
        _b5316[3] = (uint8_t)((pay[42]));
        _b5316[4] = (uint8_t)((pay[46]));
        _b5316[5] = (uint8_t)((pay[47]));
        _b5316[6] = (uint8_t)((pay[80]));
        _b5316[7] = (uint8_t)((pay[81]));
        _b5316[8] = (uint8_t)((pay[82]));
        _b5316[9] = (uint8_t)((pay[83]));
        hex_of(_b5316, 10, _s0); }
        strcpy(_s1, _T10P454AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P454A mtab");
        }
        for (long _i5317 = 0; _i5317 < _T10P454AC_N; _i5317++) {
            b = _T10P454AC[_i5317][0]; v = _T10P454AC[_i5317][1];
            if (((pay[b])) != (v)) {
                return failf("T10P454A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P454A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206382: T10P454C: 10x88B sig f61d0000, raw lencode (b5 const 55, no edge), m-tab b84-87 */
    if ((174747) <= (n) && (n) <= (174756)) {
        off = (((n) - (174747)));
        if ((paylen) != (88)) {
            return failf("T10P454C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P454C lencode");
        }
        { uint8_t _b5318[4];
        _b5318[0] = (uint8_t)((pay[84]));
        _b5318[1] = (uint8_t)((pay[85]));
        _b5318[2] = (uint8_t)((pay[86]));
        _b5318[3] = (uint8_t)((pay[87]));
        hex_of(_b5318, 4, _s0); }
        strcpy(_s1, _T10P454CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P454C mtab");
        }
        for (long _i5319 = 0; _i5319 < _T10P454CC_N; _i5319++) {
            b = _T10P454CC[_i5319][0]; v = _T10P454CC[_i5319][1];
            if (((pay[b])) != (v)) {
                return failf("T10P454C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P454C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206396: T10P454Q: 4x16 88B sig f6d90100, raw lencode (b5 const 55, no edge), QM9 b51-55,80-83 by col + QR5 b45,84-87 by row */
    if ((174757) <= (n) && (n) <= (174820)) {
        off = (((n) - (174757)));
        if ((paylen) != (88)) {
            return failf("T10P454Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P454Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5320[9];
        _b5320[0] = (uint8_t)((pay[51]));
        _b5320[1] = (uint8_t)((pay[52]));
        _b5320[2] = (uint8_t)((pay[53]));
        _b5320[3] = (uint8_t)((pay[54]));
        _b5320[4] = (uint8_t)((pay[55]));
        _b5320[5] = (uint8_t)((pay[80]));
        _b5320[6] = (uint8_t)((pay[81]));
        _b5320[7] = (uint8_t)((pay[82]));
        _b5320[8] = (uint8_t)((pay[83]));
        hex_of(_b5320, 9, _s0); }
        strcpy(_s1, _T10P454M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P454Q mtab");
        }
        { uint8_t _b5321[5];
        _b5321[0] = (uint8_t)((pay[45]));
        _b5321[1] = (uint8_t)((pay[84]));
        _b5321[2] = (uint8_t)((pay[85]));
        _b5321[3] = (uint8_t)((pay[86]));
        _b5321[4] = (uint8_t)((pay[87]));
        hex_of(_b5321, 5, _s0); }
        strcpy(_s1, _T10P454QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P454Q rtab");
        }
        for (long _i5322 = 0; _i5322 < _T10P454QC_N; _i5322++) {
            b = _T10P454QC[_i5322][0]; v = _T10P454QC[_i5322][1];
            if (((pay[b])) != (v)) {
                return failf("T10P454Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P454Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206416: T10P454R: 256x88B sig 6d9f1d00, counter b4=(0xcb+2off)&FF b5=0x55+(off>=27)+(off>=155) edges off 27/155 (N 174848/174976), RM6 b6,7,80-83 by col + RQ9 b51-55,76-79 by row */
    if ((174821) <= (n) && (n) <= (175076)) {
        off = (((n) - (174821)));
        if ((paylen) != (88)) {
            return failf("T10P454R paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((85) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10P454R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5323[6];
        _b5323[0] = (uint8_t)((pay[6]));
        _b5323[1] = (uint8_t)((pay[7]));
        _b5323[2] = (uint8_t)((pay[80]));
        _b5323[3] = (uint8_t)((pay[81]));
        _b5323[4] = (uint8_t)((pay[82]));
        _b5323[5] = (uint8_t)((pay[83]));
        hex_of(_b5323, 6, _s0); }
        strcpy(_s1, _T10P454RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P454R mtab");
        }
        { uint8_t _b5324[9];
        _b5324[0] = (uint8_t)((pay[51]));
        _b5324[1] = (uint8_t)((pay[52]));
        _b5324[2] = (uint8_t)((pay[53]));
        _b5324[3] = (uint8_t)((pay[54]));
        _b5324[4] = (uint8_t)((pay[55]));
        _b5324[5] = (uint8_t)((pay[76]));
        _b5324[6] = (uint8_t)((pay[77]));
        _b5324[7] = (uint8_t)((pay[78]));
        _b5324[8] = (uint8_t)((pay[79]));
        hex_of(_b5324, 9, _s0); }
        strcpy(_s1, _T10P454RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P454R qtab");
        }
        for (long _i5325 = 0; _i5325 < _T10P454RC_N; _i5325++) {
            b = _T10P454RC[_i5325][0]; v = _T10P454RC[_i5325][1];
            if (((pay[b])) != (v)) {
                return failf("T10P454R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P454R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206435: T10P4550 singleton 88B (sig 0f000000, S0 88B first-hand) */
    if ((n) == (175077)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P455S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4550 const");
        }
        printf("CLOSED T10P4550 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T206440: T10P4551 singleton 88B (sig 4e1e0000) */
    if ((n) == (175078)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P455S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4551 const");
        }
        printf("CLOSED T10P4551 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T206445: T10P455A: 16x88B sig 69fb0100, raw lencode (b5 const 57, no edge), m-tab b0,4,10,11,80-83 */
    if ((175079) <= (n) && (n) <= (175094)) {
        off = (((n) - (175079)));
        if ((paylen) != (88)) {
            return failf("T10P455A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P455A lencode");
        }
        { uint8_t _b5326[8];
        _b5326[0] = (uint8_t)((pay[0]));
        _b5326[1] = (uint8_t)((pay[4]));
        _b5326[2] = (uint8_t)((pay[10]));
        _b5326[3] = (uint8_t)((pay[11]));
        _b5326[4] = (uint8_t)((pay[80]));
        _b5326[5] = (uint8_t)((pay[81]));
        _b5326[6] = (uint8_t)((pay[82]));
        _b5326[7] = (uint8_t)((pay[83]));
        hex_of(_b5326, 8, _s0); }
        strcpy(_s1, _T10P455AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P455A mtab");
        }
        for (long _i5327 = 0; _i5327 < _T10P455AC_N; _i5327++) {
            b = _T10P455AC[_i5327][0]; v = _T10P455AC[_i5327][1];
            if (((pay[b])) != (v)) {
                return failf("T10P455A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P455A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206461: T10P455C: 10x88B sig a61f0000, raw lencode (b5 carry C-off 8->9 N 175103->175104 57ff->5801), m-tab b84,85 */
    if ((175095) <= (n) && (n) <= (175104)) {
        off = (((n) - (175095)));
        if ((paylen) != (88)) {
            return failf("T10P455C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P455C lencode");
        }
        { uint8_t _b5328[2];
        _b5328[0] = (uint8_t)((pay[84]));
        _b5328[1] = (uint8_t)((pay[85]));
        hex_of(_b5328, 2, _s0); }
        strcpy(_s1, _T10P455CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P455C mtab");
        }
        for (long _i5329 = 0; _i5329 < _T10P455CC_N; _i5329++) {
            b = _T10P455CC[_i5329][0]; v = _T10P455CC[_i5329][1];
            if (((pay[b])) != (v)) {
                return failf("T10P455C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P455C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206475: T10P455Q: 4x16 88B sig 76fa0100, raw lencode (b5 const 58, no edge), QM8 b20-23,80-83 by col + QR4 b84-87 by row */
    if ((175105) <= (n) && (n) <= (175168)) {
        off = (((n) - (175105)));
        if ((paylen) != (88)) {
            return failf("T10P455Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P455Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5330[8];
        _b5330[0] = (uint8_t)((pay[20]));
        _b5330[1] = (uint8_t)((pay[21]));
        _b5330[2] = (uint8_t)((pay[22]));
        _b5330[3] = (uint8_t)((pay[23]));
        _b5330[4] = (uint8_t)((pay[80]));
        _b5330[5] = (uint8_t)((pay[81]));
        _b5330[6] = (uint8_t)((pay[82]));
        _b5330[7] = (uint8_t)((pay[83]));
        hex_of(_b5330, 8, _s0); }
        strcpy(_s1, _T10P455M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P455Q mtab");
        }
        { uint8_t _b5331[4];
        _b5331[0] = (uint8_t)((pay[84]));
        _b5331[1] = (uint8_t)((pay[85]));
        _b5331[2] = (uint8_t)((pay[86]));
        _b5331[3] = (uint8_t)((pay[87]));
        hex_of(_b5331, 4, _s0); }
        strcpy(_s1, _T10P455QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P455Q rtab");
        }
        for (long _i5332 = 0; _i5332 < _T10P455QC_N; _i5332++) {
            b = _T10P455QC[_i5332][0]; v = _T10P455QC[_i5332][1];
            if (((pay[b])) != (v)) {
                return failf("T10P455Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P455Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206494: T10P455R: 256x88B sig 7ea71f00, counter b4=(0x83+2off)&FF b5=0x58+(off>=63)+(off>=191) edges off 63/191 (N 175232/175360), RM8 b28-31,80-83 by col + RQ8 b20-23,76-79 by row */
    if ((175169) <= (n) && (n) <= (175424)) {
        off = (((n) - (175169)));
        if ((paylen) != (88)) {
            return failf("T10P455R paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((88) + ((off) >= (63)))) + ((off) >= (191))))) {
            return failf("T10P455R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5333[8];
        _b5333[0] = (uint8_t)((pay[28]));
        _b5333[1] = (uint8_t)((pay[29]));
        _b5333[2] = (uint8_t)((pay[30]));
        _b5333[3] = (uint8_t)((pay[31]));
        _b5333[4] = (uint8_t)((pay[80]));
        _b5333[5] = (uint8_t)((pay[81]));
        _b5333[6] = (uint8_t)((pay[82]));
        _b5333[7] = (uint8_t)((pay[83]));
        hex_of(_b5333, 8, _s0); }
        strcpy(_s1, _T10P455RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P455R mtab");
        }
        { uint8_t _b5334[8];
        _b5334[0] = (uint8_t)((pay[20]));
        _b5334[1] = (uint8_t)((pay[21]));
        _b5334[2] = (uint8_t)((pay[22]));
        _b5334[3] = (uint8_t)((pay[23]));
        _b5334[4] = (uint8_t)((pay[76]));
        _b5334[5] = (uint8_t)((pay[77]));
        _b5334[6] = (uint8_t)((pay[78]));
        _b5334[7] = (uint8_t)((pay[79]));
        hex_of(_b5334, 8, _s0); }
        strcpy(_s1, _T10P455RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P455R qtab");
        }
        for (long _i5335 = 0; _i5335 < _T10P455RC_N; _i5335++) {
            b = _T10P455RC[_i5335][0]; v = _T10P455RC[_i5335][1];
            if (((pay[b])) != (v)) {
                return failf("T10P455R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P455R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206513: T10P4560 singleton 88B (sig 0f000000, S0 88B first-hand) */
    if ((n) == (175425)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P456S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4560 const");
        }
        printf("CLOSED T10P4560 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T206518: T10P4561 singleton 88B (sig c11e0000) */
    if ((n) == (175426)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P456S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4561 const");
        }
        printf("CLOSED T10P4561 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T206523: T10P456A: 16x88B sig c1fa0100, raw lencode (b5 const 5a, no edge), m-tab b4,32-34,80-83 */
    if ((175427) <= (n) && (n) <= (175442)) {
        off = (((n) - (175427)));
        if ((paylen) != (88)) {
            return failf("T10P456A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P456A lencode");
        }
        { uint8_t _b5336[8];
        _b5336[0] = (uint8_t)((pay[4]));
        _b5336[1] = (uint8_t)((pay[32]));
        _b5336[2] = (uint8_t)((pay[33]));
        _b5336[3] = (uint8_t)((pay[34]));
        _b5336[4] = (uint8_t)((pay[80]));
        _b5336[5] = (uint8_t)((pay[81]));
        _b5336[6] = (uint8_t)((pay[82]));
        _b5336[7] = (uint8_t)((pay[83]));
        hex_of(_b5336, 8, _s0); }
        strcpy(_s1, _T10P456AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P456A mtab");
        }
        for (long _i5337 = 0; _i5337 < _T10P456AC_N; _i5337++) {
            b = _T10P456AC[_i5337][0]; v = _T10P456AC[_i5337][1];
            if (((pay[b])) != (v)) {
                return failf("T10P456A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P456A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206539: T10P456C: 10x88B sig 651d0000, raw lencode (b5 const 5a, no edge), m-tab b33,84-87 */
    if ((175443) <= (n) && (n) <= (175452)) {
        off = (((n) - (175443)));
        if ((paylen) != (88)) {
            return failf("T10P456C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P456C lencode");
        }
        { uint8_t _b5338[5];
        _b5338[0] = (uint8_t)((pay[33]));
        _b5338[1] = (uint8_t)((pay[84]));
        _b5338[2] = (uint8_t)((pay[85]));
        _b5338[3] = (uint8_t)((pay[86]));
        _b5338[4] = (uint8_t)((pay[87]));
        hex_of(_b5338, 5, _s0); }
        strcpy(_s1, _T10P456CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P456C mtab");
        }
        for (long _i5339 = 0; _i5339 < _T10P456CC_N; _i5339++) {
            b = _T10P456CC[_i5339][0]; v = _T10P456CC[_i5339][1];
            if (((pay[b])) != (v)) {
                return failf("T10P456C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P456C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206553: T10P456Q: 4x16 88B sig 65f90100, raw lencode (b5 carry Q-off 34->35 N 175487->175488 5aff->5b01), QM8 b40-43,80-83 by col + QR2 b84,85 by row */
    if ((175453) <= (n) && (n) <= (175516)) {
        off = (((n) - (175453)));
        if ((paylen) != (88)) {
            return failf("T10P456Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P456Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5340[8];
        _b5340[0] = (uint8_t)((pay[40]));
        _b5340[1] = (uint8_t)((pay[41]));
        _b5340[2] = (uint8_t)((pay[42]));
        _b5340[3] = (uint8_t)((pay[43]));
        _b5340[4] = (uint8_t)((pay[80]));
        _b5340[5] = (uint8_t)((pay[81]));
        _b5340[6] = (uint8_t)((pay[82]));
        _b5340[7] = (uint8_t)((pay[83]));
        hex_of(_b5340, 8, _s0); }
        strcpy(_s1, _T10P456M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P456Q mtab");
        }
        { uint8_t _b5341[2];
        _b5341[0] = (uint8_t)((pay[84]));
        _b5341[1] = (uint8_t)((pay[85]));
        hex_of(_b5341, 2, _s0); }
        strcpy(_s1, _T10P456QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P456Q rtab");
        }
        for (long _i5342 = 0; _i5342 < _T10P456QC_N; _i5342++) {
            b = _T10P456QC[_i5342][0]; v = _T10P456QC[_i5342][1];
            if (((pay[b])) != (v)) {
                return failf("T10P456Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P456Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206572: T10P456R: 256x88B sig 65611e00, counter b4=(0x3b+2off)&FF b5=0x5b+(off>=99)+(off>=227) edges off 99/227 (N 175616/175744), RM10 b1,30,31,39,46,47,76-79 by col + RQ8 b40-43,80-83 by row */
    if ((175517) <= (n) && (n) <= (175772)) {
        off = (((n) - (175517)));
        if ((paylen) != (88)) {
            return failf("T10P456R paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((91) + ((off) >= (99)))) + ((off) >= (227))))) {
            return failf("T10P456R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5343[10];
        _b5343[0] = (uint8_t)((pay[1]));
        _b5343[1] = (uint8_t)((pay[30]));
        _b5343[2] = (uint8_t)((pay[31]));
        _b5343[3] = (uint8_t)((pay[39]));
        _b5343[4] = (uint8_t)((pay[46]));
        _b5343[5] = (uint8_t)((pay[47]));
        _b5343[6] = (uint8_t)((pay[76]));
        _b5343[7] = (uint8_t)((pay[77]));
        _b5343[8] = (uint8_t)((pay[78]));
        _b5343[9] = (uint8_t)((pay[79]));
        hex_of(_b5343, 10, _s0); }
        strcpy(_s1, _T10P456RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P456R mtab");
        }
        { uint8_t _b5344[8];
        _b5344[0] = (uint8_t)((pay[40]));
        _b5344[1] = (uint8_t)((pay[41]));
        _b5344[2] = (uint8_t)((pay[42]));
        _b5344[3] = (uint8_t)((pay[43]));
        _b5344[4] = (uint8_t)((pay[80]));
        _b5344[5] = (uint8_t)((pay[81]));
        _b5344[6] = (uint8_t)((pay[82]));
        _b5344[7] = (uint8_t)((pay[83]));
        hex_of(_b5344, 8, _s0); }
        strcpy(_s1, _T10P456RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P456R qtab");
        }
        for (long _i5345 = 0; _i5345 < _T10P456RC_N; _i5345++) {
            b = _T10P456RC[_i5345][0]; v = _T10P456RC[_i5345][1];
            if (((pay[b])) != (v)) {
                return failf("T10P456R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P456R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206591: T10P4570 singleton 88B (sig 0f000000, S0 88B first-hand) */
    if ((n) == (175773)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P457S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4570 const");
        }
        printf("CLOSED T10P4570 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T206596: T10P4571 singleton 88B (sig 651d0000 S1==C sig first-hand) */
    if ((n) == (175774)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P457S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4571 const");
        }
        printf("CLOSED T10P4571 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T206601: T10P457A: 16x88B sig 650d0100, raw lencode (b5 const 5d, no edge), m-tab b4,52-54,80-83 */
    if ((175775) <= (n) && (n) <= (175790)) {
        off = (((n) - (175775)));
        if ((paylen) != (88)) {
            return failf("T10P457A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P457A lencode");
        }
        { uint8_t _b5346[8];
        _b5346[0] = (uint8_t)((pay[4]));
        _b5346[1] = (uint8_t)((pay[52]));
        _b5346[2] = (uint8_t)((pay[53]));
        _b5346[3] = (uint8_t)((pay[54]));
        _b5346[4] = (uint8_t)((pay[80]));
        _b5346[5] = (uint8_t)((pay[81]));
        _b5346[6] = (uint8_t)((pay[82]));
        _b5346[7] = (uint8_t)((pay[83]));
        hex_of(_b5346, 8, _s0); }
        strcpy(_s1, _T10P457AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P457A mtab");
        }
        for (long _i5347 = 0; _i5347 < _T10P457AC_N; _i5347++) {
            b = _T10P457AC[_i5347][0]; v = _T10P457AC[_i5347][1];
            if (((pay[b])) != (v)) {
                return failf("T10P457A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P457A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206617: T10P457C: 10x88B sig 651d0000, raw lencode (b5 const 5d, no edge), m-tab b52,84-87 */
    if ((175791) <= (n) && (n) <= (175800)) {
        off = (((n) - (175791)));
        if ((paylen) != (88)) {
            return failf("T10P457C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P457C lencode");
        }
        { uint8_t _b5348[5];
        _b5348[0] = (uint8_t)((pay[52]));
        _b5348[1] = (uint8_t)((pay[84]));
        _b5348[2] = (uint8_t)((pay[85]));
        _b5348[3] = (uint8_t)((pay[86]));
        _b5348[4] = (uint8_t)((pay[87]));
        hex_of(_b5348, 5, _s0); }
        strcpy(_s1, _T10P457CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P457C mtab");
        }
        for (long _i5349 = 0; _i5349 < _T10P457CC_N; _i5349++) {
            b = _T10P457CC[_i5349][0]; v = _T10P457CC[_i5349][1];
            if (((pay[b])) != (v)) {
                return failf("T10P457C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P457C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206631: T10P457Q: 4x16 88B sig 5ed60100, raw lencode (b5 const 5d, no edge), QM6 b6,7,80-83 by col + QR2 b84,85 by row */
    if ((175801) <= (n) && (n) <= (175864)) {
        off = (((n) - (175801)));
        if ((paylen) != (88)) {
            return failf("T10P457Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P457Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5350[6];
        _b5350[0] = (uint8_t)((pay[6]));
        _b5350[1] = (uint8_t)((pay[7]));
        _b5350[2] = (uint8_t)((pay[80]));
        _b5350[3] = (uint8_t)((pay[81]));
        _b5350[4] = (uint8_t)((pay[82]));
        _b5350[5] = (uint8_t)((pay[83]));
        hex_of(_b5350, 6, _s0); }
        strcpy(_s1, _T10P457M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P457Q mtab");
        }
        { uint8_t _b5351[2];
        _b5351[0] = (uint8_t)((pay[84]));
        _b5351[1] = (uint8_t)((pay[85]));
        hex_of(_b5351, 2, _s0); }
        strcpy(_s1, _T10P457QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P457Q rtab");
        }
        for (long _i5352 = 0; _i5352 < _T10P457QC_N; _i5352++) {
            b = _T10P457QC[_i5352][0]; v = _T10P457QC[_i5352][1];
            if (((pay[b])) != (v)) {
                return failf("T10P457Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P457Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206650: T10P457R: 256x88B sig ce651d00, counter b4=(0xf3+2off)&FF b5=0x5d+(off>=7)+(off>=135) edges off 7/135 (N 175872/176000), RM9 b13-17,76-79 by col + RQ6 b6,7,80-83 by row */
    if ((175865) <= (n) && (n) <= (176120)) {
        off = (((n) - (175865)));
        if ((paylen) != (88)) {
            return failf("T10P457R paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((93) + ((off) >= (7)))) + ((off) >= (135))))) {
            return failf("T10P457R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5353[9];
        _b5353[0] = (uint8_t)((pay[13]));
        _b5353[1] = (uint8_t)((pay[14]));
        _b5353[2] = (uint8_t)((pay[15]));
        _b5353[3] = (uint8_t)((pay[16]));
        _b5353[4] = (uint8_t)((pay[17]));
        _b5353[5] = (uint8_t)((pay[76]));
        _b5353[6] = (uint8_t)((pay[77]));
        _b5353[7] = (uint8_t)((pay[78]));
        _b5353[8] = (uint8_t)((pay[79]));
        hex_of(_b5353, 9, _s0); }
        strcpy(_s1, _T10P457RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P457R mtab");
        }
        { uint8_t _b5354[6];
        _b5354[0] = (uint8_t)((pay[6]));
        _b5354[1] = (uint8_t)((pay[7]));
        _b5354[2] = (uint8_t)((pay[80]));
        _b5354[3] = (uint8_t)((pay[81]));
        _b5354[4] = (uint8_t)((pay[82]));
        _b5354[5] = (uint8_t)((pay[83]));
        hex_of(_b5354, 6, _s0); }
        strcpy(_s1, _T10P457RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P457R qtab");
        }
        for (long _i5355 = 0; _i5355 < _T10P457RC_N; _i5355++) {
            b = _T10P457RC[_i5355][0]; v = _T10P457RC[_i5355][1];
            if (((pay[b])) != (v)) {
                return failf("T10P457R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P457R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206669: T10P4580 singleton 88B (sig 0f000000, S0 88B first-hand) */
    if ((n) == (176121)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P458S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4580 const");
        }
        printf("CLOSED T10P4580 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T206674: T10P4581 singleton 88B (sig 061e0000) */
    if ((n) == (176122)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P458S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4581 const");
        }
        printf("CLOSED T10P4581 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T206679: T10P458A: 16x88B sig 76e00100, raw lencode (b5 carry A-off 4->5 N 176127->176128 5fff->6001), m-tab b4,5,20-23,80-83 */
    if ((176123) <= (n) && (n) <= (176138)) {
        off = (((n) - (176123)));
        if ((paylen) != (88)) {
            return failf("T10P458A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P458A lencode");
        }
        { uint8_t _b5356[10];
        _b5356[0] = (uint8_t)((pay[4]));
        _b5356[1] = (uint8_t)((pay[5]));
        _b5356[2] = (uint8_t)((pay[20]));
        _b5356[3] = (uint8_t)((pay[21]));
        _b5356[4] = (uint8_t)((pay[22]));
        _b5356[5] = (uint8_t)((pay[23]));
        _b5356[6] = (uint8_t)((pay[80]));
        _b5356[7] = (uint8_t)((pay[81]));
        _b5356[8] = (uint8_t)((pay[82]));
        _b5356[9] = (uint8_t)((pay[83]));
        hex_of(_b5356, 10, _s0); }
        strcpy(_s1, _T10P458AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P458A mtab");
        }
        for (long _i5357 = 0; _i5357 < _T10P458AC_N; _i5357++) {
            b = _T10P458AC[_i5357][0]; v = _T10P458AC[_i5357][1];
            if (((pay[b])) != (v)) {
                return failf("T10P458A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P458A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206695: T10P458C: 10x88B sig 071e0000, raw lencode (b5 const 60, no edge), m-tab b84-87 */
    if ((176139) <= (n) && (n) <= (176148)) {
        off = (((n) - (176139)));
        if ((paylen) != (88)) {
            return failf("T10P458C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P458C lencode");
        }
        { uint8_t _b5358[4];
        _b5358[0] = (uint8_t)((pay[84]));
        _b5358[1] = (uint8_t)((pay[85]));
        _b5358[2] = (uint8_t)((pay[86]));
        _b5358[3] = (uint8_t)((pay[87]));
        hex_of(_b5358, 4, _s0); }
        strcpy(_s1, _T10P458CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P458C mtab");
        }
        for (long _i5359 = 0; _i5359 < _T10P458CC_N; _i5359++) {
            b = _T10P458CC[_i5359][0]; v = _T10P458CC[_i5359][1];
            if (((pay[b])) != (v)) {
                return failf("T10P458C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P458C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206709: T10P458Q: 4x16 88B sig 76e00100, raw lencode (b5 const 60, no edge), QM7 b28-30,80-83 by col + QR4 b84-87 by row */
    if ((176149) <= (n) && (n) <= (176212)) {
        off = (((n) - (176149)));
        if ((paylen) != (88)) {
            return failf("T10P458Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P458Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5360[7];
        _b5360[0] = (uint8_t)((pay[28]));
        _b5360[1] = (uint8_t)((pay[29]));
        _b5360[2] = (uint8_t)((pay[30]));
        _b5360[3] = (uint8_t)((pay[80]));
        _b5360[4] = (uint8_t)((pay[81]));
        _b5360[5] = (uint8_t)((pay[82]));
        _b5360[6] = (uint8_t)((pay[83]));
        hex_of(_b5360, 7, _s0); }
        strcpy(_s1, _T10P458M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P458Q mtab");
        }
        { uint8_t _b5361[4];
        _b5361[0] = (uint8_t)((pay[84]));
        _b5361[1] = (uint8_t)((pay[85]));
        _b5361[2] = (uint8_t)((pay[86]));
        _b5361[3] = (uint8_t)((pay[87]));
        hex_of(_b5361, 4, _s0); }
        strcpy(_s1, _T10P458QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P458Q rtab");
        }
        for (long _i5362 = 0; _i5362 < _T10P458QC_N; _i5362++) {
            b = _T10P458QC[_i5362][0]; v = _T10P458QC[_i5362][1];
            if (((pay[b])) != (v)) {
                return failf("T10P458Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P458Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206728: T10P458R: 256x88B sig 077d1c00, counter b4=(0xab+2off)&FF b5=0x60+(off>=43)+(off>=171) edges off 43/171 (N 176256/176384), RM8 b28,29,34,35,76-79 by col + RQ7 b0,19,27,80-83 by row */
    if ((176213) <= (n) && (n) <= (176468)) {
        off = (((n) - (176213)));
        if ((paylen) != (88)) {
            return failf("T10P458R paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((96) + ((off) >= (43)))) + ((off) >= (171))))) {
            return failf("T10P458R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5363[8];
        _b5363[0] = (uint8_t)((pay[28]));
        _b5363[1] = (uint8_t)((pay[29]));
        _b5363[2] = (uint8_t)((pay[34]));
        _b5363[3] = (uint8_t)((pay[35]));
        _b5363[4] = (uint8_t)((pay[76]));
        _b5363[5] = (uint8_t)((pay[77]));
        _b5363[6] = (uint8_t)((pay[78]));
        _b5363[7] = (uint8_t)((pay[79]));
        hex_of(_b5363, 8, _s0); }
        strcpy(_s1, _T10P458RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P458R mtab");
        }
        { uint8_t _b5364[7];
        _b5364[0] = (uint8_t)((pay[0]));
        _b5364[1] = (uint8_t)((pay[19]));
        _b5364[2] = (uint8_t)((pay[27]));
        _b5364[3] = (uint8_t)((pay[80]));
        _b5364[4] = (uint8_t)((pay[81]));
        _b5364[5] = (uint8_t)((pay[82]));
        _b5364[6] = (uint8_t)((pay[83]));
        hex_of(_b5364, 7, _s0); }
        strcpy(_s1, _T10P458RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P458R qtab");
        }
        for (long _i5365 = 0; _i5365 < _T10P458RC_N; _i5365++) {
            b = _T10P458RC[_i5365][0]; v = _T10P458RC[_i5365][1];
            if (((pay[b])) != (v)) {
                return failf("T10P458R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P458R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206747: T10P4590 singleton 88B (sig 0f000000, S0 88B first-hand) */
    if ((n) == (176469)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P459S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4590 const");
        }
        printf("CLOSED T10P4590 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T206752: T10P4591 singleton 88B (sig d21f0000 S1==C sig first-hand) */
    if ((n) == (176470)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P459S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4591 const");
        }
        printf("CLOSED T10P4591 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T206757: T10P459A: 16x88B sig d2e30100, raw lencode (b5 const 62, no edge), m-tab b4,40-42,80-83 */
    if ((176471) <= (n) && (n) <= (176486)) {
        off = (((n) - (176471)));
        if ((paylen) != (88)) {
            return failf("T10P459A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P459A lencode");
        }
        { uint8_t _b5366[8];
        _b5366[0] = (uint8_t)((pay[4]));
        _b5366[1] = (uint8_t)((pay[40]));
        _b5366[2] = (uint8_t)((pay[41]));
        _b5366[3] = (uint8_t)((pay[42]));
        _b5366[4] = (uint8_t)((pay[80]));
        _b5366[5] = (uint8_t)((pay[81]));
        _b5366[6] = (uint8_t)((pay[82]));
        _b5366[7] = (uint8_t)((pay[83]));
        hex_of(_b5366, 8, _s0); }
        strcpy(_s1, _T10P459AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P459A mtab");
        }
        for (long _i5367 = 0; _i5367 < _T10P459AC_N; _i5367++) {
            b = _T10P459AC[_i5367][0]; v = _T10P459AC[_i5367][1];
            if (((pay[b])) != (v)) {
                return failf("T10P459A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P459A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206773: T10P459C: 10x88B sig d21f0000, raw lencode (b5 const 62, no edge), m-tab b84-86 */
    if ((176487) <= (n) && (n) <= (176496)) {
        off = (((n) - (176487)));
        if ((paylen) != (88)) {
            return failf("T10P459C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P459C lencode");
        }
        { uint8_t _b5368[3];
        _b5368[0] = (uint8_t)((pay[84]));
        _b5368[1] = (uint8_t)((pay[85]));
        _b5368[2] = (uint8_t)((pay[86]));
        hex_of(_b5368, 3, _s0); }
        strcpy(_s1, _T10P459CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P459C mtab");
        }
        for (long _i5369 = 0; _i5369 < _T10P459CC_N; _i5369++) {
            b = _T10P459CC[_i5369][0]; v = _T10P459CC[_i5369][1];
            if (((pay[b])) != (v)) {
                return failf("T10P459C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P459C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206787: T10P459Q: 4x16 88B sig d2270100, raw lencode (b5 carry Q-off 14->15 N 176511->176512 62ff->6301), QM9 b40-42,46,47,80-83 by col + QR4 b84-87 by row */
    if ((176497) <= (n) && (n) <= (176560)) {
        off = (((n) - (176497)));
        if ((paylen) != (88)) {
            return failf("T10P459Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P459Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5370[9];
        _b5370[0] = (uint8_t)((pay[40]));
        _b5370[1] = (uint8_t)((pay[41]));
        _b5370[2] = (uint8_t)((pay[42]));
        _b5370[3] = (uint8_t)((pay[46]));
        _b5370[4] = (uint8_t)((pay[47]));
        _b5370[5] = (uint8_t)((pay[80]));
        _b5370[6] = (uint8_t)((pay[81]));
        _b5370[7] = (uint8_t)((pay[82]));
        _b5370[8] = (uint8_t)((pay[83]));
        hex_of(_b5370, 9, _s0); }
        strcpy(_s1, _T10P459M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P459Q mtab");
        }
        { uint8_t _b5371[4];
        _b5371[0] = (uint8_t)((pay[84]));
        _b5371[1] = (uint8_t)((pay[85]));
        _b5371[2] = (uint8_t)((pay[86]));
        _b5371[3] = (uint8_t)((pay[87]));
        hex_of(_b5371, 4, _s0); }
        strcpy(_s1, _T10P459QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P459Q rtab");
        }
        for (long _i5372 = 0; _i5372 < _T10P459QC_N; _i5372++) {
            b = _T10P459QC[_i5372][0]; v = _T10P459QC[_i5372][1];
            if (((pay[b])) != (v)) {
                return failf("T10P459Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P459Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206806: T10P459R: 256x88B sig d2271f00, counter b4=(0x63+2off)&FF b5=0x63+(off>=79)+(off>=207) edges off 79/207 (N 176640/176768), RM9 b50,52-55,80-83 by col + RQ9 b40-42,46,47,76-79 by row */
    if ((176561) <= (n) && (n) <= (176816)) {
        off = (((n) - (176561)));
        if ((paylen) != (88)) {
            return failf("T10P459R paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((99) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10P459R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5373[9];
        _b5373[0] = (uint8_t)((pay[50]));
        _b5373[1] = (uint8_t)((pay[52]));
        _b5373[2] = (uint8_t)((pay[53]));
        _b5373[3] = (uint8_t)((pay[54]));
        _b5373[4] = (uint8_t)((pay[55]));
        _b5373[5] = (uint8_t)((pay[80]));
        _b5373[6] = (uint8_t)((pay[81]));
        _b5373[7] = (uint8_t)((pay[82]));
        _b5373[8] = (uint8_t)((pay[83]));
        hex_of(_b5373, 9, _s0); }
        strcpy(_s1, _T10P459RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P459R mtab");
        }
        { uint8_t _b5374[9];
        _b5374[0] = (uint8_t)((pay[40]));
        _b5374[1] = (uint8_t)((pay[41]));
        _b5374[2] = (uint8_t)((pay[42]));
        _b5374[3] = (uint8_t)((pay[46]));
        _b5374[4] = (uint8_t)((pay[47]));
        _b5374[5] = (uint8_t)((pay[76]));
        _b5374[6] = (uint8_t)((pay[77]));
        _b5374[7] = (uint8_t)((pay[78]));
        _b5374[8] = (uint8_t)((pay[79]));
        hex_of(_b5374, 9, _s0); }
        strcpy(_s1, _T10P459RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P459R qtab");
        }
        for (long _i5375 = 0; _i5375 < _T10P459RC_N; _i5375++) {
            b = _T10P459RC[_i5375][0]; v = _T10P459RC[_i5375][1];
            if (((pay[b])) != (v)) {
                return failf("T10P459R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P459R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206825: T10P4600 singleton 88B (sig 0f000000, S0 88B first-hand) */
    if ((n) == (176817)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P460S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4600 const");
        }
        printf("CLOSED T10P4600 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T206830: T10P4601 singleton 88B (sig d21f0000) */
    if ((n) == (176818)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P460S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4601 const");
        }
        printf("CLOSED T10P4601 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T206835: T10P460A: 16x88B sig 2efd0100, raw lencode (b5 const 65, no edge), m-tab b4,6,7,80-83 */
    if ((176819) <= (n) && (n) <= (176834)) {
        off = (((n) - (176819)));
        if ((paylen) != (88)) {
            return failf("T10P460A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P460A lencode");
        }
        { uint8_t _b5376[7];
        _b5376[0] = (uint8_t)((pay[4]));
        _b5376[1] = (uint8_t)((pay[6]));
        _b5376[2] = (uint8_t)((pay[7]));
        _b5376[3] = (uint8_t)((pay[80]));
        _b5376[4] = (uint8_t)((pay[81]));
        _b5376[5] = (uint8_t)((pay[82]));
        _b5376[6] = (uint8_t)((pay[83]));
        hex_of(_b5376, 7, _s0); }
        strcpy(_s1, _T10P460AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P460A mtab");
        }
        for (long _i5377 = 0; _i5377 < _T10P460AC_N; _i5377++) {
            b = _T10P460AC[_i5377][0]; v = _T10P460AC[_i5377][1];
            if (((pay[b])) != (v)) {
                return failf("T10P460A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P460A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206851: T10P460C: 10x88B sig 81200000, raw lencode (b5 const 65, no edge), m-tab b84-87 */
    if ((176835) <= (n) && (n) <= (176844)) {
        off = (((n) - (176835)));
        if ((paylen) != (88)) {
            return failf("T10P460C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P460C lencode");
        }
        { uint8_t _b5378[4];
        _b5378[0] = (uint8_t)((pay[84]));
        _b5378[1] = (uint8_t)((pay[85]));
        _b5378[2] = (uint8_t)((pay[86]));
        _b5378[3] = (uint8_t)((pay[87]));
        hex_of(_b5378, 4, _s0); }
        strcpy(_s1, _T10P460CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P460C mtab");
        }
        for (long _i5379 = 0; _i5379 < _T10P460CC_N; _i5379++) {
            b = _T10P460CC[_i5379][0]; v = _T10P460CC[_i5379][1];
            if (((pay[b])) != (v)) {
                return failf("T10P460C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P460C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206865: T10P460Q: 4x16 88B sig c1020200, raw lencode (b5 carry Q-off 50->51 N 176895->176896 65ff->6601), QM7 b0,10,11,80-83 by col + QR2 b84,85 by row */
    if ((176845) <= (n) && (n) <= (176908)) {
        off = (((n) - (176845)));
        if ((paylen) != (88)) {
            return failf("T10P460Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P460Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5380[7];
        _b5380[0] = (uint8_t)((pay[0]));
        _b5380[1] = (uint8_t)((pay[10]));
        _b5380[2] = (uint8_t)((pay[11]));
        _b5380[3] = (uint8_t)((pay[80]));
        _b5380[4] = (uint8_t)((pay[81]));
        _b5380[5] = (uint8_t)((pay[82]));
        _b5380[6] = (uint8_t)((pay[83]));
        hex_of(_b5380, 7, _s0); }
        strcpy(_s1, _T10P460M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P460Q mtab");
        }
        { uint8_t _b5381[2];
        _b5381[0] = (uint8_t)((pay[84]));
        _b5381[1] = (uint8_t)((pay[85]));
        hex_of(_b5381, 2, _s0); }
        strcpy(_s1, _T10P460QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P460Q rtab");
        }
        for (long _i5382 = 0; _i5382 < _T10P460QC_N; _i5382++) {
            b = _T10P460QC[_i5382][0]; v = _T10P460QC[_i5382][1];
            if (((pay[b])) != (v)) {
                return failf("T10P460Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P460Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206884: T10P460R: 256x88B sig c1282000, counter b4=(0x1b+2off)&FF b5=0x66+(off>=115)+(off>=243) edges off 115/243 (N 177024/177152), RM8 b16-19,80-83 by col + RQ7 b0,10,11,76-79 by row */
    if ((176909) <= (n) && (n) <= (177164)) {
        off = (((n) - (176909)));
        if ((paylen) != (88)) {
            return failf("T10P460R paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((102) + ((off) >= (115)))) + ((off) >= (243))))) {
            return failf("T10P460R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5383[8];
        _b5383[0] = (uint8_t)((pay[16]));
        _b5383[1] = (uint8_t)((pay[17]));
        _b5383[2] = (uint8_t)((pay[18]));
        _b5383[3] = (uint8_t)((pay[19]));
        _b5383[4] = (uint8_t)((pay[80]));
        _b5383[5] = (uint8_t)((pay[81]));
        _b5383[6] = (uint8_t)((pay[82]));
        _b5383[7] = (uint8_t)((pay[83]));
        hex_of(_b5383, 8, _s0); }
        strcpy(_s1, _T10P460RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P460R mtab");
        }
        { uint8_t _b5384[7];
        _b5384[0] = (uint8_t)((pay[0]));
        _b5384[1] = (uint8_t)((pay[10]));
        _b5384[2] = (uint8_t)((pay[11]));
        _b5384[3] = (uint8_t)((pay[76]));
        _b5384[4] = (uint8_t)((pay[77]));
        _b5384[5] = (uint8_t)((pay[78]));
        _b5384[6] = (uint8_t)((pay[79]));
        hex_of(_b5384, 7, _s0); }
        strcpy(_s1, _T10P460RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P460R qtab");
        }
        for (long _i5385 = 0; _i5385 < _T10P460RC_N; _i5385++) {
            b = _T10P460RC[_i5385][0]; v = _T10P460RC[_i5385][1];
            if (((pay[b])) != (v)) {
                return failf("T10P460R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P460R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206903: T10P4610 singleton 88B (sig 10000000, S0 88B first-hand) */
    if ((n) == (177165)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P461S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4610 const");
        }
        printf("CLOSED T10P4610 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T206908: T10P4611 singleton 88B (sig 29200000) */
    if ((n) == (177166)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P461S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4611 const");
        }
        printf("CLOSED T10P4611 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T206913: T10P461A: 16x88B sig 98020200, raw lencode (b5 const 68, no edge), m-tab b4,28,29,80-83 */
    if ((177167) <= (n) && (n) <= (177182)) {
        off = (((n) - (177167)));
        if ((paylen) != (88)) {
            return failf("T10P461A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P461A lencode");
        }
        { uint8_t _b5386[7];
        _b5386[0] = (uint8_t)((pay[4]));
        _b5386[1] = (uint8_t)((pay[28]));
        _b5386[2] = (uint8_t)((pay[29]));
        _b5386[3] = (uint8_t)((pay[80]));
        _b5386[4] = (uint8_t)((pay[81]));
        _b5386[5] = (uint8_t)((pay[82]));
        _b5386[6] = (uint8_t)((pay[83]));
        hex_of(_b5386, 7, _s0); }
        strcpy(_s1, _T10P461AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P461A mtab");
        }
        for (long _i5387 = 0; _i5387 < _T10P461AC_N; _i5387++) {
            b = _T10P461AC[_i5387][0]; v = _T10P461AC[_i5387][1];
            if (((pay[b])) != (v)) {
                return failf("T10P461A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P461A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206929: T10P461C: 10x88B sig fd200000, raw lencode (b5 const 68, no edge), m-tab b84-87 */
    if ((177183) <= (n) && (n) <= (177192)) {
        off = (((n) - (177183)));
        if ((paylen) != (88)) {
            return failf("T10P461C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P461C lencode");
        }
        { uint8_t _b5388[4];
        _b5388[0] = (uint8_t)((pay[84]));
        _b5388[1] = (uint8_t)((pay[85]));
        _b5388[2] = (uint8_t)((pay[86]));
        _b5388[3] = (uint8_t)((pay[87]));
        hex_of(_b5388, 4, _s0); }
        strcpy(_s1, _T10P461CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P461C mtab");
        }
        for (long _i5389 = 0; _i5389 < _T10P461CC_N; _i5389++) {
            b = _T10P461CC[_i5389][0]; v = _T10P461CC[_i5389][1];
            if (((pay[b])) != (v)) {
                return failf("T10P461C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P461C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206943: T10P461Q: 4x16 88B sig fd000200, raw lencode (b5 const 68, no edge), QM7 b32-34,80-83 by col + QR1 b84 by row */
    if ((177193) <= (n) && (n) <= (177256)) {
        off = (((n) - (177193)));
        if ((paylen) != (88)) {
            return failf("T10P461Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P461Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5390[7];
        _b5390[0] = (uint8_t)((pay[32]));
        _b5390[1] = (uint8_t)((pay[33]));
        _b5390[2] = (uint8_t)((pay[34]));
        _b5390[3] = (uint8_t)((pay[80]));
        _b5390[4] = (uint8_t)((pay[81]));
        _b5390[5] = (uint8_t)((pay[82]));
        _b5390[6] = (uint8_t)((pay[83]));
        hex_of(_b5390, 7, _s0); }
        strcpy(_s1, _T10P461M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P461Q mtab");
        }
        { uint8_t _b5391[1];
        _b5391[0] = (uint8_t)((pay[84]));
        hex_of(_b5391, 1, _s0); }
        strcpy(_s1, _T10P461QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P461Q rtab");
        }
        for (long _i5392 = 0; _i5392 < _T10P461QC_N; _i5392++) {
            b = _T10P461QC[_i5392][0]; v = _T10P461QC[_i5392][1];
            if (((pay[b])) != (v)) {
                return failf("T10P461Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P461Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206962: T10P461R: 256x88B sig fd2c2000, counter b4=(0xd3+2off)&FF b5=0x68+(off>=23)+(off>=151) edges off 23/151 (N 177280/177408), RM6 b40,41,80-83 by col + RQ7 b32-34,76-79 by row */
    if ((177257) <= (n) && (n) <= (177512)) {
        off = (((n) - (177257)));
        if ((paylen) != (88)) {
            return failf("T10P461R paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((104) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10P461R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5393[6];
        _b5393[0] = (uint8_t)((pay[40]));
        _b5393[1] = (uint8_t)((pay[41]));
        _b5393[2] = (uint8_t)((pay[80]));
        _b5393[3] = (uint8_t)((pay[81]));
        _b5393[4] = (uint8_t)((pay[82]));
        _b5393[5] = (uint8_t)((pay[83]));
        hex_of(_b5393, 6, _s0); }
        strcpy(_s1, _T10P461RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P461R mtab");
        }
        { uint8_t _b5394[7];
        _b5394[0] = (uint8_t)((pay[32]));
        _b5394[1] = (uint8_t)((pay[33]));
        _b5394[2] = (uint8_t)((pay[34]));
        _b5394[3] = (uint8_t)((pay[76]));
        _b5394[4] = (uint8_t)((pay[77]));
        _b5394[5] = (uint8_t)((pay[78]));
        _b5394[6] = (uint8_t)((pay[79]));
        hex_of(_b5394, 7, _s0); }
        strcpy(_s1, _T10P461RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P461R qtab");
        }
        for (long _i5395 = 0; _i5395 < _T10P461RC_N; _i5395++) {
            b = _T10P461RC[_i5395][0]; v = _T10P461RC[_i5395][1];
            if (((pay[b])) != (v)) {
                return failf("T10P461R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P461R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T206981: T10P4620 singleton 88B (sig 10000000, S0 88B first-hand) */
    if ((n) == (177513)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P462S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4620 const");
        }
        printf("CLOSED T10P4620 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T206986: T10P4621 singleton 88B (sig aa230000 S1==C sig first-hand) */
    if ((n) == (177514)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P462S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4621 const");
        }
        printf("CLOSED T10P4621 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T206991: T10P462A: 16x88B sig aa0f0200, raw lencode (b5 const 6a, no edge), m-tab b4,40-42,46,47,80-83 */
    if ((177515) <= (n) && (n) <= (177530)) {
        off = (((n) - (177515)));
        if ((paylen) != (88)) {
            return failf("T10P462A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P462A lencode");
        }
        { uint8_t _b5396[10];
        _b5396[0] = (uint8_t)((pay[4]));
        _b5396[1] = (uint8_t)((pay[40]));
        _b5396[2] = (uint8_t)((pay[41]));
        _b5396[3] = (uint8_t)((pay[42]));
        _b5396[4] = (uint8_t)((pay[46]));
        _b5396[5] = (uint8_t)((pay[47]));
        _b5396[6] = (uint8_t)((pay[80]));
        _b5396[7] = (uint8_t)((pay[81]));
        _b5396[8] = (uint8_t)((pay[82]));
        _b5396[9] = (uint8_t)((pay[83]));
        hex_of(_b5396, 10, _s0); }
        strcpy(_s1, _T10P462AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P462A mtab");
        }
        for (long _i5397 = 0; _i5397 < _T10P462AC_N; _i5397++) {
            b = _T10P462AC[_i5397][0]; v = _T10P462AC[_i5397][1];
            if (((pay[b])) != (v)) {
                return failf("T10P462A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P462A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207007: T10P462C: 10x88B sig aa230000, raw lencode (b5 carry C-off 4->5 N 177535->177536 6aff->6b01), m-tab b84-87 */
    if ((177531) <= (n) && (n) <= (177540)) {
        off = (((n) - (177531)));
        if ((paylen) != (88)) {
            return failf("T10P462C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P462C lencode");
        }
        { uint8_t _b5398[4];
        _b5398[0] = (uint8_t)((pay[84]));
        _b5398[1] = (uint8_t)((pay[85]));
        _b5398[2] = (uint8_t)((pay[86]));
        _b5398[3] = (uint8_t)((pay[87]));
        hex_of(_b5398, 4, _s0); }
        strcpy(_s1, _T10P462CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P462C mtab");
        }
        for (long _i5399 = 0; _i5399 < _T10P462CC_N; _i5399++) {
            b = _T10P462CC[_i5399][0]; v = _T10P462CC[_i5399][1];
            if (((pay[b])) != (v)) {
                return failf("T10P462C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P462C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207021: T10P462Q: 4x16 88B sig aab70200, raw lencode (b5 const 6b, no edge), QM8 b52-55,80-83 by col + QR1 b84 by row */
    if ((177541) <= (n) && (n) <= (177604)) {
        off = (((n) - (177541)));
        if ((paylen) != (88)) {
            return failf("T10P462Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P462Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5400[8];
        _b5400[0] = (uint8_t)((pay[52]));
        _b5400[1] = (uint8_t)((pay[53]));
        _b5400[2] = (uint8_t)((pay[54]));
        _b5400[3] = (uint8_t)((pay[55]));
        _b5400[4] = (uint8_t)((pay[80]));
        _b5400[5] = (uint8_t)((pay[81]));
        _b5400[6] = (uint8_t)((pay[82]));
        _b5400[7] = (uint8_t)((pay[83]));
        hex_of(_b5400, 8, _s0); }
        strcpy(_s1, _T10P462M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P462Q mtab");
        }
        { uint8_t _b5401[1];
        _b5401[0] = (uint8_t)((pay[84]));
        hex_of(_b5401, 1, _s0); }
        strcpy(_s1, _T10P462QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P462Q rtab");
        }
        for (long _i5402 = 0; _i5402 < _T10P462QC_N; _i5402++) {
            b = _T10P462QC[_i5402][0]; v = _T10P462QC[_i5402][1];
            if (((pay[b])) != (v)) {
                return failf("T10P462Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P462Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207040: T10P462R: 256x88B sig af7a2b00, counter b4=(0x8b+2off)&FF b5=0x6b+(off>=59)+(off>=187) edges off 59/187 (N 177664/177792), RM7 b6,7,9,80-83 by col + RQ8 b52-55,76-79 by row */
    if ((177605) <= (n) && (n) <= (177860)) {
        off = (((n) - (177605)));
        if ((paylen) != (88)) {
            return failf("T10P462R paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((107) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10P462R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5403[7];
        _b5403[0] = (uint8_t)((pay[6]));
        _b5403[1] = (uint8_t)((pay[7]));
        _b5403[2] = (uint8_t)((pay[9]));
        _b5403[3] = (uint8_t)((pay[80]));
        _b5403[4] = (uint8_t)((pay[81]));
        _b5403[5] = (uint8_t)((pay[82]));
        _b5403[6] = (uint8_t)((pay[83]));
        hex_of(_b5403, 7, _s0); }
        strcpy(_s1, _T10P462RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P462R mtab");
        }
        { uint8_t _b5404[8];
        _b5404[0] = (uint8_t)((pay[52]));
        _b5404[1] = (uint8_t)((pay[53]));
        _b5404[2] = (uint8_t)((pay[54]));
        _b5404[3] = (uint8_t)((pay[55]));
        _b5404[4] = (uint8_t)((pay[76]));
        _b5404[5] = (uint8_t)((pay[77]));
        _b5404[6] = (uint8_t)((pay[78]));
        _b5404[7] = (uint8_t)((pay[79]));
        hex_of(_b5404, 8, _s0); }
        strcpy(_s1, _T10P462RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P462R qtab");
        }
        for (long _i5405 = 0; _i5405 < _T10P462RC_N; _i5405++) {
            b = _T10P462RC[_i5405][0]; v = _T10P462RC[_i5405][1];
            if (((pay[b])) != (v)) {
                return failf("T10P462R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P462R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207059: T10P4630 singleton 88B (sig 10000000, S0 88B first-hand) */
    if ((n) == (177861)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P463S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4630 const");
        }
        printf("CLOSED T10P4630 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T207064: T10P4631 singleton 88B (sig ab210000) */
    if ((n) == (177862)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P463S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4631 const");
        }
        printf("CLOSED T10P4631 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T207069: T10P463A: 16x88B sig 701b0200, raw lencode (b5 const 6d, no edge), m-tab b0,1,4,10-12,80-83 */
    if ((177863) <= (n) && (n) <= (177878)) {
        off = (((n) - (177863)));
        if ((paylen) != (88)) {
            return failf("T10P463A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P463A lencode");
        }
        { uint8_t _b5406[10];
        _b5406[0] = (uint8_t)((pay[0]));
        _b5406[1] = (uint8_t)((pay[1]));
        _b5406[2] = (uint8_t)((pay[4]));
        _b5406[3] = (uint8_t)((pay[10]));
        _b5406[4] = (uint8_t)((pay[11]));
        _b5406[5] = (uint8_t)((pay[12]));
        _b5406[6] = (uint8_t)((pay[80]));
        _b5406[7] = (uint8_t)((pay[81]));
        _b5406[8] = (uint8_t)((pay[82]));
        _b5406[9] = (uint8_t)((pay[83]));
        hex_of(_b5406, 10, _s0); }
        strcpy(_s1, _T10P463AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P463A mtab");
        }
        for (long _i5407 = 0; _i5407 < _T10P463AC_N; _i5407++) {
            b = _T10P463AC[_i5407][0]; v = _T10P463AC[_i5407][1];
            if (((pay[b])) != (v)) {
                return failf("T10P463A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P463A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207085: T10P463C: 10x88B sig aa210000, raw lencode (b5 const 6d, no edge), m-tab b84-87 */
    if ((177879) <= (n) && (n) <= (177888)) {
        off = (((n) - (177879)));
        if ((paylen) != (88)) {
            return failf("T10P463C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P463C lencode");
        }
        { uint8_t _b5408[4];
        _b5408[0] = (uint8_t)((pay[84]));
        _b5408[1] = (uint8_t)((pay[85]));
        _b5408[2] = (uint8_t)((pay[86]));
        _b5408[3] = (uint8_t)((pay[87]));
        hex_of(_b5408, 4, _s0); }
        strcpy(_s1, _T10P463CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P463C mtab");
        }
        for (long _i5409 = 0; _i5409 < _T10P463CC_N; _i5409++) {
            b = _T10P463CC[_i5409][0]; v = _T10P463CC[_i5409][1];
            if (((pay[b])) != (v)) {
                return failf("T10P463C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P463C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207099: T10P463Q: 4x16 88B sig a61a0200, raw lencode (b5 carry Q-off 30->31 N 177919->177920 6dff->6e01), QM7 b20-22,80-83 by col + QR2 b84,85 by row */
    if ((177889) <= (n) && (n) <= (177952)) {
        off = (((n) - (177889)));
        if ((paylen) != (88)) {
            return failf("T10P463Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P463Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5410[7];
        _b5410[0] = (uint8_t)((pay[20]));
        _b5410[1] = (uint8_t)((pay[21]));
        _b5410[2] = (uint8_t)((pay[22]));
        _b5410[3] = (uint8_t)((pay[80]));
        _b5410[4] = (uint8_t)((pay[81]));
        _b5410[5] = (uint8_t)((pay[82]));
        _b5410[6] = (uint8_t)((pay[83]));
        hex_of(_b5410, 7, _s0); }
        strcpy(_s1, _T10P463M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P463Q mtab");
        }
        { uint8_t _b5411[2];
        _b5411[0] = (uint8_t)((pay[84]));
        _b5411[1] = (uint8_t)((pay[85]));
        hex_of(_b5411, 2, _s0); }
        strcpy(_s1, _T10P463QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P463Q rtab");
        }
        for (long _i5412 = 0; _i5412 < _T10P463QC_N; _i5412++) {
            b = _T10P463QC[_i5412][0]; v = _T10P463QC[_i5412][1];
            if (((pay[b])) != (v)) {
                return failf("T10P463Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P463Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207118: T10P463R: 256x88B sig 72aa2100, counter b4=(0x43+2off)&FF b5=0x6e+(off>=95)+(off>=223) edges off 95/223 (N 178048/178176), RM8 b28-31,80-83 by col + RQ7 b20-22,76-79 by row */
    if ((177953) <= (n) && (n) <= (178208)) {
        off = (((n) - (177953)));
        if ((paylen) != (88)) {
            return failf("T10P463R paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((110) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10P463R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5413[8];
        _b5413[0] = (uint8_t)((pay[28]));
        _b5413[1] = (uint8_t)((pay[29]));
        _b5413[2] = (uint8_t)((pay[30]));
        _b5413[3] = (uint8_t)((pay[31]));
        _b5413[4] = (uint8_t)((pay[80]));
        _b5413[5] = (uint8_t)((pay[81]));
        _b5413[6] = (uint8_t)((pay[82]));
        _b5413[7] = (uint8_t)((pay[83]));
        hex_of(_b5413, 8, _s0); }
        strcpy(_s1, _T10P463RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P463R mtab");
        }
        { uint8_t _b5414[7];
        _b5414[0] = (uint8_t)((pay[20]));
        _b5414[1] = (uint8_t)((pay[21]));
        _b5414[2] = (uint8_t)((pay[22]));
        _b5414[3] = (uint8_t)((pay[76]));
        _b5414[4] = (uint8_t)((pay[77]));
        _b5414[5] = (uint8_t)((pay[78]));
        _b5414[6] = (uint8_t)((pay[79]));
        hex_of(_b5414, 7, _s0); }
        strcpy(_s1, _T10P463RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P463R qtab");
        }
        for (long _i5415 = 0; _i5415 < _T10P463RC_N; _i5415++) {
            b = _T10P463RC[_i5415][0]; v = _T10P463RC[_i5415][1];
            if (((pay[b])) != (v)) {
                return failf("T10P463R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P463R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207137: T10P4640 singleton 88B (sig 10000000, S0 88B first-hand) */
    if ((n) == (178209)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P464S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4640 const");
        }
        printf("CLOSED T10P4640 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T207142: T10P4641 singleton 88B (sig a4220000) */
    if ((n) == (178210)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P464S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4641 const");
        }
        printf("CLOSED T10P4641 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T207147: T10P464A: 16x88B sig a41a0200, raw lencode (b5 const 70, no edge), m-tab b4,32-35,80-83 */
    if ((178211) <= (n) && (n) <= (178226)) {
        off = (((n) - (178211)));
        if ((paylen) != (88)) {
            return failf("T10P464A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P464A lencode");
        }
        { uint8_t _b5416[9];
        _b5416[0] = (uint8_t)((pay[4]));
        _b5416[1] = (uint8_t)((pay[32]));
        _b5416[2] = (uint8_t)((pay[33]));
        _b5416[3] = (uint8_t)((pay[34]));
        _b5416[4] = (uint8_t)((pay[35]));
        _b5416[5] = (uint8_t)((pay[80]));
        _b5416[6] = (uint8_t)((pay[81]));
        _b5416[7] = (uint8_t)((pay[82]));
        _b5416[8] = (uint8_t)((pay[83]));
        hex_of(_b5416, 9, _s0); }
        strcpy(_s1, _T10P464AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P464A mtab");
        }
        for (long _i5417 = 0; _i5417 < _T10P464AC_N; _i5417++) {
            b = _T10P464AC[_i5417][0]; v = _T10P464AC[_i5417][1];
            if (((pay[b])) != (v)) {
                return failf("T10P464A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P464A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207163: T10P464C: 10x88B sig d7200000, raw lencode (b5 const 70, no edge), m-tab b84-87 */
    if ((178227) <= (n) && (n) <= (178236)) {
        off = (((n) - (178227)));
        if ((paylen) != (88)) {
            return failf("T10P464C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P464C lencode");
        }
        { uint8_t _b5418[4];
        _b5418[0] = (uint8_t)((pay[84]));
        _b5418[1] = (uint8_t)((pay[85]));
        _b5418[2] = (uint8_t)((pay[86]));
        _b5418[3] = (uint8_t)((pay[87]));
        hex_of(_b5418, 4, _s0); }
        strcpy(_s1, _T10P464CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P464C mtab");
        }
        for (long _i5419 = 0; _i5419 < _T10P464CC_N; _i5419++) {
            b = _T10P464CC[_i5419][0]; v = _T10P464CC[_i5419][1];
            if (((pay[b])) != (v)) {
                return failf("T10P464C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P464C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207177: T10P464Q: 4x16 88B sig d7180200, raw lencode (b5 const 70, no edge), QM7 b40-42,80-83 by col + QR2 b84,85 by row */
    if ((178237) <= (n) && (n) <= (178300)) {
        off = (((n) - (178237)));
        if ((paylen) != (88)) {
            return failf("T10P464Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P464Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5420[7];
        _b5420[0] = (uint8_t)((pay[40]));
        _b5420[1] = (uint8_t)((pay[41]));
        _b5420[2] = (uint8_t)((pay[42]));
        _b5420[3] = (uint8_t)((pay[80]));
        _b5420[4] = (uint8_t)((pay[81]));
        _b5420[5] = (uint8_t)((pay[82]));
        _b5420[6] = (uint8_t)((pay[83]));
        hex_of(_b5420, 7, _s0); }
        strcpy(_s1, _T10P464M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P464Q mtab");
        }
        { uint8_t _b5421[2];
        _b5421[0] = (uint8_t)((pay[84]));
        _b5421[1] = (uint8_t)((pay[85]));
        hex_of(_b5421, 2, _s0); }
        strcpy(_s1, _T10P464QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P464Q rtab");
        }
        for (long _i5422 = 0; _i5422 < _T10P464QC_N; _i5422++) {
            b = _T10P464QC[_i5422][0]; v = _T10P464QC[_i5422][1];
            if (((pay[b])) != (v)) {
                return failf("T10P464Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P464Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207196: T10P464R: 256x88B sig d7402000, counter b4=(0xfb+2off)&FF b5=0x70+(off>=3)+(off>=131) edges off 3/131 (N 178304/178432), RM8 b30,39,46,47,80-83 by col + RQ7 b40-42,76-79 by row */
    if ((178301) <= (n) && (n) <= (178556)) {
        off = (((n) - (178301)));
        if ((paylen) != (88)) {
            return failf("T10P464R paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((112) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10P464R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5423[8];
        _b5423[0] = (uint8_t)((pay[30]));
        _b5423[1] = (uint8_t)((pay[39]));
        _b5423[2] = (uint8_t)((pay[46]));
        _b5423[3] = (uint8_t)((pay[47]));
        _b5423[4] = (uint8_t)((pay[80]));
        _b5423[5] = (uint8_t)((pay[81]));
        _b5423[6] = (uint8_t)((pay[82]));
        _b5423[7] = (uint8_t)((pay[83]));
        hex_of(_b5423, 8, _s0); }
        strcpy(_s1, _T10P464RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P464R mtab");
        }
        { uint8_t _b5424[7];
        _b5424[0] = (uint8_t)((pay[40]));
        _b5424[1] = (uint8_t)((pay[41]));
        _b5424[2] = (uint8_t)((pay[42]));
        _b5424[3] = (uint8_t)((pay[76]));
        _b5424[4] = (uint8_t)((pay[77]));
        _b5424[5] = (uint8_t)((pay[78]));
        _b5424[6] = (uint8_t)((pay[79]));
        hex_of(_b5424, 7, _s0); }
        strcpy(_s1, _T10P464RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P464R qtab");
        }
        for (long _i5425 = 0; _i5425 < _T10P464RC_N; _i5425++) {
            b = _T10P464RC[_i5425][0]; v = _T10P464RC[_i5425][1];
            if (((pay[b])) != (v)) {
                return failf("T10P464R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P464R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207215: T10P4650 singleton 88B (sig 10000000, S0 88B first-hand) */
    if ((n) == (178557)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P465S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4650 const");
        }
        printf("CLOSED T10P4650 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T207220: T10P4651 singleton 88B (sig d7200000 S1==C sig first-hand) */
    if ((n) == (178558)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P465S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4651 const");
        }
        printf("CLOSED T10P4651 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T207225: T10P465A: 16x88B sig d7280200, raw lencode (b5 carry A-off 0->1 N 178559->178560 72ff->7301), m-tab b4,5,52-54,80-83 */
    if ((178559) <= (n) && (n) <= (178574)) {
        off = (((n) - (178559)));
        if ((paylen) != (88)) {
            return failf("T10P465A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P465A lencode");
        }
        { uint8_t _b5426[9];
        _b5426[0] = (uint8_t)((pay[4]));
        _b5426[1] = (uint8_t)((pay[5]));
        _b5426[2] = (uint8_t)((pay[52]));
        _b5426[3] = (uint8_t)((pay[53]));
        _b5426[4] = (uint8_t)((pay[54]));
        _b5426[5] = (uint8_t)((pay[80]));
        _b5426[6] = (uint8_t)((pay[81]));
        _b5426[7] = (uint8_t)((pay[82]));
        _b5426[8] = (uint8_t)((pay[83]));
        hex_of(_b5426, 9, _s0); }
        strcpy(_s1, _T10P465AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P465A mtab");
        }
        for (long _i5427 = 0; _i5427 < _T10P465AC_N; _i5427++) {
            b = _T10P465AC[_i5427][0]; v = _T10P465AC[_i5427][1];
            if (((pay[b])) != (v)) {
                return failf("T10P465A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P465A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207241: T10P465C: 10x88B sig d7200000, raw lencode (b5 const 73, no edge), m-tab b84,85 */
    if ((178575) <= (n) && (n) <= (178584)) {
        off = (((n) - (178575)));
        if ((paylen) != (88)) {
            return failf("T10P465C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P465C lencode");
        }
        { uint8_t _b5428[2];
        _b5428[0] = (uint8_t)((pay[84]));
        _b5428[1] = (uint8_t)((pay[85]));
        hex_of(_b5428, 2, _s0); }
        strcpy(_s1, _T10P465CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P465C mtab");
        }
        for (long _i5429 = 0; _i5429 < _T10P465CC_N; _i5429++) {
            b = _T10P465CC[_i5429][0]; v = _T10P465CC[_i5429][1];
            if (((pay[b])) != (v)) {
                return failf("T10P465C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P465C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207255: T10P465Q: 4x16 88B sig 7f0d0200, raw lencode (b5 const 73, no edge), QM9 b6-10,80-83 by col + QR1 b84 by row */
    if ((178585) <= (n) && (n) <= (178648)) {
        off = (((n) - (178585)));
        if ((paylen) != (88)) {
            return failf("T10P465Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P465Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5430[9];
        _b5430[0] = (uint8_t)((pay[6]));
        _b5430[1] = (uint8_t)((pay[7]));
        _b5430[2] = (uint8_t)((pay[8]));
        _b5430[3] = (uint8_t)((pay[9]));
        _b5430[4] = (uint8_t)((pay[10]));
        _b5430[5] = (uint8_t)((pay[80]));
        _b5430[6] = (uint8_t)((pay[81]));
        _b5430[7] = (uint8_t)((pay[82]));
        _b5430[8] = (uint8_t)((pay[83]));
        hex_of(_b5430, 9, _s0); }
        strcpy(_s1, _T10P465M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P465Q mtab");
        }
        { uint8_t _b5431[1];
        _b5431[0] = (uint8_t)((pay[84]));
        hex_of(_b5431, 1, _s0); }
        strcpy(_s1, _T10P465QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P465Q rtab");
        }
        for (long _i5432 = 0; _i5432 < _T10P465QC_N; _i5432++) {
            b = _T10P465QC[_i5432][0]; v = _T10P465QC[_i5432][1];
            if (((pay[b])) != (v)) {
                return failf("T10P465Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P465Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207274: T10P465R: 256x88B sig 1fd72000, counter b4=(0xb3+2off)&FF b5=0x73+(off>=39)+(off>=167) edges off 39/167 (N 178688/178816), RM7 b13-15,76-79 by col + RQ9 b6-10,80-83 by row */
    if ((178649) <= (n) && (n) <= (178904)) {
        off = (((n) - (178649)));
        if ((paylen) != (88)) {
            return failf("T10P465R paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((115) + ((off) >= (39)))) + ((off) >= (167))))) {
            return failf("T10P465R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5433[7];
        _b5433[0] = (uint8_t)((pay[13]));
        _b5433[1] = (uint8_t)((pay[14]));
        _b5433[2] = (uint8_t)((pay[15]));
        _b5433[3] = (uint8_t)((pay[76]));
        _b5433[4] = (uint8_t)((pay[77]));
        _b5433[5] = (uint8_t)((pay[78]));
        _b5433[6] = (uint8_t)((pay[79]));
        hex_of(_b5433, 7, _s0); }
        strcpy(_s1, _T10P465RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P465R mtab");
        }
        { uint8_t _b5434[9];
        _b5434[0] = (uint8_t)((pay[6]));
        _b5434[1] = (uint8_t)((pay[7]));
        _b5434[2] = (uint8_t)((pay[8]));
        _b5434[3] = (uint8_t)((pay[9]));
        _b5434[4] = (uint8_t)((pay[10]));
        _b5434[5] = (uint8_t)((pay[80]));
        _b5434[6] = (uint8_t)((pay[81]));
        _b5434[7] = (uint8_t)((pay[82]));
        _b5434[8] = (uint8_t)((pay[83]));
        hex_of(_b5434, 9, _s0); }
        strcpy(_s1, _T10P465RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P465R qtab");
        }
        for (long _i5435 = 0; _i5435 < _T10P465RC_N; _i5435++) {
            b = _T10P465RC[_i5435][0]; v = _T10P465RC[_i5435][1];
            if (((pay[b])) != (v)) {
                return failf("T10P465R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P465R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207293: T10P4660 singleton 88B (sig 10000000, S0 88B first-hand) */
    if ((n) == (178905)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P466S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4660 const");
        }
        printf("CLOSED T10P4660 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T207298: T10P4661 singleton 88B (sig 44420000) */
    if ((n) == (178906)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P466S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4661 const");
        }
        printf("CLOSED T10P4661 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T207303: T10P466A: 16x88B sig 24240400, raw lencode (b5 const 75, no edge), m-tab b4,20-23,80-83 */
    if ((178907) <= (n) && (n) <= (178922)) {
        off = (((n) - (178907)));
        if ((paylen) != (88)) {
            return failf("T10P466A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P466A lencode");
        }
        { uint8_t _b5436[9];
        _b5436[0] = (uint8_t)((pay[4]));
        _b5436[1] = (uint8_t)((pay[20]));
        _b5436[2] = (uint8_t)((pay[21]));
        _b5436[3] = (uint8_t)((pay[22]));
        _b5436[4] = (uint8_t)((pay[23]));
        _b5436[5] = (uint8_t)((pay[80]));
        _b5436[6] = (uint8_t)((pay[81]));
        _b5436[7] = (uint8_t)((pay[82]));
        _b5436[8] = (uint8_t)((pay[83]));
        hex_of(_b5436, 9, _s0); }
        strcpy(_s1, _T10P466AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P466A mtab");
        }
        for (long _i5437 = 0; _i5437 < _T10P466AC_N; _i5437++) {
            b = _T10P466AC[_i5437][0]; v = _T10P466AC[_i5437][1];
            if (((pay[b])) != (v)) {
                return failf("T10P466A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P466A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207319: T10P466C: 10x88B sig 42420000, raw lencode (b5 const 75, no edge), m-tab b20,84-87 */
    if ((178923) <= (n) && (n) <= (178932)) {
        off = (((n) - (178923)));
        if ((paylen) != (88)) {
            return failf("T10P466C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P466C lencode");
        }
        { uint8_t _b5438[5];
        _b5438[0] = (uint8_t)((pay[20]));
        _b5438[1] = (uint8_t)((pay[84]));
        _b5438[2] = (uint8_t)((pay[85]));
        _b5438[3] = (uint8_t)((pay[86]));
        _b5438[4] = (uint8_t)((pay[87]));
        hex_of(_b5438, 5, _s0); }
        strcpy(_s1, _T10P466CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P466C mtab");
        }
        for (long _i5439 = 0; _i5439 < _T10P466CC_N; _i5439++) {
            b = _T10P466CC[_i5439][0]; v = _T10P466CC[_i5439][1];
            if (((pay[b])) != (v)) {
                return failf("T10P466C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P466C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207333: T10P466Q: 4x16 88B sig 22240400, raw lencode (b5 carry Q-off 10->11 N 178943->178944 75ff->7601), QM7 b28-30,80-83 by col + QR2 b84,85 by row */
    if ((178933) <= (n) && (n) <= (178996)) {
        off = (((n) - (178933)));
        if ((paylen) != (88)) {
            return failf("T10P466Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P466Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5440[7];
        _b5440[0] = (uint8_t)((pay[28]));
        _b5440[1] = (uint8_t)((pay[29]));
        _b5440[2] = (uint8_t)((pay[30]));
        _b5440[3] = (uint8_t)((pay[80]));
        _b5440[4] = (uint8_t)((pay[81]));
        _b5440[5] = (uint8_t)((pay[82]));
        _b5440[6] = (uint8_t)((pay[83]));
        hex_of(_b5440, 7, _s0); }
        strcpy(_s1, _T10P466M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P466Q mtab");
        }
        { uint8_t _b5441[2];
        _b5441[0] = (uint8_t)((pay[84]));
        _b5441[1] = (uint8_t)((pay[85]));
        hex_of(_b5441, 2, _s0); }
        strcpy(_s1, _T10P466QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P466Q rtab");
        }
        for (long _i5442 = 0; _i5442 < _T10P466QC_N; _i5442++) {
            b = _T10P466QC[_i5442][0]; v = _T10P466QC[_i5442][1];
            if (((pay[b])) != (v)) {
                return failf("T10P466Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P466Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207352: T10P466R: 256x88B sig 82b94700, counter b4=(0x6b+2off)&FF b5=0x76+(off>=75)+(off>=203) edges off 75/203 (N 179072/179200), RM11 b28-30,34-37,76-79 by col + RQ8 b0,1,19,27,80-83 by row */
    if ((178997) <= (n) && (n) <= (179252)) {
        off = (((n) - (178997)));
        if ((paylen) != (88)) {
            return failf("T10P466R paylen");
        }
        if (((pay[4])) != (((((107) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((118) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10P466R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5443[11];
        _b5443[0] = (uint8_t)((pay[28]));
        _b5443[1] = (uint8_t)((pay[29]));
        _b5443[2] = (uint8_t)((pay[30]));
        _b5443[3] = (uint8_t)((pay[34]));
        _b5443[4] = (uint8_t)((pay[35]));
        _b5443[5] = (uint8_t)((pay[36]));
        _b5443[6] = (uint8_t)((pay[37]));
        _b5443[7] = (uint8_t)((pay[76]));
        _b5443[8] = (uint8_t)((pay[77]));
        _b5443[9] = (uint8_t)((pay[78]));
        _b5443[10] = (uint8_t)((pay[79]));
        hex_of(_b5443, 11, _s0); }
        strcpy(_s1, _T10P466RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P466R mtab");
        }
        { uint8_t _b5444[8];
        _b5444[0] = (uint8_t)((pay[0]));
        _b5444[1] = (uint8_t)((pay[1]));
        _b5444[2] = (uint8_t)((pay[19]));
        _b5444[3] = (uint8_t)((pay[27]));
        _b5444[4] = (uint8_t)((pay[80]));
        _b5444[5] = (uint8_t)((pay[81]));
        _b5444[6] = (uint8_t)((pay[82]));
        _b5444[7] = (uint8_t)((pay[83]));
        hex_of(_b5444, 8, _s0); }
        strcpy(_s1, _T10P466RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P466R qtab");
        }
        for (long _i5445 = 0; _i5445 < _T10P466RC_N; _i5445++) {
            b = _T10P466RC[_i5445][0]; v = _T10P466RC[_i5445][1];
            if (((pay[b])) != (v)) {
                return failf("T10P466R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P466R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207371: T10P4670 singleton 88B (sig 20000000, S0 88B first-hand) */
    if ((n) == (179253)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P467S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4670 const");
        }
        printf("CLOSED T10P4670 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T207376: T10P4671 singleton 88B (sig 30410000 S1==C sig first-hand) */
    if ((n) == (179254)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P467S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4671 const");
        }
        printf("CLOSED T10P4671 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T207381: T10P467A: 16x88B sig 30210400, raw lencode (b5 const 78, no edge), m-tab b4,40-43,80-83 */
    if ((179255) <= (n) && (n) <= (179270)) {
        off = (((n) - (179255)));
        if ((paylen) != (88)) {
            return failf("T10P467A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P467A lencode");
        }
        { uint8_t _b5446[9];
        _b5446[0] = (uint8_t)((pay[4]));
        _b5446[1] = (uint8_t)((pay[40]));
        _b5446[2] = (uint8_t)((pay[41]));
        _b5446[3] = (uint8_t)((pay[42]));
        _b5446[4] = (uint8_t)((pay[43]));
        _b5446[5] = (uint8_t)((pay[80]));
        _b5446[6] = (uint8_t)((pay[81]));
        _b5446[7] = (uint8_t)((pay[82]));
        _b5446[8] = (uint8_t)((pay[83]));
        hex_of(_b5446, 9, _s0); }
        strcpy(_s1, _T10P467AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P467A mtab");
        }
        for (long _i5447 = 0; _i5447 < _T10P467AC_N; _i5447++) {
            b = _T10P467AC[_i5447][0]; v = _T10P467AC[_i5447][1];
            if (((pay[b])) != (v)) {
                return failf("T10P467A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P467A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207397: T10P467C: 10x88B sig 30410000, raw lencode (b5 const 78, no edge), m-tab b84-87 */
    if ((179271) <= (n) && (n) <= (179280)) {
        off = (((n) - (179271)));
        if ((paylen) != (88)) {
            return failf("T10P467C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P467C lencode");
        }
        { uint8_t _b5448[4];
        _b5448[0] = (uint8_t)((pay[84]));
        _b5448[1] = (uint8_t)((pay[85]));
        _b5448[2] = (uint8_t)((pay[86]));
        _b5448[3] = (uint8_t)((pay[87]));
        hex_of(_b5448, 4, _s0); }
        strcpy(_s1, _T10P467CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P467C mtab");
        }
        for (long _i5449 = 0; _i5449 < _T10P467CC_N; _i5449++) {
            b = _T10P467CC[_i5449][0]; v = _T10P467CC[_i5449][1];
            if (((pay[b])) != (v)) {
                return failf("T10P467C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P467C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207411: T10P467Q: 4x16 88B sig 30810400, raw lencode (b5 carry Q-off 46->47 N 179327->179328 78ff->7901), QM8 b40,41,46,47,80-83 by col + QR1 b84 by row */
    if ((179281) <= (n) && (n) <= (179344)) {
        off = (((n) - (179281)));
        if ((paylen) != (88)) {
            return failf("T10P467Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P467Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5450[8];
        _b5450[0] = (uint8_t)((pay[40]));
        _b5450[1] = (uint8_t)((pay[41]));
        _b5450[2] = (uint8_t)((pay[46]));
        _b5450[3] = (uint8_t)((pay[47]));
        _b5450[4] = (uint8_t)((pay[80]));
        _b5450[5] = (uint8_t)((pay[81]));
        _b5450[6] = (uint8_t)((pay[82]));
        _b5450[7] = (uint8_t)((pay[83]));
        hex_of(_b5450, 8, _s0); }
        strcpy(_s1, _T10P467M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P467Q mtab");
        }
        { uint8_t _b5451[1];
        _b5451[0] = (uint8_t)((pay[84]));
        hex_of(_b5451, 1, _s0); }
        strcpy(_s1, _T10P467QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P467Q rtab");
        }
        for (long _i5452 = 0; _i5452 < _T10P467QC_N; _i5452++) {
            b = _T10P467QC[_i5452][0]; v = _T10P467QC[_i5452][1];
            if (((pay[b])) != (v)) {
                return failf("T10P467Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P467Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207430: T10P467R: 256x88B sig 30814200, counter b4=(0x23+2off)&FF b5=0x79+(off>=111)+(off>=239) edges off 111/239 (N 179456/179584), RM8 b52-55,80-83 by col + RQ7 b44-46,76-79 by row */
    if ((179345) <= (n) && (n) <= (179600)) {
        off = (((n) - (179345)));
        if ((paylen) != (88)) {
            return failf("T10P467R paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((121) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10P467R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5453[8];
        _b5453[0] = (uint8_t)((pay[52]));
        _b5453[1] = (uint8_t)((pay[53]));
        _b5453[2] = (uint8_t)((pay[54]));
        _b5453[3] = (uint8_t)((pay[55]));
        _b5453[4] = (uint8_t)((pay[80]));
        _b5453[5] = (uint8_t)((pay[81]));
        _b5453[6] = (uint8_t)((pay[82]));
        _b5453[7] = (uint8_t)((pay[83]));
        hex_of(_b5453, 8, _s0); }
        strcpy(_s1, _T10P467RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P467R mtab");
        }
        { uint8_t _b5454[7];
        _b5454[0] = (uint8_t)((pay[44]));
        _b5454[1] = (uint8_t)((pay[45]));
        _b5454[2] = (uint8_t)((pay[46]));
        _b5454[3] = (uint8_t)((pay[76]));
        _b5454[4] = (uint8_t)((pay[77]));
        _b5454[5] = (uint8_t)((pay[78]));
        _b5454[6] = (uint8_t)((pay[79]));
        hex_of(_b5454, 7, _s0); }
        strcpy(_s1, _T10P467RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P467R qtab");
        }
        for (long _i5455 = 0; _i5455 < _T10P467RC_N; _i5455++) {
            b = _T10P467RC[_i5455][0]; v = _T10P467RC[_i5455][1];
            if (((pay[b])) != (v)) {
                return failf("T10P467R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P467R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207449: T10P4680 singleton 88B (sig 20000000, S0 88B first-hand) */
    if ((n) == (179601)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P468S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4680 const");
        }
        printf("CLOSED T10P4680 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T207454: T10P4681 singleton 88B (sig 30410000) */
    if ((n) == (179602)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P468S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4681 const");
        }
        printf("CLOSED T10P4681 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T207459: T10P468A: 16x88B sig 10130400, raw lencode (b5 const 7b, no edge), m-tab b4,6,52-55,80-83 */
    if ((179603) <= (n) && (n) <= (179618)) {
        off = (((n) - (179603)));
        if ((paylen) != (88)) {
            return failf("T10P468A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P468A lencode");
        }
        { uint8_t _b5456[10];
        _b5456[0] = (uint8_t)((pay[4]));
        _b5456[1] = (uint8_t)((pay[6]));
        _b5456[2] = (uint8_t)((pay[52]));
        _b5456[3] = (uint8_t)((pay[53]));
        _b5456[4] = (uint8_t)((pay[54]));
        _b5456[5] = (uint8_t)((pay[55]));
        _b5456[6] = (uint8_t)((pay[80]));
        _b5456[7] = (uint8_t)((pay[81]));
        _b5456[8] = (uint8_t)((pay[82]));
        _b5456[9] = (uint8_t)((pay[83]));
        hex_of(_b5456, 10, _s0); }
        strcpy(_s1, _T10P468AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P468A mtab");
        }
        for (long _i5457 = 0; _i5457 < _T10P468AC_N; _i5457++) {
            b = _T10P468AC[_i5457][0]; v = _T10P468AC[_i5457][1];
            if (((pay[b])) != (v)) {
                return failf("T10P468A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P468A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207475: T10P468C: 10x88B sig 07460000, raw lencode (b5 const 7b, no edge), m-tab b84-87 */
    if ((179619) <= (n) && (n) <= (179628)) {
        off = (((n) - (179619)));
        if ((paylen) != (88)) {
            return failf("T10P468C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P468C lencode");
        }
        { uint8_t _b5458[4];
        _b5458[0] = (uint8_t)((pay[84]));
        _b5458[1] = (uint8_t)((pay[85]));
        _b5458[2] = (uint8_t)((pay[86]));
        _b5458[3] = (uint8_t)((pay[87]));
        hex_of(_b5458, 4, _s0); }
        strcpy(_s1, _T10P468CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P468C mtab");
        }
        for (long _i5459 = 0; _i5459 < _T10P468CC_N; _i5459++) {
            b = _T10P468CC[_i5459][0]; v = _T10P468CC[_i5459][1];
            if (((pay[b])) != (v)) {
                return failf("T10P468C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P468C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207489: T10P468Q: 4x16 88B sig 0a4e0400, raw lencode (b5 const 7b, no edge), QM9 b0,1,10-12,80-83 by col + QR4 b84-87 by row */
    if ((179629) <= (n) && (n) <= (179692)) {
        off = (((n) - (179629)));
        if ((paylen) != (88)) {
            return failf("T10P468Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P468Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5460[9];
        _b5460[0] = (uint8_t)((pay[0]));
        _b5460[1] = (uint8_t)((pay[1]));
        _b5460[2] = (uint8_t)((pay[10]));
        _b5460[3] = (uint8_t)((pay[11]));
        _b5460[4] = (uint8_t)((pay[12]));
        _b5460[5] = (uint8_t)((pay[80]));
        _b5460[6] = (uint8_t)((pay[81]));
        _b5460[7] = (uint8_t)((pay[82]));
        _b5460[8] = (uint8_t)((pay[83]));
        hex_of(_b5460, 9, _s0); }
        strcpy(_s1, _T10P468M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P468Q mtab");
        }
        { uint8_t _b5461[4];
        _b5461[0] = (uint8_t)((pay[84]));
        _b5461[1] = (uint8_t)((pay[85]));
        _b5461[2] = (uint8_t)((pay[86]));
        _b5461[3] = (uint8_t)((pay[87]));
        hex_of(_b5461, 4, _s0); }
        strcpy(_s1, _T10P468QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P468Q rtab");
        }
        for (long _i5462 = 0; _i5462 < _T10P468QC_N; _i5462++) {
            b = _T10P468QC[_i5462][0]; v = _T10P468QC[_i5462][1];
            if (((pay[b])) != (v)) {
                return failf("T10P468Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P468Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207508: T10P468R: 256x88B sig 0af24400, counter b4=(0xdb+2off)&FF b5=0x7b+(off>=19)+(off>=147) edges off 19/147 (N 179712/179840), RM8 b16-19,80-83 by col + RQ9 b0,1,10-12,76-79 by row */
    if ((179693) <= (n) && (n) <= (179948)) {
        off = (((n) - (179693)));
        if ((paylen) != (88)) {
            return failf("T10P468R paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((123) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10P468R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5463[8];
        _b5463[0] = (uint8_t)((pay[16]));
        _b5463[1] = (uint8_t)((pay[17]));
        _b5463[2] = (uint8_t)((pay[18]));
        _b5463[3] = (uint8_t)((pay[19]));
        _b5463[4] = (uint8_t)((pay[80]));
        _b5463[5] = (uint8_t)((pay[81]));
        _b5463[6] = (uint8_t)((pay[82]));
        _b5463[7] = (uint8_t)((pay[83]));
        hex_of(_b5463, 8, _s0); }
        strcpy(_s1, _T10P468RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P468R mtab");
        }
        { uint8_t _b5464[9];
        _b5464[0] = (uint8_t)((pay[0]));
        _b5464[1] = (uint8_t)((pay[1]));
        _b5464[2] = (uint8_t)((pay[10]));
        _b5464[3] = (uint8_t)((pay[11]));
        _b5464[4] = (uint8_t)((pay[12]));
        _b5464[5] = (uint8_t)((pay[76]));
        _b5464[6] = (uint8_t)((pay[77]));
        _b5464[7] = (uint8_t)((pay[78]));
        _b5464[8] = (uint8_t)((pay[79]));
        hex_of(_b5464, 9, _s0); }
        strcpy(_s1, _T10P468RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P468R qtab");
        }
        for (long _i5465 = 0; _i5465 < _T10P468RC_N; _i5465++) {
            b = _T10P468RC[_i5465][0]; v = _T10P468RC[_i5465][1];
            if (((pay[b])) != (v)) {
                return failf("T10P468R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P468R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207527: T10P4690 singleton 88B (sig 22000000, S0 88B first-hand) */
    if ((n) == (179949)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P469S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4690 const");
        }
        printf("CLOSED T10P4690 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T207532: T10P4691 singleton 88B (sig f2440000) */
    if ((n) == (179950)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P469S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4691 const");
        }
        printf("CLOSED T10P4691 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T207537: T10P469A: 16x88B sig 204f0400, raw lencode (b5 const 7d, no edge), m-tab b4,28-32,80-83 */
    if ((179951) <= (n) && (n) <= (179966)) {
        off = (((n) - (179951)));
        if ((paylen) != (88)) {
            return failf("T10P469A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P469A lencode");
        }
        { uint8_t _b5466[10];
        _b5466[0] = (uint8_t)((pay[4]));
        _b5466[1] = (uint8_t)((pay[28]));
        _b5466[2] = (uint8_t)((pay[29]));
        _b5466[3] = (uint8_t)((pay[30]));
        _b5466[4] = (uint8_t)((pay[31]));
        _b5466[5] = (uint8_t)((pay[32]));
        _b5466[6] = (uint8_t)((pay[80]));
        _b5466[7] = (uint8_t)((pay[81]));
        _b5466[8] = (uint8_t)((pay[82]));
        _b5466[9] = (uint8_t)((pay[83]));
        hex_of(_b5466, 10, _s0); }
        strcpy(_s1, _T10P469AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P469A mtab");
        }
        for (long _i5467 = 0; _i5467 < _T10P469AC_N; _i5467++) {
            b = _T10P469AC[_i5467][0]; v = _T10P469AC[_i5467][1];
            if (((pay[b])) != (v)) {
                return failf("T10P469A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P469A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207553: T10P469C: 10x88B sig 20440000, raw lencode (b5 carry C-off 0->1 N 179967->179968 7dff->7e01), m-tab b84,85 */
    if ((179967) <= (n) && (n) <= (179976)) {
        off = (((n) - (179967)));
        if ((paylen) != (88)) {
            return failf("T10P469C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P469C lencode");
        }
        { uint8_t _b5468[2];
        _b5468[0] = (uint8_t)((pay[84]));
        _b5468[1] = (uint8_t)((pay[85]));
        hex_of(_b5468, 2, _s0); }
        strcpy(_s1, _T10P469CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P469C mtab");
        }
        for (long _i5469 = 0; _i5469 < _T10P469CC_N; _i5469++) {
            b = _T10P469CC[_i5469][0]; v = _T10P469CC[_i5469][1];
            if (((pay[b])) != (v)) {
                return failf("T10P469C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P469C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207567: T10P469Q: 4x16 88B sig 204c0400, raw lencode (b5 const 7e, no edge), QM7 b32-34,80-83 by col + QR5 b26,84-87 by row */
    if ((179977) <= (n) && (n) <= (180040)) {
        off = (((n) - (179977)));
        if ((paylen) != (88)) {
            return failf("T10P469Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P469Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5470[7];
        _b5470[0] = (uint8_t)((pay[32]));
        _b5470[1] = (uint8_t)((pay[33]));
        _b5470[2] = (uint8_t)((pay[34]));
        _b5470[3] = (uint8_t)((pay[80]));
        _b5470[4] = (uint8_t)((pay[81]));
        _b5470[5] = (uint8_t)((pay[82]));
        _b5470[6] = (uint8_t)((pay[83]));
        hex_of(_b5470, 7, _s0); }
        strcpy(_s1, _T10P469M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P469Q mtab");
        }
        { uint8_t _b5471[5];
        _b5471[0] = (uint8_t)((pay[26]));
        _b5471[1] = (uint8_t)((pay[84]));
        _b5471[2] = (uint8_t)((pay[85]));
        _b5471[3] = (uint8_t)((pay[86]));
        _b5471[4] = (uint8_t)((pay[87]));
        hex_of(_b5471, 5, _s0); }
        strcpy(_s1, _T10P469QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P469Q rtab");
        }
        for (long _i5472 = 0; _i5472 < _T10P469QC_N; _i5472++) {
            b = _T10P469QC[_i5472][0]; v = _T10P469QC[_i5472][1];
            if (((pay[b])) != (v)) {
                return failf("T10P469Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P469Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207586: T10P469R: 256x88B sig 20a44400, counter b4=(0x93+2off)&FF b5=0x7e+(off>=55)+(off>=183) edges off 55/183 (N 180096/180224), RM7 b40-42,80-83 by col + RQ7 b32-34,76-79 by row */
    if ((180041) <= (n) && (n) <= (180296)) {
        off = (((n) - (180041)));
        if ((paylen) != (88)) {
            return failf("T10P469R paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((126) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10P469R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5473[7];
        _b5473[0] = (uint8_t)((pay[40]));
        _b5473[1] = (uint8_t)((pay[41]));
        _b5473[2] = (uint8_t)((pay[42]));
        _b5473[3] = (uint8_t)((pay[80]));
        _b5473[4] = (uint8_t)((pay[81]));
        _b5473[5] = (uint8_t)((pay[82]));
        _b5473[6] = (uint8_t)((pay[83]));
        hex_of(_b5473, 7, _s0); }
        strcpy(_s1, _T10P469RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P469R mtab");
        }
        { uint8_t _b5474[7];
        _b5474[0] = (uint8_t)((pay[32]));
        _b5474[1] = (uint8_t)((pay[33]));
        _b5474[2] = (uint8_t)((pay[34]));
        _b5474[3] = (uint8_t)((pay[76]));
        _b5474[4] = (uint8_t)((pay[77]));
        _b5474[5] = (uint8_t)((pay[78]));
        _b5474[6] = (uint8_t)((pay[79]));
        hex_of(_b5474, 7, _s0); }
        strcpy(_s1, _T10P469RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P469R qtab");
        }
        for (long _i5475 = 0; _i5475 < _T10P469RC_N; _i5475++) {
            b = _T10P469RC[_i5475][0]; v = _T10P469RC[_i5475][1];
            if (((pay[b])) != (v)) {
                return failf("T10P469R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P469R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207605: T10P4700 singleton 88B (sig 22000000, S0 88B first-hand) */
    if ((n) == (180297)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P470S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4700 const");
        }
        printf("CLOSED T10P4700 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T207610: T10P4701 singleton 88B (sig c0410000 S1==C sig first-hand) */
    if ((n) == (180298)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P470S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4701 const");
        }
        printf("CLOSED T10P4701 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T207615: T10P470A: 16x88B sig c0a10400, raw lencode (b5 const 80, no edge), m-tab b4,40,41,46,47,80-83 */
    if ((180299) <= (n) && (n) <= (180314)) {
        off = (((n) - (180299)));
        if ((paylen) != (88)) {
            return failf("T10P470A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P470A lencode");
        }
        { uint8_t _b5476[9];
        _b5476[0] = (uint8_t)((pay[4]));
        _b5476[1] = (uint8_t)((pay[40]));
        _b5476[2] = (uint8_t)((pay[41]));
        _b5476[3] = (uint8_t)((pay[46]));
        _b5476[4] = (uint8_t)((pay[47]));
        _b5476[5] = (uint8_t)((pay[80]));
        _b5476[6] = (uint8_t)((pay[81]));
        _b5476[7] = (uint8_t)((pay[82]));
        _b5476[8] = (uint8_t)((pay[83]));
        hex_of(_b5476, 9, _s0); }
        strcpy(_s1, _T10P470AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P470A mtab");
        }
        for (long _i5477 = 0; _i5477 < _T10P470AC_N; _i5477++) {
            b = _T10P470AC[_i5477][0]; v = _T10P470AC[_i5477][1];
            if (((pay[b])) != (v)) {
                return failf("T10P470A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P470A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207631: T10P470C: 10x88B sig c0410000, raw lencode (b5 const 80, no edge), m-tab b46,84-87 */
    if ((180315) <= (n) && (n) <= (180324)) {
        off = (((n) - (180315)));
        if ((paylen) != (88)) {
            return failf("T10P470C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P470C lencode");
        }
        { uint8_t _b5478[5];
        _b5478[0] = (uint8_t)((pay[46]));
        _b5478[1] = (uint8_t)((pay[84]));
        _b5478[2] = (uint8_t)((pay[85]));
        _b5478[3] = (uint8_t)((pay[86]));
        _b5478[4] = (uint8_t)((pay[87]));
        hex_of(_b5478, 5, _s0); }
        strcpy(_s1, _T10P470CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P470C mtab");
        }
        for (long _i5479 = 0; _i5479 < _T10P470CC_N; _i5479++) {
            b = _T10P470CC[_i5479][0]; v = _T10P470CC[_i5479][1];
            if (((pay[b])) != (v)) {
                return failf("T10P470C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P470C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207645: T10P470Q: 4x16 88B sig c0d10400, raw lencode (b5 carry Q-off 26->27 N 180351->180352 80ff->8101), QM8 b52-55,80-83 by col + QR3 b84-86 by row */
    if ((180325) <= (n) && (n) <= (180388)) {
        off = (((n) - (180325)));
        if ((paylen) != (88)) {
            return failf("T10P470Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P470Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5480[8];
        _b5480[0] = (uint8_t)((pay[52]));
        _b5480[1] = (uint8_t)((pay[53]));
        _b5480[2] = (uint8_t)((pay[54]));
        _b5480[3] = (uint8_t)((pay[55]));
        _b5480[4] = (uint8_t)((pay[80]));
        _b5480[5] = (uint8_t)((pay[81]));
        _b5480[6] = (uint8_t)((pay[82]));
        _b5480[7] = (uint8_t)((pay[83]));
        hex_of(_b5480, 8, _s0); }
        strcpy(_s1, _T10P470M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P470Q mtab");
        }
        { uint8_t _b5481[3];
        _b5481[0] = (uint8_t)((pay[84]));
        _b5481[1] = (uint8_t)((pay[85]));
        _b5481[2] = (uint8_t)((pay[86]));
        hex_of(_b5481, 3, _s0); }
        strcpy(_s1, _T10P470QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P470Q rtab");
        }
        for (long _i5482 = 0; _i5482 < _T10P470QC_N; _i5482++) {
            b = _T10P470QC[_i5482][0]; v = _T10P470QC[_i5482][1];
            if (((pay[b])) != (v)) {
                return failf("T10P470Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P470Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207664: T10P470R: 256x88B sig 061c4d00, counter b4=(0x4b+2off)&FF b5=0x81+(off>=91)+(off>=219) edges off 91/219 (N 180480/180608), RM6 b52,53,80-83 by col + RQ8 b48-51,76-79 by row */
    if ((180389) <= (n) && (n) <= (180644)) {
        off = (((n) - (180389)));
        if ((paylen) != (88)) {
            return failf("T10P470R paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((129) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10P470R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5483[6];
        _b5483[0] = (uint8_t)((pay[52]));
        _b5483[1] = (uint8_t)((pay[53]));
        _b5483[2] = (uint8_t)((pay[80]));
        _b5483[3] = (uint8_t)((pay[81]));
        _b5483[4] = (uint8_t)((pay[82]));
        _b5483[5] = (uint8_t)((pay[83]));
        hex_of(_b5483, 6, _s0); }
        strcpy(_s1, _T10P470RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P470R mtab");
        }
        { uint8_t _b5484[8];
        _b5484[0] = (uint8_t)((pay[48]));
        _b5484[1] = (uint8_t)((pay[49]));
        _b5484[2] = (uint8_t)((pay[50]));
        _b5484[3] = (uint8_t)((pay[51]));
        _b5484[4] = (uint8_t)((pay[76]));
        _b5484[5] = (uint8_t)((pay[77]));
        _b5484[6] = (uint8_t)((pay[78]));
        _b5484[7] = (uint8_t)((pay[79]));
        hex_of(_b5484, 8, _s0); }
        strcpy(_s1, _T10P470RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P470R qtab");
        }
        for (long _i5485 = 0; _i5485 < _T10P470RC_N; _i5485++) {
            b = _T10P470RC[_i5485][0]; v = _T10P470RC[_i5485][1];
            if (((pay[b])) != (v)) {
                return failf("T10P470R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P470R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207683: T10P4710 singleton 88B (sig 22000000, S0 88B first-hand) */
    if ((n) == (180645)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P471S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4710 const");
        }
        printf("CLOSED T10P4710 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T207688: T10P4711 singleton 88B (sig db440000) */
    if ((n) == (180646)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P471S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4711 const");
        }
        printf("CLOSED T10P4711 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T207693: T10P471A: 16x88B sig 024b0400, raw lencode (b5 const 83, no edge), m-tab b0,1,4,10-12,80-83 */
    if ((180647) <= (n) && (n) <= (180662)) {
        off = (((n) - (180647)));
        if ((paylen) != (88)) {
            return failf("T10P471A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P471A lencode");
        }
        { uint8_t _b5486[10];
        _b5486[0] = (uint8_t)((pay[0]));
        _b5486[1] = (uint8_t)((pay[1]));
        _b5486[2] = (uint8_t)((pay[4]));
        _b5486[3] = (uint8_t)((pay[10]));
        _b5486[4] = (uint8_t)((pay[11]));
        _b5486[5] = (uint8_t)((pay[12]));
        _b5486[6] = (uint8_t)((pay[80]));
        _b5486[7] = (uint8_t)((pay[81]));
        _b5486[8] = (uint8_t)((pay[82]));
        _b5486[9] = (uint8_t)((pay[83]));
        hex_of(_b5486, 10, _s0); }
        strcpy(_s1, _T10P471AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P471A mtab");
        }
        for (long _i5487 = 0; _i5487 < _T10P471AC_N; _i5487++) {
            b = _T10P471AC[_i5487][0]; v = _T10P471AC[_i5487][1];
            if (((pay[b])) != (v)) {
                return failf("T10P471A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P471A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207709: T10P471C: 10x88B sig a4440000, raw lencode (b5 const 83, no edge), m-tab b84-87 */
    if ((180663) <= (n) && (n) <= (180672)) {
        off = (((n) - (180663)));
        if ((paylen) != (88)) {
            return failf("T10P471C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P471C lencode");
        }
        { uint8_t _b5488[4];
        _b5488[0] = (uint8_t)((pay[84]));
        _b5488[1] = (uint8_t)((pay[85]));
        _b5488[2] = (uint8_t)((pay[86]));
        _b5488[3] = (uint8_t)((pay[87]));
        hex_of(_b5488, 4, _s0); }
        strcpy(_s1, _T10P471CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P471C mtab");
        }
        for (long _i5489 = 0; _i5489 < _T10P471CC_N; _i5489++) {
            b = _T10P471CC[_i5489][0]; v = _T10P471CC[_i5489][1];
            if (((pay[b])) != (v)) {
                return failf("T10P471C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P471C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207723: T10P471Q: 4x16 88B sig 144a0400, raw lencode (b5 carry Q-off 62->63 N 180735->180736 83ff->8401), QM8 b20-23,80-83 by col + QR4 b84-87 by row */
    if ((180673) <= (n) && (n) <= (180736)) {
        off = (((n) - (180673)));
        if ((paylen) != (88)) {
            return failf("T10P471Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P471Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5490[8];
        _b5490[0] = (uint8_t)((pay[20]));
        _b5490[1] = (uint8_t)((pay[21]));
        _b5490[2] = (uint8_t)((pay[22]));
        _b5490[3] = (uint8_t)((pay[23]));
        _b5490[4] = (uint8_t)((pay[80]));
        _b5490[5] = (uint8_t)((pay[81]));
        _b5490[6] = (uint8_t)((pay[82]));
        _b5490[7] = (uint8_t)((pay[83]));
        hex_of(_b5490, 8, _s0); }
        strcpy(_s1, _T10P471M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P471Q mtab");
        }
        { uint8_t _b5491[4];
        _b5491[0] = (uint8_t)((pay[84]));
        _b5491[1] = (uint8_t)((pay[85]));
        _b5491[2] = (uint8_t)((pay[86]));
        _b5491[3] = (uint8_t)((pay[87]));
        hex_of(_b5491, 4, _s0); }
        strcpy(_s1, _T10P471QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P471Q rtab");
        }
        for (long _i5492 = 0; _i5492 < _T10P471QC_N; _i5492++) {
            b = _T10P471QC[_i5492][0]; v = _T10P471QC[_i5492][1];
            if (((pay[b])) != (v)) {
                return failf("T10P471Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P471Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207742: T10P471R: 256x88B sig 7ca14400, counter b4=(0x03+2off)&FF b5=0x84+(off>=127)+(off>=255) edges off 127/255 (N 180864/180992), RM7 b28-30,80-83 by col + RQ8 b20-23,76-79 by row */
    if ((180737) <= (n) && (n) <= (180992)) {
        off = (((n) - (180737)));
        if ((paylen) != (88)) {
            return failf("T10P471R paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((132) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10P471R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5493[7];
        _b5493[0] = (uint8_t)((pay[28]));
        _b5493[1] = (uint8_t)((pay[29]));
        _b5493[2] = (uint8_t)((pay[30]));
        _b5493[3] = (uint8_t)((pay[80]));
        _b5493[4] = (uint8_t)((pay[81]));
        _b5493[5] = (uint8_t)((pay[82]));
        _b5493[6] = (uint8_t)((pay[83]));
        hex_of(_b5493, 7, _s0); }
        strcpy(_s1, _T10P471RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P471R mtab");
        }
        { uint8_t _b5494[8];
        _b5494[0] = (uint8_t)((pay[20]));
        _b5494[1] = (uint8_t)((pay[21]));
        _b5494[2] = (uint8_t)((pay[22]));
        _b5494[3] = (uint8_t)((pay[23]));
        _b5494[4] = (uint8_t)((pay[76]));
        _b5494[5] = (uint8_t)((pay[77]));
        _b5494[6] = (uint8_t)((pay[78]));
        _b5494[7] = (uint8_t)((pay[79]));
        hex_of(_b5494, 8, _s0); }
        strcpy(_s1, _T10P471RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P471R qtab");
        }
        for (long _i5495 = 0; _i5495 < _T10P471RC_N; _i5495++) {
            b = _T10P471RC[_i5495][0]; v = _T10P471RC[_i5495][1];
            if (((pay[b])) != (v)) {
                return failf("T10P471R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P471R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207761: T10P4720 singleton 88B (sig 22000000, S0 88B first-hand) */
    if ((n) == (180993)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P472S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4720 const");
        }
        printf("CLOSED T10P4720 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T207766: T10P4721 singleton 88B (sig 52420000) */
    if ((n) == (180994)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P472S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4721 const");
        }
        printf("CLOSED T10P4721 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T207771: T10P472A: 16x88B sig 524a0400, raw lencode (b5 const 86, no edge), m-tab b4,32-35,80-83 */
    if ((180995) <= (n) && (n) <= (181010)) {
        off = (((n) - (180995)));
        if ((paylen) != (88)) {
            return failf("T10P472A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P472A lencode");
        }
        { uint8_t _b5496[9];
        _b5496[0] = (uint8_t)((pay[4]));
        _b5496[1] = (uint8_t)((pay[32]));
        _b5496[2] = (uint8_t)((pay[33]));
        _b5496[3] = (uint8_t)((pay[34]));
        _b5496[4] = (uint8_t)((pay[35]));
        _b5496[5] = (uint8_t)((pay[80]));
        _b5496[6] = (uint8_t)((pay[81]));
        _b5496[7] = (uint8_t)((pay[82]));
        _b5496[8] = (uint8_t)((pay[83]));
        hex_of(_b5496, 9, _s0); }
        strcpy(_s1, _T10P472AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P472A mtab");
        }
        for (long _i5497 = 0; _i5497 < _T10P472AC_N; _i5497++) {
            b = _T10P472AC[_i5497][0]; v = _T10P472AC[_i5497][1];
            if (((pay[b])) != (v)) {
                return failf("T10P472A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P472A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207787: T10P472C: 10x88B sig 5c410000, raw lencode (b5 const 86, no edge), m-tab b84-87 */
    if ((181011) <= (n) && (n) <= (181020)) {
        off = (((n) - (181011)));
        if ((paylen) != (88)) {
            return failf("T10P472C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P472C lencode");
        }
        { uint8_t _b5498[4];
        _b5498[0] = (uint8_t)((pay[84]));
        _b5498[1] = (uint8_t)((pay[85]));
        _b5498[2] = (uint8_t)((pay[86]));
        _b5498[3] = (uint8_t)((pay[87]));
        hex_of(_b5498, 4, _s0); }
        strcpy(_s1, _T10P472CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P472C mtab");
        }
        for (long _i5499 = 0; _i5499 < _T10P472CC_N; _i5499++) {
            b = _T10P472CC[_i5499][0]; v = _T10P472CC[_i5499][1];
            if (((pay[b])) != (v)) {
                return failf("T10P472C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P472C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207801: T10P472Q: 4x16 88B sig 5c490400, raw lencode (b5 const 86, no edge), QM8 b40-43,80-83 by col + QR4 b84-87 by row */
    if ((181021) <= (n) && (n) <= (181084)) {
        off = (((n) - (181021)));
        if ((paylen) != (88)) {
            return failf("T10P472Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P472Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5500[8];
        _b5500[0] = (uint8_t)((pay[40]));
        _b5500[1] = (uint8_t)((pay[41]));
        _b5500[2] = (uint8_t)((pay[42]));
        _b5500[3] = (uint8_t)((pay[43]));
        _b5500[4] = (uint8_t)((pay[80]));
        _b5500[5] = (uint8_t)((pay[81]));
        _b5500[6] = (uint8_t)((pay[82]));
        _b5500[7] = (uint8_t)((pay[83]));
        hex_of(_b5500, 8, _s0); }
        strcpy(_s1, _T10P472M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P472Q mtab");
        }
        { uint8_t _b5501[4];
        _b5501[0] = (uint8_t)((pay[84]));
        _b5501[1] = (uint8_t)((pay[85]));
        _b5501[2] = (uint8_t)((pay[86]));
        _b5501[3] = (uint8_t)((pay[87]));
        hex_of(_b5501, 4, _s0); }
        strcpy(_s1, _T10P472QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P472Q rtab");
        }
        for (long _i5502 = 0; _i5502 < _T10P472QC_N; _i5502++) {
            b = _T10P472QC[_i5502][0]; v = _T10P472QC[_i5502][1];
            if (((pay[b])) != (v)) {
                return failf("T10P472Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P472Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207820: T10P472R: 256x88B sig 5cc14400, counter b4=(0xbb+2off)&FF b5=0x86+(off>=35)+(off>=163) edges off 35/163 (N 181120/181248), RM8 b30,39,46,47,80-83 by col + RQ8 b40-43,76-79 by row */
    if ((181085) <= (n) && (n) <= (181340)) {
        off = (((n) - (181085)));
        if ((paylen) != (88)) {
            return failf("T10P472R paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((134) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10P472R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5503[8];
        _b5503[0] = (uint8_t)((pay[30]));
        _b5503[1] = (uint8_t)((pay[39]));
        _b5503[2] = (uint8_t)((pay[46]));
        _b5503[3] = (uint8_t)((pay[47]));
        _b5503[4] = (uint8_t)((pay[80]));
        _b5503[5] = (uint8_t)((pay[81]));
        _b5503[6] = (uint8_t)((pay[82]));
        _b5503[7] = (uint8_t)((pay[83]));
        hex_of(_b5503, 8, _s0); }
        strcpy(_s1, _T10P472RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P472R mtab");
        }
        { uint8_t _b5504[8];
        _b5504[0] = (uint8_t)((pay[40]));
        _b5504[1] = (uint8_t)((pay[41]));
        _b5504[2] = (uint8_t)((pay[42]));
        _b5504[3] = (uint8_t)((pay[43]));
        _b5504[4] = (uint8_t)((pay[76]));
        _b5504[5] = (uint8_t)((pay[77]));
        _b5504[6] = (uint8_t)((pay[78]));
        _b5504[7] = (uint8_t)((pay[79]));
        hex_of(_b5504, 8, _s0); }
        strcpy(_s1, _T10P472RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P472R qtab");
        }
        for (long _i5505 = 0; _i5505 < _T10P472RC_N; _i5505++) {
            b = _T10P472RC[_i5505][0]; v = _T10P472RC[_i5505][1];
            if (((pay[b])) != (v)) {
                return failf("T10P472R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P472R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207839: T10P4730 singleton 88B (sig 22000000, S0 88B first-hand) */
    if ((n) == (181341)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P473S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4730 const");
        }
        printf("CLOSED T10P4730 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T207844: T10P4731 singleton 88B (sig 5c410000 S1==C sig first-hand) */
    if ((n) == (181342)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P473S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4731 const");
        }
        printf("CLOSED T10P4731 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T207849: T10P473A: 16x88B sig 5c490400, raw lencode (b5 const 88, no edge), m-tab b4,52-54,80-83 */
    if ((181343) <= (n) && (n) <= (181358)) {
        off = (((n) - (181343)));
        if ((paylen) != (88)) {
            return failf("T10P473A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P473A lencode");
        }
        { uint8_t _b5506[8];
        _b5506[0] = (uint8_t)((pay[4]));
        _b5506[1] = (uint8_t)((pay[52]));
        _b5506[2] = (uint8_t)((pay[53]));
        _b5506[3] = (uint8_t)((pay[54]));
        _b5506[4] = (uint8_t)((pay[80]));
        _b5506[5] = (uint8_t)((pay[81]));
        _b5506[6] = (uint8_t)((pay[82]));
        _b5506[7] = (uint8_t)((pay[83]));
        hex_of(_b5506, 8, _s0); }
        strcpy(_s1, _T10P473AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P473A mtab");
        }
        for (long _i5507 = 0; _i5507 < _T10P473AC_N; _i5507++) {
            b = _T10P473AC[_i5507][0]; v = _T10P473AC[_i5507][1];
            if (((pay[b])) != (v)) {
                return failf("T10P473A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P473A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207865: T10P473C: 10x88B sig 5c410000, raw lencode (b5 const 88, no edge), m-tab b84-87 */
    if ((181359) <= (n) && (n) <= (181368)) {
        off = (((n) - (181359)));
        if ((paylen) != (88)) {
            return failf("T10P473C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P473C lencode");
        }
        { uint8_t _b5508[4];
        _b5508[0] = (uint8_t)((pay[84]));
        _b5508[1] = (uint8_t)((pay[85]));
        _b5508[2] = (uint8_t)((pay[86]));
        _b5508[3] = (uint8_t)((pay[87]));
        hex_of(_b5508, 4, _s0); }
        strcpy(_s1, _T10P473CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P473C mtab");
        }
        for (long _i5509 = 0; _i5509 < _T10P473CC_N; _i5509++) {
            b = _T10P473CC[_i5509][0]; v = _T10P473CC[_i5509][1];
            if (((pay[b])) != (v)) {
                return failf("T10P473C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P473C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207879: T10P473Q: 4x16 88B sig d8150400, raw lencode (b5 carry Q-off 6->7 N 181375->181376 88ff->8901), QM6 b52,53,80-83 by col + QR4 b84-87 by row */
    if ((181369) <= (n) && (n) <= (181432)) {
        off = (((n) - (181369)));
        if ((paylen) != (88)) {
            return failf("T10P473Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P473Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5510[6];
        _b5510[0] = (uint8_t)((pay[52]));
        _b5510[1] = (uint8_t)((pay[53]));
        _b5510[2] = (uint8_t)((pay[80]));
        _b5510[3] = (uint8_t)((pay[81]));
        _b5510[4] = (uint8_t)((pay[82]));
        _b5510[5] = (uint8_t)((pay[83]));
        hex_of(_b5510, 6, _s0); }
        strcpy(_s1, _T10P473M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P473Q mtab");
        }
        { uint8_t _b5511[4];
        _b5511[0] = (uint8_t)((pay[84]));
        _b5511[1] = (uint8_t)((pay[85]));
        _b5511[2] = (uint8_t)((pay[86]));
        _b5511[3] = (uint8_t)((pay[87]));
        hex_of(_b5511, 4, _s0); }
        strcpy(_s1, _T10P473QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P473Q rtab");
        }
        for (long _i5512 = 0; _i5512 < _T10P473QC_N; _i5512++) {
            b = _T10P473QC[_i5512][0]; v = _T10P473QC[_i5512][1];
            if (((pay[b])) != (v)) {
                return failf("T10P473Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P473Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207898: T10P473R: 256x88B sig 025c4100, counter b4=(0x73+2off)&FF b5=0x89+(off>=71)+(off>=199) edges off 71/199 (N 181504/181632), RM8 b0,9-11,76-79 by col + RQ6 b52,53,80-83 by row */
    if ((181433) <= (n) && (n) <= (181688)) {
        off = (((n) - (181433)));
        if ((paylen) != (88)) {
            return failf("T10P473R paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((137) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10P473R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5513[8];
        _b5513[0] = (uint8_t)((pay[0]));
        _b5513[1] = (uint8_t)((pay[9]));
        _b5513[2] = (uint8_t)((pay[10]));
        _b5513[3] = (uint8_t)((pay[11]));
        _b5513[4] = (uint8_t)((pay[76]));
        _b5513[5] = (uint8_t)((pay[77]));
        _b5513[6] = (uint8_t)((pay[78]));
        _b5513[7] = (uint8_t)((pay[79]));
        hex_of(_b5513, 8, _s0); }
        strcpy(_s1, _T10P473RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P473R mtab");
        }
        { uint8_t _b5514[6];
        _b5514[0] = (uint8_t)((pay[52]));
        _b5514[1] = (uint8_t)((pay[53]));
        _b5514[2] = (uint8_t)((pay[80]));
        _b5514[3] = (uint8_t)((pay[81]));
        _b5514[4] = (uint8_t)((pay[82]));
        _b5514[5] = (uint8_t)((pay[83]));
        hex_of(_b5514, 6, _s0); }
        strcpy(_s1, _T10P473RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P473R qtab");
        }
        for (long _i5515 = 0; _i5515 < _T10P473RC_N; _i5515++) {
            b = _T10P473RC[_i5515][0]; v = _T10P473RC[_i5515][1];
            if (((pay[b])) != (v)) {
                return failf("T10P473R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P473R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207917: T10P4740 singleton 88B (sig 22000000, S0 88B first-hand) */
    if ((n) == (181689)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P474S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4740 const");
        }
        printf("CLOSED T10P4740 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T207922: T10P4741 singleton 88B (sig d6470000) */
    if ((n) == (181690)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P474S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4741 const");
        }
        printf("CLOSED T10P4741 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T207927: T10P474A: 16x88B sig 167d0400, raw lencode (b5 const 8b, no edge), m-tab b4,20,21,80-83 */
    if ((181691) <= (n) && (n) <= (181706)) {
        off = (((n) - (181691)));
        if ((paylen) != (88)) {
            return failf("T10P474A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P474A lencode");
        }
        { uint8_t _b5516[7];
        _b5516[0] = (uint8_t)((pay[4]));
        _b5516[1] = (uint8_t)((pay[20]));
        _b5516[2] = (uint8_t)((pay[21]));
        _b5516[3] = (uint8_t)((pay[80]));
        _b5516[4] = (uint8_t)((pay[81]));
        _b5516[5] = (uint8_t)((pay[82]));
        _b5516[6] = (uint8_t)((pay[83]));
        hex_of(_b5516, 7, _s0); }
        strcpy(_s1, _T10P474AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P474A mtab");
        }
        for (long _i5517 = 0; _i5517 < _T10P474AC_N; _i5517++) {
            b = _T10P474AC[_i5517][0]; v = _T10P474AC[_i5517][1];
            if (((pay[b])) != (v)) {
                return failf("T10P474A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P474A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207943: T10P474C: 10x88B sig d0470000, raw lencode (b5 const 8b, no edge), m-tab b20,84-87 */
    if ((181707) <= (n) && (n) <= (181716)) {
        off = (((n) - (181707)));
        if ((paylen) != (88)) {
            return failf("T10P474C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P474C lencode");
        }
        { uint8_t _b5518[5];
        _b5518[0] = (uint8_t)((pay[20]));
        _b5518[1] = (uint8_t)((pay[84]));
        _b5518[2] = (uint8_t)((pay[85]));
        _b5518[3] = (uint8_t)((pay[86]));
        _b5518[4] = (uint8_t)((pay[87]));
        hex_of(_b5518, 5, _s0); }
        strcpy(_s1, _T10P474CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P474C mtab");
        }
        for (long _i5519 = 0; _i5519 < _T10P474CC_N; _i5519++) {
            b = _T10P474CC[_i5519][0]; v = _T10P474CC[_i5519][1];
            if (((pay[b])) != (v)) {
                return failf("T10P474C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P474C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207957: T10P474Q: 4x16 88B sig 107d0400, raw lencode (b5 carry Q-off 42->43 N 181759->181760 8bff->8c01), QM7 b28-30,80-83 by col + QR1 b84 by row */
    if ((181717) <= (n) && (n) <= (181780)) {
        off = (((n) - (181717)));
        if ((paylen) != (88)) {
            return failf("T10P474Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P474Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5520[7];
        _b5520[0] = (uint8_t)((pay[28]));
        _b5520[1] = (uint8_t)((pay[29]));
        _b5520[2] = (uint8_t)((pay[30]));
        _b5520[3] = (uint8_t)((pay[80]));
        _b5520[4] = (uint8_t)((pay[81]));
        _b5520[5] = (uint8_t)((pay[82]));
        _b5520[6] = (uint8_t)((pay[83]));
        hex_of(_b5520, 7, _s0); }
        strcpy(_s1, _T10P474M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P474Q mtab");
        }
        { uint8_t _b5521[1];
        _b5521[0] = (uint8_t)((pay[84]));
        hex_of(_b5521, 1, _s0); }
        strcpy(_s1, _T10P474QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P474Q rtab");
        }
        for (long _i5522 = 0; _i5522 < _T10P474QC_N; _i5522++) {
            b = _T10P474QC[_i5522][0]; v = _T10P474QC[_i5522][1];
            if (((pay[b])) != (v)) {
                return failf("T10P474Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P474Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207976: T10P474R: 256x88B sig 522a4a00, counter b4=(0x2b+2off)&FF b5=0x8c+(off>=107)+(off>=235) edges off 107/235 (N 181888/182016), RM8 b28,29,34,35,76-79 by col + RQ8 b0,1,19,27,80-83 by row */
    if ((181781) <= (n) && (n) <= (182036)) {
        off = (((n) - (181781)));
        if ((paylen) != (88)) {
            return failf("T10P474R paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((140) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10P474R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5523[8];
        _b5523[0] = (uint8_t)((pay[28]));
        _b5523[1] = (uint8_t)((pay[29]));
        _b5523[2] = (uint8_t)((pay[34]));
        _b5523[3] = (uint8_t)((pay[35]));
        _b5523[4] = (uint8_t)((pay[76]));
        _b5523[5] = (uint8_t)((pay[77]));
        _b5523[6] = (uint8_t)((pay[78]));
        _b5523[7] = (uint8_t)((pay[79]));
        hex_of(_b5523, 8, _s0); }
        strcpy(_s1, _T10P474RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P474R mtab");
        }
        { uint8_t _b5524[8];
        _b5524[0] = (uint8_t)((pay[0]));
        _b5524[1] = (uint8_t)((pay[1]));
        _b5524[2] = (uint8_t)((pay[19]));
        _b5524[3] = (uint8_t)((pay[27]));
        _b5524[4] = (uint8_t)((pay[80]));
        _b5524[5] = (uint8_t)((pay[81]));
        _b5524[6] = (uint8_t)((pay[82]));
        _b5524[7] = (uint8_t)((pay[83]));
        hex_of(_b5524, 8, _s0); }
        strcpy(_s1, _T10P474RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P474R qtab");
        }
        for (long _i5525 = 0; _i5525 < _T10P474RC_N; _i5525++) {
            b = _T10P474RC[_i5525][0]; v = _T10P474RC[_i5525][1];
            if (((pay[b])) != (v)) {
                return failf("T10P474R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P474R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T207995: T10P4750 singleton 88B (sig 22000000, S0 88B first-hand) */
    if ((n) == (182037)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P475S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4750 const");
        }
        printf("CLOSED T10P4750 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T208000: T10P4751 singleton 88B (sig 24450000 S1==C sig first-hand) */
    if ((n) == (182038)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P475S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4751 const");
        }
        printf("CLOSED T10P4751 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T208005: T10P475A: 16x88B sig 247d0400, raw lencode (b5 const 8e, no edge), m-tab b4,40-43,80-83 */
    if ((182039) <= (n) && (n) <= (182054)) {
        off = (((n) - (182039)));
        if ((paylen) != (88)) {
            return failf("T10P475A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P475A lencode");
        }
        { uint8_t _b5526[9];
        _b5526[0] = (uint8_t)((pay[4]));
        _b5526[1] = (uint8_t)((pay[40]));
        _b5526[2] = (uint8_t)((pay[41]));
        _b5526[3] = (uint8_t)((pay[42]));
        _b5526[4] = (uint8_t)((pay[43]));
        _b5526[5] = (uint8_t)((pay[80]));
        _b5526[6] = (uint8_t)((pay[81]));
        _b5526[7] = (uint8_t)((pay[82]));
        _b5526[8] = (uint8_t)((pay[83]));
        hex_of(_b5526, 9, _s0); }
        strcpy(_s1, _T10P475AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P475A mtab");
        }
        for (long _i5527 = 0; _i5527 < _T10P475AC_N; _i5527++) {
            b = _T10P475AC[_i5527][0]; v = _T10P475AC[_i5527][1];
            if (((pay[b])) != (v)) {
                return failf("T10P475A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P475A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208021: T10P475C: 10x88B sig 24450000, raw lencode (b5 const 8e, no edge), m-tab b84-86 */
    if ((182055) <= (n) && (n) <= (182064)) {
        off = (((n) - (182055)));
        if ((paylen) != (88)) {
            return failf("T10P475C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P475C lencode");
        }
        { uint8_t _b5528[3];
        _b5528[0] = (uint8_t)((pay[84]));
        _b5528[1] = (uint8_t)((pay[85]));
        _b5528[2] = (uint8_t)((pay[86]));
        hex_of(_b5528, 3, _s0); }
        strcpy(_s1, _T10P475CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P475C mtab");
        }
        for (long _i5529 = 0; _i5529 < _T10P475CC_N; _i5529++) {
            b = _T10P475CC[_i5529][0]; v = _T10P475CC[_i5529][1];
            if (((pay[b])) != (v)) {
                return failf("T10P475C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P475C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208035: T10P475Q: 4x16 88B sig 24750400, raw lencode (b5 const 8e, no edge), QM11 b40-43,46-48,80-83 by col + QR3 b84-86 by row */
    if ((182065) <= (n) && (n) <= (182128)) {
        off = (((n) - (182065)));
        if ((paylen) != (88)) {
            return failf("T10P475Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P475Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5530[11];
        _b5530[0] = (uint8_t)((pay[40]));
        _b5530[1] = (uint8_t)((pay[41]));
        _b5530[2] = (uint8_t)((pay[42]));
        _b5530[3] = (uint8_t)((pay[43]));
        _b5530[4] = (uint8_t)((pay[46]));
        _b5530[5] = (uint8_t)((pay[47]));
        _b5530[6] = (uint8_t)((pay[48]));
        _b5530[7] = (uint8_t)((pay[80]));
        _b5530[8] = (uint8_t)((pay[81]));
        _b5530[9] = (uint8_t)((pay[82]));
        _b5530[10] = (uint8_t)((pay[83]));
        hex_of(_b5530, 11, _s0); }
        strcpy(_s1, _T10P475M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P475Q mtab");
        }
        { uint8_t _b5531[3];
        _b5531[0] = (uint8_t)((pay[84]));
        _b5531[1] = (uint8_t)((pay[85]));
        _b5531[2] = (uint8_t)((pay[86]));
        hex_of(_b5531, 3, _s0); }
        strcpy(_s1, _T10P475QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P475Q rtab");
        }
        for (long _i5532 = 0; _i5532 < _T10P475QC_N; _i5532++) {
            b = _T10P475QC[_i5532][0]; v = _T10P475QC[_i5532][1];
            if (((pay[b])) != (v)) {
                return failf("T10P475Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P475Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208054: T10P475R: 256x88B sig 24754600, counter b4=(0xe3+2off)&FF b5=0x8e+(off>=15)+(off>=143) edges off 15/143 (N 182144/182272), RM9 b50,52-55,80-83 by col + RQ9 b44-48,76-79 by row */
    if ((182129) <= (n) && (n) <= (182384)) {
        off = (((n) - (182129)));
        if ((paylen) != (88)) {
            return failf("T10P475R paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((142) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10P475R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5533[9];
        _b5533[0] = (uint8_t)((pay[50]));
        _b5533[1] = (uint8_t)((pay[52]));
        _b5533[2] = (uint8_t)((pay[53]));
        _b5533[3] = (uint8_t)((pay[54]));
        _b5533[4] = (uint8_t)((pay[55]));
        _b5533[5] = (uint8_t)((pay[80]));
        _b5533[6] = (uint8_t)((pay[81]));
        _b5533[7] = (uint8_t)((pay[82]));
        _b5533[8] = (uint8_t)((pay[83]));
        hex_of(_b5533, 9, _s0); }
        strcpy(_s1, _T10P475RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P475R mtab");
        }
        { uint8_t _b5534[9];
        _b5534[0] = (uint8_t)((pay[44]));
        _b5534[1] = (uint8_t)((pay[45]));
        _b5534[2] = (uint8_t)((pay[46]));
        _b5534[3] = (uint8_t)((pay[47]));
        _b5534[4] = (uint8_t)((pay[48]));
        _b5534[5] = (uint8_t)((pay[76]));
        _b5534[6] = (uint8_t)((pay[77]));
        _b5534[7] = (uint8_t)((pay[78]));
        _b5534[8] = (uint8_t)((pay[79]));
        hex_of(_b5534, 9, _s0); }
        strcpy(_s1, _T10P475RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P475R qtab");
        }
        for (long _i5535 = 0; _i5535 < _T10P475RC_N; _i5535++) {
            b = _T10P475RC[_i5535][0]; v = _T10P475RC[_i5535][1];
            if (((pay[b])) != (v)) {
                return failf("T10P475R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P475R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208073: T10P4760 singleton 88B (sig 22000000, S0 88B first-hand) */
    if ((n) == (182385)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P476S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4760 const");
        }
        printf("CLOSED T10P4760 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T208078: T10P4761 singleton 88B (sig 24450000) */
    if ((n) == (182386)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P476S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4761 const");
        }
        printf("CLOSED T10P4761 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T208083: T10P476A: 16x88B sig 50520400, raw lencode (b5 carry A-off 12->13 N 182399->182400 90ff->9101), m-tab b4,5,52,53,80-83 */
    if ((182387) <= (n) && (n) <= (182402)) {
        off = (((n) - (182387)));
        if ((paylen) != (88)) {
            return failf("T10P476A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P476A lencode");
        }
        { uint8_t _b5536[8];
        _b5536[0] = (uint8_t)((pay[4]));
        _b5536[1] = (uint8_t)((pay[5]));
        _b5536[2] = (uint8_t)((pay[52]));
        _b5536[3] = (uint8_t)((pay[53]));
        _b5536[4] = (uint8_t)((pay[80]));
        _b5536[5] = (uint8_t)((pay[81]));
        _b5536[6] = (uint8_t)((pay[82]));
        _b5536[7] = (uint8_t)((pay[83]));
        hex_of(_b5536, 8, _s0); }
        strcpy(_s1, _T10P476AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P476A mtab");
        }
        for (long _i5537 = 0; _i5537 < _T10P476AC_N; _i5537++) {
            b = _T10P476AC[_i5537][0]; v = _T10P476AC[_i5537][1];
            if (((pay[b])) != (v)) {
                return failf("T10P476A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P476A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208099: T10P476C: 10x88B sig 184a0000, raw lencode (b5 const 91, no edge), m-tab b84-86 */
    if ((182403) <= (n) && (n) <= (182412)) {
        off = (((n) - (182403)));
        if ((paylen) != (88)) {
            return failf("T10P476C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P476C lencode");
        }
        { uint8_t _b5538[3];
        _b5538[0] = (uint8_t)((pay[84]));
        _b5538[1] = (uint8_t)((pay[85]));
        _b5538[2] = (uint8_t)((pay[86]));
        hex_of(_b5538, 3, _s0); }
        strcpy(_s1, _T10P476CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P476C mtab");
        }
        for (long _i5539 = 0; _i5539 < _T10P476CC_N; _i5539++) {
            b = _T10P476CC[_i5539][0]; v = _T10P476CC[_i5539][1];
            if (((pay[b])) != (v)) {
                return failf("T10P476C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P476C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208113: T10P476Q: 4x16 88B sig 22900400, raw lencode (b5 const 91, no edge), QM10 b0,1,10-13,80-83 by col + QR4 b84-87 by row */
    if ((182413) <= (n) && (n) <= (182476)) {
        off = (((n) - (182413)));
        if ((paylen) != (88)) {
            return failf("T10P476Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P476Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5540[10];
        _b5540[0] = (uint8_t)((pay[0]));
        _b5540[1] = (uint8_t)((pay[1]));
        _b5540[2] = (uint8_t)((pay[10]));
        _b5540[3] = (uint8_t)((pay[11]));
        _b5540[4] = (uint8_t)((pay[12]));
        _b5540[5] = (uint8_t)((pay[13]));
        _b5540[6] = (uint8_t)((pay[80]));
        _b5540[7] = (uint8_t)((pay[81]));
        _b5540[8] = (uint8_t)((pay[82]));
        _b5540[9] = (uint8_t)((pay[83]));
        hex_of(_b5540, 10, _s0); }
        strcpy(_s1, _T10P476M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P476Q mtab");
        }
        { uint8_t _b5541[4];
        _b5541[0] = (uint8_t)((pay[84]));
        _b5541[1] = (uint8_t)((pay[85]));
        _b5541[2] = (uint8_t)((pay[86]));
        _b5541[3] = (uint8_t)((pay[87]));
        hex_of(_b5541, 4, _s0); }
        strcpy(_s1, _T10P476QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P476Q rtab");
        }
        for (long _i5542 = 0; _i5542 < _T10P476QC_N; _i5542++) {
            b = _T10P476QC[_i5542][0]; v = _T10P476QC[_i5542][1];
            if (((pay[b])) != (v)) {
                return failf("T10P476Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P476Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208132: T10P476R: 256x88B sig 22144900, counter b4=(0x9b+2off)&FF b5=0x91+(off>=51)+(off>=179) edges off 51/179 (N 182528/182656), RM8 b16-19,80-83 by col + RQ10 b0,1,10-13,76-79 by row */
    if ((182477) <= (n) && (n) <= (182732)) {
        off = (((n) - (182477)));
        if ((paylen) != (88)) {
            return failf("T10P476R paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((145) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10P476R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5543[8];
        _b5543[0] = (uint8_t)((pay[16]));
        _b5543[1] = (uint8_t)((pay[17]));
        _b5543[2] = (uint8_t)((pay[18]));
        _b5543[3] = (uint8_t)((pay[19]));
        _b5543[4] = (uint8_t)((pay[80]));
        _b5543[5] = (uint8_t)((pay[81]));
        _b5543[6] = (uint8_t)((pay[82]));
        _b5543[7] = (uint8_t)((pay[83]));
        hex_of(_b5543, 8, _s0); }
        strcpy(_s1, _T10P476RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P476R mtab");
        }
        { uint8_t _b5544[10];
        _b5544[0] = (uint8_t)((pay[0]));
        _b5544[1] = (uint8_t)((pay[1]));
        _b5544[2] = (uint8_t)((pay[10]));
        _b5544[3] = (uint8_t)((pay[11]));
        _b5544[4] = (uint8_t)((pay[12]));
        _b5544[5] = (uint8_t)((pay[13]));
        _b5544[6] = (uint8_t)((pay[76]));
        _b5544[7] = (uint8_t)((pay[77]));
        _b5544[8] = (uint8_t)((pay[78]));
        _b5544[9] = (uint8_t)((pay[79]));
        hex_of(_b5544, 10, _s0); }
        strcpy(_s1, _T10P476RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P476R qtab");
        }
        for (long _i5545 = 0; _i5545 < _T10P476RC_N; _i5545++) {
            b = _T10P476RC[_i5545][0]; v = _T10P476RC[_i5545][1];
            if (((pay[b])) != (v)) {
                return failf("T10P476R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P476R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208151: T10P4770 singleton 88B (sig 24000000, S0 88B first-hand) */
    if ((n) == (182733)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P477S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4770 const");
        }
        printf("CLOSED T10P4770 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T208156: T10P4771 singleton 88B (sig 14490000) */
    if ((n) == (182734)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P477S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4771 const");
        }
        printf("CLOSED T10P4771 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T208161: T10P477A: 16x88B sig 46910400, raw lencode (b5 const 93, no edge), m-tab b4,b5,b28,b29,b80-83 */
    if ((182735) <= (n) && (n) <= (182750)) {
        off = (((n) - (182735)));
        if ((paylen) != (88)) {
            return failf("T10P477A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P477A lencode");
        }
        { uint8_t _b5546[8];
        _b5546[0] = (uint8_t)((pay[4]));
        _b5546[1] = (uint8_t)((pay[5]));
        _b5546[2] = (uint8_t)((pay[28]));
        _b5546[3] = (uint8_t)((pay[29]));
        _b5546[4] = (uint8_t)((pay[80]));
        _b5546[5] = (uint8_t)((pay[81]));
        _b5546[6] = (uint8_t)((pay[82]));
        _b5546[7] = (uint8_t)((pay[83]));
        hex_of(_b5546, 8, _s0); }
        strcpy(_s1, _T10P477AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P477A mtab");
        }
        for (long _i5547 = 0; _i5547 < _T10P477AC_N; _i5547++) {
            b = _T10P477AC[_i5547][0]; v = _T10P477AC[_i5547][1];
            if (((pay[b])) != (v)) {
                return failf("T10P477A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P477A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208176: T10P477C: 10x88B sig 7a4f0000, raw lencode (b5 const 93, no edge), m-tab b84-87 */
    if ((182751) <= (n) && (n) <= (182760)) {
        off = (((n) - (182751)));
        if ((paylen) != (88)) {
            return failf("T10P477C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P477C lencode");
        }
        { uint8_t _b5548[4];
        _b5548[0] = (uint8_t)((pay[84]));
        _b5548[1] = (uint8_t)((pay[85]));
        _b5548[2] = (uint8_t)((pay[86]));
        _b5548[3] = (uint8_t)((pay[87]));
        hex_of(_b5548, 4, _s0); }
        strcpy(_s1, _T10P477CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P477C mtab");
        }
        for (long _i5549 = 0; _i5549 < _T10P477CC_N; _i5549++) {
            b = _T10P477CC[_i5549][0]; v = _T10P477CC[_i5549][1];
            if (((pay[b])) != (v)) {
                return failf("T10P477C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P477C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208190: T10P477Q: 4x16 88B sig 7a970400, raw lencode (b5 carry Q-off 22->23 N 182783->182784 93ff->9401), QM8 b32-35,b80-83 by col + QR3 b84-86 by row */
    if ((182761) <= (n) && (n) <= (182824)) {
        off = (((n) - (182761)));
        if ((paylen) != (88)) {
            return failf("T10P477Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P477Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5550[8];
        _b5550[0] = (uint8_t)((pay[32]));
        _b5550[1] = (uint8_t)((pay[33]));
        _b5550[2] = (uint8_t)((pay[34]));
        _b5550[3] = (uint8_t)((pay[35]));
        _b5550[4] = (uint8_t)((pay[80]));
        _b5550[5] = (uint8_t)((pay[81]));
        _b5550[6] = (uint8_t)((pay[82]));
        _b5550[7] = (uint8_t)((pay[83]));
        hex_of(_b5550, 8, _s0); }
        strcpy(_s1, _T10P477M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P477Q mtab");
        }
        { uint8_t _b5551[3];
        _b5551[0] = (uint8_t)((pay[84]));
        _b5551[1] = (uint8_t)((pay[85]));
        _b5551[2] = (uint8_t)((pay[86]));
        hex_of(_b5551, 3, _s0); }
        strcpy(_s1, _T10P477QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P477Q rtab");
        }
        for (long _i5552 = 0; _i5552 < _T10P477QC_N; _i5552++) {
            b = _T10P477QC[_i5552][0]; v = _T10P477QC[_i5552][1];
            if (((pay[b])) != (v)) {
                return failf("T10P477Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P477Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208209: T10P477R: 256x88B sig 7a374900, counter b4=(0x53+2off)&FF b5=0x94+(off>=87)+(off>=215) edges off 87/215 (N 182912/183040), RM7 b40-42,b80-83 by col + RQ8 b32-35,b76-79 by row */
    if ((182825) <= (n) && (n) <= (183080)) {
        off = (((n) - (182825)));
        if ((paylen) != (88)) {
            return failf("T10P477R paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((148) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10P477R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5553[7];
        _b5553[0] = (uint8_t)((pay[40]));
        _b5553[1] = (uint8_t)((pay[41]));
        _b5553[2] = (uint8_t)((pay[42]));
        _b5553[3] = (uint8_t)((pay[80]));
        _b5553[4] = (uint8_t)((pay[81]));
        _b5553[5] = (uint8_t)((pay[82]));
        _b5553[6] = (uint8_t)((pay[83]));
        hex_of(_b5553, 7, _s0); }
        strcpy(_s1, _T10P477RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P477R mtab");
        }
        { uint8_t _b5554[8];
        _b5554[0] = (uint8_t)((pay[32]));
        _b5554[1] = (uint8_t)((pay[33]));
        _b5554[2] = (uint8_t)((pay[34]));
        _b5554[3] = (uint8_t)((pay[35]));
        _b5554[4] = (uint8_t)((pay[76]));
        _b5554[5] = (uint8_t)((pay[77]));
        _b5554[6] = (uint8_t)((pay[78]));
        _b5554[7] = (uint8_t)((pay[79]));
        hex_of(_b5554, 8, _s0); }
        strcpy(_s1, _T10P477RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P477R qtab");
        }
        for (long _i5555 = 0; _i5555 < _T10P477RC_N; _i5555++) {
            b = _T10P477RC[_i5555][0]; v = _T10P477RC[_i5555][1];
            if (((pay[b])) != (v)) {
                return failf("T10P477R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P477R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208228: T10P4780 singleton 88B (sig 24000000, S0 88B first-hand) */
    if ((n) == (183081)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P478S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4780 const");
        }
        printf("CLOSED T10P4780 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T208233: T10P4781 singleton 88B (sig 48490000) */
    if ((n) == (183082)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P478S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4781 const");
        }
        printf("CLOSED T10P4781 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T208238: T10P478A: 16x88B sig 48d90400, raw lencode (b5 const 96, no edge), m-tab b4,b5,b40-42,b46,b47,b80-83 */
    if ((183083) <= (n) && (n) <= (183098)) {
        off = (((n) - (183083)));
        if ((paylen) != (88)) {
            return failf("T10P478A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P478A lencode");
        }
        { uint8_t _b5556[11];
        _b5556[0] = (uint8_t)((pay[4]));
        _b5556[1] = (uint8_t)((pay[5]));
        _b5556[2] = (uint8_t)((pay[40]));
        _b5556[3] = (uint8_t)((pay[41]));
        _b5556[4] = (uint8_t)((pay[42]));
        _b5556[5] = (uint8_t)((pay[46]));
        _b5556[6] = (uint8_t)((pay[47]));
        _b5556[7] = (uint8_t)((pay[80]));
        _b5556[8] = (uint8_t)((pay[81]));
        _b5556[9] = (uint8_t)((pay[82]));
        _b5556[10] = (uint8_t)((pay[83]));
        hex_of(_b5556, 11, _s0); }
        strcpy(_s1, _T10P478AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P478A mtab");
        }
        for (long _i5557 = 0; _i5557 < _T10P478AC_N; _i5557++) {
            b = _T10P478AC[_i5557][0]; v = _T10P478AC[_i5557][1];
            if (((pay[b])) != (v)) {
                return failf("T10P478A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P478A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208254: T10P478C: 10x88B sig 48490000, raw lencode (b5 const 96, no edge), m-tab b84-87 */
    if ((183099) <= (n) && (n) <= (183108)) {
        off = (((n) - (183099)));
        if ((paylen) != (88)) {
            return failf("T10P478C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P478C lencode");
        }
        { uint8_t _b5558[4];
        _b5558[0] = (uint8_t)((pay[84]));
        _b5558[1] = (uint8_t)((pay[85]));
        _b5558[2] = (uint8_t)((pay[86]));
        _b5558[3] = (uint8_t)((pay[87]));
        hex_of(_b5558, 4, _s0); }
        strcpy(_s1, _T10P478CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P478C mtab");
        }
        for (long _i5559 = 0; _i5559 < _T10P478CC_N; _i5559++) {
            b = _T10P478CC[_i5559][0]; v = _T10P478CC[_i5559][1];
            if (((pay[b])) != (v)) {
                return failf("T10P478C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P478C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208268: T10P478Q: 4x16 88B sig 48090500, raw lencode (b5 carry Q-off 58->59 N 183167->183168 96ff->9701), QM7 b52-54,b80-83 by col + QR1 b84 by row */
    if ((183109) <= (n) && (n) <= (183172)) {
        off = (((n) - (183109)));
        if ((paylen) != (88)) {
            return failf("T10P478Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P478Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5560[7];
        _b5560[0] = (uint8_t)((pay[52]));
        _b5560[1] = (uint8_t)((pay[53]));
        _b5560[2] = (uint8_t)((pay[54]));
        _b5560[3] = (uint8_t)((pay[80]));
        _b5560[4] = (uint8_t)((pay[81]));
        _b5560[5] = (uint8_t)((pay[82]));
        _b5560[6] = (uint8_t)((pay[83]));
        hex_of(_b5560, 7, _s0); }
        strcpy(_s1, _T10P478M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P478Q mtab");
        }
        { uint8_t _b5561[1];
        _b5561[0] = (uint8_t)((pay[84]));
        hex_of(_b5561, 1, _s0); }
        strcpy(_s1, _T10P478QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P478Q rtab");
        }
        for (long _i5562 = 0; _i5562 < _T10P478QC_N; _i5562++) {
            b = _T10P478QC[_i5562][0]; v = _T10P478QC[_i5562][1];
            if (((pay[b])) != (v)) {
                return failf("T10P478Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P478Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208287: T10P478R: 256x88B sig 90945000, counter b4=(0x0b+2off)&FF b5=0x97+(off>=123)+(off>=251) edges off 123/251 (N 183296/183424), RM8 b52-55,b80-83 by col + RQ7 b48-50,b76-79 by row */
    if ((183173) <= (n) && (n) <= (183428)) {
        off = (((n) - (183173)));
        if ((paylen) != (88)) {
            return failf("T10P478R paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((151) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10P478R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5563[8];
        _b5563[0] = (uint8_t)((pay[52]));
        _b5563[1] = (uint8_t)((pay[53]));
        _b5563[2] = (uint8_t)((pay[54]));
        _b5563[3] = (uint8_t)((pay[55]));
        _b5563[4] = (uint8_t)((pay[80]));
        _b5563[5] = (uint8_t)((pay[81]));
        _b5563[6] = (uint8_t)((pay[82]));
        _b5563[7] = (uint8_t)((pay[83]));
        hex_of(_b5563, 8, _s0); }
        strcpy(_s1, _T10P478RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P478R mtab");
        }
        { uint8_t _b5564[7];
        _b5564[0] = (uint8_t)((pay[48]));
        _b5564[1] = (uint8_t)((pay[49]));
        _b5564[2] = (uint8_t)((pay[50]));
        _b5564[3] = (uint8_t)((pay[76]));
        _b5564[4] = (uint8_t)((pay[77]));
        _b5564[5] = (uint8_t)((pay[78]));
        _b5564[6] = (uint8_t)((pay[79]));
        hex_of(_b5564, 7, _s0); }
        strcpy(_s1, _T10P478RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P478R qtab");
        }
        for (long _i5565 = 0; _i5565 < _T10P478RC_N; _i5565++) {
            b = _T10P478RC[_i5565][0]; v = _T10P478RC[_i5565][1];
            if (((pay[b])) != (v)) {
                return failf("T10P478R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P478R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208306: T10P4790 singleton 88B (sig 24000000, S0 88B first-hand) */
    if ((n) == (183429)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P479S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4790 const");
        }
        printf("CLOSED T10P4790 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T208311: T10P4791 singleton 88B (sig 074a0000) */
    if ((n) == (183430)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P479S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4791 const");
        }
        printf("CLOSED T10P4791 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T208316: T10P479A: 16x88B sig 098b0400, raw lencode (b5 const 99, no edge), m-tab b0,b1,b4,b5,b10-12,b80-83 */
    if ((183431) <= (n) && (n) <= (183446)) {
        off = (((n) - (183431)));
        if ((paylen) != (88)) {
            return failf("T10P479A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P479A lencode");
        }
        { uint8_t _b5566[11];
        _b5566[0] = (uint8_t)((pay[0]));
        _b5566[1] = (uint8_t)((pay[1]));
        _b5566[2] = (uint8_t)((pay[4]));
        _b5566[3] = (uint8_t)((pay[5]));
        _b5566[4] = (uint8_t)((pay[10]));
        _b5566[5] = (uint8_t)((pay[11]));
        _b5566[6] = (uint8_t)((pay[12]));
        _b5566[7] = (uint8_t)((pay[80]));
        _b5566[8] = (uint8_t)((pay[81]));
        _b5566[9] = (uint8_t)((pay[82]));
        _b5566[10] = (uint8_t)((pay[83]));
        hex_of(_b5566, 11, _s0); }
        strcpy(_s1, _T10P479AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P479A mtab");
        }
        for (long _i5567 = 0; _i5567 < _T10P479AC_N; _i5567++) {
            b = _T10P479AC[_i5567][0]; v = _T10P479AC[_i5567][1];
            if (((pay[b])) != (v)) {
                return failf("T10P479A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P479A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208332: T10P479C: 10x88B sig 8e480000, raw lencode (b5 const 99, no edge), m-tab b84-87 */
    if ((183447) <= (n) && (n) <= (183456)) {
        off = (((n) - (183447)));
        if ((paylen) != (88)) {
            return failf("T10P479C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P479C lencode");
        }
        { uint8_t _b5568[4];
        _b5568[0] = (uint8_t)((pay[84]));
        _b5568[1] = (uint8_t)((pay[85]));
        _b5568[2] = (uint8_t)((pay[86]));
        _b5568[3] = (uint8_t)((pay[87]));
        hex_of(_b5568, 4, _s0); }
        strcpy(_s1, _T10P479CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P479C mtab");
        }
        for (long _i5569 = 0; _i5569 < _T10P479CC_N; _i5569++) {
            b = _T10P479CC[_i5569][0]; v = _T10P479CC[_i5569][1];
            if (((pay[b])) != (v)) {
                return failf("T10P479C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P479C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208346: T10P479Q: 4x16 88B sig e6880400, raw lencode (b5 const 99, no edge), QM6 b20,b21,b80-83 by col + QR2 b84,b85 by row */
    if ((183457) <= (n) && (n) <= (183520)) {
        off = (((n) - (183457)));
        if ((paylen) != (88)) {
            return failf("T10P479Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P479Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5570[6];
        _b5570[0] = (uint8_t)((pay[20]));
        _b5570[1] = (uint8_t)((pay[21]));
        _b5570[2] = (uint8_t)((pay[80]));
        _b5570[3] = (uint8_t)((pay[81]));
        _b5570[4] = (uint8_t)((pay[82]));
        _b5570[5] = (uint8_t)((pay[83]));
        hex_of(_b5570, 6, _s0); }
        strcpy(_s1, _T10P479M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P479Q mtab");
        }
        { uint8_t _b5571[2];
        _b5571[0] = (uint8_t)((pay[84]));
        _b5571[1] = (uint8_t)((pay[85]));
        hex_of(_b5571, 2, _s0); }
        strcpy(_s1, _T10P479QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P479Q rtab");
        }
        for (long _i5572 = 0; _i5572 < _T10P479QC_N; _i5572++) {
            b = _T10P479QC[_i5572][0]; v = _T10P479QC[_i5572][1];
            if (((pay[b])) != (v)) {
                return failf("T10P479Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P479Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208365: T10P479R: 256x88B sig 268e4800, counter b4=(0xc3+2off)&FF b5=0x99+(off>=31)+(off>=159) edges off 31/159 (N 183552/183680), RM7 b28-30,b80-83 by col + RQ6 b20,b21,b76-79 by row */
    if ((183521) <= (n) && (n) <= (183776)) {
        off = (((n) - (183521)));
        if ((paylen) != (88)) {
            return failf("T10P479R paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((153) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10P479R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5573[7];
        _b5573[0] = (uint8_t)((pay[28]));
        _b5573[1] = (uint8_t)((pay[29]));
        _b5573[2] = (uint8_t)((pay[30]));
        _b5573[3] = (uint8_t)((pay[80]));
        _b5573[4] = (uint8_t)((pay[81]));
        _b5573[5] = (uint8_t)((pay[82]));
        _b5573[6] = (uint8_t)((pay[83]));
        hex_of(_b5573, 7, _s0); }
        strcpy(_s1, _T10P479RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P479R mtab");
        }
        { uint8_t _b5574[6];
        _b5574[0] = (uint8_t)((pay[20]));
        _b5574[1] = (uint8_t)((pay[21]));
        _b5574[2] = (uint8_t)((pay[76]));
        _b5574[3] = (uint8_t)((pay[77]));
        _b5574[4] = (uint8_t)((pay[78]));
        _b5574[5] = (uint8_t)((pay[79]));
        hex_of(_b5574, 6, _s0); }
        strcpy(_s1, _T10P479RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P479R qtab");
        }
        for (long _i5575 = 0; _i5575 < _T10P479RC_N; _i5575++) {
            b = _T10P479RC[_i5575][0]; v = _T10P479RC[_i5575][1];
            if (((pay[b])) != (v)) {
                return failf("T10P479R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P479R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208384: T10P4800 singleton 88B (sig 24000000, S0 88B first-hand) */
    if ((n) == (183777)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P480S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4800 const");
        }
        printf("CLOSED T10P4800 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T208389: T10P4801 singleton 88B (sig fa4d0000) */
    if ((n) == (183778)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P480S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4801 const");
        }
        printf("CLOSED T10P4801 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T208394: T10P480A: 16x88B sig fa8d0400, raw lencode (b5 const 9b, no edge), m-tab b4,b5,b32-34,b80-83 */
    if ((183779) <= (n) && (n) <= (183794)) {
        off = (((n) - (183779)));
        if ((paylen) != (88)) {
            return failf("T10P480A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P480A lencode");
        }
        { uint8_t _b5576[9];
        _b5576[0] = (uint8_t)((pay[4]));
        _b5576[1] = (uint8_t)((pay[5]));
        _b5576[2] = (uint8_t)((pay[32]));
        _b5576[3] = (uint8_t)((pay[33]));
        _b5576[4] = (uint8_t)((pay[34]));
        _b5576[5] = (uint8_t)((pay[80]));
        _b5576[6] = (uint8_t)((pay[81]));
        _b5576[7] = (uint8_t)((pay[82]));
        _b5576[8] = (uint8_t)((pay[83]));
        hex_of(_b5576, 9, _s0); }
        strcpy(_s1, _T10P480AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P480A mtab");
        }
        for (long _i5577 = 0; _i5577 < _T10P480AC_N; _i5577++) {
            b = _T10P480AC[_i5577][0]; v = _T10P480AC[_i5577][1];
            if (((pay[b])) != (v)) {
                return failf("T10P480A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P480A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208410: T10P480C: 10x88B sig 90920000, raw lencode (b5 const 9b, no edge), m-tab b84-87 */
    if ((183795) <= (n) && (n) <= (183804)) {
        off = (((n) - (183795)));
        if ((paylen) != (88)) {
            return failf("T10P480C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P480C lencode");
        }
        { uint8_t _b5578[4];
        _b5578[0] = (uint8_t)((pay[84]));
        _b5578[1] = (uint8_t)((pay[85]));
        _b5578[2] = (uint8_t)((pay[86]));
        _b5578[3] = (uint8_t)((pay[87]));
        hex_of(_b5578, 4, _s0); }
        strcpy(_s1, _T10P480CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P480C mtab");
        }
        for (long _i5579 = 0; _i5579 < _T10P480CC_N; _i5579++) {
            b = _T10P480CC[_i5579][0]; v = _T10P480CC[_i5579][1];
            if (((pay[b])) != (v)) {
                return failf("T10P480C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P480C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208424: T10P480Q: 4x16 88B sig 90120900, raw lencode (b5 carry Q-off 2->3 N 183807->183808 9bff->9c01), QM8 b40-43,b80-83 by col + QR1 b84 by row */
    if ((183805) <= (n) && (n) <= (183868)) {
        off = (((n) - (183805)));
        if ((paylen) != (88)) {
            return failf("T10P480Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P480Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5580[8];
        _b5580[0] = (uint8_t)((pay[40]));
        _b5580[1] = (uint8_t)((pay[41]));
        _b5580[2] = (uint8_t)((pay[42]));
        _b5580[3] = (uint8_t)((pay[43]));
        _b5580[4] = (uint8_t)((pay[80]));
        _b5580[5] = (uint8_t)((pay[81]));
        _b5580[6] = (uint8_t)((pay[82]));
        _b5580[7] = (uint8_t)((pay[83]));
        hex_of(_b5580, 8, _s0); }
        strcpy(_s1, _T10P480M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P480Q mtab");
        }
        { uint8_t _b5581[1];
        _b5581[0] = (uint8_t)((pay[84]));
        hex_of(_b5581, 1, _s0); }
        strcpy(_s1, _T10P480QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P480Q rtab");
        }
        for (long _i5582 = 0; _i5582 < _T10P480QC_N; _i5582++) {
            b = _T10P480QC[_i5582][0]; v = _T10P480QC[_i5582][1];
            if (((pay[b])) != (v)) {
                return failf("T10P480Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P480Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208443: T10P480R: 256x88B sig 902a9200, counter b4=(0x7b+2off)&FF b5=0x9c+(off>=67)+(off>=195) edges off 67/195 (N 183936/184064), RM9 b30,b31,b39,b46,b47,b80-83 by col + RQ8 b40-43,b76-79 by row */
    if ((183869) <= (n) && (n) <= (184124)) {
        off = (((n) - (183869)));
        if ((paylen) != (88)) {
            return failf("T10P480R paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((156) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10P480R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5583[9];
        _b5583[0] = (uint8_t)((pay[30]));
        _b5583[1] = (uint8_t)((pay[31]));
        _b5583[2] = (uint8_t)((pay[39]));
        _b5583[3] = (uint8_t)((pay[46]));
        _b5583[4] = (uint8_t)((pay[47]));
        _b5583[5] = (uint8_t)((pay[80]));
        _b5583[6] = (uint8_t)((pay[81]));
        _b5583[7] = (uint8_t)((pay[82]));
        _b5583[8] = (uint8_t)((pay[83]));
        hex_of(_b5583, 9, _s0); }
        strcpy(_s1, _T10P480RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P480R mtab");
        }
        { uint8_t _b5584[8];
        _b5584[0] = (uint8_t)((pay[40]));
        _b5584[1] = (uint8_t)((pay[41]));
        _b5584[2] = (uint8_t)((pay[42]));
        _b5584[3] = (uint8_t)((pay[43]));
        _b5584[4] = (uint8_t)((pay[76]));
        _b5584[5] = (uint8_t)((pay[77]));
        _b5584[6] = (uint8_t)((pay[78]));
        _b5584[7] = (uint8_t)((pay[79]));
        hex_of(_b5584, 8, _s0); }
        strcpy(_s1, _T10P480RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P480R qtab");
        }
        for (long _i5585 = 0; _i5585 < _T10P480RC_N; _i5585++) {
            b = _T10P480RC[_i5585][0]; v = _T10P480RC[_i5585][1];
            if (((pay[b])) != (v)) {
                return failf("T10P480R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P480R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208463: T10P4810 singleton 88B (sig 48000000, S0 88B first-hand) */
    if ((n) == (184125)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P481S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4810 const");
        }
        printf("CLOSED T10P4810 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T208468: T10P4811 singleton 88B (sig 90920000) */
    if ((n) == (184126)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P481S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4811 const");
        }
        printf("CLOSED T10P4811 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T208473: T10P481A: 16x88B sig 903a0a00, raw lencode (b5 const 9e, no edge), m-tab b4,b5,b52,b53,b80-83 */
    if ((184127) <= (n) && (n) <= (184142)) {
        off = (((n) - (184127)));
        if ((paylen) != (88)) {
            return failf("T10P481A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P481A lencode");
        }
        { uint8_t _b5586[8];
        _b5586[0] = (uint8_t)((pay[4]));
        _b5586[1] = (uint8_t)((pay[5]));
        _b5586[2] = (uint8_t)((pay[52]));
        _b5586[3] = (uint8_t)((pay[53]));
        _b5586[4] = (uint8_t)((pay[80]));
        _b5586[5] = (uint8_t)((pay[81]));
        _b5586[6] = (uint8_t)((pay[82]));
        _b5586[7] = (uint8_t)((pay[83]));
        hex_of(_b5586, 8, _s0); }
        strcpy(_s1, _T10P481AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P481A mtab");
        }
        for (long _i5587 = 0; _i5587 < _T10P481AC_N; _i5587++) {
            b = _T10P481AC[_i5587][0]; v = _T10P481AC[_i5587][1];
            if (((pay[b])) != (v)) {
                return failf("T10P481A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P481A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208488: T10P481C: 10x88B sig 90920000, raw lencode (b5 const 9e, no edge), m-tab b52,b84-87 */
    if ((184143) <= (n) && (n) <= (184152)) {
        off = (((n) - (184143)));
        if ((paylen) != (88)) {
            return failf("T10P481C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P481C lencode");
        }
        { uint8_t _b5588[5];
        _b5588[0] = (uint8_t)((pay[52]));
        _b5588[1] = (uint8_t)((pay[84]));
        _b5588[2] = (uint8_t)((pay[85]));
        _b5588[3] = (uint8_t)((pay[86]));
        _b5588[4] = (uint8_t)((pay[87]));
        hex_of(_b5588, 5, _s0); }
        strcpy(_s1, _T10P481CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P481C mtab");
        }
        for (long _i5589 = 0; _i5589 < _T10P481CC_N; _i5589++) {
            b = _T10P481CC[_i5589][0]; v = _T10P481CC[_i5589][1];
            if (((pay[b])) != (v)) {
                return failf("T10P481C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P481C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208503: T10P481Q: 4x16 88B sig 1c290900, raw lencode (b5 carry Q-off 38->39 N 184191->184192 9eff->9f01), QM7 b52-54,b80-83 by col + QR1 b84 by row */
    if ((184153) <= (n) && (n) <= (184216)) {
        off = (((n) - (184153)));
        if ((paylen) != (88)) {
            return failf("T10P481Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P481Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5590[7];
        _b5590[0] = (uint8_t)((pay[52]));
        _b5590[1] = (uint8_t)((pay[53]));
        _b5590[2] = (uint8_t)((pay[54]));
        _b5590[3] = (uint8_t)((pay[80]));
        _b5590[4] = (uint8_t)((pay[81]));
        _b5590[5] = (uint8_t)((pay[82]));
        _b5590[6] = (uint8_t)((pay[83]));
        hex_of(_b5590, 7, _s0); }
        strcpy(_s1, _T10P481M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P481Q mtab");
        }
        { uint8_t _b5591[1];
        _b5591[0] = (uint8_t)((pay[84]));
        hex_of(_b5591, 1, _s0); }
        strcpy(_s1, _T10P481QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P481Q rtab");
        }
        for (long _i5592 = 0; _i5592 < _T10P481QC_N; _i5592++) {
            b = _T10P481QC[_i5592][0]; v = _T10P481QC[_i5592][1];
            if (((pay[b])) != (v)) {
                return failf("T10P481Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P481Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208522: T10P481R: 256x88B sig 22909200, counter b4=(0x33+2off)&FF b5=0x9f+(off>=103)+(off>=231) edges off 103/231 (N 184320/184448), RM7 b9-11,b76-79 by col + RQ7 b52-54,b80-83 by row */
    if ((184217) <= (n) && (n) <= (184472)) {
        off = (((n) - (184217)));
        if ((paylen) != (88)) {
            return failf("T10P481R paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((159) + ((off) >= (103)))) + ((off) >= (231))))) {
            return failf("T10P481R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5593[7];
        _b5593[0] = (uint8_t)((pay[9]));
        _b5593[1] = (uint8_t)((pay[10]));
        _b5593[2] = (uint8_t)((pay[11]));
        _b5593[3] = (uint8_t)((pay[76]));
        _b5593[4] = (uint8_t)((pay[77]));
        _b5593[5] = (uint8_t)((pay[78]));
        _b5593[6] = (uint8_t)((pay[79]));
        hex_of(_b5593, 7, _s0); }
        strcpy(_s1, _T10P481RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P481R mtab");
        }
        { uint8_t _b5594[7];
        _b5594[0] = (uint8_t)((pay[52]));
        _b5594[1] = (uint8_t)((pay[53]));
        _b5594[2] = (uint8_t)((pay[54]));
        _b5594[3] = (uint8_t)((pay[80]));
        _b5594[4] = (uint8_t)((pay[81]));
        _b5594[5] = (uint8_t)((pay[82]));
        _b5594[6] = (uint8_t)((pay[83]));
        hex_of(_b5594, 7, _s0); }
        strcpy(_s1, _T10P481RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P481R qtab");
        }
        for (long _i5595 = 0; _i5595 < _T10P481RC_N; _i5595++) {
            b = _T10P481RC[_i5595][0]; v = _T10P481RC[_i5595][1];
            if (((pay[b])) != (v)) {
                return failf("T10P481R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P481R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208541: T10P4820 singleton 88B (sig 4a000000, S0 88B first-hand) */
    if ((n) == (184473)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P482S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4820 const");
        }
        printf("CLOSED T10P4820 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T208546: T10P4821 singleton 88B (sig 66950000) */
    if ((n) == (184474)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P482S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4821 const");
        }
        printf("CLOSED T10P4821 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T208551: T10P482A: 16x88B sig 4e560900, raw lencode (b5 const a1, no edge), m-tab b4,b5,b20-22,b80-83 */
    if ((184475) <= (n) && (n) <= (184490)) {
        off = (((n) - (184475)));
        if ((paylen) != (88)) {
            return failf("T10P482A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P482A lencode");
        }
        { uint8_t _b5596[9];
        _b5596[0] = (uint8_t)((pay[4]));
        _b5596[1] = (uint8_t)((pay[5]));
        _b5596[2] = (uint8_t)((pay[20]));
        _b5596[3] = (uint8_t)((pay[21]));
        _b5596[4] = (uint8_t)((pay[22]));
        _b5596[5] = (uint8_t)((pay[80]));
        _b5596[6] = (uint8_t)((pay[81]));
        _b5596[7] = (uint8_t)((pay[82]));
        _b5596[8] = (uint8_t)((pay[83]));
        hex_of(_b5596, 9, _s0); }
        strcpy(_s1, _T10P482AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P482A mtab");
        }
        for (long _i5597 = 0; _i5597 < _T10P482AC_N; _i5597++) {
            b = _T10P482AC[_i5597][0]; v = _T10P482AC[_i5597][1];
            if (((pay[b])) != (v)) {
                return failf("T10P482A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P482A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208567: T10P482C: 10x88B sig 64950000, raw lencode (b5 const a1, no edge), m-tab b20,b84-87 */
    if ((184491) <= (n) && (n) <= (184500)) {
        off = (((n) - (184491)));
        if ((paylen) != (88)) {
            return failf("T10P482C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P482C lencode");
        }
        { uint8_t _b5598[5];
        _b5598[0] = (uint8_t)((pay[20]));
        _b5598[1] = (uint8_t)((pay[84]));
        _b5598[2] = (uint8_t)((pay[85]));
        _b5598[3] = (uint8_t)((pay[86]));
        _b5598[4] = (uint8_t)((pay[87]));
        hex_of(_b5598, 5, _s0); }
        strcpy(_s1, _T10P482CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P482C mtab");
        }
        for (long _i5599 = 0; _i5599 < _T10P482CC_N; _i5599++) {
            b = _T10P482CC[_i5599][0]; v = _T10P482CC[_i5599][1];
            if (((pay[b])) != (v)) {
                return failf("T10P482C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P482C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208582: T10P482Q: 4x16 88B sig 4e560900, raw lencode (b5 const a1, no edge), QM8 b28-31,b80-83 by col + QR2 b84,b85 by row */
    if ((184501) <= (n) && (n) <= (184564)) {
        off = (((n) - (184501)));
        if ((paylen) != (88)) {
            return failf("T10P482Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P482Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5600[8];
        _b5600[0] = (uint8_t)((pay[28]));
        _b5600[1] = (uint8_t)((pay[29]));
        _b5600[2] = (uint8_t)((pay[30]));
        _b5600[3] = (uint8_t)((pay[31]));
        _b5600[4] = (uint8_t)((pay[80]));
        _b5600[5] = (uint8_t)((pay[81]));
        _b5600[6] = (uint8_t)((pay[82]));
        _b5600[7] = (uint8_t)((pay[83]));
        hex_of(_b5600, 8, _s0); }
        strcpy(_s1, _T10P482M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P482Q mtab");
        }
        { uint8_t _b5601[2];
        _b5601[0] = (uint8_t)((pay[84]));
        _b5601[1] = (uint8_t)((pay[85]));
        hex_of(_b5601, 2, _s0); }
        strcpy(_s1, _T10P482QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P482Q rtab");
        }
        for (long _i5602 = 0; _i5602 < _T10P482QC_N; _i5602++) {
            b = _T10P482QC[_i5602][0]; v = _T10P482QC[_i5602][1];
            if (((pay[b])) != (v)) {
                return failf("T10P482Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P482Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208601: T10P482R: 256x88B sig 5ec39000, counter b4=(0xeb+2off)&FF b5=0xa1+(off>=11)+(off>=139) edges off 11/139 (N 184576/184704), RM9 b28-30,b34,b35,b76-79 by col + RQ9 b0-2,b19,b27,b80-83 by row */
    if ((184565) <= (n) && (n) <= (184820)) {
        off = (((n) - (184565)));
        if ((paylen) != (88)) {
            return failf("T10P482R paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((161) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10P482R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5603[9];
        _b5603[0] = (uint8_t)((pay[28]));
        _b5603[1] = (uint8_t)((pay[29]));
        _b5603[2] = (uint8_t)((pay[30]));
        _b5603[3] = (uint8_t)((pay[34]));
        _b5603[4] = (uint8_t)((pay[35]));
        _b5603[5] = (uint8_t)((pay[76]));
        _b5603[6] = (uint8_t)((pay[77]));
        _b5603[7] = (uint8_t)((pay[78]));
        _b5603[8] = (uint8_t)((pay[79]));
        hex_of(_b5603, 9, _s0); }
        strcpy(_s1, _T10P482RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P482R mtab");
        }
        { uint8_t _b5604[9];
        _b5604[0] = (uint8_t)((pay[0]));
        _b5604[1] = (uint8_t)((pay[1]));
        _b5604[2] = (uint8_t)((pay[2]));
        _b5604[3] = (uint8_t)((pay[19]));
        _b5604[4] = (uint8_t)((pay[27]));
        _b5604[5] = (uint8_t)((pay[80]));
        _b5604[6] = (uint8_t)((pay[81]));
        _b5604[7] = (uint8_t)((pay[82]));
        _b5604[8] = (uint8_t)((pay[83]));
        hex_of(_b5604, 9, _s0); }
        strcpy(_s1, _T10P482RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P482R qtab");
        }
        for (long _i5605 = 0; _i5605 < _T10P482RC_N; _i5605++) {
            b = _T10P482RC[_i5605][0]; v = _T10P482RC[_i5605][1];
            if (((pay[b])) != (v)) {
                return failf("T10P482R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P482R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208622: T10P4830 singleton 88B (sig 4a000000, S0 88B first-hand) */
    if ((n) == (184821)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P483S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4830 const");
        }
        printf("CLOSED T10P4830 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T208627: T10P4831 singleton 88B (sig 80940000) */
    if ((n) == (184822)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P483S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4831 const");
        }
        printf("CLOSED T10P4831 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T208632: T10P483A: 16x88B sig 805c0900, raw lencode (b5 carry A-off 8->9 N 184831->184832 a3ff->a401), m-tab b4,b5,b40-42,b80-83 */
    if ((184823) <= (n) && (n) <= (184838)) {
        off = (((n) - (184823)));
        if ((paylen) != (88)) {
            return failf("T10P483A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P483A lencode");
        }
        { uint8_t _b5606[9];
        _b5606[0] = (uint8_t)((pay[4]));
        _b5606[1] = (uint8_t)((pay[5]));
        _b5606[2] = (uint8_t)((pay[40]));
        _b5606[3] = (uint8_t)((pay[41]));
        _b5606[4] = (uint8_t)((pay[42]));
        _b5606[5] = (uint8_t)((pay[80]));
        _b5606[6] = (uint8_t)((pay[81]));
        _b5606[7] = (uint8_t)((pay[82]));
        _b5606[8] = (uint8_t)((pay[83]));
        hex_of(_b5606, 9, _s0); }
        strcpy(_s1, _T10P483AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P483A mtab");
        }
        for (long _i5607 = 0; _i5607 < _T10P483AC_N; _i5607++) {
            b = _T10P483AC[_i5607][0]; v = _T10P483AC[_i5607][1];
            if (((pay[b])) != (v)) {
                return failf("T10P483A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P483A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208648: T10P483C: 10x88B sig 802c0100, raw lencode (b5 const a4, no edge), m-tab b40,b41,b84-87 */
    if ((184839) <= (n) && (n) <= (184848)) {
        off = (((n) - (184839)));
        if ((paylen) != (88)) {
            return failf("T10P483C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P483C lencode");
        }
        { uint8_t _b5608[6];
        _b5608[0] = (uint8_t)((pay[40]));
        _b5608[1] = (uint8_t)((pay[41]));
        _b5608[2] = (uint8_t)((pay[84]));
        _b5608[3] = (uint8_t)((pay[85]));
        _b5608[4] = (uint8_t)((pay[86]));
        _b5608[5] = (uint8_t)((pay[87]));
        hex_of(_b5608, 6, _s0); }
        strcpy(_s1, _T10P483CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P483C mtab");
        }
        for (long _i5609 = 0; _i5609 < _T10P483CC_N; _i5609++) {
            b = _T10P483CC[_i5609][0]; v = _T10P483CC[_i5609][1];
            if (((pay[b])) != (v)) {
                return failf("T10P483C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P483C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208663: T10P483Q: 4x16 88B sig 80841200, raw lencode (b5 const a4, no edge), QM8 b40,b41,b46,b47,b80-83 by col + QR3 b84-86 by row */
    if ((184849) <= (n) && (n) <= (184912)) {
        off = (((n) - (184849)));
        if ((paylen) != (88)) {
            return failf("T10P483Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P483Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5610[8];
        _b5610[0] = (uint8_t)((pay[40]));
        _b5610[1] = (uint8_t)((pay[41]));
        _b5610[2] = (uint8_t)((pay[46]));
        _b5610[3] = (uint8_t)((pay[47]));
        _b5610[4] = (uint8_t)((pay[80]));
        _b5610[5] = (uint8_t)((pay[81]));
        _b5610[6] = (uint8_t)((pay[82]));
        _b5610[7] = (uint8_t)((pay[83]));
        hex_of(_b5610, 8, _s0); }
        strcpy(_s1, _T10P483M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P483Q mtab");
        }
        { uint8_t _b5611[3];
        _b5611[0] = (uint8_t)((pay[84]));
        _b5611[1] = (uint8_t)((pay[85]));
        _b5611[2] = (uint8_t)((pay[86]));
        hex_of(_b5611, 3, _s0); }
        strcpy(_s1, _T10P483QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P483Q rtab");
        }
        for (long _i5612 = 0; _i5612 < _T10P483QC_N; _i5612++) {
            b = _T10P483QC[_i5612][0]; v = _T10P483QC[_i5612][1];
            if (((pay[b])) != (v)) {
                return failf("T10P483Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P483Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208682: T10P483R: 256x88B sig 80842a01, counter b4=(0xa3+2off)&FF b5=0xa4+(off>=47)+(off>=175) edges off 47/175 (N 184960/185088), RM10 b50-55,b80-83 by col + RQ7 b44-46,b76-79 by row */
    if ((184913) <= (n) && (n) <= (185168)) {
        off = (((n) - (184913)));
        if ((paylen) != (88)) {
            return failf("T10P483R paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((164) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10P483R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5613[10];
        _b5613[0] = (uint8_t)((pay[50]));
        _b5613[1] = (uint8_t)((pay[51]));
        _b5613[2] = (uint8_t)((pay[52]));
        _b5613[3] = (uint8_t)((pay[53]));
        _b5613[4] = (uint8_t)((pay[54]));
        _b5613[5] = (uint8_t)((pay[55]));
        _b5613[6] = (uint8_t)((pay[80]));
        _b5613[7] = (uint8_t)((pay[81]));
        _b5613[8] = (uint8_t)((pay[82]));
        _b5613[9] = (uint8_t)((pay[83]));
        hex_of(_b5613, 10, _s0); }
        strcpy(_s1, _T10P483RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P483R mtab");
        }
        { uint8_t _b5614[7];
        _b5614[0] = (uint8_t)((pay[44]));
        _b5614[1] = (uint8_t)((pay[45]));
        _b5614[2] = (uint8_t)((pay[46]));
        _b5614[3] = (uint8_t)((pay[76]));
        _b5614[4] = (uint8_t)((pay[77]));
        _b5614[5] = (uint8_t)((pay[78]));
        _b5614[6] = (uint8_t)((pay[79]));
        hex_of(_b5614, 7, _s0); }
        strcpy(_s1, _T10P483RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P483R qtab");
        }
        for (long _i5615 = 0; _i5615 < _T10P483RC_N; _i5615++) {
            b = _T10P483RC[_i5615][0]; v = _T10P483RC[_i5615][1];
            if (((pay[b])) != (v)) {
                return failf("T10P483R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P483R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208702: T10P4840 singleton 88B (sig 94000000, S0 88B first-hand) */
    if ((n) == (185169)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P484S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4840 const");
        }
        printf("CLOSED T10P4840 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T208707: T10P4841 singleton 88B (sig 802c0100) */
    if ((n) == (185170)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P484S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4841 const");
        }
        printf("CLOSED T10P4841 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T208712: T10P484A: 16x88B sig 08c81200, raw lencode (b5 const a6, no edge), m-tab b4,b5,b52-54,b80-83 */
    if ((185171) <= (n) && (n) <= (185186)) {
        off = (((n) - (185171)));
        if ((paylen) != (88)) {
            return failf("T10P484A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P484A lencode");
        }
        { uint8_t _b5616[9];
        _b5616[0] = (uint8_t)((pay[4]));
        _b5616[1] = (uint8_t)((pay[5]));
        _b5616[2] = (uint8_t)((pay[52]));
        _b5616[3] = (uint8_t)((pay[53]));
        _b5616[4] = (uint8_t)((pay[54]));
        _b5616[5] = (uint8_t)((pay[80]));
        _b5616[6] = (uint8_t)((pay[81]));
        _b5616[7] = (uint8_t)((pay[82]));
        _b5616[8] = (uint8_t)((pay[83]));
        hex_of(_b5616, 9, _s0); }
        strcpy(_s1, _T10P484AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P484A mtab");
        }
        for (long _i5617 = 0; _i5617 < _T10P484AC_N; _i5617++) {
            b = _T10P484AC[_i5617][0]; v = _T10P484AC[_i5617][1];
            if (((pay[b])) != (v)) {
                return failf("T10P484A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P484A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208728: T10P484C: 10x88B sig 1c3d0100, raw lencode (b5 const a6, no edge), m-tab b52,b84-87 */
    if ((185187) <= (n) && (n) <= (185196)) {
        off = (((n) - (185187)));
        if ((paylen) != (88)) {
            return failf("T10P484C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P484C lencode");
        }
        { uint8_t _b5618[5];
        _b5618[0] = (uint8_t)((pay[52]));
        _b5618[1] = (uint8_t)((pay[84]));
        _b5618[2] = (uint8_t)((pay[85]));
        _b5618[3] = (uint8_t)((pay[86]));
        _b5618[4] = (uint8_t)((pay[87]));
        hex_of(_b5618, 5, _s0); }
        strcpy(_s1, _T10P484CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P484C mtab");
        }
        for (long _i5619 = 0; _i5619 < _T10P484CC_N; _i5619++) {
            b = _T10P484CC[_i5619][0]; v = _T10P484CC[_i5619][1];
            if (((pay[b])) != (v)) {
                return failf("T10P484C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P484C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208743: T10P484Q: 4x16 88B sig 9cda1300, raw lencode (b5 carry Q-off 18->19 N 185215->185216 a6ff->a701), QM7 b0,b10,b11,b80-83 by col + QR4 b84-87 by row */
    if ((185197) <= (n) && (n) <= (185260)) {
        off = (((n) - (185197)));
        if ((paylen) != (88)) {
            return failf("T10P484Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P484Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5620[7];
        _b5620[0] = (uint8_t)((pay[0]));
        _b5620[1] = (uint8_t)((pay[10]));
        _b5620[2] = (uint8_t)((pay[11]));
        _b5620[3] = (uint8_t)((pay[80]));
        _b5620[4] = (uint8_t)((pay[81]));
        _b5620[5] = (uint8_t)((pay[82]));
        _b5620[6] = (uint8_t)((pay[83]));
        hex_of(_b5620, 7, _s0); }
        strcpy(_s1, _T10P484M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P484Q mtab");
        }
        { uint8_t _b5621[4];
        _b5621[0] = (uint8_t)((pay[84]));
        _b5621[1] = (uint8_t)((pay[85]));
        _b5621[2] = (uint8_t)((pay[86]));
        _b5621[3] = (uint8_t)((pay[87]));
        hex_of(_b5621, 4, _s0); }
        strcpy(_s1, _T10P484QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P484Q rtab");
        }
        for (long _i5622 = 0; _i5622 < _T10P484QC_N; _i5622++) {
            b = _T10P484QC[_i5622][0]; v = _T10P484QC[_i5622][1];
            if (((pay[b])) != (v)) {
                return failf("T10P484Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P484Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208762: T10P484R: 256x88B sig 9c8e3d01, counter b4=(0x5b+2off)&FF b5=0xa7+(off>=83)+(off>=211) edges off 83/211 (N 185344/185472), RM7 b16-18,b80-83 by col + RQ7 b0,b10,b11,b76-79 by row */
    if ((185261) <= (n) && (n) <= (185516)) {
        off = (((n) - (185261)));
        if ((paylen) != (88)) {
            return failf("T10P484R paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((167) + ((off) >= (83)))) + ((off) >= (211))))) {
            return failf("T10P484R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5623[7];
        _b5623[0] = (uint8_t)((pay[16]));
        _b5623[1] = (uint8_t)((pay[17]));
        _b5623[2] = (uint8_t)((pay[18]));
        _b5623[3] = (uint8_t)((pay[80]));
        _b5623[4] = (uint8_t)((pay[81]));
        _b5623[5] = (uint8_t)((pay[82]));
        _b5623[6] = (uint8_t)((pay[83]));
        hex_of(_b5623, 7, _s0); }
        strcpy(_s1, _T10P484RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P484R mtab");
        }
        { uint8_t _b5624[7];
        _b5624[0] = (uint8_t)((pay[0]));
        _b5624[1] = (uint8_t)((pay[10]));
        _b5624[2] = (uint8_t)((pay[11]));
        _b5624[3] = (uint8_t)((pay[76]));
        _b5624[4] = (uint8_t)((pay[77]));
        _b5624[5] = (uint8_t)((pay[78]));
        _b5624[6] = (uint8_t)((pay[79]));
        hex_of(_b5624, 7, _s0); }
        strcpy(_s1, _T10P484RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P484R qtab");
        }
        for (long _i5625 = 0; _i5625 < _T10P484RC_N; _i5625++) {
            b = _T10P484RC[_i5625][0]; v = _T10P484RC[_i5625][1];
            if (((pay[b])) != (v)) {
                return failf("T10P484R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P484R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208781: T10P4850 singleton 88B (sig 9e000000, S0 88B first-hand) */
    if ((n) == (185517)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P485S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4850 const");
        }
        printf("CLOSED T10P4850 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T208786: T10P4851 singleton 88B (sig 8c3d0100) */
    if ((n) == (185518)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P485S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4851 const");
        }
        printf("CLOSED T10P4851 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T208791: T10P485A: 16x88B sig 0a9b1f00, raw lencode (b5 const a9, no edge), m-tab b0,b4,b5,b19,b27,b80-83 */
    if ((185519) <= (n) && (n) <= (185534)) {
        off = (((n) - (185519)));
        if ((paylen) != (88)) {
            return failf("T10P485A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P485A lencode");
        }
        { uint8_t _b5626[9];
        _b5626[0] = (uint8_t)((pay[0]));
        _b5626[1] = (uint8_t)((pay[4]));
        _b5626[2] = (uint8_t)((pay[5]));
        _b5626[3] = (uint8_t)((pay[19]));
        _b5626[4] = (uint8_t)((pay[27]));
        _b5626[5] = (uint8_t)((pay[80]));
        _b5626[6] = (uint8_t)((pay[81]));
        _b5626[7] = (uint8_t)((pay[82]));
        _b5626[8] = (uint8_t)((pay[83]));
        hex_of(_b5626, 9, _s0); }
        strcpy(_s1, _T10P485AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P485A mtab");
        }
        for (long _i5627 = 0; _i5627 < _T10P485AC_N; _i5627++) {
            b = _T10P485AC[_i5627][0]; v = _T10P485AC[_i5627][1];
            if (((pay[b])) != (v)) {
                return failf("T10P485A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P485A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208807: T10P485C: 10x88B sig 523c0100, raw lencode (b5 const a9, no edge), m-tab b84-87 */
    if ((185535) <= (n) && (n) <= (185544)) {
        off = (((n) - (185535)));
        if ((paylen) != (88)) {
            return failf("T10P485C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P485C lencode");
        }
        { uint8_t _b5628[4];
        _b5628[0] = (uint8_t)((pay[84]));
        _b5628[1] = (uint8_t)((pay[85]));
        _b5628[2] = (uint8_t)((pay[86]));
        _b5628[3] = (uint8_t)((pay[87]));
        hex_of(_b5628, 4, _s0); }
        strcpy(_s1, _T10P485CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P485C mtab");
        }
        for (long _i5629 = 0; _i5629 < _T10P485CC_N; _i5629++) {
            b = _T10P485CC[_i5629][0]; v = _T10P485CC[_i5629][1];
            if (((pay[b])) != (v)) {
                return failf("T10P485C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P485C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208821: T10P485Q: 4x16 88B sig 52d41300, raw lencode (b5 carry Q-off 54->55 N 185599->185600 a9ff->aa01), QM7 b32-34,b80-83 by col + QR1 b84 by row */
    if ((185545) <= (n) && (n) <= (185608)) {
        off = (((n) - (185545)));
        if ((paylen) != (88)) {
            return failf("T10P485Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P485Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5630[7];
        _b5630[0] = (uint8_t)((pay[32]));
        _b5630[1] = (uint8_t)((pay[33]));
        _b5630[2] = (uint8_t)((pay[34]));
        _b5630[3] = (uint8_t)((pay[80]));
        _b5630[4] = (uint8_t)((pay[81]));
        _b5630[5] = (uint8_t)((pay[82]));
        _b5630[6] = (uint8_t)((pay[83]));
        hex_of(_b5630, 7, _s0); }
        strcpy(_s1, _T10P485M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P485Q mtab");
        }
        { uint8_t _b5631[1];
        _b5631[0] = (uint8_t)((pay[84]));
        hex_of(_b5631, 1, _s0); }
        strcpy(_s1, _T10P485QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P485Q rtab");
        }
        for (long _i5632 = 0; _i5632 < _T10P485QC_N; _i5632++) {
            b = _T10P485QC[_i5632][0]; v = _T10P485QC[_i5632][1];
            if (((pay[b])) != (v)) {
                return failf("T10P485Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P485Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208840: T10P485R: 256x88B sig 52343d01, counter b4=(0x13+2off)&FF b5=0xaa+(off>=119)+(off>=247) edges off 119/247 (N 185728/185856), RM8 b40-43,b80-83 by col + RQ7 b32-34,b76-79 by row */
    if ((185609) <= (n) && (n) <= (185864)) {
        off = (((n) - (185609)));
        if ((paylen) != (88)) {
            return failf("T10P485R paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((170) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10P485R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5633[8];
        _b5633[0] = (uint8_t)((pay[40]));
        _b5633[1] = (uint8_t)((pay[41]));
        _b5633[2] = (uint8_t)((pay[42]));
        _b5633[3] = (uint8_t)((pay[43]));
        _b5633[4] = (uint8_t)((pay[80]));
        _b5633[5] = (uint8_t)((pay[81]));
        _b5633[6] = (uint8_t)((pay[82]));
        _b5633[7] = (uint8_t)((pay[83]));
        hex_of(_b5633, 8, _s0); }
        strcpy(_s1, _T10P485RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P485R mtab");
        }
        { uint8_t _b5634[7];
        _b5634[0] = (uint8_t)((pay[32]));
        _b5634[1] = (uint8_t)((pay[33]));
        _b5634[2] = (uint8_t)((pay[34]));
        _b5634[3] = (uint8_t)((pay[76]));
        _b5634[4] = (uint8_t)((pay[77]));
        _b5634[5] = (uint8_t)((pay[78]));
        _b5634[6] = (uint8_t)((pay[79]));
        hex_of(_b5634, 7, _s0); }
        strcpy(_s1, _T10P485RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P485R qtab");
        }
        for (long _i5635 = 0; _i5635 < _T10P485RC_N; _i5635++) {
            b = _T10P485RC[_i5635][0]; v = _T10P485RC[_i5635][1];
            if (((pay[b])) != (v)) {
                return failf("T10P485R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P485R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208859: T10P4860 singleton 88B (sig 9e000000, S0 88B first-hand) */
    if ((n) == (185865)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P486S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4860 const");
        }
        printf("CLOSED T10P4860 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T208864: T10P4861 singleton 88B (sig 9c380100) */
    if ((n) == (185866)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P486S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4861 const");
        }
        printf("CLOSED T10P4861 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T208869: T10P486A: 16x88B sig 9c481400, raw lencode (b5 const ac, no edge), m-tab b4,b5,b40-43,b46,b47,b80-83 */
    if ((185867) <= (n) && (n) <= (185882)) {
        off = (((n) - (185867)));
        if ((paylen) != (88)) {
            return failf("T10P486A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P486A lencode");
        }
        { uint8_t _b5636[12];
        _b5636[0] = (uint8_t)((pay[4]));
        _b5636[1] = (uint8_t)((pay[5]));
        _b5636[2] = (uint8_t)((pay[40]));
        _b5636[3] = (uint8_t)((pay[41]));
        _b5636[4] = (uint8_t)((pay[42]));
        _b5636[5] = (uint8_t)((pay[43]));
        _b5636[6] = (uint8_t)((pay[46]));
        _b5636[7] = (uint8_t)((pay[47]));
        _b5636[8] = (uint8_t)((pay[80]));
        _b5636[9] = (uint8_t)((pay[81]));
        _b5636[10] = (uint8_t)((pay[82]));
        _b5636[11] = (uint8_t)((pay[83]));
        hex_of(_b5636, 12, _s0); }
        strcpy(_s1, _T10P486AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P486A mtab");
        }
        for (long _i5637 = 0; _i5637 < _T10P486AC_N; _i5637++) {
            b = _T10P486AC[_i5637][0]; v = _T10P486AC[_i5637][1];
            if (((pay[b])) != (v)) {
                return failf("T10P486A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P486A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208885: T10P486C: 10x88B sig 9c300100, raw lencode (b5 const ac, no edge), m-tab b46,b84-87 */
    if ((185883) <= (n) && (n) <= (185892)) {
        off = (((n) - (185883)));
        if ((paylen) != (88)) {
            return failf("T10P486C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P486C lencode");
        }
        { uint8_t _b5638[5];
        _b5638[0] = (uint8_t)((pay[46]));
        _b5638[1] = (uint8_t)((pay[84]));
        _b5638[2] = (uint8_t)((pay[85]));
        _b5638[3] = (uint8_t)((pay[86]));
        _b5638[4] = (uint8_t)((pay[87]));
        hex_of(_b5638, 5, _s0); }
        strcpy(_s1, _T10P486CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P486C mtab");
        }
        for (long _i5639 = 0; _i5639 < _T10P486CC_N; _i5639++) {
            b = _T10P486CC[_i5639][0]; v = _T10P486CC[_i5639][1];
            if (((pay[b])) != (v)) {
                return failf("T10P486C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P486C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208900: T10P486Q: 4x16 88B sig 9c201500, raw lencode (b5 const ac, no edge), QM6 b52,b53,b80-83 by col + QR4 b84-87 by row */
    if ((185893) <= (n) && (n) <= (185956)) {
        off = (((n) - (185893)));
        if ((paylen) != (88)) {
            return failf("T10P486Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P486Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5640[6];
        _b5640[0] = (uint8_t)((pay[52]));
        _b5640[1] = (uint8_t)((pay[53]));
        _b5640[2] = (uint8_t)((pay[80]));
        _b5640[3] = (uint8_t)((pay[81]));
        _b5640[4] = (uint8_t)((pay[82]));
        _b5640[5] = (uint8_t)((pay[83]));
        hex_of(_b5640, 6, _s0); }
        strcpy(_s1, _T10P486M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P486Q mtab");
        }
        { uint8_t _b5641[4];
        _b5641[0] = (uint8_t)((pay[84]));
        _b5641[1] = (uint8_t)((pay[85]));
        _b5641[2] = (uint8_t)((pay[86]));
        _b5641[3] = (uint8_t)((pay[87]));
        hex_of(_b5641, 4, _s0); }
        strcpy(_s1, _T10P486QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P486Q rtab");
        }
        for (long _i5642 = 0; _i5642 < _T10P486QC_N; _i5642++) {
            b = _T10P486QC[_i5642][0]; v = _T10P486QC[_i5642][1];
            if (((pay[b])) != (v)) {
                return failf("T10P486Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P486Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208919: T10P486R: 256x88B sig c7095201, counter b4=(0xcb+2off)&FF b5=0xac+(off>=27)+(off>=155) edges off 27/155 (N 185984/186112), RM6 b52,b53,b80-83 by col + RQ6 b48,b49,b76-79 by row */
    if ((185957) <= (n) && (n) <= (186212)) {
        off = (((n) - (185957)));
        if ((paylen) != (88)) {
            return failf("T10P486R paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((172) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10P486R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5643[6];
        _b5643[0] = (uint8_t)((pay[52]));
        _b5643[1] = (uint8_t)((pay[53]));
        _b5643[2] = (uint8_t)((pay[80]));
        _b5643[3] = (uint8_t)((pay[81]));
        _b5643[4] = (uint8_t)((pay[82]));
        _b5643[5] = (uint8_t)((pay[83]));
        hex_of(_b5643, 6, _s0); }
        strcpy(_s1, _T10P486RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P486R mtab");
        }
        { uint8_t _b5644[6];
        _b5644[0] = (uint8_t)((pay[48]));
        _b5644[1] = (uint8_t)((pay[49]));
        _b5644[2] = (uint8_t)((pay[76]));
        _b5644[3] = (uint8_t)((pay[77]));
        _b5644[4] = (uint8_t)((pay[78]));
        _b5644[5] = (uint8_t)((pay[79]));
        hex_of(_b5644, 6, _s0); }
        strcpy(_s1, _T10P486RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P486R qtab");
        }
        for (long _i5645 = 0; _i5645 < _T10P486RC_N; _i5645++) {
            b = _T10P486RC[_i5645][0]; v = _T10P486RC[_i5645][1];
            if (((pay[b])) != (v)) {
                return failf("T10P486R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P486R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208938: T10P4870 singleton 88B (sig 32010000, S0 88B first-hand) */
    if ((n) == (186213)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P487S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4870 const");
        }
        printf("CLOSED T10P4870 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T208943: T10P4871 singleton 88B (sig e0640200) */
    if ((n) == (186214)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P487S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4871 const");
        }
        printf("CLOSED T10P4871 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T208948: T10P487A: 16x88B sig c8462600, raw lencode (b5 const ae, no edge), m-tab b0,b1,b4,b5,b10-12,b80-83 */
    if ((186215) <= (n) && (n) <= (186230)) {
        off = (((n) - (186215)));
        if ((paylen) != (88)) {
            return failf("T10P487A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P487A lencode");
        }
        { uint8_t _b5646[11];
        _b5646[0] = (uint8_t)((pay[0]));
        _b5646[1] = (uint8_t)((pay[1]));
        _b5646[2] = (uint8_t)((pay[4]));
        _b5646[3] = (uint8_t)((pay[5]));
        _b5646[4] = (uint8_t)((pay[10]));
        _b5646[5] = (uint8_t)((pay[11]));
        _b5646[6] = (uint8_t)((pay[12]));
        _b5646[7] = (uint8_t)((pay[80]));
        _b5646[8] = (uint8_t)((pay[81]));
        _b5646[9] = (uint8_t)((pay[82]));
        _b5646[10] = (uint8_t)((pay[83]));
        hex_of(_b5646, 11, _s0); }
        strcpy(_s1, _T10P487AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P487A mtab");
        }
        for (long _i5647 = 0; _i5647 < _T10P487AC_N; _i5647++) {
            b = _T10P487AC[_i5647][0]; v = _T10P487AC[_i5647][1];
            if (((pay[b])) != (v)) {
                return failf("T10P487A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P487A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208964: T10P487C: 10x88B sig 4e640200, raw lencode (b5 carry C-off 8->9 N 186239->186240 aeff->af01), m-tab b84-87 */
    if ((186231) <= (n) && (n) <= (186240)) {
        off = (((n) - (186231)));
        if ((paylen) != (88)) {
            return failf("T10P487C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P487C lencode");
        }
        { uint8_t _b5648[4];
        _b5648[0] = (uint8_t)((pay[84]));
        _b5648[1] = (uint8_t)((pay[85]));
        _b5648[2] = (uint8_t)((pay[86]));
        _b5648[3] = (uint8_t)((pay[87]));
        hex_of(_b5648, 4, _s0); }
        strcpy(_s1, _T10P487CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P487C mtab");
        }
        for (long _i5649 = 0; _i5649 < _T10P487CC_N; _i5649++) {
            b = _T10P487CC[_i5649][0]; v = _T10P487CC[_i5649][1];
            if (((pay[b])) != (v)) {
                return failf("T10P487C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P487C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208978: T10P487Q: 4x16 88B sig be442600, raw lencode (b5 const af, no edge), QM9 b20-24,b80-83 by col + QR3 b84-86 by row */
    if ((186241) <= (n) && (n) <= (186304)) {
        off = (((n) - (186241)));
        if ((paylen) != (88)) {
            return failf("T10P487Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P487Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5650[9];
        _b5650[0] = (uint8_t)((pay[20]));
        _b5650[1] = (uint8_t)((pay[21]));
        _b5650[2] = (uint8_t)((pay[22]));
        _b5650[3] = (uint8_t)((pay[23]));
        _b5650[4] = (uint8_t)((pay[24]));
        _b5650[5] = (uint8_t)((pay[80]));
        _b5650[6] = (uint8_t)((pay[81]));
        _b5650[7] = (uint8_t)((pay[82]));
        _b5650[8] = (uint8_t)((pay[83]));
        hex_of(_b5650, 9, _s0); }
        strcpy(_s1, _T10P487M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P487Q mtab");
        }
        { uint8_t _b5651[3];
        _b5651[0] = (uint8_t)((pay[84]));
        _b5651[1] = (uint8_t)((pay[85]));
        _b5651[2] = (uint8_t)((pay[86]));
        hex_of(_b5651, 3, _s0); }
        strcpy(_s1, _T10P487QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P487Q rtab");
        }
        for (long _i5652 = 0; _i5652 < _T10P487QC_N; _i5652++) {
            b = _T10P487QC[_i5652][0]; v = _T10P487QC[_i5652][1];
            if (((pay[b])) != (v)) {
                return failf("T10P487Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P487Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T208998: T10P487R: 256x88B sig 3ed01102, counter b4=(0x83+2off)&FF b5=0xaf+(off>=63)+(off>=191) edges off 63/191 (N 186368/186496), RM7 b0,b26,b27,b80-83 by col + RQ9 b20-24,b76-79 by row */
    if ((186305) <= (n) && (n) <= (186560)) {
        off = (((n) - (186305)));
        if ((paylen) != (88)) {
            return failf("T10P487R paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((175) + ((off) >= (63)))) + ((off) >= (191))))) {
            return failf("T10P487R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5653[7];
        _b5653[0] = (uint8_t)((pay[0]));
        _b5653[1] = (uint8_t)((pay[26]));
        _b5653[2] = (uint8_t)((pay[27]));
        _b5653[3] = (uint8_t)((pay[80]));
        _b5653[4] = (uint8_t)((pay[81]));
        _b5653[5] = (uint8_t)((pay[82]));
        _b5653[6] = (uint8_t)((pay[83]));
        hex_of(_b5653, 7, _s0); }
        strcpy(_s1, _T10P487RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P487R mtab");
        }
        { uint8_t _b5654[9];
        _b5654[0] = (uint8_t)((pay[20]));
        _b5654[1] = (uint8_t)((pay[21]));
        _b5654[2] = (uint8_t)((pay[22]));
        _b5654[3] = (uint8_t)((pay[23]));
        _b5654[4] = (uint8_t)((pay[24]));
        _b5654[5] = (uint8_t)((pay[76]));
        _b5654[6] = (uint8_t)((pay[77]));
        _b5654[7] = (uint8_t)((pay[78]));
        _b5654[8] = (uint8_t)((pay[79]));
        hex_of(_b5654, 9, _s0); }
        strcpy(_s1, _T10P487RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P487R qtab");
        }
        for (long _i5655 = 0; _i5655 < _T10P487RC_N; _i5655++) {
            b = _T10P487RC[_i5655][0]; v = _T10P487RC[_i5655][1];
            if (((pay[b])) != (v)) {
                return failf("T10P487R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P487R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209018: T10P4880 singleton 88B (sig 32010000, S0 88B first-hand) */
    if ((n) == (186561)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P488S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4880 const");
        }
        printf("CLOSED T10P4880 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T209023: T10P4881 singleton 88B (sig f6640200) */
    if ((n) == (186562)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P488S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4881 const");
        }
        printf("CLOSED T10P4881 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T209028: T10P488A: 16x88B sig f64c2600, raw lencode (b5 const b1, no edge), m-tab b4,b5,b32-34,b80-83 */
    if ((186563) <= (n) && (n) <= (186578)) {
        off = (((n) - (186563)));
        if ((paylen) != (88)) {
            return failf("T10P488A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P488A lencode");
        }
        { uint8_t _b5656[9];
        _b5656[0] = (uint8_t)((pay[4]));
        _b5656[1] = (uint8_t)((pay[5]));
        _b5656[2] = (uint8_t)((pay[32]));
        _b5656[3] = (uint8_t)((pay[33]));
        _b5656[4] = (uint8_t)((pay[34]));
        _b5656[5] = (uint8_t)((pay[80]));
        _b5656[6] = (uint8_t)((pay[81]));
        _b5656[7] = (uint8_t)((pay[82]));
        _b5656[8] = (uint8_t)((pay[83]));
        hex_of(_b5656, 9, _s0); }
        strcpy(_s1, _T10P488AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P488A mtab");
        }
        for (long _i5657 = 0; _i5657 < _T10P488AC_N; _i5657++) {
            b = _T10P488AC[_i5657][0]; v = _T10P488AC[_i5657][1];
            if (((pay[b])) != (v)) {
                return failf("T10P488A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P488A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209044: T10P488C: 10x88B sig 8c600200, raw lencode (b5 const b1, no edge), m-tab b84-87 */
    if ((186579) <= (n) && (n) <= (186588)) {
        off = (((n) - (186579)));
        if ((paylen) != (88)) {
            return failf("T10P488C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P488C lencode");
        }
        { uint8_t _b5658[4];
        _b5658[0] = (uint8_t)((pay[84]));
        _b5658[1] = (uint8_t)((pay[85]));
        _b5658[2] = (uint8_t)((pay[86]));
        _b5658[3] = (uint8_t)((pay[87]));
        hex_of(_b5658, 4, _s0); }
        strcpy(_s1, _T10P488CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P488C mtab");
        }
        for (long _i5659 = 0; _i5659 < _T10P488CC_N; _i5659++) {
            b = _T10P488CC[_i5659][0]; v = _T10P488CC[_i5659][1];
            if (((pay[b])) != (v)) {
                return failf("T10P488C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P488C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209058: T10P488Q: 4x16 88B sig 8c482600, raw lencode (b5 carry Q-off 34->35 N 186623->186624 b1ff->b201), QM8 b40-43,b80-83 by col + QR1 b84 by row */
    if ((186589) <= (n) && (n) <= (186652)) {
        off = (((n) - (186589)));
        if ((paylen) != (88)) {
            return failf("T10P488Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P488Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5660[8];
        _b5660[0] = (uint8_t)((pay[40]));
        _b5660[1] = (uint8_t)((pay[41]));
        _b5660[2] = (uint8_t)((pay[42]));
        _b5660[3] = (uint8_t)((pay[43]));
        _b5660[4] = (uint8_t)((pay[80]));
        _b5660[5] = (uint8_t)((pay[81]));
        _b5660[6] = (uint8_t)((pay[82]));
        _b5660[7] = (uint8_t)((pay[83]));
        hex_of(_b5660, 8, _s0); }
        strcpy(_s1, _T10P488M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P488Q mtab");
        }
        { uint8_t _b5661[1];
        _b5661[0] = (uint8_t)((pay[84]));
        hex_of(_b5661, 1, _s0); }
        strcpy(_s1, _T10P488QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P488Q rtab");
        }
        for (long _i5662 = 0; _i5662 < _T10P488QC_N; _i5662++) {
            b = _T10P488QC[_i5662][0]; v = _T10P488QC[_i5662][1];
            if (((pay[b])) != (v)) {
                return failf("T10P488Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P488Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209077: T10P488R: 256x88B sig 8c306e02, counter b4=(0x3b+2off)&FF b5=0xb2+(off>=99)+(off>=227) edges off 99/227 (N 186752/186880), RM10 b1,b30,b31,b39,b46,b47,b80-83 by col + RQ8 b40-43,b76-79 by row */
    if ((186653) <= (n) && (n) <= (186908)) {
        off = (((n) - (186653)));
        if ((paylen) != (88)) {
            return failf("T10P488R paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((178) + ((off) >= (99)))) + ((off) >= (227))))) {
            return failf("T10P488R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5663[10];
        _b5663[0] = (uint8_t)((pay[1]));
        _b5663[1] = (uint8_t)((pay[30]));
        _b5663[2] = (uint8_t)((pay[31]));
        _b5663[3] = (uint8_t)((pay[39]));
        _b5663[4] = (uint8_t)((pay[46]));
        _b5663[5] = (uint8_t)((pay[47]));
        _b5663[6] = (uint8_t)((pay[80]));
        _b5663[7] = (uint8_t)((pay[81]));
        _b5663[8] = (uint8_t)((pay[82]));
        _b5663[9] = (uint8_t)((pay[83]));
        hex_of(_b5663, 10, _s0); }
        strcpy(_s1, _T10P488RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P488R mtab");
        }
        { uint8_t _b5664[8];
        _b5664[0] = (uint8_t)((pay[40]));
        _b5664[1] = (uint8_t)((pay[41]));
        _b5664[2] = (uint8_t)((pay[42]));
        _b5664[3] = (uint8_t)((pay[43]));
        _b5664[4] = (uint8_t)((pay[76]));
        _b5664[5] = (uint8_t)((pay[77]));
        _b5664[6] = (uint8_t)((pay[78]));
        _b5664[7] = (uint8_t)((pay[79]));
        hex_of(_b5664, 8, _s0); }
        strcpy(_s1, _T10P488RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P488R qtab");
        }
        for (long _i5665 = 0; _i5665 < _T10P488RC_N; _i5665++) {
            b = _T10P488RC[_i5665][0]; v = _T10P488RC[_i5665][1];
            if (((pay[b])) != (v)) {
                return failf("T10P488R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P488R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209097: T10P4890 singleton 88B (sig 32010000, S0 88B first-hand) */
    if ((n) == (186909)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P489S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4890 const");
        }
        printf("CLOSED T10P4890 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T209102: T10P4891 singleton 88B (sig 8c680200) */
    if ((n) == (186910)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P489S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4891 const");
        }
        printf("CLOSED T10P4891 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T209107: T10P489A: 16x88B sig 8ce82700, raw lencode (b5 const b4, no edge), m-tab b4,b5,b52-54,b80-83 */
    if ((186911) <= (n) && (n) <= (186926)) {
        off = (((n) - (186911)));
        if ((paylen) != (88)) {
            return failf("T10P489A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P489A lencode");
        }
        { uint8_t _b5666[9];
        _b5666[0] = (uint8_t)((pay[4]));
        _b5666[1] = (uint8_t)((pay[5]));
        _b5666[2] = (uint8_t)((pay[52]));
        _b5666[3] = (uint8_t)((pay[53]));
        _b5666[4] = (uint8_t)((pay[54]));
        _b5666[5] = (uint8_t)((pay[80]));
        _b5666[6] = (uint8_t)((pay[81]));
        _b5666[7] = (uint8_t)((pay[82]));
        _b5666[8] = (uint8_t)((pay[83]));
        hex_of(_b5666, 9, _s0); }
        strcpy(_s1, _T10P489AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P489A mtab");
        }
        for (long _i5667 = 0; _i5667 < _T10P489AC_N; _i5667++) {
            b = _T10P489AC[_i5667][0]; v = _T10P489AC[_i5667][1];
            if (((pay[b])) != (v)) {
                return failf("T10P489A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P489A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209123: T10P489C: 10x88B sig 8c680200, raw lencode (b5 const b4, no edge), m-tab b84-87 */
    if ((186927) <= (n) && (n) <= (186936)) {
        off = (((n) - (186927)));
        if ((paylen) != (88)) {
            return failf("T10P489C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P489C lencode");
        }
        { uint8_t _b5668[4];
        _b5668[0] = (uint8_t)((pay[84]));
        _b5668[1] = (uint8_t)((pay[85]));
        _b5668[2] = (uint8_t)((pay[86]));
        _b5668[3] = (uint8_t)((pay[87]));
        hex_of(_b5668, 4, _s0); }
        strcpy(_s1, _T10P489CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P489C mtab");
        }
        for (long _i5669 = 0; _i5669 < _T10P489CC_N; _i5669++) {
            b = _T10P489CC[_i5669][0]; v = _T10P489CC[_i5669][1];
            if (((pay[b])) != (v)) {
                return failf("T10P489C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P489C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209137: T10P489Q: 4x16 88B sig dc882600, raw lencode (b5 const b4, no edge), QM8 b52-55,b80-83 by col + QR2 b84,b85 by row */
    if ((186937) <= (n) && (n) <= (187000)) {
        off = (((n) - (186937)));
        if ((paylen) != (88)) {
            return failf("T10P489Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P489Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b5670[8];
        _b5670[0] = (uint8_t)((pay[52]));
        _b5670[1] = (uint8_t)((pay[53]));
        _b5670[2] = (uint8_t)((pay[54]));
        _b5670[3] = (uint8_t)((pay[55]));
        _b5670[4] = (uint8_t)((pay[80]));
        _b5670[5] = (uint8_t)((pay[81]));
        _b5670[6] = (uint8_t)((pay[82]));
        _b5670[7] = (uint8_t)((pay[83]));
        hex_of(_b5670, 8, _s0); }
        strcpy(_s1, _T10P489M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P489Q mtab");
        }
        { uint8_t _b5671[2];
        _b5671[0] = (uint8_t)((pay[84]));
        _b5671[1] = (uint8_t)((pay[85]));
        hex_of(_b5671, 2, _s0); }
        strcpy(_s1, _T10P489QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P489Q rtab");
        }
        for (long _i5672 = 0; _i5672 < _T10P489QC_N; _i5672++) {
            b = _T10P489QC[_i5672][0]; v = _T10P489QC[_i5672][1];
            if (((pay[b])) != (v)) {
                return failf("T10P489Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P489Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209156: T10P489R: 256x88B sig 828d6802, counter b4=(0xf3+2off)&FF b5=0xb4+(off>=7)+(off>=135) edges off 7/135 (N 187008/187136), RM10 b0,b9-13,b76-79 by col + RQ8 b52-55,b80-83 by row */
    if ((187001) <= (n) && (n) <= (187256)) {
        off = (((n) - (187001)));
        if ((paylen) != (88)) {
            return failf("T10P489R paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((180) + ((off) >= (7)))) + ((off) >= (135))))) {
            return failf("T10P489R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b5673[10];
        _b5673[0] = (uint8_t)((pay[0]));
        _b5673[1] = (uint8_t)((pay[9]));
        _b5673[2] = (uint8_t)((pay[10]));
        _b5673[3] = (uint8_t)((pay[11]));
        _b5673[4] = (uint8_t)((pay[12]));
        _b5673[5] = (uint8_t)((pay[13]));
        _b5673[6] = (uint8_t)((pay[76]));
        _b5673[7] = (uint8_t)((pay[77]));
        _b5673[8] = (uint8_t)((pay[78]));
        _b5673[9] = (uint8_t)((pay[79]));
        hex_of(_b5673, 10, _s0); }
        strcpy(_s1, _T10P489RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P489R mtab");
        }
        { uint8_t _b5674[8];
        _b5674[0] = (uint8_t)((pay[52]));
        _b5674[1] = (uint8_t)((pay[53]));
        _b5674[2] = (uint8_t)((pay[54]));
        _b5674[3] = (uint8_t)((pay[55]));
        _b5674[4] = (uint8_t)((pay[80]));
        _b5674[5] = (uint8_t)((pay[81]));
        _b5674[6] = (uint8_t)((pay[82]));
        _b5674[7] = (uint8_t)((pay[83]));
        hex_of(_b5674, 8, _s0); }
        strcpy(_s1, _T10P489RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P489R qtab");
        }
        for (long _i5675 = 0; _i5675 < _T10P489RC_N; _i5675++) {
            b = _T10P489RC[_i5675][0]; v = _T10P489RC[_i5675][1];
            if (((pay[b])) != (v)) {
                return failf("T10P489R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P489R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T209176: T10P4900 singleton 88B (sig 42010000, S0 88B first-hand) */
    if ((n) == (187257)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P490S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4900 const");
        }
        printf("CLOSED T10P4900 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T209181: T10P4901 singleton 88B (sig 1e840200) */
    if ((n) == (187258)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P490S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4901 const");
        }
        printf("CLOSED T10P4901 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T209186: T10P490A: 16x88B sig 96412800, raw lencode (b5 carry A-off 4->5 N 187263->187264 b6ff->b701), m-tab b4,b5,b20-22,b80-83 */
    if ((187259) <= (n) && (n) <= (187274)) {
        off = (((n) - (187259)));
        if ((paylen) != (88)) {
            return failf("T10P490A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P490A lencode");
        }
        { uint8_t _b5676[9];
        _b5676[0] = (uint8_t)((pay[4]));
        _b5676[1] = (uint8_t)((pay[5]));
        _b5676[2] = (uint8_t)((pay[20]));
        _b5676[3] = (uint8_t)((pay[21]));
        _b5676[4] = (uint8_t)((pay[22]));
        _b5676[5] = (uint8_t)((pay[80]));
        _b5676[6] = (uint8_t)((pay[81]));
        _b5676[7] = (uint8_t)((pay[82]));
        _b5676[8] = (uint8_t)((pay[83]));
        hex_of(_b5676, 9, _s0); }
        strcpy(_s1, _T10P490AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P490A mtab");
        }
        for (long _i5677 = 0; _i5677 < _T10P490AC_N; _i5677++) {
            b = _T10P490AC[_i5677][0]; v = _T10P490AC[_i5677][1];
            if (((pay[b])) != (v)) {
                return failf("T10P490A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P490A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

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
        { uint8_t _b5678[4];
        _b5678[0] = (uint8_t)((pay[84]));
        _b5678[1] = (uint8_t)((pay[85]));
        _b5678[2] = (uint8_t)((pay[86]));
        _b5678[3] = (uint8_t)((pay[87]));
        hex_of(_b5678, 4, _s0); }
        strcpy(_s1, _T10P490CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P490C mtab");
        }
        for (long _i5679 = 0; _i5679 < _T10P490CC_N; _i5679++) {
            b = _T10P490CC[_i5679][0]; v = _T10P490CC[_i5679][1];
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
        { uint8_t _b5680[7];
        _b5680[0] = (uint8_t)((pay[0]));
        _b5680[1] = (uint8_t)((pay[19]));
        _b5680[2] = (uint8_t)((pay[27]));
        _b5680[3] = (uint8_t)((pay[80]));
        _b5680[4] = (uint8_t)((pay[81]));
        _b5680[5] = (uint8_t)((pay[82]));
        _b5680[6] = (uint8_t)((pay[83]));
        hex_of(_b5680, 7, _s0); }
        strcpy(_s1, _T10P490M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P490Q mtab");
        }
        { uint8_t _b5681[2];
        _b5681[0] = (uint8_t)((pay[84]));
        _b5681[1] = (uint8_t)((pay[85]));
        hex_of(_b5681, 2, _s0); }
        strcpy(_s1, _T10P490QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P490Q rtab");
        }
        for (long _i5682 = 0; _i5682 < _T10P490QC_N; _i5682++) {
            b = _T10P490QC[_i5682][0]; v = _T10P490QC[_i5682][1];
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
        { uint8_t _b5683[9];
        _b5683[0] = (uint8_t)((pay[32]));
        _b5683[1] = (uint8_t)((pay[33]));
        _b5683[2] = (uint8_t)((pay[34]));
        _b5683[3] = (uint8_t)((pay[35]));
        _b5683[4] = (uint8_t)((pay[36]));
        _b5683[5] = (uint8_t)((pay[76]));
        _b5683[6] = (uint8_t)((pay[77]));
        _b5683[7] = (uint8_t)((pay[78]));
        _b5683[8] = (uint8_t)((pay[79]));
        hex_of(_b5683, 9, _s0); }
        strcpy(_s1, _T10P490RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P490R mtab");
        }
        { uint8_t _b5684[7];
        _b5684[0] = (uint8_t)((pay[0]));
        _b5684[1] = (uint8_t)((pay[19]));
        _b5684[2] = (uint8_t)((pay[27]));
        _b5684[3] = (uint8_t)((pay[80]));
        _b5684[4] = (uint8_t)((pay[81]));
        _b5684[5] = (uint8_t)((pay[82]));
        _b5684[6] = (uint8_t)((pay[83]));
        hex_of(_b5684, 7, _s0); }
        strcpy(_s1, _T10P490RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P490R qtab");
        }
        for (long _i5685 = 0; _i5685 < _T10P490RC_N; _i5685++) {
            b = _T10P490RC[_i5685][0]; v = _T10P490RC[_i5685][1];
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
        { uint8_t _b5686[10];
        _b5686[0] = (uint8_t)((pay[4]));
        _b5686[1] = (uint8_t)((pay[5]));
        _b5686[2] = (uint8_t)((pay[40]));
        _b5686[3] = (uint8_t)((pay[41]));
        _b5686[4] = (uint8_t)((pay[42]));
        _b5686[5] = (uint8_t)((pay[43]));
        _b5686[6] = (uint8_t)((pay[80]));
        _b5686[7] = (uint8_t)((pay[81]));
        _b5686[8] = (uint8_t)((pay[82]));
        _b5686[9] = (uint8_t)((pay[83]));
        hex_of(_b5686, 10, _s0); }
        strcpy(_s1, _T10P491AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P491A mtab");
        }
        for (long _i5687 = 0; _i5687 < _T10P491AC_N; _i5687++) {
            b = _T10P491AC[_i5687][0]; v = _T10P491AC[_i5687][1];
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
        { uint8_t _b5688[5];
        _b5688[0] = (uint8_t)((pay[40]));
        _b5688[1] = (uint8_t)((pay[84]));
        _b5688[2] = (uint8_t)((pay[85]));
        _b5688[3] = (uint8_t)((pay[86]));
        _b5688[4] = (uint8_t)((pay[87]));
        hex_of(_b5688, 5, _s0); }
        strcpy(_s1, _T10P491CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P491C mtab");
        }
        for (long _i5689 = 0; _i5689 < _T10P491CC_N; _i5689++) {
            b = _T10P491CC[_i5689][0]; v = _T10P491CC[_i5689][1];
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
        { uint8_t _b5690[9];
        _b5690[0] = (uint8_t)((pay[40]));
        _b5690[1] = (uint8_t)((pay[41]));
        _b5690[2] = (uint8_t)((pay[42]));
        _b5690[3] = (uint8_t)((pay[46]));
        _b5690[4] = (uint8_t)((pay[47]));
        _b5690[5] = (uint8_t)((pay[80]));
        _b5690[6] = (uint8_t)((pay[81]));
        _b5690[7] = (uint8_t)((pay[82]));
        _b5690[8] = (uint8_t)((pay[83]));
        hex_of(_b5690, 9, _s0); }
        strcpy(_s1, _T10P491M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P491Q mtab");
        }
        { uint8_t _b5691[1];
        _b5691[0] = (uint8_t)((pay[84]));
        hex_of(_b5691, 1, _s0); }
        strcpy(_s1, _T10P491QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P491Q rtab");
        }
        for (long _i5692 = 0; _i5692 < _T10P491QC_N; _i5692++) {
            b = _T10P491QC[_i5692][0]; v = _T10P491QC[_i5692][1];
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
        { uint8_t _b5693[7];
        _b5693[0] = (uint8_t)((pay[52]));
        _b5693[1] = (uint8_t)((pay[53]));
        _b5693[2] = (uint8_t)((pay[54]));
        _b5693[3] = (uint8_t)((pay[80]));
        _b5693[4] = (uint8_t)((pay[81]));
        _b5693[5] = (uint8_t)((pay[82]));
        _b5693[6] = (uint8_t)((pay[83]));
        hex_of(_b5693, 7, _s0); }
        strcpy(_s1, _T10P491RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P491R mtab");
        }
        { uint8_t _b5694[8];
        _b5694[0] = (uint8_t)((pay[44]));
        _b5694[1] = (uint8_t)((pay[45]));
        _b5694[2] = (uint8_t)((pay[46]));
        _b5694[3] = (uint8_t)((pay[47]));
        _b5694[4] = (uint8_t)((pay[76]));
        _b5694[5] = (uint8_t)((pay[77]));
        _b5694[6] = (uint8_t)((pay[78]));
        _b5694[7] = (uint8_t)((pay[79]));
        hex_of(_b5694, 8, _s0); }
        strcpy(_s1, _T10P491RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P491R qtab");
        }
        for (long _i5695 = 0; _i5695 < _T10P491RC_N; _i5695++) {
            b = _T10P491RC[_i5695][0]; v = _T10P491RC[_i5695][1];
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
        { uint8_t _b5696[9];
        _b5696[0] = (uint8_t)((pay[4]));
        _b5696[1] = (uint8_t)((pay[5]));
        _b5696[2] = (uint8_t)((pay[52]));
        _b5696[3] = (uint8_t)((pay[53]));
        _b5696[4] = (uint8_t)((pay[54]));
        _b5696[5] = (uint8_t)((pay[80]));
        _b5696[6] = (uint8_t)((pay[81]));
        _b5696[7] = (uint8_t)((pay[82]));
        _b5696[8] = (uint8_t)((pay[83]));
        hex_of(_b5696, 9, _s0); }
        strcpy(_s1, _T10P492AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P492A mtab");
        }
        for (long _i5697 = 0; _i5697 < _T10P492AC_N; _i5697++) {
            b = _T10P492AC[_i5697][0]; v = _T10P492AC[_i5697][1];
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
        { uint8_t _b5698[4];
        _b5698[0] = (uint8_t)((pay[84]));
        _b5698[1] = (uint8_t)((pay[85]));
        _b5698[2] = (uint8_t)((pay[86]));
        _b5698[3] = (uint8_t)((pay[87]));
        hex_of(_b5698, 4, _s0); }
        strcpy(_s1, _T10P492CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P492C mtab");
        }
        for (long _i5699 = 0; _i5699 < _T10P492CC_N; _i5699++) {
            b = _T10P492CC[_i5699][0]; v = _T10P492CC[_i5699][1];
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
        { uint8_t _b5700[7];
        _b5700[0] = (uint8_t)((pay[0]));
        _b5700[1] = (uint8_t)((pay[10]));
        _b5700[2] = (uint8_t)((pay[11]));
        _b5700[3] = (uint8_t)((pay[80]));
        _b5700[4] = (uint8_t)((pay[81]));
        _b5700[5] = (uint8_t)((pay[82]));
        _b5700[6] = (uint8_t)((pay[83]));
        hex_of(_b5700, 7, _s0); }
        strcpy(_s1, _T10P492M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P492Q mtab");
        }
        { uint8_t _b5701[3];
        _b5701[0] = (uint8_t)((pay[84]));
        _b5701[1] = (uint8_t)((pay[85]));
        _b5701[2] = (uint8_t)((pay[86]));
        hex_of(_b5701, 3, _s0); }
        strcpy(_s1, _T10P492QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P492Q rtab");
        }
        for (long _i5702 = 0; _i5702 < _T10P492QC_N; _i5702++) {
            b = _T10P492QC[_i5702][0]; v = _T10P492QC[_i5702][1];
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
        { uint8_t _b5703[8];
        _b5703[0] = (uint8_t)((pay[16]));
        _b5703[1] = (uint8_t)((pay[17]));
        _b5703[2] = (uint8_t)((pay[18]));
        _b5703[3] = (uint8_t)((pay[19]));
        _b5703[4] = (uint8_t)((pay[80]));
        _b5703[5] = (uint8_t)((pay[81]));
        _b5703[6] = (uint8_t)((pay[82]));
        _b5703[7] = (uint8_t)((pay[83]));
        hex_of(_b5703, 8, _s0); }
        strcpy(_s1, _T10P492RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P492R mtab");
        }
        { uint8_t _b5704[7];
        _b5704[0] = (uint8_t)((pay[0]));
        _b5704[1] = (uint8_t)((pay[10]));
        _b5704[2] = (uint8_t)((pay[11]));
        _b5704[3] = (uint8_t)((pay[76]));
        _b5704[4] = (uint8_t)((pay[77]));
        _b5704[5] = (uint8_t)((pay[78]));
        _b5704[6] = (uint8_t)((pay[79]));
        hex_of(_b5704, 7, _s0); }
        strcpy(_s1, _T10P492RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P492R qtab");
        }
        for (long _i5705 = 0; _i5705 < _T10P492RC_N; _i5705++) {
            b = _T10P492RC[_i5705][0]; v = _T10P492RC[_i5705][1];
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
        { uint8_t _b5706[9];
        _b5706[0] = (uint8_t)((pay[0]));
        _b5706[1] = (uint8_t)((pay[4]));
        _b5706[2] = (uint8_t)((pay[5]));
        _b5706[3] = (uint8_t)((pay[19]));
        _b5706[4] = (uint8_t)((pay[27]));
        _b5706[5] = (uint8_t)((pay[80]));
        _b5706[6] = (uint8_t)((pay[81]));
        _b5706[7] = (uint8_t)((pay[82]));
        _b5706[8] = (uint8_t)((pay[83]));
        hex_of(_b5706, 9, _s0); }
        strcpy(_s1, _T10P493AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P493A mtab");
        }
        for (long _i5707 = 0; _i5707 < _T10P493AC_N; _i5707++) {
            b = _T10P493AC[_i5707][0]; v = _T10P493AC[_i5707][1];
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
        { uint8_t _b5708[4];
        _b5708[0] = (uint8_t)((pay[84]));
        _b5708[1] = (uint8_t)((pay[85]));
        _b5708[2] = (uint8_t)((pay[86]));
        _b5708[3] = (uint8_t)((pay[87]));
        hex_of(_b5708, 4, _s0); }
        strcpy(_s1, _T10P493CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P493C mtab");
        }
        for (long _i5709 = 0; _i5709 < _T10P493CC_N; _i5709++) {
            b = _T10P493CC[_i5709][0]; v = _T10P493CC[_i5709][1];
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
        { uint8_t _b5710[9];
        _b5710[0] = (uint8_t)((pay[32]));
        _b5710[1] = (uint8_t)((pay[33]));
        _b5710[2] = (uint8_t)((pay[34]));
        _b5710[3] = (uint8_t)((pay[35]));
        _b5710[4] = (uint8_t)((pay[36]));
        _b5710[5] = (uint8_t)((pay[80]));
        _b5710[6] = (uint8_t)((pay[81]));
        _b5710[7] = (uint8_t)((pay[82]));
        _b5710[8] = (uint8_t)((pay[83]));
        hex_of(_b5710, 9, _s0); }
        strcpy(_s1, _T10P493M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P493Q mtab");
        }
        { uint8_t _b5711[4];
        _b5711[0] = (uint8_t)((pay[84]));
        _b5711[1] = (uint8_t)((pay[85]));
        _b5711[2] = (uint8_t)((pay[86]));
        _b5711[3] = (uint8_t)((pay[87]));
        hex_of(_b5711, 4, _s0); }
        strcpy(_s1, _T10P493QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P493Q rtab");
        }
        for (long _i5712 = 0; _i5712 < _T10P493QC_N; _i5712++) {
            b = _T10P493QC[_i5712][0]; v = _T10P493QC[_i5712][1];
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
        { uint8_t _b5713[7];
        _b5713[0] = (uint8_t)((pay[40]));
        _b5713[1] = (uint8_t)((pay[41]));
        _b5713[2] = (uint8_t)((pay[42]));
        _b5713[3] = (uint8_t)((pay[80]));
        _b5713[4] = (uint8_t)((pay[81]));
        _b5713[5] = (uint8_t)((pay[82]));
        _b5713[6] = (uint8_t)((pay[83]));
        hex_of(_b5713, 7, _s0); }
        strcpy(_s1, _T10P493RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P493R mtab");
        }
        { uint8_t _b5714[9];
        _b5714[0] = (uint8_t)((pay[32]));
        _b5714[1] = (uint8_t)((pay[33]));
        _b5714[2] = (uint8_t)((pay[34]));
        _b5714[3] = (uint8_t)((pay[35]));
        _b5714[4] = (uint8_t)((pay[36]));
        _b5714[5] = (uint8_t)((pay[76]));
        _b5714[6] = (uint8_t)((pay[77]));
        _b5714[7] = (uint8_t)((pay[78]));
        _b5714[8] = (uint8_t)((pay[79]));
        hex_of(_b5714, 9, _s0); }
        strcpy(_s1, _T10P493RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P493R qtab");
        }
        for (long _i5715 = 0; _i5715 < _T10P493RC_N; _i5715++) {
            b = _T10P493RC[_i5715][0]; v = _T10P493RC[_i5715][1];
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
        { uint8_t _b5716[11];
        _b5716[0] = (uint8_t)((pay[4]));
        _b5716[1] = (uint8_t)((pay[5]));
        _b5716[2] = (uint8_t)((pay[40]));
        _b5716[3] = (uint8_t)((pay[41]));
        _b5716[4] = (uint8_t)((pay[42]));
        _b5716[5] = (uint8_t)((pay[46]));
        _b5716[6] = (uint8_t)((pay[47]));
        _b5716[7] = (uint8_t)((pay[80]));
        _b5716[8] = (uint8_t)((pay[81]));
        _b5716[9] = (uint8_t)((pay[82]));
        _b5716[10] = (uint8_t)((pay[83]));
        hex_of(_b5716, 11, _s0); }
        strcpy(_s1, _T10P494AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P494A mtab");
        }
        for (long _i5717 = 0; _i5717 < _T10P494AC_N; _i5717++) {
            b = _T10P494AC[_i5717][0]; v = _T10P494AC[_i5717][1];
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
        { uint8_t _b5718[5];
        _b5718[0] = (uint8_t)((pay[46]));
        _b5718[1] = (uint8_t)((pay[84]));
        _b5718[2] = (uint8_t)((pay[85]));
        _b5718[3] = (uint8_t)((pay[86]));
        _b5718[4] = (uint8_t)((pay[87]));
        hex_of(_b5718, 5, _s0); }
        strcpy(_s1, _T10P494CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P494C mtab");
        }
        for (long _i5719 = 0; _i5719 < _T10P494CC_N; _i5719++) {
            b = _T10P494CC[_i5719][0]; v = _T10P494CC[_i5719][1];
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
        { uint8_t _b5720[10];
        _b5720[0] = (uint8_t)((pay[42]));
        _b5720[1] = (uint8_t)((pay[51]));
        _b5720[2] = (uint8_t)((pay[52]));
        _b5720[3] = (uint8_t)((pay[53]));
        _b5720[4] = (uint8_t)((pay[54]));
        _b5720[5] = (uint8_t)((pay[55]));
        _b5720[6] = (uint8_t)((pay[80]));
        _b5720[7] = (uint8_t)((pay[81]));
        _b5720[8] = (uint8_t)((pay[82]));
        _b5720[9] = (uint8_t)((pay[83]));
        hex_of(_b5720, 10, _s0); }
        strcpy(_s1, _T10P494M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P494Q mtab");
        }
        { uint8_t _b5721[4];
        _b5721[0] = (uint8_t)((pay[84]));
        _b5721[1] = (uint8_t)((pay[85]));
        _b5721[2] = (uint8_t)((pay[86]));
        _b5721[3] = (uint8_t)((pay[87]));
        hex_of(_b5721, 4, _s0); }
        strcpy(_s1, _T10P494QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P494Q rtab");
        }
        for (long _i5722 = 0; _i5722 < _T10P494QC_N; _i5722++) {
            b = _T10P494QC[_i5722][0]; v = _T10P494QC[_i5722][1];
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
        { uint8_t _b5723[8];
        _b5723[0] = (uint8_t)((pay[52]));
        _b5723[1] = (uint8_t)((pay[53]));
        _b5723[2] = (uint8_t)((pay[54]));
        _b5723[3] = (uint8_t)((pay[55]));
        _b5723[4] = (uint8_t)((pay[80]));
        _b5723[5] = (uint8_t)((pay[81]));
        _b5723[6] = (uint8_t)((pay[82]));
        _b5723[7] = (uint8_t)((pay[83]));
        hex_of(_b5723, 8, _s0); }
        strcpy(_s1, _T10P494RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P494R mtab");
        }
        { uint8_t _b5724[10];
        _b5724[0] = (uint8_t)((pay[38]));
        _b5724[1] = (uint8_t)((pay[47]));
        _b5724[2] = (uint8_t)((pay[48]));
        _b5724[3] = (uint8_t)((pay[49]));
        _b5724[4] = (uint8_t)((pay[50]));
        _b5724[5] = (uint8_t)((pay[51]));
        _b5724[6] = (uint8_t)((pay[76]));
        _b5724[7] = (uint8_t)((pay[77]));
        _b5724[8] = (uint8_t)((pay[78]));
        _b5724[9] = (uint8_t)((pay[79]));
        hex_of(_b5724, 10, _s0); }
        strcpy(_s1, _T10P494RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P494R qtab");
        }
        for (long _i5725 = 0; _i5725 < _T10P494RC_N; _i5725++) {
            b = _T10P494RC[_i5725][0]; v = _T10P494RC[_i5725][1];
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
        { uint8_t _b5726[11];
        _b5726[0] = (uint8_t)((pay[0]));
        _b5726[1] = (uint8_t)((pay[1]));
        _b5726[2] = (uint8_t)((pay[4]));
        _b5726[3] = (uint8_t)((pay[5]));
        _b5726[4] = (uint8_t)((pay[10]));
        _b5726[5] = (uint8_t)((pay[11]));
        _b5726[6] = (uint8_t)((pay[12]));
        _b5726[7] = (uint8_t)((pay[80]));
        _b5726[8] = (uint8_t)((pay[81]));
        _b5726[9] = (uint8_t)((pay[82]));
        _b5726[10] = (uint8_t)((pay[83]));
        hex_of(_b5726, 11, _s0); }
        strcpy(_s1, _T10P495AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P495A mtab");
        }
        for (long _i5727 = 0; _i5727 < _T10P495AC_N; _i5727++) {
            b = _T10P495AC[_i5727][0]; v = _T10P495AC[_i5727][1];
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
        { uint8_t _b5728[5];
        _b5728[0] = (uint8_t)((pay[13]));
        _b5728[1] = (uint8_t)((pay[84]));
        _b5728[2] = (uint8_t)((pay[85]));
        _b5728[3] = (uint8_t)((pay[86]));
        _b5728[4] = (uint8_t)((pay[87]));
        hex_of(_b5728, 5, _s0); }
        strcpy(_s1, _T10P495CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P495C mtab");
        }
        for (long _i5729 = 0; _i5729 < _T10P495CC_N; _i5729++) {
            b = _T10P495CC[_i5729][0]; v = _T10P495CC[_i5729][1];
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
        { uint8_t _b5730[6];
        _b5730[0] = (uint8_t)((pay[20]));
        _b5730[1] = (uint8_t)((pay[21]));
        _b5730[2] = (uint8_t)((pay[80]));
        _b5730[3] = (uint8_t)((pay[81]));
        _b5730[4] = (uint8_t)((pay[82]));
        _b5730[5] = (uint8_t)((pay[83]));
        hex_of(_b5730, 6, _s0); }
        strcpy(_s1, _T10P495M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P495Q mtab");
        }
        { uint8_t _b5731[2];
        _b5731[0] = (uint8_t)((pay[84]));
        _b5731[1] = (uint8_t)((pay[85]));
        hex_of(_b5731, 2, _s0); }
        strcpy(_s1, _T10P495QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P495Q rtab");
        }
        for (long _i5732 = 0; _i5732 < _T10P495QC_N; _i5732++) {
            b = _T10P495QC[_i5732][0]; v = _T10P495QC[_i5732][1];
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
        { uint8_t _b5733[9];
        _b5733[0] = (uint8_t)((pay[0]));
        _b5733[1] = (uint8_t)((pay[1]));
        _b5733[2] = (uint8_t)((pay[2]));
        _b5733[3] = (uint8_t)((pay[26]));
        _b5733[4] = (uint8_t)((pay[27]));
        _b5733[5] = (uint8_t)((pay[80]));
        _b5733[6] = (uint8_t)((pay[81]));
        _b5733[7] = (uint8_t)((pay[82]));
        _b5733[8] = (uint8_t)((pay[83]));
        hex_of(_b5733, 9, _s0); }
        strcpy(_s1, _T10P495RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P495R mtab");
        }
        { uint8_t _b5734[6];
        _b5734[0] = (uint8_t)((pay[20]));
        _b5734[1] = (uint8_t)((pay[21]));
        _b5734[2] = (uint8_t)((pay[76]));
        _b5734[3] = (uint8_t)((pay[77]));
        _b5734[4] = (uint8_t)((pay[78]));
        _b5734[5] = (uint8_t)((pay[79]));
        hex_of(_b5734, 6, _s0); }
        strcpy(_s1, _T10P495RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P495R qtab");
        }
        for (long _i5735 = 0; _i5735 < _T10P495RC_N; _i5735++) {
            b = _T10P495RC[_i5735][0]; v = _T10P495RC[_i5735][1];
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
        { uint8_t _b5736[9];
        _b5736[0] = (uint8_t)((pay[4]));
        _b5736[1] = (uint8_t)((pay[5]));
        _b5736[2] = (uint8_t)((pay[32]));
        _b5736[3] = (uint8_t)((pay[33]));
        _b5736[4] = (uint8_t)((pay[34]));
        _b5736[5] = (uint8_t)((pay[80]));
        _b5736[6] = (uint8_t)((pay[81]));
        _b5736[7] = (uint8_t)((pay[82]));
        _b5736[8] = (uint8_t)((pay[83]));
        hex_of(_b5736, 9, _s0); }
        strcpy(_s1, _T10P496AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P496A mtab");
        }
        for (long _i5737 = 0; _i5737 < _T10P496AC_N; _i5737++) {
            b = _T10P496AC[_i5737][0]; v = _T10P496AC[_i5737][1];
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
        { uint8_t _b5738[4];
        _b5738[0] = (uint8_t)((pay[84]));
        _b5738[1] = (uint8_t)((pay[85]));
        _b5738[2] = (uint8_t)((pay[86]));
        _b5738[3] = (uint8_t)((pay[87]));
        hex_of(_b5738, 4, _s0); }
        strcpy(_s1, _T10P496CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P496C mtab");
        }
        for (long _i5739 = 0; _i5739 < _T10P496CC_N; _i5739++) {
            b = _T10P496CC[_i5739][0]; v = _T10P496CC[_i5739][1];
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
        { uint8_t _b5740[8];
        _b5740[0] = (uint8_t)((pay[40]));
        _b5740[1] = (uint8_t)((pay[41]));
        _b5740[2] = (uint8_t)((pay[42]));
        _b5740[3] = (uint8_t)((pay[43]));
        _b5740[4] = (uint8_t)((pay[80]));
        _b5740[5] = (uint8_t)((pay[81]));
        _b5740[6] = (uint8_t)((pay[82]));
        _b5740[7] = (uint8_t)((pay[83]));
        hex_of(_b5740, 8, _s0); }
        strcpy(_s1, _T10P496M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P496Q mtab");
        }
        { uint8_t _b5741[4];
        _b5741[0] = (uint8_t)((pay[84]));
        _b5741[1] = (uint8_t)((pay[85]));
        _b5741[2] = (uint8_t)((pay[86]));
        _b5741[3] = (uint8_t)((pay[87]));
        hex_of(_b5741, 4, _s0); }
        strcpy(_s1, _T10P496QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P496Q rtab");
        }
        for (long _i5742 = 0; _i5742 < _T10P496QC_N; _i5742++) {
            b = _T10P496QC[_i5742][0]; v = _T10P496QC[_i5742][1];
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
        { uint8_t _b5743[8];
        _b5743[0] = (uint8_t)((pay[30]));
        _b5743[1] = (uint8_t)((pay[39]));
        _b5743[2] = (uint8_t)((pay[46]));
        _b5743[3] = (uint8_t)((pay[47]));
        _b5743[4] = (uint8_t)((pay[80]));
        _b5743[5] = (uint8_t)((pay[81]));
        _b5743[6] = (uint8_t)((pay[82]));
        _b5743[7] = (uint8_t)((pay[83]));
        hex_of(_b5743, 8, _s0); }
        strcpy(_s1, _T10P496RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P496R mtab");
        }
        { uint8_t _b5744[8];
        _b5744[0] = (uint8_t)((pay[40]));
        _b5744[1] = (uint8_t)((pay[41]));
        _b5744[2] = (uint8_t)((pay[42]));
        _b5744[3] = (uint8_t)((pay[43]));
        _b5744[4] = (uint8_t)((pay[76]));
        _b5744[5] = (uint8_t)((pay[77]));
        _b5744[6] = (uint8_t)((pay[78]));
        _b5744[7] = (uint8_t)((pay[79]));
        hex_of(_b5744, 8, _s0); }
        strcpy(_s1, _T10P496RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P496R qtab");
        }
        for (long _i5745 = 0; _i5745 < _T10P496RC_N; _i5745++) {
            b = _T10P496RC[_i5745][0]; v = _T10P496RC[_i5745][1];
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
        { uint8_t _b5746[10];
        _b5746[0] = (uint8_t)((pay[4]));
        _b5746[1] = (uint8_t)((pay[5]));
        _b5746[2] = (uint8_t)((pay[52]));
        _b5746[3] = (uint8_t)((pay[53]));
        _b5746[4] = (uint8_t)((pay[54]));
        _b5746[5] = (uint8_t)((pay[55]));
        _b5746[6] = (uint8_t)((pay[80]));
        _b5746[7] = (uint8_t)((pay[81]));
        _b5746[8] = (uint8_t)((pay[82]));
        _b5746[9] = (uint8_t)((pay[83]));
        hex_of(_b5746, 10, _s0); }
        strcpy(_s1, _T10P497AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P497A mtab");
        }
        for (long _i5747 = 0; _i5747 < _T10P497AC_N; _i5747++) {
            b = _T10P497AC[_i5747][0]; v = _T10P497AC[_i5747][1];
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
        { uint8_t _b5748[5];
        _b5748[0] = (uint8_t)((pay[52]));
        _b5748[1] = (uint8_t)((pay[84]));
        _b5748[2] = (uint8_t)((pay[85]));
        _b5748[3] = (uint8_t)((pay[86]));
        _b5748[4] = (uint8_t)((pay[87]));
        hex_of(_b5748, 5, _s0); }
        strcpy(_s1, _T10P497CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P497C mtab");
        }
        for (long _i5749 = 0; _i5749 < _T10P497CC_N; _i5749++) {
            b = _T10P497CC[_i5749][0]; v = _T10P497CC[_i5749][1];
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
        { uint8_t _b5750[6];
        _b5750[0] = (uint8_t)((pay[52]));
        _b5750[1] = (uint8_t)((pay[53]));
        _b5750[2] = (uint8_t)((pay[80]));
        _b5750[3] = (uint8_t)((pay[81]));
        _b5750[4] = (uint8_t)((pay[82]));
        _b5750[5] = (uint8_t)((pay[83]));
        hex_of(_b5750, 6, _s0); }
        strcpy(_s1, _T10P497M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P497Q mtab");
        }
        { uint8_t _b5751[2];
        _b5751[0] = (uint8_t)((pay[84]));
        _b5751[1] = (uint8_t)((pay[85]));
        hex_of(_b5751, 2, _s0); }
        strcpy(_s1, _T10P497QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P497Q rtab");
        }
        for (long _i5752 = 0; _i5752 < _T10P497QC_N; _i5752++) {
            b = _T10P497QC[_i5752][0]; v = _T10P497QC[_i5752][1];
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
        { uint8_t _b5753[10];
        _b5753[0] = (uint8_t)((pay[0]));
        _b5753[1] = (uint8_t)((pay[9]));
        _b5753[2] = (uint8_t)((pay[10]));
        _b5753[3] = (uint8_t)((pay[11]));
        _b5753[4] = (uint8_t)((pay[12]));
        _b5753[5] = (uint8_t)((pay[13]));
        _b5753[6] = (uint8_t)((pay[76]));
        _b5753[7] = (uint8_t)((pay[77]));
        _b5753[8] = (uint8_t)((pay[78]));
        _b5753[9] = (uint8_t)((pay[79]));
        hex_of(_b5753, 10, _s0); }
        strcpy(_s1, _T10P497RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P497R mtab");
        }
        { uint8_t _b5754[6];
        _b5754[0] = (uint8_t)((pay[52]));
        _b5754[1] = (uint8_t)((pay[53]));
        _b5754[2] = (uint8_t)((pay[80]));
        _b5754[3] = (uint8_t)((pay[81]));
        _b5754[4] = (uint8_t)((pay[82]));
        _b5754[5] = (uint8_t)((pay[83]));
        hex_of(_b5754, 6, _s0); }
        strcpy(_s1, _T10P497RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P497R qtab");
        }
        for (long _i5755 = 0; _i5755 < _T10P497RC_N; _i5755++) {
            b = _T10P497RC[_i5755][0]; v = _T10P497RC[_i5755][1];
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
        { uint8_t _b5756[8];
        _b5756[0] = (uint8_t)((pay[4]));
        _b5756[1] = (uint8_t)((pay[5]));
        _b5756[2] = (uint8_t)((pay[20]));
        _b5756[3] = (uint8_t)((pay[21]));
        _b5756[4] = (uint8_t)((pay[80]));
        _b5756[5] = (uint8_t)((pay[81]));
        _b5756[6] = (uint8_t)((pay[82]));
        _b5756[7] = (uint8_t)((pay[83]));
        hex_of(_b5756, 8, _s0); }
        strcpy(_s1, _T10P498AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P498A mtab");
        }
        for (long _i5757 = 0; _i5757 < _T10P498AC_N; _i5757++) {
            b = _T10P498AC[_i5757][0]; v = _T10P498AC[_i5757][1];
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
        { uint8_t _b5758[5];
        _b5758[0] = (uint8_t)((pay[20]));
        _b5758[1] = (uint8_t)((pay[84]));
        _b5758[2] = (uint8_t)((pay[85]));
        _b5758[3] = (uint8_t)((pay[86]));
        _b5758[4] = (uint8_t)((pay[87]));
        hex_of(_b5758, 5, _s0); }
        strcpy(_s1, _T10P498CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P498C mtab");
        }
        for (long _i5759 = 0; _i5759 < _T10P498CC_N; _i5759++) {
            b = _T10P498CC[_i5759][0]; v = _T10P498CC[_i5759][1];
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
        { uint8_t _b5760[9];
        _b5760[0] = (uint8_t)((pay[0]));
        _b5760[1] = (uint8_t)((pay[1]));
        _b5760[2] = (uint8_t)((pay[2]));
        _b5760[3] = (uint8_t)((pay[19]));
        _b5760[4] = (uint8_t)((pay[27]));
        _b5760[5] = (uint8_t)((pay[80]));
        _b5760[6] = (uint8_t)((pay[81]));
        _b5760[7] = (uint8_t)((pay[82]));
        _b5760[8] = (uint8_t)((pay[83]));
        hex_of(_b5760, 9, _s0); }
        strcpy(_s1, _T10P498M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P498Q mtab");
        }
        { uint8_t _b5761[1];
        _b5761[0] = (uint8_t)((pay[84]));
        hex_of(_b5761, 1, _s0); }
        strcpy(_s1, _T10P498QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P498Q rtab");
        }
        for (long _i5762 = 0; _i5762 < _T10P498QC_N; _i5762++) {
            b = _T10P498QC[_i5762][0]; v = _T10P498QC[_i5762][1];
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
        { uint8_t _b5763[10];
        _b5763[0] = (uint8_t)((pay[32]));
        _b5763[1] = (uint8_t)((pay[33]));
        _b5763[2] = (uint8_t)((pay[34]));
        _b5763[3] = (uint8_t)((pay[35]));
        _b5763[4] = (uint8_t)((pay[36]));
        _b5763[5] = (uint8_t)((pay[37]));
        _b5763[6] = (uint8_t)((pay[76]));
        _b5763[7] = (uint8_t)((pay[77]));
        _b5763[8] = (uint8_t)((pay[78]));
        _b5763[9] = (uint8_t)((pay[79]));
        hex_of(_b5763, 10, _s0); }
        strcpy(_s1, _T10P498RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P498R mtab");
        }
        { uint8_t _b5764[9];
        _b5764[0] = (uint8_t)((pay[0]));
        _b5764[1] = (uint8_t)((pay[1]));
        _b5764[2] = (uint8_t)((pay[2]));
        _b5764[3] = (uint8_t)((pay[19]));
        _b5764[4] = (uint8_t)((pay[27]));
        _b5764[5] = (uint8_t)((pay[80]));
        _b5764[6] = (uint8_t)((pay[81]));
        _b5764[7] = (uint8_t)((pay[82]));
        _b5764[8] = (uint8_t)((pay[83]));
        hex_of(_b5764, 9, _s0); }
        strcpy(_s1, _T10P498RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P498R qtab");
        }
        for (long _i5765 = 0; _i5765 < _T10P498RC_N; _i5765++) {
            b = _T10P498RC[_i5765][0]; v = _T10P498RC[_i5765][1];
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
        { uint8_t _b5766[9];
        _b5766[0] = (uint8_t)((pay[4]));
        _b5766[1] = (uint8_t)((pay[5]));
        _b5766[2] = (uint8_t)((pay[40]));
        _b5766[3] = (uint8_t)((pay[41]));
        _b5766[4] = (uint8_t)((pay[42]));
        _b5766[5] = (uint8_t)((pay[80]));
        _b5766[6] = (uint8_t)((pay[81]));
        _b5766[7] = (uint8_t)((pay[82]));
        _b5766[8] = (uint8_t)((pay[83]));
        hex_of(_b5766, 9, _s0); }
        strcpy(_s1, _T10P499AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P499A mtab");
        }
        for (long _i5767 = 0; _i5767 < _T10P499AC_N; _i5767++) {
            b = _T10P499AC[_i5767][0]; v = _T10P499AC[_i5767][1];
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
        { uint8_t _b5768[5];
        _b5768[0] = (uint8_t)((pay[40]));
        _b5768[1] = (uint8_t)((pay[84]));
        _b5768[2] = (uint8_t)((pay[85]));
        _b5768[3] = (uint8_t)((pay[86]));
        _b5768[4] = (uint8_t)((pay[87]));
        hex_of(_b5768, 5, _s0); }
        strcpy(_s1, _T10P499CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P499C mtab");
        }
        for (long _i5769 = 0; _i5769 < _T10P499CC_N; _i5769++) {
            b = _T10P499CC[_i5769][0]; v = _T10P499CC[_i5769][1];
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
        { uint8_t _b5770[9];
        _b5770[0] = (uint8_t)((pay[40]));
        _b5770[1] = (uint8_t)((pay[41]));
        _b5770[2] = (uint8_t)((pay[42]));
        _b5770[3] = (uint8_t)((pay[46]));
        _b5770[4] = (uint8_t)((pay[47]));
        _b5770[5] = (uint8_t)((pay[80]));
        _b5770[6] = (uint8_t)((pay[81]));
        _b5770[7] = (uint8_t)((pay[82]));
        _b5770[8] = (uint8_t)((pay[83]));
        hex_of(_b5770, 9, _s0); }
        strcpy(_s1, _T10P499M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P499Q mtab");
        }
        { uint8_t _b5771[4];
        _b5771[0] = (uint8_t)((pay[84]));
        _b5771[1] = (uint8_t)((pay[85]));
        _b5771[2] = (uint8_t)((pay[86]));
        _b5771[3] = (uint8_t)((pay[87]));
        hex_of(_b5771, 4, _s0); }
        strcpy(_s1, _T10P499QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P499Q rtab");
        }
        for (long _i5772 = 0; _i5772 < _T10P499QC_N; _i5772++) {
            b = _T10P499QC[_i5772][0]; v = _T10P499QC[_i5772][1];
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
        { uint8_t _b5773[10];
        _b5773[0] = (uint8_t)((pay[50]));
        _b5773[1] = (uint8_t)((pay[51]));
        _b5773[2] = (uint8_t)((pay[52]));
        _b5773[3] = (uint8_t)((pay[53]));
        _b5773[4] = (uint8_t)((pay[54]));
        _b5773[5] = (uint8_t)((pay[55]));
        _b5773[6] = (uint8_t)((pay[80]));
        _b5773[7] = (uint8_t)((pay[81]));
        _b5773[8] = (uint8_t)((pay[82]));
        _b5773[9] = (uint8_t)((pay[83]));
        hex_of(_b5773, 10, _s0); }
        strcpy(_s1, _T10P499RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P499R mtab");
        }
        { uint8_t _b5774[8];
        _b5774[0] = (uint8_t)((pay[44]));
        _b5774[1] = (uint8_t)((pay[45]));
        _b5774[2] = (uint8_t)((pay[46]));
        _b5774[3] = (uint8_t)((pay[47]));
        _b5774[4] = (uint8_t)((pay[76]));
        _b5774[5] = (uint8_t)((pay[77]));
        _b5774[6] = (uint8_t)((pay[78]));
        _b5774[7] = (uint8_t)((pay[79]));
        hex_of(_b5774, 8, _s0); }
        strcpy(_s1, _T10P499RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P499R qtab");
        }
        for (long _i5775 = 0; _i5775 < _T10P499RC_N; _i5775++) {
            b = _T10P499RC[_i5775][0]; v = _T10P499RC[_i5775][1];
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
        { uint8_t _b5776[9];
        _b5776[0] = (uint8_t)((pay[4]));
        _b5776[1] = (uint8_t)((pay[5]));
        _b5776[2] = (uint8_t)((pay[52]));
        _b5776[3] = (uint8_t)((pay[53]));
        _b5776[4] = (uint8_t)((pay[54]));
        _b5776[5] = (uint8_t)((pay[80]));
        _b5776[6] = (uint8_t)((pay[81]));
        _b5776[7] = (uint8_t)((pay[82]));
        _b5776[8] = (uint8_t)((pay[83]));
        hex_of(_b5776, 9, _s0); }
        strcpy(_s1, _T10P500AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P500A mtab");
        }
        for (long _i5777 = 0; _i5777 < _T10P500AC_N; _i5777++) {
            b = _T10P500AC[_i5777][0]; v = _T10P500AC[_i5777][1];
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
        { uint8_t _b5778[4];
        _b5778[0] = (uint8_t)((pay[84]));
        _b5778[1] = (uint8_t)((pay[85]));
        _b5778[2] = (uint8_t)((pay[86]));
        _b5778[3] = (uint8_t)((pay[87]));
        hex_of(_b5778, 4, _s0); }
        strcpy(_s1, _T10P500CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P500C mtab");
        }
        for (long _i5779 = 0; _i5779 < _T10P500CC_N; _i5779++) {
            b = _T10P500CC[_i5779][0]; v = _T10P500CC[_i5779][1];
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
        { uint8_t _b5780[9];
        _b5780[0] = (uint8_t)((pay[0]));
        _b5780[1] = (uint8_t)((pay[1]));
        _b5780[2] = (uint8_t)((pay[10]));
        _b5780[3] = (uint8_t)((pay[11]));
        _b5780[4] = (uint8_t)((pay[12]));
        _b5780[5] = (uint8_t)((pay[80]));
        _b5780[6] = (uint8_t)((pay[81]));
        _b5780[7] = (uint8_t)((pay[82]));
        _b5780[8] = (uint8_t)((pay[83]));
        hex_of(_b5780, 9, _s0); }
        strcpy(_s1, _T10P500M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P500Q mtab");
        }
        { uint8_t _b5781[3];
        _b5781[0] = (uint8_t)((pay[84]));
        _b5781[1] = (uint8_t)((pay[85]));
        _b5781[2] = (uint8_t)((pay[86]));
        hex_of(_b5781, 3, _s0); }
        strcpy(_s1, _T10P500QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P500Q rtab");
        }
        for (long _i5782 = 0; _i5782 < _T10P500QC_N; _i5782++) {
            b = _T10P500QC[_i5782][0]; v = _T10P500QC[_i5782][1];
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
        { uint8_t _b5783[6];
        _b5783[0] = (uint8_t)((pay[16]));
        _b5783[1] = (uint8_t)((pay[17]));
        _b5783[2] = (uint8_t)((pay[80]));
        _b5783[3] = (uint8_t)((pay[81]));
        _b5783[4] = (uint8_t)((pay[82]));
        _b5783[5] = (uint8_t)((pay[83]));
        hex_of(_b5783, 6, _s0); }
        strcpy(_s1, _T10P500RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P500R mtab");
        }
        { uint8_t _b5784[9];
        _b5784[0] = (uint8_t)((pay[0]));
        _b5784[1] = (uint8_t)((pay[1]));
        _b5784[2] = (uint8_t)((pay[10]));
        _b5784[3] = (uint8_t)((pay[11]));
        _b5784[4] = (uint8_t)((pay[12]));
        _b5784[5] = (uint8_t)((pay[76]));
        _b5784[6] = (uint8_t)((pay[77]));
        _b5784[7] = (uint8_t)((pay[78]));
        _b5784[8] = (uint8_t)((pay[79]));
        hex_of(_b5784, 9, _s0); }
        strcpy(_s1, _T10P500RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P500R qtab");
        }
        for (long _i5785 = 0; _i5785 < _T10P500RC_N; _i5785++) {
            b = _T10P500RC[_i5785][0]; v = _T10P500RC[_i5785][1];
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
        { uint8_t _b5786[10];
        _b5786[0] = (uint8_t)((pay[0]));
        _b5786[1] = (uint8_t)((pay[1]));
        _b5786[2] = (uint8_t)((pay[4]));
        _b5786[3] = (uint8_t)((pay[5]));
        _b5786[4] = (uint8_t)((pay[19]));
        _b5786[5] = (uint8_t)((pay[27]));
        _b5786[6] = (uint8_t)((pay[80]));
        _b5786[7] = (uint8_t)((pay[81]));
        _b5786[8] = (uint8_t)((pay[82]));
        _b5786[9] = (uint8_t)((pay[83]));
        hex_of(_b5786, 10, _s0); }
        strcpy(_s1, _T10P501AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P501A mtab");
        }
        for (long _i5787 = 0; _i5787 < _T10P501AC_N; _i5787++) {
            b = _T10P501AC[_i5787][0]; v = _T10P501AC[_i5787][1];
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
        { uint8_t _b5788[5];
        _b5788[0] = (uint8_t)((pay[26]));
        _b5788[1] = (uint8_t)((pay[84]));
        _b5788[2] = (uint8_t)((pay[85]));
        _b5788[3] = (uint8_t)((pay[86]));
        _b5788[4] = (uint8_t)((pay[87]));
        hex_of(_b5788, 5, _s0); }
        strcpy(_s1, _T10P501CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P501C mtab");
        }
        for (long _i5789 = 0; _i5789 < _T10P501CC_N; _i5789++) {
            b = _T10P501CC[_i5789][0]; v = _T10P501CC[_i5789][1];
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
        { uint8_t _b5790[7];
        _b5790[0] = (uint8_t)((pay[32]));
        _b5790[1] = (uint8_t)((pay[33]));
        _b5790[2] = (uint8_t)((pay[34]));
        _b5790[3] = (uint8_t)((pay[80]));
        _b5790[4] = (uint8_t)((pay[81]));
        _b5790[5] = (uint8_t)((pay[82]));
        _b5790[6] = (uint8_t)((pay[83]));
        hex_of(_b5790, 7, _s0); }
        strcpy(_s1, _T10P501M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P501Q mtab");
        }
        { uint8_t _b5791[1];
        _b5791[0] = (uint8_t)((pay[84]));
        hex_of(_b5791, 1, _s0); }
        strcpy(_s1, _T10P501QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P501Q rtab");
        }
        for (long _i5792 = 0; _i5792 < _T10P501QC_N; _i5792++) {
            b = _T10P501QC[_i5792][0]; v = _T10P501QC[_i5792][1];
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
        { uint8_t _b5793[7];
        _b5793[0] = (uint8_t)((pay[40]));
        _b5793[1] = (uint8_t)((pay[41]));
        _b5793[2] = (uint8_t)((pay[42]));
        _b5793[3] = (uint8_t)((pay[80]));
        _b5793[4] = (uint8_t)((pay[81]));
        _b5793[5] = (uint8_t)((pay[82]));
        _b5793[6] = (uint8_t)((pay[83]));
        hex_of(_b5793, 7, _s0); }
        strcpy(_s1, _T10P501RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P501R mtab");
        }
        { uint8_t _b5794[7];
        _b5794[0] = (uint8_t)((pay[32]));
        _b5794[1] = (uint8_t)((pay[33]));
        _b5794[2] = (uint8_t)((pay[34]));
        _b5794[3] = (uint8_t)((pay[76]));
        _b5794[4] = (uint8_t)((pay[77]));
        _b5794[5] = (uint8_t)((pay[78]));
        _b5794[6] = (uint8_t)((pay[79]));
        hex_of(_b5794, 7, _s0); }
        strcpy(_s1, _T10P501RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P501R qtab");
        }
        for (long _i5795 = 0; _i5795 < _T10P501RC_N; _i5795++) {
            b = _T10P501RC[_i5795][0]; v = _T10P501RC[_i5795][1];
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
        { uint8_t _b5796[11];
        _b5796[0] = (uint8_t)((pay[4]));
        _b5796[1] = (uint8_t)((pay[5]));
        _b5796[2] = (uint8_t)((pay[40]));
        _b5796[3] = (uint8_t)((pay[41]));
        _b5796[4] = (uint8_t)((pay[42]));
        _b5796[5] = (uint8_t)((pay[46]));
        _b5796[6] = (uint8_t)((pay[47]));
        _b5796[7] = (uint8_t)((pay[80]));
        _b5796[8] = (uint8_t)((pay[81]));
        _b5796[9] = (uint8_t)((pay[82]));
        _b5796[10] = (uint8_t)((pay[83]));
        hex_of(_b5796, 11, _s0); }
        strcpy(_s1, _T10P502AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P502A mtab");
        }
        for (long _i5797 = 0; _i5797 < _T10P502AC_N; _i5797++) {
            b = _T10P502AC[_i5797][0]; v = _T10P502AC[_i5797][1];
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
        { uint8_t _b5798[4];
        _b5798[0] = (uint8_t)((pay[84]));
        _b5798[1] = (uint8_t)((pay[85]));
        _b5798[2] = (uint8_t)((pay[86]));
        _b5798[3] = (uint8_t)((pay[87]));
        hex_of(_b5798, 4, _s0); }
        strcpy(_s1, _T10P502CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P502C mtab");
        }
        for (long _i5799 = 0; _i5799 < _T10P502CC_N; _i5799++) {
            b = _T10P502CC[_i5799][0]; v = _T10P502CC[_i5799][1];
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
        { uint8_t _b5800[8];
        _b5800[0] = (uint8_t)((pay[52]));
        _b5800[1] = (uint8_t)((pay[53]));
        _b5800[2] = (uint8_t)((pay[54]));
        _b5800[3] = (uint8_t)((pay[55]));
        _b5800[4] = (uint8_t)((pay[80]));
        _b5800[5] = (uint8_t)((pay[81]));
        _b5800[6] = (uint8_t)((pay[82]));
        _b5800[7] = (uint8_t)((pay[83]));
        hex_of(_b5800, 8, _s0); }
        strcpy(_s1, _T10P502M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P502Q mtab");
        }
        { uint8_t _b5801[4];
        _b5801[0] = (uint8_t)((pay[84]));
        _b5801[1] = (uint8_t)((pay[85]));
        _b5801[2] = (uint8_t)((pay[86]));
        _b5801[3] = (uint8_t)((pay[87]));
        hex_of(_b5801, 4, _s0); }
        strcpy(_s1, _T10P502QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P502Q rtab");
        }
        for (long _i5802 = 0; _i5802 < _T10P502QC_N; _i5802++) {
            b = _T10P502QC[_i5802][0]; v = _T10P502QC[_i5802][1];
            if (((pay[b])) != (v)) {
                return failf("T10P502Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P502Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
