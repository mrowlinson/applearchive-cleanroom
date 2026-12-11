/* rgramc_shard09.c -- generated verify shard 9/19 (rgram_gen.py; tier bodies verbatim). */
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
        { uint8_t _b5803[8];
        _b5803[0] = (uint8_t)((pay[52]));
        _b5803[1] = (uint8_t)((pay[53]));
        _b5803[2] = (uint8_t)((pay[54]));
        _b5803[3] = (uint8_t)((pay[55]));
        _b5803[4] = (uint8_t)((pay[80]));
        _b5803[5] = (uint8_t)((pay[81]));
        _b5803[6] = (uint8_t)((pay[82]));
        _b5803[7] = (uint8_t)((pay[83]));
        hex_of(_b5803, 8, _s0); }
        strcpy(_s1, _T10P502RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P502R mtab");
        }
        { uint8_t _b5804[8];
        _b5804[0] = (uint8_t)((pay[48]));
        _b5804[1] = (uint8_t)((pay[49]));
        _b5804[2] = (uint8_t)((pay[50]));
        _b5804[3] = (uint8_t)((pay[51]));
        _b5804[4] = (uint8_t)((pay[76]));
        _b5804[5] = (uint8_t)((pay[77]));
        _b5804[6] = (uint8_t)((pay[78]));
        _b5804[7] = (uint8_t)((pay[79]));
        hex_of(_b5804, 8, _s0); }
        strcpy(_s1, _T10P502RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P502R qtab");
        }
        for (long _i5805 = 0; _i5805 < _T10P502RC_N; _i5805++) {
            b = _T10P502RC[_i5805][0]; v = _T10P502RC[_i5805][1];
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
        { uint8_t _b5806[10];
        _b5806[0] = (uint8_t)((pay[0]));
        _b5806[1] = (uint8_t)((pay[1]));
        _b5806[2] = (uint8_t)((pay[4]));
        _b5806[3] = (uint8_t)((pay[5]));
        _b5806[4] = (uint8_t)((pay[10]));
        _b5806[5] = (uint8_t)((pay[11]));
        _b5806[6] = (uint8_t)((pay[80]));
        _b5806[7] = (uint8_t)((pay[81]));
        _b5806[8] = (uint8_t)((pay[82]));
        _b5806[9] = (uint8_t)((pay[83]));
        hex_of(_b5806, 10, _s0); }
        strcpy(_s1, _T10P503AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P503A mtab");
        }
        for (long _i5807 = 0; _i5807 < _T10P503AC_N; _i5807++) {
            b = _T10P503AC[_i5807][0]; v = _T10P503AC[_i5807][1];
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
        { uint8_t _b5808[5];
        _b5808[0] = (uint8_t)((pay[13]));
        _b5808[1] = (uint8_t)((pay[84]));
        _b5808[2] = (uint8_t)((pay[85]));
        _b5808[3] = (uint8_t)((pay[86]));
        _b5808[4] = (uint8_t)((pay[87]));
        hex_of(_b5808, 5, _s0); }
        strcpy(_s1, _T10P503CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P503C mtab");
        }
        for (long _i5809 = 0; _i5809 < _T10P503CC_N; _i5809++) {
            b = _T10P503CC[_i5809][0]; v = _T10P503CC[_i5809][1];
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
        { uint8_t _b5810[8];
        _b5810[0] = (uint8_t)((pay[20]));
        _b5810[1] = (uint8_t)((pay[21]));
        _b5810[2] = (uint8_t)((pay[22]));
        _b5810[3] = (uint8_t)((pay[23]));
        _b5810[4] = (uint8_t)((pay[80]));
        _b5810[5] = (uint8_t)((pay[81]));
        _b5810[6] = (uint8_t)((pay[82]));
        _b5810[7] = (uint8_t)((pay[83]));
        hex_of(_b5810, 8, _s0); }
        strcpy(_s1, _T10P503M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P503Q mtab");
        }
        { uint8_t _b5811[1];
        _b5811[0] = (uint8_t)((pay[84]));
        hex_of(_b5811, 1, _s0); }
        strcpy(_s1, _T10P503QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P503Q rtab");
        }
        for (long _i5812 = 0; _i5812 < _T10P503QC_N; _i5812++) {
            b = _T10P503QC[_i5812][0]; v = _T10P503QC[_i5812][1];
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
        { uint8_t _b5813[9];
        _b5813[0] = (uint8_t)((pay[0]));
        _b5813[1] = (uint8_t)((pay[1]));
        _b5813[2] = (uint8_t)((pay[2]));
        _b5813[3] = (uint8_t)((pay[26]));
        _b5813[4] = (uint8_t)((pay[27]));
        _b5813[5] = (uint8_t)((pay[80]));
        _b5813[6] = (uint8_t)((pay[81]));
        _b5813[7] = (uint8_t)((pay[82]));
        _b5813[8] = (uint8_t)((pay[83]));
        hex_of(_b5813, 9, _s0); }
        strcpy(_s1, _T10P503RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P503R mtab");
        }
        { uint8_t _b5814[8];
        _b5814[0] = (uint8_t)((pay[20]));
        _b5814[1] = (uint8_t)((pay[21]));
        _b5814[2] = (uint8_t)((pay[22]));
        _b5814[3] = (uint8_t)((pay[23]));
        _b5814[4] = (uint8_t)((pay[76]));
        _b5814[5] = (uint8_t)((pay[77]));
        _b5814[6] = (uint8_t)((pay[78]));
        _b5814[7] = (uint8_t)((pay[79]));
        hex_of(_b5814, 8, _s0); }
        strcpy(_s1, _T10P503RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P503R qtab");
        }
        for (long _i5815 = 0; _i5815 < _T10P503RC_N; _i5815++) {
            b = _T10P503RC[_i5815][0]; v = _T10P503RC[_i5815][1];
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
        { uint8_t _b5816[9];
        _b5816[0] = (uint8_t)((pay[4]));
        _b5816[1] = (uint8_t)((pay[5]));
        _b5816[2] = (uint8_t)((pay[32]));
        _b5816[3] = (uint8_t)((pay[33]));
        _b5816[4] = (uint8_t)((pay[34]));
        _b5816[5] = (uint8_t)((pay[80]));
        _b5816[6] = (uint8_t)((pay[81]));
        _b5816[7] = (uint8_t)((pay[82]));
        _b5816[8] = (uint8_t)((pay[83]));
        hex_of(_b5816, 9, _s0); }
        strcpy(_s1, _T10P504AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P504A mtab");
        }
        for (long _i5817 = 0; _i5817 < _T10P504AC_N; _i5817++) {
            b = _T10P504AC[_i5817][0]; v = _T10P504AC[_i5817][1];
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
        { uint8_t _b5818[3];
        _b5818[0] = (uint8_t)((pay[84]));
        _b5818[1] = (uint8_t)((pay[85]));
        _b5818[2] = (uint8_t)((pay[86]));
        hex_of(_b5818, 3, _s0); }
        strcpy(_s1, _T10P504CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P504C mtab");
        }
        for (long _i5819 = 0; _i5819 < _T10P504CC_N; _i5819++) {
            b = _T10P504CC[_i5819][0]; v = _T10P504CC[_i5819][1];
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
        { uint8_t _b5820[6];
        _b5820[0] = (uint8_t)((pay[40]));
        _b5820[1] = (uint8_t)((pay[41]));
        _b5820[2] = (uint8_t)((pay[80]));
        _b5820[3] = (uint8_t)((pay[81]));
        _b5820[4] = (uint8_t)((pay[82]));
        _b5820[5] = (uint8_t)((pay[83]));
        hex_of(_b5820, 6, _s0); }
        strcpy(_s1, _T10P504M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P504Q mtab");
        }
        { uint8_t _b5821[1];
        _b5821[0] = (uint8_t)((pay[84]));
        hex_of(_b5821, 1, _s0); }
        strcpy(_s1, _T10P504QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P504Q rtab");
        }
        for (long _i5822 = 0; _i5822 < _T10P504QC_N; _i5822++) {
            b = _T10P504QC[_i5822][0]; v = _T10P504QC[_i5822][1];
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
        { uint8_t _b5823[10];
        _b5823[0] = (uint8_t)((pay[1]));
        _b5823[1] = (uint8_t)((pay[30]));
        _b5823[2] = (uint8_t)((pay[31]));
        _b5823[3] = (uint8_t)((pay[39]));
        _b5823[4] = (uint8_t)((pay[46]));
        _b5823[5] = (uint8_t)((pay[47]));
        _b5823[6] = (uint8_t)((pay[80]));
        _b5823[7] = (uint8_t)((pay[81]));
        _b5823[8] = (uint8_t)((pay[82]));
        _b5823[9] = (uint8_t)((pay[83]));
        hex_of(_b5823, 10, _s0); }
        strcpy(_s1, _T10P504RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P504R mtab");
        }
        { uint8_t _b5824[6];
        _b5824[0] = (uint8_t)((pay[40]));
        _b5824[1] = (uint8_t)((pay[41]));
        _b5824[2] = (uint8_t)((pay[76]));
        _b5824[3] = (uint8_t)((pay[77]));
        _b5824[4] = (uint8_t)((pay[78]));
        _b5824[5] = (uint8_t)((pay[79]));
        hex_of(_b5824, 6, _s0); }
        strcpy(_s1, _T10P504RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P504R qtab");
        }
        for (long _i5825 = 0; _i5825 < _T10P504RC_N; _i5825++) {
            b = _T10P504RC[_i5825][0]; v = _T10P504RC[_i5825][1];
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
        { uint8_t _b5826[10];
        _b5826[0] = (uint8_t)((pay[4]));
        _b5826[1] = (uint8_t)((pay[5]));
        _b5826[2] = (uint8_t)((pay[52]));
        _b5826[3] = (uint8_t)((pay[53]));
        _b5826[4] = (uint8_t)((pay[54]));
        _b5826[5] = (uint8_t)((pay[55]));
        _b5826[6] = (uint8_t)((pay[80]));
        _b5826[7] = (uint8_t)((pay[81]));
        _b5826[8] = (uint8_t)((pay[82]));
        _b5826[9] = (uint8_t)((pay[83]));
        hex_of(_b5826, 10, _s0); }
        strcpy(_s1, _T10P505AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P505A mtab");
        }
        for (long _i5827 = 0; _i5827 < _T10P505AC_N; _i5827++) {
            b = _T10P505AC[_i5827][0]; v = _T10P505AC[_i5827][1];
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
        { uint8_t _b5828[4];
        _b5828[0] = (uint8_t)((pay[84]));
        _b5828[1] = (uint8_t)((pay[85]));
        _b5828[2] = (uint8_t)((pay[86]));
        _b5828[3] = (uint8_t)((pay[87]));
        hex_of(_b5828, 4, _s0); }
        strcpy(_s1, _T10P505CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P505C mtab");
        }
        for (long _i5829 = 0; _i5829 < _T10P505CC_N; _i5829++) {
            b = _T10P505CC[_i5829][0]; v = _T10P505CC[_i5829][1];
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
        { uint8_t _b5830[8];
        _b5830[0] = (uint8_t)((pay[52]));
        _b5830[1] = (uint8_t)((pay[53]));
        _b5830[2] = (uint8_t)((pay[54]));
        _b5830[3] = (uint8_t)((pay[55]));
        _b5830[4] = (uint8_t)((pay[80]));
        _b5830[5] = (uint8_t)((pay[81]));
        _b5830[6] = (uint8_t)((pay[82]));
        _b5830[7] = (uint8_t)((pay[83]));
        hex_of(_b5830, 8, _s0); }
        strcpy(_s1, _T10P505M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P505Q mtab");
        }
        { uint8_t _b5831[4];
        _b5831[0] = (uint8_t)((pay[84]));
        _b5831[1] = (uint8_t)((pay[85]));
        _b5831[2] = (uint8_t)((pay[86]));
        _b5831[3] = (uint8_t)((pay[87]));
        hex_of(_b5831, 4, _s0); }
        strcpy(_s1, _T10P505QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P505Q rtab");
        }
        for (long _i5832 = 0; _i5832 < _T10P505QC_N; _i5832++) {
            b = _T10P505QC[_i5832][0]; v = _T10P505QC[_i5832][1];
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
        { uint8_t _b5833[10];
        _b5833[0] = (uint8_t)((pay[0]));
        _b5833[1] = (uint8_t)((pay[9]));
        _b5833[2] = (uint8_t)((pay[10]));
        _b5833[3] = (uint8_t)((pay[11]));
        _b5833[4] = (uint8_t)((pay[12]));
        _b5833[5] = (uint8_t)((pay[13]));
        _b5833[6] = (uint8_t)((pay[76]));
        _b5833[7] = (uint8_t)((pay[77]));
        _b5833[8] = (uint8_t)((pay[78]));
        _b5833[9] = (uint8_t)((pay[79]));
        hex_of(_b5833, 10, _s0); }
        strcpy(_s1, _T10P505RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P505R mtab");
        }
        { uint8_t _b5834[8];
        _b5834[0] = (uint8_t)((pay[52]));
        _b5834[1] = (uint8_t)((pay[53]));
        _b5834[2] = (uint8_t)((pay[54]));
        _b5834[3] = (uint8_t)((pay[55]));
        _b5834[4] = (uint8_t)((pay[80]));
        _b5834[5] = (uint8_t)((pay[81]));
        _b5834[6] = (uint8_t)((pay[82]));
        _b5834[7] = (uint8_t)((pay[83]));
        hex_of(_b5834, 8, _s0); }
        strcpy(_s1, _T10P505RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P505R qtab");
        }
        for (long _i5835 = 0; _i5835 < _T10P505RC_N; _i5835++) {
            b = _T10P505RC[_i5835][0]; v = _T10P505RC[_i5835][1];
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
        { uint8_t _b5836[9];
        _b5836[0] = (uint8_t)((pay[4]));
        _b5836[1] = (uint8_t)((pay[5]));
        _b5836[2] = (uint8_t)((pay[20]));
        _b5836[3] = (uint8_t)((pay[21]));
        _b5836[4] = (uint8_t)((pay[22]));
        _b5836[5] = (uint8_t)((pay[80]));
        _b5836[6] = (uint8_t)((pay[81]));
        _b5836[7] = (uint8_t)((pay[82]));
        _b5836[8] = (uint8_t)((pay[83]));
        hex_of(_b5836, 9, _s0); }
        strcpy(_s1, _T10P506AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P506A mtab");
        }
        for (long _i5837 = 0; _i5837 < _T10P506AC_N; _i5837++) {
            b = _T10P506AC[_i5837][0]; v = _T10P506AC[_i5837][1];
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
        { uint8_t _b5838[4];
        _b5838[0] = (uint8_t)((pay[84]));
        _b5838[1] = (uint8_t)((pay[85]));
        _b5838[2] = (uint8_t)((pay[86]));
        _b5838[3] = (uint8_t)((pay[87]));
        hex_of(_b5838, 4, _s0); }
        strcpy(_s1, _T10P506CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P506C mtab");
        }
        for (long _i5839 = 0; _i5839 < _T10P506CC_N; _i5839++) {
            b = _T10P506CC[_i5839][0]; v = _T10P506CC[_i5839][1];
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
        { uint8_t _b5840[7];
        _b5840[0] = (uint8_t)((pay[0]));
        _b5840[1] = (uint8_t)((pay[19]));
        _b5840[2] = (uint8_t)((pay[27]));
        _b5840[3] = (uint8_t)((pay[80]));
        _b5840[4] = (uint8_t)((pay[81]));
        _b5840[5] = (uint8_t)((pay[82]));
        _b5840[6] = (uint8_t)((pay[83]));
        hex_of(_b5840, 7, _s0); }
        strcpy(_s1, _T10P506M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P506Q mtab");
        }
        { uint8_t _b5841[3];
        _b5841[0] = (uint8_t)((pay[84]));
        _b5841[1] = (uint8_t)((pay[85]));
        _b5841[2] = (uint8_t)((pay[86]));
        hex_of(_b5841, 3, _s0); }
        strcpy(_s1, _T10P506QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P506Q rtab");
        }
        for (long _i5842 = 0; _i5842 < _T10P506QC_N; _i5842++) {
            b = _T10P506QC[_i5842][0]; v = _T10P506QC[_i5842][1];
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
        { uint8_t _b5843[8];
        _b5843[0] = (uint8_t)((pay[32]));
        _b5843[1] = (uint8_t)((pay[33]));
        _b5843[2] = (uint8_t)((pay[34]));
        _b5843[3] = (uint8_t)((pay[35]));
        _b5843[4] = (uint8_t)((pay[76]));
        _b5843[5] = (uint8_t)((pay[77]));
        _b5843[6] = (uint8_t)((pay[78]));
        _b5843[7] = (uint8_t)((pay[79]));
        hex_of(_b5843, 8, _s0); }
        strcpy(_s1, _T10P506RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P506R mtab");
        }
        { uint8_t _b5844[7];
        _b5844[0] = (uint8_t)((pay[0]));
        _b5844[1] = (uint8_t)((pay[19]));
        _b5844[2] = (uint8_t)((pay[27]));
        _b5844[3] = (uint8_t)((pay[80]));
        _b5844[4] = (uint8_t)((pay[81]));
        _b5844[5] = (uint8_t)((pay[82]));
        _b5844[6] = (uint8_t)((pay[83]));
        hex_of(_b5844, 7, _s0); }
        strcpy(_s1, _T10P506RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P506R qtab");
        }
        for (long _i5845 = 0; _i5845 < _T10P506RC_N; _i5845++) {
            b = _T10P506RC[_i5845][0]; v = _T10P506RC[_i5845][1];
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
        { uint8_t _b5846[10];
        _b5846[0] = (uint8_t)((pay[4]));
        _b5846[1] = (uint8_t)((pay[5]));
        _b5846[2] = (uint8_t)((pay[40]));
        _b5846[3] = (uint8_t)((pay[41]));
        _b5846[4] = (uint8_t)((pay[42]));
        _b5846[5] = (uint8_t)((pay[43]));
        _b5846[6] = (uint8_t)((pay[80]));
        _b5846[7] = (uint8_t)((pay[81]));
        _b5846[8] = (uint8_t)((pay[82]));
        _b5846[9] = (uint8_t)((pay[83]));
        hex_of(_b5846, 10, _s0); }
        strcpy(_s1, _T10P507AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P507A mtab");
        }
        for (long _i5847 = 0; _i5847 < _T10P507AC_N; _i5847++) {
            b = _T10P507AC[_i5847][0]; v = _T10P507AC[_i5847][1];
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
        { uint8_t _b5848[5];
        _b5848[0] = (uint8_t)((pay[40]));
        _b5848[1] = (uint8_t)((pay[84]));
        _b5848[2] = (uint8_t)((pay[85]));
        _b5848[3] = (uint8_t)((pay[86]));
        _b5848[4] = (uint8_t)((pay[87]));
        hex_of(_b5848, 5, _s0); }
        strcpy(_s1, _T10P507CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P507C mtab");
        }
        for (long _i5849 = 0; _i5849 < _T10P507CC_N; _i5849++) {
            b = _T10P507CC[_i5849][0]; v = _T10P507CC[_i5849][1];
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
        { uint8_t _b5850[8];
        _b5850[0] = (uint8_t)((pay[40]));
        _b5850[1] = (uint8_t)((pay[41]));
        _b5850[2] = (uint8_t)((pay[46]));
        _b5850[3] = (uint8_t)((pay[47]));
        _b5850[4] = (uint8_t)((pay[80]));
        _b5850[5] = (uint8_t)((pay[81]));
        _b5850[6] = (uint8_t)((pay[82]));
        _b5850[7] = (uint8_t)((pay[83]));
        hex_of(_b5850, 8, _s0); }
        strcpy(_s1, _T10P507M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P507Q mtab");
        }
        { uint8_t _b5851[4];
        _b5851[0] = (uint8_t)((pay[84]));
        _b5851[1] = (uint8_t)((pay[85]));
        _b5851[2] = (uint8_t)((pay[86]));
        _b5851[3] = (uint8_t)((pay[87]));
        hex_of(_b5851, 4, _s0); }
        strcpy(_s1, _T10P507QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P507Q rtab");
        }
        for (long _i5852 = 0; _i5852 < _T10P507QC_N; _i5852++) {
            b = _T10P507QC[_i5852][0]; v = _T10P507QC[_i5852][1];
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
        { uint8_t _b5853[10];
        _b5853[0] = (uint8_t)((pay[50]));
        _b5853[1] = (uint8_t)((pay[51]));
        _b5853[2] = (uint8_t)((pay[52]));
        _b5853[3] = (uint8_t)((pay[53]));
        _b5853[4] = (uint8_t)((pay[54]));
        _b5853[5] = (uint8_t)((pay[55]));
        _b5853[6] = (uint8_t)((pay[76]));
        _b5853[7] = (uint8_t)((pay[77]));
        _b5853[8] = (uint8_t)((pay[78]));
        _b5853[9] = (uint8_t)((pay[79]));
        hex_of(_b5853, 10, _s0); }
        strcpy(_s1, _T10P507RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P507R mtab");
        }
        { uint8_t _b5854[6];
        _b5854[0] = (uint8_t)((pay[44]));
        _b5854[1] = (uint8_t)((pay[45]));
        _b5854[2] = (uint8_t)((pay[80]));
        _b5854[3] = (uint8_t)((pay[81]));
        _b5854[4] = (uint8_t)((pay[82]));
        _b5854[5] = (uint8_t)((pay[83]));
        hex_of(_b5854, 6, _s0); }
        strcpy(_s1, _T10P507RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P507R qtab");
        }
        for (long _i5855 = 0; _i5855 < _T10P507RC_N; _i5855++) {
            b = _T10P507RC[_i5855][0]; v = _T10P507RC[_i5855][1];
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
        { uint8_t _b5856[10];
        _b5856[0] = (uint8_t)((pay[4]));
        _b5856[1] = (uint8_t)((pay[5]));
        _b5856[2] = (uint8_t)((pay[52]));
        _b5856[3] = (uint8_t)((pay[53]));
        _b5856[4] = (uint8_t)((pay[54]));
        _b5856[5] = (uint8_t)((pay[55]));
        _b5856[6] = (uint8_t)((pay[80]));
        _b5856[7] = (uint8_t)((pay[81]));
        _b5856[8] = (uint8_t)((pay[82]));
        _b5856[9] = (uint8_t)((pay[83]));
        hex_of(_b5856, 10, _s0); }
        strcpy(_s1, _T10P508AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P508A mtab");
        }
        for (long _i5857 = 0; _i5857 < _T10P508AC_N; _i5857++) {
            b = _T10P508AC[_i5857][0]; v = _T10P508AC[_i5857][1];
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
        { uint8_t _b5858[5];
        _b5858[0] = (uint8_t)((pay[52]));
        _b5858[1] = (uint8_t)((pay[84]));
        _b5858[2] = (uint8_t)((pay[85]));
        _b5858[3] = (uint8_t)((pay[86]));
        _b5858[4] = (uint8_t)((pay[87]));
        hex_of(_b5858, 5, _s0); }
        strcpy(_s1, _T10P508CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P508C mtab");
        }
        for (long _i5859 = 0; _i5859 < _T10P508CC_N; _i5859++) {
            b = _T10P508CC[_i5859][0]; v = _T10P508CC[_i5859][1];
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
        { uint8_t _b5860[10];
        _b5860[0] = (uint8_t)((pay[0]));
        _b5860[1] = (uint8_t)((pay[1]));
        _b5860[2] = (uint8_t)((pay[10]));
        _b5860[3] = (uint8_t)((pay[11]));
        _b5860[4] = (uint8_t)((pay[12]));
        _b5860[5] = (uint8_t)((pay[13]));
        _b5860[6] = (uint8_t)((pay[80]));
        _b5860[7] = (uint8_t)((pay[81]));
        _b5860[8] = (uint8_t)((pay[82]));
        _b5860[9] = (uint8_t)((pay[83]));
        hex_of(_b5860, 10, _s0); }
        strcpy(_s1, _T10P508M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P508Q mtab");
        }
        { uint8_t _b5861[4];
        _b5861[0] = (uint8_t)((pay[84]));
        _b5861[1] = (uint8_t)((pay[85]));
        _b5861[2] = (uint8_t)((pay[86]));
        _b5861[3] = (uint8_t)((pay[87]));
        hex_of(_b5861, 4, _s0); }
        strcpy(_s1, _T10P508QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P508Q rtab");
        }
        for (long _i5862 = 0; _i5862 < _T10P508QC_N; _i5862++) {
            b = _T10P508QC[_i5862][0]; v = _T10P508QC[_i5862][1];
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
        { uint8_t _b5863[7];
        _b5863[0] = (uint8_t)((pay[16]));
        _b5863[1] = (uint8_t)((pay[17]));
        _b5863[2] = (uint8_t)((pay[18]));
        _b5863[3] = (uint8_t)((pay[80]));
        _b5863[4] = (uint8_t)((pay[81]));
        _b5863[5] = (uint8_t)((pay[82]));
        _b5863[6] = (uint8_t)((pay[83]));
        hex_of(_b5863, 7, _s0); }
        strcpy(_s1, _T10P508RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P508R mtab");
        }
        { uint8_t _b5864[10];
        _b5864[0] = (uint8_t)((pay[0]));
        _b5864[1] = (uint8_t)((pay[1]));
        _b5864[2] = (uint8_t)((pay[10]));
        _b5864[3] = (uint8_t)((pay[11]));
        _b5864[4] = (uint8_t)((pay[12]));
        _b5864[5] = (uint8_t)((pay[13]));
        _b5864[6] = (uint8_t)((pay[76]));
        _b5864[7] = (uint8_t)((pay[77]));
        _b5864[8] = (uint8_t)((pay[78]));
        _b5864[9] = (uint8_t)((pay[79]));
        hex_of(_b5864, 10, _s0); }
        strcpy(_s1, _T10P508RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P508R qtab");
        }
        for (long _i5865 = 0; _i5865 < _T10P508RC_N; _i5865++) {
            b = _T10P508RC[_i5865][0]; v = _T10P508RC[_i5865][1];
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
        { uint8_t _b5866[9];
        _b5866[0] = (uint8_t)((pay[0]));
        _b5866[1] = (uint8_t)((pay[4]));
        _b5866[2] = (uint8_t)((pay[5]));
        _b5866[3] = (uint8_t)((pay[19]));
        _b5866[4] = (uint8_t)((pay[27]));
        _b5866[5] = (uint8_t)((pay[80]));
        _b5866[6] = (uint8_t)((pay[81]));
        _b5866[7] = (uint8_t)((pay[82]));
        _b5866[8] = (uint8_t)((pay[83]));
        hex_of(_b5866, 9, _s0); }
        strcpy(_s1, _T10P509AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P509A mtab");
        }
        for (long _i5867 = 0; _i5867 < _T10P509AC_N; _i5867++) {
            b = _T10P509AC[_i5867][0]; v = _T10P509AC[_i5867][1];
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
        { uint8_t _b5868[4];
        _b5868[0] = (uint8_t)((pay[84]));
        _b5868[1] = (uint8_t)((pay[85]));
        _b5868[2] = (uint8_t)((pay[86]));
        _b5868[3] = (uint8_t)((pay[87]));
        hex_of(_b5868, 4, _s0); }
        strcpy(_s1, _T10P509CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P509C mtab");
        }
        for (long _i5869 = 0; _i5869 < _T10P509CC_N; _i5869++) {
            b = _T10P509CC[_i5869][0]; v = _T10P509CC[_i5869][1];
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
        { uint8_t _b5870[8];
        _b5870[0] = (uint8_t)((pay[32]));
        _b5870[1] = (uint8_t)((pay[33]));
        _b5870[2] = (uint8_t)((pay[34]));
        _b5870[3] = (uint8_t)((pay[35]));
        _b5870[4] = (uint8_t)((pay[80]));
        _b5870[5] = (uint8_t)((pay[81]));
        _b5870[6] = (uint8_t)((pay[82]));
        _b5870[7] = (uint8_t)((pay[83]));
        hex_of(_b5870, 8, _s0); }
        strcpy(_s1, _T10P509M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P509Q mtab");
        }
        { uint8_t _b5871[4];
        _b5871[0] = (uint8_t)((pay[84]));
        _b5871[1] = (uint8_t)((pay[85]));
        _b5871[2] = (uint8_t)((pay[86]));
        _b5871[3] = (uint8_t)((pay[87]));
        hex_of(_b5871, 4, _s0); }
        strcpy(_s1, _T10P509QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P509Q rtab");
        }
        for (long _i5872 = 0; _i5872 < _T10P509QC_N; _i5872++) {
            b = _T10P509QC[_i5872][0]; v = _T10P509QC[_i5872][1];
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
        { uint8_t _b5873[7];
        _b5873[0] = (uint8_t)((pay[40]));
        _b5873[1] = (uint8_t)((pay[41]));
        _b5873[2] = (uint8_t)((pay[42]));
        _b5873[3] = (uint8_t)((pay[80]));
        _b5873[4] = (uint8_t)((pay[81]));
        _b5873[5] = (uint8_t)((pay[82]));
        _b5873[6] = (uint8_t)((pay[83]));
        hex_of(_b5873, 7, _s0); }
        strcpy(_s1, _T10P509RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P509R mtab");
        }
        { uint8_t _b5874[8];
        _b5874[0] = (uint8_t)((pay[32]));
        _b5874[1] = (uint8_t)((pay[33]));
        _b5874[2] = (uint8_t)((pay[34]));
        _b5874[3] = (uint8_t)((pay[35]));
        _b5874[4] = (uint8_t)((pay[76]));
        _b5874[5] = (uint8_t)((pay[77]));
        _b5874[6] = (uint8_t)((pay[78]));
        _b5874[7] = (uint8_t)((pay[79]));
        hex_of(_b5874, 8, _s0); }
        strcpy(_s1, _T10P509RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P509R qtab");
        }
        for (long _i5875 = 0; _i5875 < _T10P509RC_N; _i5875++) {
            b = _T10P509RC[_i5875][0]; v = _T10P509RC[_i5875][1];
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
        { uint8_t _b5876[11];
        _b5876[0] = (uint8_t)((pay[4]));
        _b5876[1] = (uint8_t)((pay[5]));
        _b5876[2] = (uint8_t)((pay[40]));
        _b5876[3] = (uint8_t)((pay[41]));
        _b5876[4] = (uint8_t)((pay[42]));
        _b5876[5] = (uint8_t)((pay[46]));
        _b5876[6] = (uint8_t)((pay[47]));
        _b5876[7] = (uint8_t)((pay[80]));
        _b5876[8] = (uint8_t)((pay[81]));
        _b5876[9] = (uint8_t)((pay[82]));
        _b5876[10] = (uint8_t)((pay[83]));
        hex_of(_b5876, 11, _s0); }
        strcpy(_s1, _T10P510AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P510A mtab");
        }
        for (long _i5877 = 0; _i5877 < _T10P510AC_N; _i5877++) {
            b = _T10P510AC[_i5877][0]; v = _T10P510AC[_i5877][1];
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
        { uint8_t _b5878[4];
        _b5878[0] = (uint8_t)((pay[84]));
        _b5878[1] = (uint8_t)((pay[85]));
        _b5878[2] = (uint8_t)((pay[86]));
        _b5878[3] = (uint8_t)((pay[87]));
        hex_of(_b5878, 4, _s0); }
        strcpy(_s1, _T10P510CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P510C mtab");
        }
        for (long _i5879 = 0; _i5879 < _T10P510CC_N; _i5879++) {
            b = _T10P510CC[_i5879][0]; v = _T10P510CC[_i5879][1];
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
        { uint8_t _b5880[8];
        _b5880[0] = (uint8_t)((pay[52]));
        _b5880[1] = (uint8_t)((pay[53]));
        _b5880[2] = (uint8_t)((pay[54]));
        _b5880[3] = (uint8_t)((pay[55]));
        _b5880[4] = (uint8_t)((pay[80]));
        _b5880[5] = (uint8_t)((pay[81]));
        _b5880[6] = (uint8_t)((pay[82]));
        _b5880[7] = (uint8_t)((pay[83]));
        hex_of(_b5880, 8, _s0); }
        strcpy(_s1, _T10P510M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P510Q mtab");
        }
        { uint8_t _b5881[4];
        _b5881[0] = (uint8_t)((pay[84]));
        _b5881[1] = (uint8_t)((pay[85]));
        _b5881[2] = (uint8_t)((pay[86]));
        _b5881[3] = (uint8_t)((pay[87]));
        hex_of(_b5881, 4, _s0); }
        strcpy(_s1, _T10P510QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P510Q rtab");
        }
        for (long _i5882 = 0; _i5882 < _T10P510QC_N; _i5882++) {
            b = _T10P510QC[_i5882][0]; v = _T10P510QC[_i5882][1];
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
        { uint8_t _b5883[8];
        _b5883[0] = (uint8_t)((pay[52]));
        _b5883[1] = (uint8_t)((pay[53]));
        _b5883[2] = (uint8_t)((pay[54]));
        _b5883[3] = (uint8_t)((pay[55]));
        _b5883[4] = (uint8_t)((pay[80]));
        _b5883[5] = (uint8_t)((pay[81]));
        _b5883[6] = (uint8_t)((pay[82]));
        _b5883[7] = (uint8_t)((pay[83]));
        hex_of(_b5883, 8, _s0); }
        strcpy(_s1, _T10P510RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P510R mtab");
        }
        { uint8_t _b5884[8];
        _b5884[0] = (uint8_t)((pay[48]));
        _b5884[1] = (uint8_t)((pay[49]));
        _b5884[2] = (uint8_t)((pay[50]));
        _b5884[3] = (uint8_t)((pay[51]));
        _b5884[4] = (uint8_t)((pay[76]));
        _b5884[5] = (uint8_t)((pay[77]));
        _b5884[6] = (uint8_t)((pay[78]));
        _b5884[7] = (uint8_t)((pay[79]));
        hex_of(_b5884, 8, _s0); }
        strcpy(_s1, _T10P510RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P510R qtab");
        }
        for (long _i5885 = 0; _i5885 < _T10P510RC_N; _i5885++) {
            b = _T10P510RC[_i5885][0]; v = _T10P510RC[_i5885][1];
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
        { uint8_t _b5886[12];
        _b5886[0] = (uint8_t)((pay[0]));
        _b5886[1] = (uint8_t)((pay[1]));
        _b5886[2] = (uint8_t)((pay[4]));
        _b5886[3] = (uint8_t)((pay[5]));
        _b5886[4] = (uint8_t)((pay[10]));
        _b5886[5] = (uint8_t)((pay[11]));
        _b5886[6] = (uint8_t)((pay[12]));
        _b5886[7] = (uint8_t)((pay[13]));
        _b5886[8] = (uint8_t)((pay[80]));
        _b5886[9] = (uint8_t)((pay[81]));
        _b5886[10] = (uint8_t)((pay[82]));
        _b5886[11] = (uint8_t)((pay[83]));
        hex_of(_b5886, 12, _s0); }
        strcpy(_s1, _T10P511AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P511A mtab");
        }
        for (long _i5887 = 0; _i5887 < _T10P511AC_N; _i5887++) {
            b = _T10P511AC[_i5887][0]; v = _T10P511AC[_i5887][1];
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
        { uint8_t _b5888[2];
        _b5888[0] = (uint8_t)((pay[84]));
        _b5888[1] = (uint8_t)((pay[85]));
        hex_of(_b5888, 2, _s0); }
        strcpy(_s1, _T10P511CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P511C mtab");
        }
        for (long _i5889 = 0; _i5889 < _T10P511CC_N; _i5889++) {
            b = _T10P511CC[_i5889][0]; v = _T10P511CC[_i5889][1];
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
        { uint8_t _b5890[6];
        _b5890[0] = (uint8_t)((pay[20]));
        _b5890[1] = (uint8_t)((pay[21]));
        _b5890[2] = (uint8_t)((pay[80]));
        _b5890[3] = (uint8_t)((pay[81]));
        _b5890[4] = (uint8_t)((pay[82]));
        _b5890[5] = (uint8_t)((pay[83]));
        hex_of(_b5890, 6, _s0); }
        strcpy(_s1, _T10P511M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P511Q mtab");
        }
        { uint8_t _b5891[2];
        _b5891[0] = (uint8_t)((pay[84]));
        _b5891[1] = (uint8_t)((pay[85]));
        hex_of(_b5891, 2, _s0); }
        strcpy(_s1, _T10P511QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P511Q rtab");
        }
        for (long _i5892 = 0; _i5892 < _T10P511QC_N; _i5892++) {
            b = _T10P511QC[_i5892][0]; v = _T10P511QC[_i5892][1];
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
        { uint8_t _b5893[7];
        _b5893[0] = (uint8_t)((pay[1]));
        _b5893[1] = (uint8_t)((pay[26]));
        _b5893[2] = (uint8_t)((pay[27]));
        _b5893[3] = (uint8_t)((pay[80]));
        _b5893[4] = (uint8_t)((pay[81]));
        _b5893[5] = (uint8_t)((pay[82]));
        _b5893[6] = (uint8_t)((pay[83]));
        hex_of(_b5893, 7, _s0); }
        strcpy(_s1, _T10P511RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P511R mtab");
        }
        { uint8_t _b5894[6];
        _b5894[0] = (uint8_t)((pay[20]));
        _b5894[1] = (uint8_t)((pay[21]));
        _b5894[2] = (uint8_t)((pay[76]));
        _b5894[3] = (uint8_t)((pay[77]));
        _b5894[4] = (uint8_t)((pay[78]));
        _b5894[5] = (uint8_t)((pay[79]));
        hex_of(_b5894, 6, _s0); }
        strcpy(_s1, _T10P511RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P511R qtab");
        }
        for (long _i5895 = 0; _i5895 < _T10P511RC_N; _i5895++) {
            b = _T10P511RC[_i5895][0]; v = _T10P511RC[_i5895][1];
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
        { uint8_t _b5896[10];
        _b5896[0] = (uint8_t)((pay[4]));
        _b5896[1] = (uint8_t)((pay[5]));
        _b5896[2] = (uint8_t)((pay[32]));
        _b5896[3] = (uint8_t)((pay[33]));
        _b5896[4] = (uint8_t)((pay[34]));
        _b5896[5] = (uint8_t)((pay[35]));
        _b5896[6] = (uint8_t)((pay[80]));
        _b5896[7] = (uint8_t)((pay[81]));
        _b5896[8] = (uint8_t)((pay[82]));
        _b5896[9] = (uint8_t)((pay[83]));
        hex_of(_b5896, 10, _s0); }
        strcpy(_s1, _T10P512AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P512A mtab");
        }
        for (long _i5897 = 0; _i5897 < _T10P512AC_N; _i5897++) {
            b = _T10P512AC[_i5897][0]; v = _T10P512AC[_i5897][1];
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
        { uint8_t _b5898[4];
        _b5898[0] = (uint8_t)((pay[84]));
        _b5898[1] = (uint8_t)((pay[85]));
        _b5898[2] = (uint8_t)((pay[86]));
        _b5898[3] = (uint8_t)((pay[87]));
        hex_of(_b5898, 4, _s0); }
        strcpy(_s1, _T10P512CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P512C mtab");
        }
        for (long _i5899 = 0; _i5899 < _T10P512CC_N; _i5899++) {
            b = _T10P512CC[_i5899][0]; v = _T10P512CC[_i5899][1];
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
        { uint8_t _b5900[7];
        _b5900[0] = (uint8_t)((pay[40]));
        _b5900[1] = (uint8_t)((pay[41]));
        _b5900[2] = (uint8_t)((pay[42]));
        _b5900[3] = (uint8_t)((pay[80]));
        _b5900[4] = (uint8_t)((pay[81]));
        _b5900[5] = (uint8_t)((pay[82]));
        _b5900[6] = (uint8_t)((pay[83]));
        hex_of(_b5900, 7, _s0); }
        strcpy(_s1, _T10P512M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P512Q mtab");
        }
        { uint8_t _b5901[4];
        _b5901[0] = (uint8_t)((pay[84]));
        _b5901[1] = (uint8_t)((pay[85]));
        _b5901[2] = (uint8_t)((pay[86]));
        _b5901[3] = (uint8_t)((pay[87]));
        hex_of(_b5901, 4, _s0); }
        strcpy(_s1, _T10P512QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P512Q rtab");
        }
        for (long _i5902 = 0; _i5902 < _T10P512QC_N; _i5902++) {
            b = _T10P512QC[_i5902][0]; v = _T10P512QC[_i5902][1];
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
        { uint8_t _b5903[8];
        _b5903[0] = (uint8_t)((pay[30]));
        _b5903[1] = (uint8_t)((pay[39]));
        _b5903[2] = (uint8_t)((pay[46]));
        _b5903[3] = (uint8_t)((pay[47]));
        _b5903[4] = (uint8_t)((pay[80]));
        _b5903[5] = (uint8_t)((pay[81]));
        _b5903[6] = (uint8_t)((pay[82]));
        _b5903[7] = (uint8_t)((pay[83]));
        hex_of(_b5903, 8, _s0); }
        strcpy(_s1, _T10P512RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P512R mtab");
        }
        { uint8_t _b5904[7];
        _b5904[0] = (uint8_t)((pay[40]));
        _b5904[1] = (uint8_t)((pay[41]));
        _b5904[2] = (uint8_t)((pay[42]));
        _b5904[3] = (uint8_t)((pay[76]));
        _b5904[4] = (uint8_t)((pay[77]));
        _b5904[5] = (uint8_t)((pay[78]));
        _b5904[6] = (uint8_t)((pay[79]));
        hex_of(_b5904, 7, _s0); }
        strcpy(_s1, _T10P512RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P512R qtab");
        }
        for (long _i5905 = 0; _i5905 < _T10P512RC_N; _i5905++) {
            b = _T10P512RC[_i5905][0]; v = _T10P512RC[_i5905][1];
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
        { uint8_t _b5906[11];
        _b5906[0] = (uint8_t)((pay[4]));
        _b5906[1] = (uint8_t)((pay[5]));
        _b5906[2] = (uint8_t)((pay[51]));
        _b5906[3] = (uint8_t)((pay[52]));
        _b5906[4] = (uint8_t)((pay[53]));
        _b5906[5] = (uint8_t)((pay[54]));
        _b5906[6] = (uint8_t)((pay[55]));
        _b5906[7] = (uint8_t)((pay[80]));
        _b5906[8] = (uint8_t)((pay[81]));
        _b5906[9] = (uint8_t)((pay[82]));
        _b5906[10] = (uint8_t)((pay[83]));
        hex_of(_b5906, 11, _s0); }
        strcpy(_s1, _T10P513AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P513A mtab");
        }
        for (long _i5907 = 0; _i5907 < _T10P513AC_N; _i5907++) {
            b = _T10P513AC[_i5907][0]; v = _T10P513AC[_i5907][1];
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
        { uint8_t _b5908[4];
        _b5908[0] = (uint8_t)((pay[84]));
        _b5908[1] = (uint8_t)((pay[85]));
        _b5908[2] = (uint8_t)((pay[86]));
        _b5908[3] = (uint8_t)((pay[87]));
        hex_of(_b5908, 4, _s0); }
        strcpy(_s1, _T10P513CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P513C mtab");
        }
        for (long _i5909 = 0; _i5909 < _T10P513CC_N; _i5909++) {
            b = _T10P513CC[_i5909][0]; v = _T10P513CC[_i5909][1];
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
        { uint8_t _b5910[7];
        _b5910[0] = (uint8_t)((pay[52]));
        _b5910[1] = (uint8_t)((pay[53]));
        _b5910[2] = (uint8_t)((pay[54]));
        _b5910[3] = (uint8_t)((pay[80]));
        _b5910[4] = (uint8_t)((pay[81]));
        _b5910[5] = (uint8_t)((pay[82]));
        _b5910[6] = (uint8_t)((pay[83]));
        hex_of(_b5910, 7, _s0); }
        strcpy(_s1, _T10P513M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P513Q mtab");
        }
        { uint8_t _b5911[1];
        _b5911[0] = (uint8_t)((pay[84]));
        hex_of(_b5911, 1, _s0); }
        strcpy(_s1, _T10P513QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P513Q rtab");
        }
        for (long _i5912 = 0; _i5912 < _T10P513QC_N; _i5912++) {
            b = _T10P513QC[_i5912][0]; v = _T10P513QC[_i5912][1];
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
        { uint8_t _b5913[8];
        _b5913[0] = (uint8_t)((pay[0]));
        _b5913[1] = (uint8_t)((pay[9]));
        _b5913[2] = (uint8_t)((pay[10]));
        _b5913[3] = (uint8_t)((pay[11]));
        _b5913[4] = (uint8_t)((pay[80]));
        _b5913[5] = (uint8_t)((pay[81]));
        _b5913[6] = (uint8_t)((pay[82]));
        _b5913[7] = (uint8_t)((pay[83]));
        hex_of(_b5913, 8, _s0); }
        strcpy(_s1, _T10P513RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P513R mtab");
        }
        { uint8_t _b5914[7];
        _b5914[0] = (uint8_t)((pay[52]));
        _b5914[1] = (uint8_t)((pay[53]));
        _b5914[2] = (uint8_t)((pay[54]));
        _b5914[3] = (uint8_t)((pay[76]));
        _b5914[4] = (uint8_t)((pay[77]));
        _b5914[5] = (uint8_t)((pay[78]));
        _b5914[6] = (uint8_t)((pay[79]));
        hex_of(_b5914, 7, _s0); }
        strcpy(_s1, _T10P513RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P513R qtab");
        }
        for (long _i5915 = 0; _i5915 < _T10P513RC_N; _i5915++) {
            b = _T10P513RC[_i5915][0]; v = _T10P513RC[_i5915][1];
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
        { uint8_t _b5916[10];
        _b5916[0] = (uint8_t)((pay[4]));
        _b5916[1] = (uint8_t)((pay[5]));
        _b5916[2] = (uint8_t)((pay[20]));
        _b5916[3] = (uint8_t)((pay[21]));
        _b5916[4] = (uint8_t)((pay[22]));
        _b5916[5] = (uint8_t)((pay[23]));
        _b5916[6] = (uint8_t)((pay[80]));
        _b5916[7] = (uint8_t)((pay[81]));
        _b5916[8] = (uint8_t)((pay[82]));
        _b5916[9] = (uint8_t)((pay[83]));
        hex_of(_b5916, 10, _s0); }
        strcpy(_s1, _T10P514AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P514A mtab");
        }
        for (long _i5917 = 0; _i5917 < _T10P514AC_N; _i5917++) {
            b = _T10P514AC[_i5917][0]; v = _T10P514AC[_i5917][1];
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
        { uint8_t _b5918[5];
        _b5918[0] = (uint8_t)((pay[20]));
        _b5918[1] = (uint8_t)((pay[84]));
        _b5918[2] = (uint8_t)((pay[85]));
        _b5918[3] = (uint8_t)((pay[86]));
        _b5918[4] = (uint8_t)((pay[87]));
        hex_of(_b5918, 5, _s0); }
        strcpy(_s1, _T10P514CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P514C mtab");
        }
        for (long _i5919 = 0; _i5919 < _T10P514CC_N; _i5919++) {
            b = _T10P514CC[_i5919][0]; v = _T10P514CC[_i5919][1];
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
        { uint8_t _b5920[10];
        _b5920[0] = (uint8_t)((pay[0]));
        _b5920[1] = (uint8_t)((pay[1]));
        _b5920[2] = (uint8_t)((pay[2]));
        _b5920[3] = (uint8_t)((pay[19]));
        _b5920[4] = (uint8_t)((pay[27]));
        _b5920[5] = (uint8_t)((pay[32]));
        _b5920[6] = (uint8_t)((pay[80]));
        _b5920[7] = (uint8_t)((pay[81]));
        _b5920[8] = (uint8_t)((pay[82]));
        _b5920[9] = (uint8_t)((pay[83]));
        hex_of(_b5920, 10, _s0); }
        strcpy(_s1, _T10P514M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P514Q mtab");
        }
        { uint8_t _b5921[2];
        _b5921[0] = (uint8_t)((pay[84]));
        _b5921[1] = (uint8_t)((pay[85]));
        hex_of(_b5921, 2, _s0); }
        strcpy(_s1, _T10P514QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P514Q rtab");
        }
        for (long _i5922 = 0; _i5922 < _T10P514QC_N; _i5922++) {
            b = _T10P514QC[_i5922][0]; v = _T10P514QC[_i5922][1];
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
        { uint8_t _b5923[7];
        _b5923[0] = (uint8_t)((pay[32]));
        _b5923[1] = (uint8_t)((pay[33]));
        _b5923[2] = (uint8_t)((pay[34]));
        _b5923[3] = (uint8_t)((pay[76]));
        _b5923[4] = (uint8_t)((pay[77]));
        _b5923[5] = (uint8_t)((pay[78]));
        _b5923[6] = (uint8_t)((pay[79]));
        hex_of(_b5923, 7, _s0); }
        strcpy(_s1, _T10P514RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P514R mtab");
        }
        { uint8_t _b5924[10];
        _b5924[0] = (uint8_t)((pay[21]));
        _b5924[1] = (uint8_t)((pay[22]));
        _b5924[2] = (uint8_t)((pay[23]));
        _b5924[3] = (uint8_t)((pay[26]));
        _b5924[4] = (uint8_t)((pay[27]));
        _b5924[5] = (uint8_t)((pay[28]));
        _b5924[6] = (uint8_t)((pay[80]));
        _b5924[7] = (uint8_t)((pay[81]));
        _b5924[8] = (uint8_t)((pay[82]));
        _b5924[9] = (uint8_t)((pay[83]));
        hex_of(_b5924, 10, _s0); }
        strcpy(_s1, _T10P514RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P514R qtab");
        }
        for (long _i5925 = 0; _i5925 < _T10P514RC_N; _i5925++) {
            b = _T10P514RC[_i5925][0]; v = _T10P514RC[_i5925][1];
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
        { uint8_t _b5926[10];
        _b5926[0] = (uint8_t)((pay[4]));
        _b5926[1] = (uint8_t)((pay[5]));
        _b5926[2] = (uint8_t)((pay[40]));
        _b5926[3] = (uint8_t)((pay[41]));
        _b5926[4] = (uint8_t)((pay[42]));
        _b5926[5] = (uint8_t)((pay[43]));
        _b5926[6] = (uint8_t)((pay[80]));
        _b5926[7] = (uint8_t)((pay[81]));
        _b5926[8] = (uint8_t)((pay[82]));
        _b5926[9] = (uint8_t)((pay[83]));
        hex_of(_b5926, 10, _s0); }
        strcpy(_s1, _T10P515AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P515A mtab");
        }
        for (long _i5927 = 0; _i5927 < _T10P515AC_N; _i5927++) {
            b = _T10P515AC[_i5927][0]; v = _T10P515AC[_i5927][1];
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
        { uint8_t _b5928[5];
        _b5928[0] = (uint8_t)((pay[40]));
        _b5928[1] = (uint8_t)((pay[84]));
        _b5928[2] = (uint8_t)((pay[85]));
        _b5928[3] = (uint8_t)((pay[86]));
        _b5928[4] = (uint8_t)((pay[87]));
        hex_of(_b5928, 5, _s0); }
        strcpy(_s1, _T10P515CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P515C mtab");
        }
        for (long _i5929 = 0; _i5929 < _T10P515CC_N; _i5929++) {
            b = _T10P515CC[_i5929][0]; v = _T10P515CC[_i5929][1];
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
        { uint8_t _b5930[8];
        _b5930[0] = (uint8_t)((pay[40]));
        _b5930[1] = (uint8_t)((pay[41]));
        _b5930[2] = (uint8_t)((pay[46]));
        _b5930[3] = (uint8_t)((pay[47]));
        _b5930[4] = (uint8_t)((pay[80]));
        _b5930[5] = (uint8_t)((pay[81]));
        _b5930[6] = (uint8_t)((pay[82]));
        _b5930[7] = (uint8_t)((pay[83]));
        hex_of(_b5930, 8, _s0); }
        strcpy(_s1, _T10P515M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P515Q mtab");
        }
        { uint8_t _b5931[1];
        _b5931[0] = (uint8_t)((pay[84]));
        hex_of(_b5931, 1, _s0); }
        strcpy(_s1, _T10P515QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P515Q rtab");
        }
        for (long _i5932 = 0; _i5932 < _T10P515QC_N; _i5932++) {
            b = _T10P515QC[_i5932][0]; v = _T10P515QC[_i5932][1];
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
        { uint8_t _b5933[7];
        _b5933[0] = (uint8_t)((pay[52]));
        _b5933[1] = (uint8_t)((pay[53]));
        _b5933[2] = (uint8_t)((pay[54]));
        _b5933[3] = (uint8_t)((pay[76]));
        _b5933[4] = (uint8_t)((pay[77]));
        _b5933[5] = (uint8_t)((pay[78]));
        _b5933[6] = (uint8_t)((pay[79]));
        hex_of(_b5933, 7, _s0); }
        strcpy(_s1, _T10P515RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P515R mtab");
        }
        { uint8_t _b5934[7];
        _b5934[0] = (uint8_t)((pay[44]));
        _b5934[1] = (uint8_t)((pay[45]));
        _b5934[2] = (uint8_t)((pay[46]));
        _b5934[3] = (uint8_t)((pay[80]));
        _b5934[4] = (uint8_t)((pay[81]));
        _b5934[5] = (uint8_t)((pay[82]));
        _b5934[6] = (uint8_t)((pay[83]));
        hex_of(_b5934, 7, _s0); }
        strcpy(_s1, _T10P515RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P515R qtab");
        }
        for (long _i5935 = 0; _i5935 < _T10P515RC_N; _i5935++) {
            b = _T10P515RC[_i5935][0]; v = _T10P515RC[_i5935][1];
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
        { uint8_t _b5936[10];
        _b5936[0] = (uint8_t)((pay[4]));
        _b5936[1] = (uint8_t)((pay[5]));
        _b5936[2] = (uint8_t)((pay[52]));
        _b5936[3] = (uint8_t)((pay[53]));
        _b5936[4] = (uint8_t)((pay[54]));
        _b5936[5] = (uint8_t)((pay[55]));
        _b5936[6] = (uint8_t)((pay[80]));
        _b5936[7] = (uint8_t)((pay[81]));
        _b5936[8] = (uint8_t)((pay[82]));
        _b5936[9] = (uint8_t)((pay[83]));
        hex_of(_b5936, 10, _s0); }
        strcpy(_s1, _T10P516AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P516A mtab");
        }
        for (long _i5937 = 0; _i5937 < _T10P516AC_N; _i5937++) {
            b = _T10P516AC[_i5937][0]; v = _T10P516AC[_i5937][1];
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
        { uint8_t _b5938[4];
        _b5938[0] = (uint8_t)((pay[84]));
        _b5938[1] = (uint8_t)((pay[85]));
        _b5938[2] = (uint8_t)((pay[86]));
        _b5938[3] = (uint8_t)((pay[87]));
        hex_of(_b5938, 4, _s0); }
        strcpy(_s1, _T10P516CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P516C mtab");
        }
        for (long _i5939 = 0; _i5939 < _T10P516CC_N; _i5939++) {
            b = _T10P516CC[_i5939][0]; v = _T10P516CC[_i5939][1];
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
        { uint8_t _b5940[10];
        _b5940[0] = (uint8_t)((pay[0]));
        _b5940[1] = (uint8_t)((pay[1]));
        _b5940[2] = (uint8_t)((pay[10]));
        _b5940[3] = (uint8_t)((pay[11]));
        _b5940[4] = (uint8_t)((pay[12]));
        _b5940[5] = (uint8_t)((pay[13]));
        _b5940[6] = (uint8_t)((pay[80]));
        _b5940[7] = (uint8_t)((pay[81]));
        _b5940[8] = (uint8_t)((pay[82]));
        _b5940[9] = (uint8_t)((pay[83]));
        hex_of(_b5940, 10, _s0); }
        strcpy(_s1, _T10P516M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P516Q mtab");
        }
        { uint8_t _b5941[4];
        _b5941[0] = (uint8_t)((pay[84]));
        _b5941[1] = (uint8_t)((pay[85]));
        _b5941[2] = (uint8_t)((pay[86]));
        _b5941[3] = (uint8_t)((pay[87]));
        hex_of(_b5941, 4, _s0); }
        strcpy(_s1, _T10P516QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P516Q rtab");
        }
        for (long _i5942 = 0; _i5942 < _T10P516QC_N; _i5942++) {
            b = _T10P516QC[_i5942][0]; v = _T10P516QC[_i5942][1];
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
        { uint8_t _b5943[8];
        _b5943[0] = (uint8_t)((pay[16]));
        _b5943[1] = (uint8_t)((pay[17]));
        _b5943[2] = (uint8_t)((pay[18]));
        _b5943[3] = (uint8_t)((pay[19]));
        _b5943[4] = (uint8_t)((pay[80]));
        _b5943[5] = (uint8_t)((pay[81]));
        _b5943[6] = (uint8_t)((pay[82]));
        _b5943[7] = (uint8_t)((pay[83]));
        hex_of(_b5943, 8, _s0); }
        strcpy(_s1, _T10P516RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P516R mtab");
        }
        { uint8_t _b5944[10];
        _b5944[0] = (uint8_t)((pay[0]));
        _b5944[1] = (uint8_t)((pay[1]));
        _b5944[2] = (uint8_t)((pay[10]));
        _b5944[3] = (uint8_t)((pay[11]));
        _b5944[4] = (uint8_t)((pay[12]));
        _b5944[5] = (uint8_t)((pay[13]));
        _b5944[6] = (uint8_t)((pay[76]));
        _b5944[7] = (uint8_t)((pay[77]));
        _b5944[8] = (uint8_t)((pay[78]));
        _b5944[9] = (uint8_t)((pay[79]));
        hex_of(_b5944, 10, _s0); }
        strcpy(_s1, _T10P516RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P516R qtab");
        }
        for (long _i5945 = 0; _i5945 < _T10P516RC_N; _i5945++) {
            b = _T10P516RC[_i5945][0]; v = _T10P516RC[_i5945][1];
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
        { uint8_t _b5946[9];
        _b5946[0] = (uint8_t)((pay[0]));
        _b5946[1] = (uint8_t)((pay[4]));
        _b5946[2] = (uint8_t)((pay[5]));
        _b5946[3] = (uint8_t)((pay[19]));
        _b5946[4] = (uint8_t)((pay[27]));
        _b5946[5] = (uint8_t)((pay[80]));
        _b5946[6] = (uint8_t)((pay[81]));
        _b5946[7] = (uint8_t)((pay[82]));
        _b5946[8] = (uint8_t)((pay[83]));
        hex_of(_b5946, 9, _s0); }
        strcpy(_s1, _T10P517AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P517A mtab");
        }
        for (long _i5947 = 0; _i5947 < _T10P517AC_N; _i5947++) {
            b = _T10P517AC[_i5947][0]; v = _T10P517AC[_i5947][1];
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
        { uint8_t _b5948[4];
        _b5948[0] = (uint8_t)((pay[84]));
        _b5948[1] = (uint8_t)((pay[85]));
        _b5948[2] = (uint8_t)((pay[86]));
        _b5948[3] = (uint8_t)((pay[87]));
        hex_of(_b5948, 4, _s0); }
        strcpy(_s1, _T10P517CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P517C mtab");
        }
        for (long _i5949 = 0; _i5949 < _T10P517CC_N; _i5949++) {
            b = _T10P517CC[_i5949][0]; v = _T10P517CC[_i5949][1];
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
        { uint8_t _b5950[8];
        _b5950[0] = (uint8_t)((pay[32]));
        _b5950[1] = (uint8_t)((pay[33]));
        _b5950[2] = (uint8_t)((pay[34]));
        _b5950[3] = (uint8_t)((pay[35]));
        _b5950[4] = (uint8_t)((pay[80]));
        _b5950[5] = (uint8_t)((pay[81]));
        _b5950[6] = (uint8_t)((pay[82]));
        _b5950[7] = (uint8_t)((pay[83]));
        hex_of(_b5950, 8, _s0); }
        strcpy(_s1, _T10P517M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P517Q mtab");
        }
        { uint8_t _b5951[3];
        _b5951[0] = (uint8_t)((pay[84]));
        _b5951[1] = (uint8_t)((pay[85]));
        _b5951[2] = (uint8_t)((pay[86]));
        hex_of(_b5951, 3, _s0); }
        strcpy(_s1, _T10P517QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P517Q rtab");
        }
        for (long _i5952 = 0; _i5952 < _T10P517QC_N; _i5952++) {
            b = _T10P517QC[_i5952][0]; v = _T10P517QC[_i5952][1];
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
        { uint8_t _b5953[8];
        _b5953[0] = (uint8_t)((pay[40]));
        _b5953[1] = (uint8_t)((pay[41]));
        _b5953[2] = (uint8_t)((pay[42]));
        _b5953[3] = (uint8_t)((pay[43]));
        _b5953[4] = (uint8_t)((pay[80]));
        _b5953[5] = (uint8_t)((pay[81]));
        _b5953[6] = (uint8_t)((pay[82]));
        _b5953[7] = (uint8_t)((pay[83]));
        hex_of(_b5953, 8, _s0); }
        strcpy(_s1, _T10P517RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P517R mtab");
        }
        { uint8_t _b5954[8];
        _b5954[0] = (uint8_t)((pay[32]));
        _b5954[1] = (uint8_t)((pay[33]));
        _b5954[2] = (uint8_t)((pay[34]));
        _b5954[3] = (uint8_t)((pay[35]));
        _b5954[4] = (uint8_t)((pay[76]));
        _b5954[5] = (uint8_t)((pay[77]));
        _b5954[6] = (uint8_t)((pay[78]));
        _b5954[7] = (uint8_t)((pay[79]));
        hex_of(_b5954, 8, _s0); }
        strcpy(_s1, _T10P517RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P517R qtab");
        }
        for (long _i5955 = 0; _i5955 < _T10P517RC_N; _i5955++) {
            b = _T10P517RC[_i5955][0]; v = _T10P517RC[_i5955][1];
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
        { uint8_t _b5956[10];
        _b5956[0] = (uint8_t)((pay[4]));
        _b5956[1] = (uint8_t)((pay[5]));
        _b5956[2] = (uint8_t)((pay[40]));
        _b5956[3] = (uint8_t)((pay[41]));
        _b5956[4] = (uint8_t)((pay[46]));
        _b5956[5] = (uint8_t)((pay[47]));
        _b5956[6] = (uint8_t)((pay[80]));
        _b5956[7] = (uint8_t)((pay[81]));
        _b5956[8] = (uint8_t)((pay[82]));
        _b5956[9] = (uint8_t)((pay[83]));
        hex_of(_b5956, 10, _s0); }
        strcpy(_s1, _T10P518AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P518A mtab");
        }
        for (long _i5957 = 0; _i5957 < _T10P518AC_N; _i5957++) {
            b = _T10P518AC[_i5957][0]; v = _T10P518AC[_i5957][1];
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
        { uint8_t _b5958[4];
        _b5958[0] = (uint8_t)((pay[84]));
        _b5958[1] = (uint8_t)((pay[85]));
        _b5958[2] = (uint8_t)((pay[86]));
        _b5958[3] = (uint8_t)((pay[87]));
        hex_of(_b5958, 4, _s0); }
        strcpy(_s1, _T10P518CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P518C mtab");
        }
        for (long _i5959 = 0; _i5959 < _T10P518CC_N; _i5959++) {
            b = _T10P518CC[_i5959][0]; v = _T10P518CC[_i5959][1];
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
        { uint8_t _b5960[8];
        _b5960[0] = (uint8_t)((pay[52]));
        _b5960[1] = (uint8_t)((pay[53]));
        _b5960[2] = (uint8_t)((pay[54]));
        _b5960[3] = (uint8_t)((pay[55]));
        _b5960[4] = (uint8_t)((pay[80]));
        _b5960[5] = (uint8_t)((pay[81]));
        _b5960[6] = (uint8_t)((pay[82]));
        _b5960[7] = (uint8_t)((pay[83]));
        hex_of(_b5960, 8, _s0); }
        strcpy(_s1, _T10P518M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P518Q mtab");
        }
        { uint8_t _b5961[4];
        _b5961[0] = (uint8_t)((pay[84]));
        _b5961[1] = (uint8_t)((pay[85]));
        _b5961[2] = (uint8_t)((pay[86]));
        _b5961[3] = (uint8_t)((pay[87]));
        hex_of(_b5961, 4, _s0); }
        strcpy(_s1, _T10P518QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P518Q rtab");
        }
        for (long _i5962 = 0; _i5962 < _T10P518QC_N; _i5962++) {
            b = _T10P518QC[_i5962][0]; v = _T10P518QC[_i5962][1];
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
        { uint8_t _b5963[7];
        _b5963[0] = (uint8_t)((pay[52]));
        _b5963[1] = (uint8_t)((pay[53]));
        _b5963[2] = (uint8_t)((pay[54]));
        _b5963[3] = (uint8_t)((pay[80]));
        _b5963[4] = (uint8_t)((pay[81]));
        _b5963[5] = (uint8_t)((pay[82]));
        _b5963[6] = (uint8_t)((pay[83]));
        hex_of(_b5963, 7, _s0); }
        strcpy(_s1, _T10P518RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P518R mtab");
        }
        { uint8_t _b5964[8];
        _b5964[0] = (uint8_t)((pay[48]));
        _b5964[1] = (uint8_t)((pay[49]));
        _b5964[2] = (uint8_t)((pay[50]));
        _b5964[3] = (uint8_t)((pay[51]));
        _b5964[4] = (uint8_t)((pay[76]));
        _b5964[5] = (uint8_t)((pay[77]));
        _b5964[6] = (uint8_t)((pay[78]));
        _b5964[7] = (uint8_t)((pay[79]));
        hex_of(_b5964, 8, _s0); }
        strcpy(_s1, _T10P518RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P518R qtab");
        }
        for (long _i5965 = 0; _i5965 < _T10P518RC_N; _i5965++) {
            b = _T10P518RC[_i5965][0]; v = _T10P518RC[_i5965][1];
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
        { uint8_t _b5966[9];
        _b5966[0] = (uint8_t)((pay[0]));
        _b5966[1] = (uint8_t)((pay[4]));
        _b5966[2] = (uint8_t)((pay[5]));
        _b5966[3] = (uint8_t)((pay[10]));
        _b5966[4] = (uint8_t)((pay[11]));
        _b5966[5] = (uint8_t)((pay[80]));
        _b5966[6] = (uint8_t)((pay[81]));
        _b5966[7] = (uint8_t)((pay[82]));
        _b5966[8] = (uint8_t)((pay[83]));
        hex_of(_b5966, 9, _s0); }
        strcpy(_s1, _T10P519AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P519A mtab");
        }
        for (long _i5967 = 0; _i5967 < _T10P519AC_N; _i5967++) {
            b = _T10P519AC[_i5967][0]; v = _T10P519AC[_i5967][1];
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
        { uint8_t _b5968[4];
        _b5968[0] = (uint8_t)((pay[84]));
        _b5968[1] = (uint8_t)((pay[85]));
        _b5968[2] = (uint8_t)((pay[86]));
        _b5968[3] = (uint8_t)((pay[87]));
        hex_of(_b5968, 4, _s0); }
        strcpy(_s1, _T10P519CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P519C mtab");
        }
        for (long _i5969 = 0; _i5969 < _T10P519CC_N; _i5969++) {
            b = _T10P519CC[_i5969][0]; v = _T10P519CC[_i5969][1];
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
        { uint8_t _b5970[8];
        _b5970[0] = (uint8_t)((pay[20]));
        _b5970[1] = (uint8_t)((pay[21]));
        _b5970[2] = (uint8_t)((pay[22]));
        _b5970[3] = (uint8_t)((pay[23]));
        _b5970[4] = (uint8_t)((pay[80]));
        _b5970[5] = (uint8_t)((pay[81]));
        _b5970[6] = (uint8_t)((pay[82]));
        _b5970[7] = (uint8_t)((pay[83]));
        hex_of(_b5970, 8, _s0); }
        strcpy(_s1, _T10P519M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P519Q mtab");
        }
        { uint8_t _b5971[1];
        _b5971[0] = (uint8_t)((pay[84]));
        hex_of(_b5971, 1, _s0); }
        strcpy(_s1, _T10P519QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P519Q rtab");
        }
        for (long _i5972 = 0; _i5972 < _T10P519QC_N; _i5972++) {
            b = _T10P519QC[_i5972][0]; v = _T10P519QC[_i5972][1];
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
        { uint8_t _b5973[7];
        _b5973[0] = (uint8_t)((pay[1]));
        _b5973[1] = (uint8_t)((pay[26]));
        _b5973[2] = (uint8_t)((pay[27]));
        _b5973[3] = (uint8_t)((pay[80]));
        _b5973[4] = (uint8_t)((pay[81]));
        _b5973[5] = (uint8_t)((pay[82]));
        _b5973[6] = (uint8_t)((pay[83]));
        hex_of(_b5973, 7, _s0); }
        strcpy(_s1, _T10P519RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P519R mtab");
        }
        { uint8_t _b5974[8];
        _b5974[0] = (uint8_t)((pay[20]));
        _b5974[1] = (uint8_t)((pay[21]));
        _b5974[2] = (uint8_t)((pay[22]));
        _b5974[3] = (uint8_t)((pay[23]));
        _b5974[4] = (uint8_t)((pay[76]));
        _b5974[5] = (uint8_t)((pay[77]));
        _b5974[6] = (uint8_t)((pay[78]));
        _b5974[7] = (uint8_t)((pay[79]));
        hex_of(_b5974, 8, _s0); }
        strcpy(_s1, _T10P519RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P519R qtab");
        }
        for (long _i5975 = 0; _i5975 < _T10P519RC_N; _i5975++) {
            b = _T10P519RC[_i5975][0]; v = _T10P519RC[_i5975][1];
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
        { uint8_t _b5976[9];
        _b5976[0] = (uint8_t)((pay[4]));
        _b5976[1] = (uint8_t)((pay[5]));
        _b5976[2] = (uint8_t)((pay[32]));
        _b5976[3] = (uint8_t)((pay[33]));
        _b5976[4] = (uint8_t)((pay[34]));
        _b5976[5] = (uint8_t)((pay[80]));
        _b5976[6] = (uint8_t)((pay[81]));
        _b5976[7] = (uint8_t)((pay[82]));
        _b5976[8] = (uint8_t)((pay[83]));
        hex_of(_b5976, 9, _s0); }
        strcpy(_s1, _T10P520AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P520A mtab");
        }
        for (long _i5977 = 0; _i5977 < _T10P520AC_N; _i5977++) {
            b = _T10P520AC[_i5977][0]; v = _T10P520AC[_i5977][1];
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
        { uint8_t _b5978[4];
        _b5978[0] = (uint8_t)((pay[84]));
        _b5978[1] = (uint8_t)((pay[85]));
        _b5978[2] = (uint8_t)((pay[86]));
        _b5978[3] = (uint8_t)((pay[87]));
        hex_of(_b5978, 4, _s0); }
        strcpy(_s1, _T10P520CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P520C mtab");
        }
        for (long _i5979 = 0; _i5979 < _T10P520CC_N; _i5979++) {
            b = _T10P520CC[_i5979][0]; v = _T10P520CC[_i5979][1];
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
        { uint8_t _b5980[8];
        _b5980[0] = (uint8_t)((pay[40]));
        _b5980[1] = (uint8_t)((pay[41]));
        _b5980[2] = (uint8_t)((pay[42]));
        _b5980[3] = (uint8_t)((pay[43]));
        _b5980[4] = (uint8_t)((pay[80]));
        _b5980[5] = (uint8_t)((pay[81]));
        _b5980[6] = (uint8_t)((pay[82]));
        _b5980[7] = (uint8_t)((pay[83]));
        hex_of(_b5980, 8, _s0); }
        strcpy(_s1, _T10P520M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P520Q mtab");
        }
        { uint8_t _b5981[4];
        _b5981[0] = (uint8_t)((pay[84]));
        _b5981[1] = (uint8_t)((pay[85]));
        _b5981[2] = (uint8_t)((pay[86]));
        _b5981[3] = (uint8_t)((pay[87]));
        hex_of(_b5981, 4, _s0); }
        strcpy(_s1, _T10P520QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P520Q rtab");
        }
        for (long _i5982 = 0; _i5982 < _T10P520QC_N; _i5982++) {
            b = _T10P520QC[_i5982][0]; v = _T10P520QC[_i5982][1];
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
        { uint8_t _b5983[10];
        _b5983[0] = (uint8_t)((pay[22]));
        _b5983[1] = (uint8_t)((pay[30]));
        _b5983[2] = (uint8_t)((pay[31]));
        _b5983[3] = (uint8_t)((pay[39]));
        _b5983[4] = (uint8_t)((pay[46]));
        _b5983[5] = (uint8_t)((pay[47]));
        _b5983[6] = (uint8_t)((pay[80]));
        _b5983[7] = (uint8_t)((pay[81]));
        _b5983[8] = (uint8_t)((pay[82]));
        _b5983[9] = (uint8_t)((pay[83]));
        hex_of(_b5983, 10, _s0); }
        strcpy(_s1, _T10P520RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P520R mtab");
        }
        { uint8_t _b5984[8];
        _b5984[0] = (uint8_t)((pay[40]));
        _b5984[1] = (uint8_t)((pay[41]));
        _b5984[2] = (uint8_t)((pay[42]));
        _b5984[3] = (uint8_t)((pay[43]));
        _b5984[4] = (uint8_t)((pay[76]));
        _b5984[5] = (uint8_t)((pay[77]));
        _b5984[6] = (uint8_t)((pay[78]));
        _b5984[7] = (uint8_t)((pay[79]));
        hex_of(_b5984, 8, _s0); }
        strcpy(_s1, _T10P520RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P520R qtab");
        }
        for (long _i5985 = 0; _i5985 < _T10P520RC_N; _i5985++) {
            b = _T10P520RC[_i5985][0]; v = _T10P520RC[_i5985][1];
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
        { uint8_t _b5986[9];
        _b5986[0] = (uint8_t)((pay[4]));
        _b5986[1] = (uint8_t)((pay[5]));
        _b5986[2] = (uint8_t)((pay[52]));
        _b5986[3] = (uint8_t)((pay[53]));
        _b5986[4] = (uint8_t)((pay[54]));
        _b5986[5] = (uint8_t)((pay[80]));
        _b5986[6] = (uint8_t)((pay[81]));
        _b5986[7] = (uint8_t)((pay[82]));
        _b5986[8] = (uint8_t)((pay[83]));
        hex_of(_b5986, 9, _s0); }
        strcpy(_s1, _T10P521AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P521A mtab");
        }
        for (long _i5987 = 0; _i5987 < _T10P521AC_N; _i5987++) {
            b = _T10P521AC[_i5987][0]; v = _T10P521AC[_i5987][1];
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
        { uint8_t _b5988[4];
        _b5988[0] = (uint8_t)((pay[84]));
        _b5988[1] = (uint8_t)((pay[85]));
        _b5988[2] = (uint8_t)((pay[86]));
        _b5988[3] = (uint8_t)((pay[87]));
        hex_of(_b5988, 4, _s0); }
        strcpy(_s1, _T10P521CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P521C mtab");
        }
        for (long _i5989 = 0; _i5989 < _T10P521CC_N; _i5989++) {
            b = _T10P521CC[_i5989][0]; v = _T10P521CC[_i5989][1];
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
        { uint8_t _b5990[7];
        _b5990[0] = (uint8_t)((pay[52]));
        _b5990[1] = (uint8_t)((pay[53]));
        _b5990[2] = (uint8_t)((pay[54]));
        _b5990[3] = (uint8_t)((pay[80]));
        _b5990[4] = (uint8_t)((pay[81]));
        _b5990[5] = (uint8_t)((pay[82]));
        _b5990[6] = (uint8_t)((pay[83]));
        hex_of(_b5990, 7, _s0); }
        strcpy(_s1, _T10P521M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P521Q mtab");
        }
        { uint8_t _b5991[1];
        _b5991[0] = (uint8_t)((pay[84]));
        hex_of(_b5991, 1, _s0); }
        strcpy(_s1, _T10P521QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P521Q rtab");
        }
        for (long _i5992 = 0; _i5992 < _T10P521QC_N; _i5992++) {
            b = _T10P521QC[_i5992][0]; v = _T10P521QC[_i5992][1];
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
        { uint8_t _b5993[7];
        _b5993[0] = (uint8_t)((pay[9]));
        _b5993[1] = (uint8_t)((pay[10]));
        _b5993[2] = (uint8_t)((pay[11]));
        _b5993[3] = (uint8_t)((pay[80]));
        _b5993[4] = (uint8_t)((pay[81]));
        _b5993[5] = (uint8_t)((pay[82]));
        _b5993[6] = (uint8_t)((pay[83]));
        hex_of(_b5993, 7, _s0); }
        strcpy(_s1, _T10P521RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P521R mtab");
        }
        { uint8_t _b5994[7];
        _b5994[0] = (uint8_t)((pay[52]));
        _b5994[1] = (uint8_t)((pay[53]));
        _b5994[2] = (uint8_t)((pay[54]));
        _b5994[3] = (uint8_t)((pay[76]));
        _b5994[4] = (uint8_t)((pay[77]));
        _b5994[5] = (uint8_t)((pay[78]));
        _b5994[6] = (uint8_t)((pay[79]));
        hex_of(_b5994, 7, _s0); }
        strcpy(_s1, _T10P521RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P521R qtab");
        }
        for (long _i5995 = 0; _i5995 < _T10P521RC_N; _i5995++) {
            b = _T10P521RC[_i5995][0]; v = _T10P521RC[_i5995][1];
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
        { uint8_t _b5996[10];
        _b5996[0] = (uint8_t)((pay[4]));
        _b5996[1] = (uint8_t)((pay[5]));
        _b5996[2] = (uint8_t)((pay[20]));
        _b5996[3] = (uint8_t)((pay[21]));
        _b5996[4] = (uint8_t)((pay[22]));
        _b5996[5] = (uint8_t)((pay[23]));
        _b5996[6] = (uint8_t)((pay[80]));
        _b5996[7] = (uint8_t)((pay[81]));
        _b5996[8] = (uint8_t)((pay[82]));
        _b5996[9] = (uint8_t)((pay[83]));
        hex_of(_b5996, 10, _s0); }
        strcpy(_s1, _T10P522AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P522A mtab");
        }
        for (long _i5997 = 0; _i5997 < _T10P522AC_N; _i5997++) {
            b = _T10P522AC[_i5997][0]; v = _T10P522AC[_i5997][1];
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
        { uint8_t _b5998[4];
        _b5998[0] = (uint8_t)((pay[84]));
        _b5998[1] = (uint8_t)((pay[85]));
        _b5998[2] = (uint8_t)((pay[86]));
        _b5998[3] = (uint8_t)((pay[87]));
        hex_of(_b5998, 4, _s0); }
        strcpy(_s1, _T10P522CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P522C mtab");
        }
        for (long _i5999 = 0; _i5999 < _T10P522CC_N; _i5999++) {
            b = _T10P522CC[_i5999][0]; v = _T10P522CC[_i5999][1];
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
        { uint8_t _b6000[9];
        _b6000[0] = (uint8_t)((pay[0]));
        _b6000[1] = (uint8_t)((pay[1]));
        _b6000[2] = (uint8_t)((pay[2]));
        _b6000[3] = (uint8_t)((pay[19]));
        _b6000[4] = (uint8_t)((pay[27]));
        _b6000[5] = (uint8_t)((pay[80]));
        _b6000[6] = (uint8_t)((pay[81]));
        _b6000[7] = (uint8_t)((pay[82]));
        _b6000[8] = (uint8_t)((pay[83]));
        hex_of(_b6000, 9, _s0); }
        strcpy(_s1, _T10P522M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P522Q mtab");
        }
        { uint8_t _b6001[4];
        _b6001[0] = (uint8_t)((pay[84]));
        _b6001[1] = (uint8_t)((pay[85]));
        _b6001[2] = (uint8_t)((pay[86]));
        _b6001[3] = (uint8_t)((pay[87]));
        hex_of(_b6001, 4, _s0); }
        strcpy(_s1, _T10P522QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P522Q rtab");
        }
        for (long _i6002 = 0; _i6002 < _T10P522QC_N; _i6002++) {
            b = _T10P522QC[_i6002][0]; v = _T10P522QC[_i6002][1];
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
        { uint8_t _b6003[8];
        _b6003[0] = (uint8_t)((pay[32]));
        _b6003[1] = (uint8_t)((pay[33]));
        _b6003[2] = (uint8_t)((pay[34]));
        _b6003[3] = (uint8_t)((pay[35]));
        _b6003[4] = (uint8_t)((pay[76]));
        _b6003[5] = (uint8_t)((pay[77]));
        _b6003[6] = (uint8_t)((pay[78]));
        _b6003[7] = (uint8_t)((pay[79]));
        hex_of(_b6003, 8, _s0); }
        strcpy(_s1, _T10P522RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P522R mtab");
        }
        { uint8_t _b6004[8];
        _b6004[0] = (uint8_t)((pay[21]));
        _b6004[1] = (uint8_t)((pay[22]));
        _b6004[2] = (uint8_t)((pay[26]));
        _b6004[3] = (uint8_t)((pay[27]));
        _b6004[4] = (uint8_t)((pay[80]));
        _b6004[5] = (uint8_t)((pay[81]));
        _b6004[6] = (uint8_t)((pay[82]));
        _b6004[7] = (uint8_t)((pay[83]));
        hex_of(_b6004, 8, _s0); }
        strcpy(_s1, _T10P522RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P522R qtab");
        }
        for (long _i6005 = 0; _i6005 < _T10P522RC_N; _i6005++) {
            b = _T10P522RC[_i6005][0]; v = _T10P522RC[_i6005][1];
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
        { uint8_t _b6006[8];
        _b6006[0] = (uint8_t)((pay[4]));
        _b6006[1] = (uint8_t)((pay[5]));
        _b6006[2] = (uint8_t)((pay[40]));
        _b6006[3] = (uint8_t)((pay[41]));
        _b6006[4] = (uint8_t)((pay[80]));
        _b6006[5] = (uint8_t)((pay[81]));
        _b6006[6] = (uint8_t)((pay[82]));
        _b6006[7] = (uint8_t)((pay[83]));
        hex_of(_b6006, 8, _s0); }
        strcpy(_s1, _T10P523AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P523A mtab");
        }
        for (long _i6007 = 0; _i6007 < _T10P523AC_N; _i6007++) {
            b = _T10P523AC[_i6007][0]; v = _T10P523AC[_i6007][1];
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
        { uint8_t _b6008[4];
        _b6008[0] = (uint8_t)((pay[84]));
        _b6008[1] = (uint8_t)((pay[85]));
        _b6008[2] = (uint8_t)((pay[86]));
        _b6008[3] = (uint8_t)((pay[87]));
        hex_of(_b6008, 4, _s0); }
        strcpy(_s1, _T10P523CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P523C mtab");
        }
        for (long _i6009 = 0; _i6009 < _T10P523CC_N; _i6009++) {
            b = _T10P523CC[_i6009][0]; v = _T10P523CC[_i6009][1];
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
        { uint8_t _b6010[9];
        _b6010[0] = (uint8_t)((pay[40]));
        _b6010[1] = (uint8_t)((pay[41]));
        _b6010[2] = (uint8_t)((pay[42]));
        _b6010[3] = (uint8_t)((pay[46]));
        _b6010[4] = (uint8_t)((pay[47]));
        _b6010[5] = (uint8_t)((pay[80]));
        _b6010[6] = (uint8_t)((pay[81]));
        _b6010[7] = (uint8_t)((pay[82]));
        _b6010[8] = (uint8_t)((pay[83]));
        hex_of(_b6010, 9, _s0); }
        strcpy(_s1, _T10P523M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P523Q mtab");
        }
        { uint8_t _b6011[1];
        _b6011[0] = (uint8_t)((pay[84]));
        hex_of(_b6011, 1, _s0); }
        strcpy(_s1, _T10P523QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P523Q rtab");
        }
        for (long _i6012 = 0; _i6012 < _T10P523QC_N; _i6012++) {
            b = _T10P523QC[_i6012][0]; v = _T10P523QC[_i6012][1];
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
        { uint8_t _b6013[8];
        _b6013[0] = (uint8_t)((pay[52]));
        _b6013[1] = (uint8_t)((pay[53]));
        _b6013[2] = (uint8_t)((pay[54]));
        _b6013[3] = (uint8_t)((pay[55]));
        _b6013[4] = (uint8_t)((pay[76]));
        _b6013[5] = (uint8_t)((pay[77]));
        _b6013[6] = (uint8_t)((pay[78]));
        _b6013[7] = (uint8_t)((pay[79]));
        hex_of(_b6013, 8, _s0); }
        strcpy(_s1, _T10P523RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P523R mtab");
        }
        { uint8_t _b6014[8];
        _b6014[0] = (uint8_t)((pay[44]));
        _b6014[1] = (uint8_t)((pay[45]));
        _b6014[2] = (uint8_t)((pay[46]));
        _b6014[3] = (uint8_t)((pay[47]));
        _b6014[4] = (uint8_t)((pay[80]));
        _b6014[5] = (uint8_t)((pay[81]));
        _b6014[6] = (uint8_t)((pay[82]));
        _b6014[7] = (uint8_t)((pay[83]));
        hex_of(_b6014, 8, _s0); }
        strcpy(_s1, _T10P523RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P523R qtab");
        }
        for (long _i6015 = 0; _i6015 < _T10P523RC_N; _i6015++) {
            b = _T10P523RC[_i6015][0]; v = _T10P523RC[_i6015][1];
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
        { uint8_t _b6016[8];
        _b6016[0] = (uint8_t)((pay[4]));
        _b6016[1] = (uint8_t)((pay[5]));
        _b6016[2] = (uint8_t)((pay[52]));
        _b6016[3] = (uint8_t)((pay[53]));
        _b6016[4] = (uint8_t)((pay[80]));
        _b6016[5] = (uint8_t)((pay[81]));
        _b6016[6] = (uint8_t)((pay[82]));
        _b6016[7] = (uint8_t)((pay[83]));
        hex_of(_b6016, 8, _s0); }
        strcpy(_s1, _T10P524AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P524A mtab");
        }
        for (long _i6017 = 0; _i6017 < _T10P524AC_N; _i6017++) {
            b = _T10P524AC[_i6017][0]; v = _T10P524AC[_i6017][1];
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
        { uint8_t _b6018[5];
        _b6018[0] = (uint8_t)((pay[52]));
        _b6018[1] = (uint8_t)((pay[84]));
        _b6018[2] = (uint8_t)((pay[85]));
        _b6018[3] = (uint8_t)((pay[86]));
        _b6018[4] = (uint8_t)((pay[87]));
        hex_of(_b6018, 5, _s0); }
        strcpy(_s1, _T10P524CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P524C mtab");
        }
        for (long _i6019 = 0; _i6019 < _T10P524CC_N; _i6019++) {
            b = _T10P524CC[_i6019][0]; v = _T10P524CC[_i6019][1];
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
        { uint8_t _b6020[8];
        _b6020[0] = (uint8_t)((pay[0]));
        _b6020[1] = (uint8_t)((pay[1]));
        _b6020[2] = (uint8_t)((pay[10]));
        _b6020[3] = (uint8_t)((pay[11]));
        _b6020[4] = (uint8_t)((pay[80]));
        _b6020[5] = (uint8_t)((pay[81]));
        _b6020[6] = (uint8_t)((pay[82]));
        _b6020[7] = (uint8_t)((pay[83]));
        hex_of(_b6020, 8, _s0); }
        strcpy(_s1, _T10P524M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P524Q mtab");
        }
        { uint8_t _b6021[2];
        _b6021[0] = (uint8_t)((pay[84]));
        _b6021[1] = (uint8_t)((pay[85]));
        hex_of(_b6021, 2, _s0); }
        strcpy(_s1, _T10P524QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P524Q rtab");
        }
        for (long _i6022 = 0; _i6022 < _T10P524QC_N; _i6022++) {
            b = _T10P524QC[_i6022][0]; v = _T10P524QC[_i6022][1];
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
        { uint8_t _b6023[7];
        _b6023[0] = (uint8_t)((pay[16]));
        _b6023[1] = (uint8_t)((pay[17]));
        _b6023[2] = (uint8_t)((pay[18]));
        _b6023[3] = (uint8_t)((pay[80]));
        _b6023[4] = (uint8_t)((pay[81]));
        _b6023[5] = (uint8_t)((pay[82]));
        _b6023[6] = (uint8_t)((pay[83]));
        hex_of(_b6023, 7, _s0); }
        strcpy(_s1, _T10P524RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P524R mtab");
        }
        { uint8_t _b6024[8];
        _b6024[0] = (uint8_t)((pay[0]));
        _b6024[1] = (uint8_t)((pay[1]));
        _b6024[2] = (uint8_t)((pay[10]));
        _b6024[3] = (uint8_t)((pay[11]));
        _b6024[4] = (uint8_t)((pay[76]));
        _b6024[5] = (uint8_t)((pay[77]));
        _b6024[6] = (uint8_t)((pay[78]));
        _b6024[7] = (uint8_t)((pay[79]));
        hex_of(_b6024, 8, _s0); }
        strcpy(_s1, _T10P524RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P524R qtab");
        }
        for (long _i6025 = 0; _i6025 < _T10P524RC_N; _i6025++) {
            b = _T10P524RC[_i6025][0]; v = _T10P524RC[_i6025][1];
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
        { uint8_t _b6026[11];
        _b6026[0] = (uint8_t)((pay[0]));
        _b6026[1] = (uint8_t)((pay[1]));
        _b6026[2] = (uint8_t)((pay[2]));
        _b6026[3] = (uint8_t)((pay[4]));
        _b6026[4] = (uint8_t)((pay[5]));
        _b6026[5] = (uint8_t)((pay[19]));
        _b6026[6] = (uint8_t)((pay[27]));
        _b6026[7] = (uint8_t)((pay[80]));
        _b6026[8] = (uint8_t)((pay[81]));
        _b6026[9] = (uint8_t)((pay[82]));
        _b6026[10] = (uint8_t)((pay[83]));
        hex_of(_b6026, 11, _s0); }
        strcpy(_s1, _T10P525AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P525A mtab");
        }
        for (long _i6027 = 0; _i6027 < _T10P525AC_N; _i6027++) {
            b = _T10P525AC[_i6027][0]; v = _T10P525AC[_i6027][1];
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
        { uint8_t _b6028[4];
        _b6028[0] = (uint8_t)((pay[84]));
        _b6028[1] = (uint8_t)((pay[85]));
        _b6028[2] = (uint8_t)((pay[86]));
        _b6028[3] = (uint8_t)((pay[87]));
        hex_of(_b6028, 4, _s0); }
        strcpy(_s1, _T10P525CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P525C mtab");
        }
        for (long _i6029 = 0; _i6029 < _T10P525CC_N; _i6029++) {
            b = _T10P525CC[_i6029][0]; v = _T10P525CC[_i6029][1];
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
        { uint8_t _b6030[8];
        _b6030[0] = (uint8_t)((pay[32]));
        _b6030[1] = (uint8_t)((pay[33]));
        _b6030[2] = (uint8_t)((pay[34]));
        _b6030[3] = (uint8_t)((pay[35]));
        _b6030[4] = (uint8_t)((pay[80]));
        _b6030[5] = (uint8_t)((pay[81]));
        _b6030[6] = (uint8_t)((pay[82]));
        _b6030[7] = (uint8_t)((pay[83]));
        hex_of(_b6030, 8, _s0); }
        strcpy(_s1, _T10P525M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P525Q mtab");
        }
        { uint8_t _b6031[3];
        _b6031[0] = (uint8_t)((pay[84]));
        _b6031[1] = (uint8_t)((pay[85]));
        _b6031[2] = (uint8_t)((pay[86]));
        hex_of(_b6031, 3, _s0); }
        strcpy(_s1, _T10P525QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P525Q rtab");
        }
        for (long _i6032 = 0; _i6032 < _T10P525QC_N; _i6032++) {
            b = _T10P525QC[_i6032][0]; v = _T10P525QC[_i6032][1];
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
        { uint8_t _b6033[6];
        _b6033[0] = (uint8_t)((pay[40]));
        _b6033[1] = (uint8_t)((pay[41]));
        _b6033[2] = (uint8_t)((pay[80]));
        _b6033[3] = (uint8_t)((pay[81]));
        _b6033[4] = (uint8_t)((pay[82]));
        _b6033[5] = (uint8_t)((pay[83]));
        hex_of(_b6033, 6, _s0); }
        strcpy(_s1, _T10P525RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P525R mtab");
        }
        { uint8_t _b6034[8];
        _b6034[0] = (uint8_t)((pay[32]));
        _b6034[1] = (uint8_t)((pay[33]));
        _b6034[2] = (uint8_t)((pay[34]));
        _b6034[3] = (uint8_t)((pay[35]));
        _b6034[4] = (uint8_t)((pay[76]));
        _b6034[5] = (uint8_t)((pay[77]));
        _b6034[6] = (uint8_t)((pay[78]));
        _b6034[7] = (uint8_t)((pay[79]));
        hex_of(_b6034, 8, _s0); }
        strcpy(_s1, _T10P525RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P525R qtab");
        }
        for (long _i6035 = 0; _i6035 < _T10P525RC_N; _i6035++) {
            b = _T10P525RC[_i6035][0]; v = _T10P525RC[_i6035][1];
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
        { uint8_t _b6036[10];
        _b6036[0] = (uint8_t)((pay[4]));
        _b6036[1] = (uint8_t)((pay[5]));
        _b6036[2] = (uint8_t)((pay[41]));
        _b6036[3] = (uint8_t)((pay[42]));
        _b6036[4] = (uint8_t)((pay[46]));
        _b6036[5] = (uint8_t)((pay[47]));
        _b6036[6] = (uint8_t)((pay[80]));
        _b6036[7] = (uint8_t)((pay[81]));
        _b6036[8] = (uint8_t)((pay[82]));
        _b6036[9] = (uint8_t)((pay[83]));
        hex_of(_b6036, 10, _s0); }
        strcpy(_s1, _T10P526AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P526A mtab");
        }
        for (long _i6037 = 0; _i6037 < _T10P526AC_N; _i6037++) {
            b = _T10P526AC[_i6037][0]; v = _T10P526AC[_i6037][1];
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
        { uint8_t _b6038[4];
        _b6038[0] = (uint8_t)((pay[84]));
        _b6038[1] = (uint8_t)((pay[85]));
        _b6038[2] = (uint8_t)((pay[86]));
        _b6038[3] = (uint8_t)((pay[87]));
        hex_of(_b6038, 4, _s0); }
        strcpy(_s1, _T10P526CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P526C mtab");
        }
        for (long _i6039 = 0; _i6039 < _T10P526CC_N; _i6039++) {
            b = _T10P526CC[_i6039][0]; v = _T10P526CC[_i6039][1];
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
        { uint8_t _b6040[7];
        _b6040[0] = (uint8_t)((pay[52]));
        _b6040[1] = (uint8_t)((pay[53]));
        _b6040[2] = (uint8_t)((pay[54]));
        _b6040[3] = (uint8_t)((pay[80]));
        _b6040[4] = (uint8_t)((pay[81]));
        _b6040[5] = (uint8_t)((pay[82]));
        _b6040[6] = (uint8_t)((pay[83]));
        hex_of(_b6040, 7, _s0); }
        strcpy(_s1, _T10P526M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P526Q mtab");
        }
        { uint8_t _b6041[1];
        _b6041[0] = (uint8_t)((pay[84]));
        hex_of(_b6041, 1, _s0); }
        strcpy(_s1, _T10P526QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P526Q rtab");
        }
        for (long _i6042 = 0; _i6042 < _T10P526QC_N; _i6042++) {
            b = _T10P526QC[_i6042][0]; v = _T10P526QC[_i6042][1];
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
        { uint8_t _b6043[8];
        _b6043[0] = (uint8_t)((pay[52]));
        _b6043[1] = (uint8_t)((pay[53]));
        _b6043[2] = (uint8_t)((pay[54]));
        _b6043[3] = (uint8_t)((pay[55]));
        _b6043[4] = (uint8_t)((pay[80]));
        _b6043[5] = (uint8_t)((pay[81]));
        _b6043[6] = (uint8_t)((pay[82]));
        _b6043[7] = (uint8_t)((pay[83]));
        hex_of(_b6043, 8, _s0); }
        strcpy(_s1, _T10P526RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P526R mtab");
        }
        { uint8_t _b6044[7];
        _b6044[0] = (uint8_t)((pay[48]));
        _b6044[1] = (uint8_t)((pay[49]));
        _b6044[2] = (uint8_t)((pay[50]));
        _b6044[3] = (uint8_t)((pay[76]));
        _b6044[4] = (uint8_t)((pay[77]));
        _b6044[5] = (uint8_t)((pay[78]));
        _b6044[6] = (uint8_t)((pay[79]));
        hex_of(_b6044, 7, _s0); }
        strcpy(_s1, _T10P526RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P526R qtab");
        }
        for (long _i6045 = 0; _i6045 < _T10P526RC_N; _i6045++) {
            b = _T10P526RC[_i6045][0]; v = _T10P526RC[_i6045][1];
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
        { uint8_t _b6046[9];
        _b6046[0] = (uint8_t)((pay[0]));
        _b6046[1] = (uint8_t)((pay[4]));
        _b6046[2] = (uint8_t)((pay[5]));
        _b6046[3] = (uint8_t)((pay[10]));
        _b6046[4] = (uint8_t)((pay[11]));
        _b6046[5] = (uint8_t)((pay[80]));
        _b6046[6] = (uint8_t)((pay[81]));
        _b6046[7] = (uint8_t)((pay[82]));
        _b6046[8] = (uint8_t)((pay[83]));
        hex_of(_b6046, 9, _s0); }
        strcpy(_s1, _T10P527AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P527A mtab");
        }
        for (long _i6047 = 0; _i6047 < _T10P527AC_N; _i6047++) {
            b = _T10P527AC[_i6047][0]; v = _T10P527AC[_i6047][1];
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
        { uint8_t _b6048[4];
        _b6048[0] = (uint8_t)((pay[84]));
        _b6048[1] = (uint8_t)((pay[85]));
        _b6048[2] = (uint8_t)((pay[86]));
        _b6048[3] = (uint8_t)((pay[87]));
        hex_of(_b6048, 4, _s0); }
        strcpy(_s1, _T10P527CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P527C mtab");
        }
        for (long _i6049 = 0; _i6049 < _T10P527CC_N; _i6049++) {
            b = _T10P527CC[_i6049][0]; v = _T10P527CC[_i6049][1];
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
        { uint8_t _b6050[7];
        _b6050[0] = (uint8_t)((pay[20]));
        _b6050[1] = (uint8_t)((pay[21]));
        _b6050[2] = (uint8_t)((pay[22]));
        _b6050[3] = (uint8_t)((pay[80]));
        _b6050[4] = (uint8_t)((pay[81]));
        _b6050[5] = (uint8_t)((pay[82]));
        _b6050[6] = (uint8_t)((pay[83]));
        hex_of(_b6050, 7, _s0); }
        strcpy(_s1, _T10P527M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P527Q mtab");
        }
        { uint8_t _b6051[2];
        _b6051[0] = (uint8_t)((pay[84]));
        _b6051[1] = (uint8_t)((pay[85]));
        hex_of(_b6051, 2, _s0); }
        strcpy(_s1, _T10P527QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P527Q rtab");
        }
        for (long _i6052 = 0; _i6052 < _T10P527QC_N; _i6052++) {
            b = _T10P527QC[_i6052][0]; v = _T10P527QC[_i6052][1];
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
        { uint8_t _b6053[7];
        _b6053[0] = (uint8_t)((pay[1]));
        _b6053[1] = (uint8_t)((pay[26]));
        _b6053[2] = (uint8_t)((pay[27]));
        _b6053[3] = (uint8_t)((pay[80]));
        _b6053[4] = (uint8_t)((pay[81]));
        _b6053[5] = (uint8_t)((pay[82]));
        _b6053[6] = (uint8_t)((pay[83]));
        hex_of(_b6053, 7, _s0); }
        strcpy(_s1, _T10P527RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P527R mtab");
        }
        { uint8_t _b6054[7];
        _b6054[0] = (uint8_t)((pay[20]));
        _b6054[1] = (uint8_t)((pay[21]));
        _b6054[2] = (uint8_t)((pay[22]));
        _b6054[3] = (uint8_t)((pay[76]));
        _b6054[4] = (uint8_t)((pay[77]));
        _b6054[5] = (uint8_t)((pay[78]));
        _b6054[6] = (uint8_t)((pay[79]));
        hex_of(_b6054, 7, _s0); }
        strcpy(_s1, _T10P527RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P527R qtab");
        }
        for (long _i6055 = 0; _i6055 < _T10P527RC_N; _i6055++) {
            b = _T10P527RC[_i6055][0]; v = _T10P527RC[_i6055][1];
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
        { uint8_t _b6056[9];
        _b6056[0] = (uint8_t)((pay[4]));
        _b6056[1] = (uint8_t)((pay[5]));
        _b6056[2] = (uint8_t)((pay[32]));
        _b6056[3] = (uint8_t)((pay[33]));
        _b6056[4] = (uint8_t)((pay[34]));
        _b6056[5] = (uint8_t)((pay[80]));
        _b6056[6] = (uint8_t)((pay[81]));
        _b6056[7] = (uint8_t)((pay[82]));
        _b6056[8] = (uint8_t)((pay[83]));
        hex_of(_b6056, 9, _s0); }
        strcpy(_s1, _T10P528AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P528A mtab");
        }
        for (long _i6057 = 0; _i6057 < _T10P528AC_N; _i6057++) {
            b = _T10P528AC[_i6057][0]; v = _T10P528AC[_i6057][1];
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
        { uint8_t _b6058[5];
        _b6058[0] = (uint8_t)((pay[32]));
        _b6058[1] = (uint8_t)((pay[84]));
        _b6058[2] = (uint8_t)((pay[85]));
        _b6058[3] = (uint8_t)((pay[86]));
        _b6058[4] = (uint8_t)((pay[87]));
        hex_of(_b6058, 5, _s0); }
        strcpy(_s1, _T10P528CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P528C mtab");
        }
        for (long _i6059 = 0; _i6059 < _T10P528CC_N; _i6059++) {
            b = _T10P528CC[_i6059][0]; v = _T10P528CC[_i6059][1];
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
        { uint8_t _b6060[7];
        _b6060[0] = (uint8_t)((pay[40]));
        _b6060[1] = (uint8_t)((pay[41]));
        _b6060[2] = (uint8_t)((pay[42]));
        _b6060[3] = (uint8_t)((pay[80]));
        _b6060[4] = (uint8_t)((pay[81]));
        _b6060[5] = (uint8_t)((pay[82]));
        _b6060[6] = (uint8_t)((pay[83]));
        hex_of(_b6060, 7, _s0); }
        strcpy(_s1, _T10P528M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P528Q mtab");
        }
        { uint8_t _b6061[2];
        _b6061[0] = (uint8_t)((pay[84]));
        _b6061[1] = (uint8_t)((pay[85]));
        hex_of(_b6061, 2, _s0); }
        strcpy(_s1, _T10P528QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P528Q rtab");
        }
        for (long _i6062 = 0; _i6062 < _T10P528QC_N; _i6062++) {
            b = _T10P528QC[_i6062][0]; v = _T10P528QC[_i6062][1];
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
        { uint8_t _b6063[10];
        _b6063[0] = (uint8_t)((pay[22]));
        _b6063[1] = (uint8_t)((pay[30]));
        _b6063[2] = (uint8_t)((pay[31]));
        _b6063[3] = (uint8_t)((pay[39]));
        _b6063[4] = (uint8_t)((pay[46]));
        _b6063[5] = (uint8_t)((pay[47]));
        _b6063[6] = (uint8_t)((pay[80]));
        _b6063[7] = (uint8_t)((pay[81]));
        _b6063[8] = (uint8_t)((pay[82]));
        _b6063[9] = (uint8_t)((pay[83]));
        hex_of(_b6063, 10, _s0); }
        strcpy(_s1, _T10P528RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P528R mtab");
        }
        { uint8_t _b6064[7];
        _b6064[0] = (uint8_t)((pay[40]));
        _b6064[1] = (uint8_t)((pay[41]));
        _b6064[2] = (uint8_t)((pay[42]));
        _b6064[3] = (uint8_t)((pay[76]));
        _b6064[4] = (uint8_t)((pay[77]));
        _b6064[5] = (uint8_t)((pay[78]));
        _b6064[6] = (uint8_t)((pay[79]));
        hex_of(_b6064, 7, _s0); }
        strcpy(_s1, _T10P528RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P528R qtab");
        }
        for (long _i6065 = 0; _i6065 < _T10P528RC_N; _i6065++) {
            b = _T10P528RC[_i6065][0]; v = _T10P528RC[_i6065][1];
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
        { uint8_t _b6066[11];
        _b6066[0] = (uint8_t)((pay[4]));
        _b6066[1] = (uint8_t)((pay[5]));
        _b6066[2] = (uint8_t)((pay[51]));
        _b6066[3] = (uint8_t)((pay[52]));
        _b6066[4] = (uint8_t)((pay[53]));
        _b6066[5] = (uint8_t)((pay[54]));
        _b6066[6] = (uint8_t)((pay[55]));
        _b6066[7] = (uint8_t)((pay[80]));
        _b6066[8] = (uint8_t)((pay[81]));
        _b6066[9] = (uint8_t)((pay[82]));
        _b6066[10] = (uint8_t)((pay[83]));
        hex_of(_b6066, 11, _s0); }
        strcpy(_s1, _T10P529AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P529A mtab");
        }
        for (long _i6067 = 0; _i6067 < _T10P529AC_N; _i6067++) {
            b = _T10P529AC[_i6067][0]; v = _T10P529AC[_i6067][1];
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
        { uint8_t _b6068[4];
        _b6068[0] = (uint8_t)((pay[84]));
        _b6068[1] = (uint8_t)((pay[85]));
        _b6068[2] = (uint8_t)((pay[86]));
        _b6068[3] = (uint8_t)((pay[87]));
        hex_of(_b6068, 4, _s0); }
        strcpy(_s1, _T10P529CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P529C mtab");
        }
        for (long _i6069 = 0; _i6069 < _T10P529CC_N; _i6069++) {
            b = _T10P529CC[_i6069][0]; v = _T10P529CC[_i6069][1];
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
        { uint8_t _b6070[6];
        _b6070[0] = (uint8_t)((pay[52]));
        _b6070[1] = (uint8_t)((pay[53]));
        _b6070[2] = (uint8_t)((pay[80]));
        _b6070[3] = (uint8_t)((pay[81]));
        _b6070[4] = (uint8_t)((pay[82]));
        _b6070[5] = (uint8_t)((pay[83]));
        hex_of(_b6070, 6, _s0); }
        strcpy(_s1, _T10P529M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P529Q mtab");
        }
        { uint8_t _b6071[4];
        _b6071[0] = (uint8_t)((pay[84]));
        _b6071[1] = (uint8_t)((pay[85]));
        _b6071[2] = (uint8_t)((pay[86]));
        _b6071[3] = (uint8_t)((pay[87]));
        hex_of(_b6071, 4, _s0); }
        strcpy(_s1, _T10P529QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P529Q rtab");
        }
        for (long _i6072 = 0; _i6072 < _T10P529QC_N; _i6072++) {
            b = _T10P529QC[_i6072][0]; v = _T10P529QC[_i6072][1];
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
        { uint8_t _b6073[9];
        _b6073[0] = (uint8_t)((pay[0]));
        _b6073[1] = (uint8_t)((pay[9]));
        _b6073[2] = (uint8_t)((pay[10]));
        _b6073[3] = (uint8_t)((pay[11]));
        _b6073[4] = (uint8_t)((pay[12]));
        _b6073[5] = (uint8_t)((pay[80]));
        _b6073[6] = (uint8_t)((pay[81]));
        _b6073[7] = (uint8_t)((pay[82]));
        _b6073[8] = (uint8_t)((pay[83]));
        hex_of(_b6073, 9, _s0); }
        strcpy(_s1, _T10P529RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P529R mtab");
        }
        { uint8_t _b6074[6];
        _b6074[0] = (uint8_t)((pay[52]));
        _b6074[1] = (uint8_t)((pay[53]));
        _b6074[2] = (uint8_t)((pay[76]));
        _b6074[3] = (uint8_t)((pay[77]));
        _b6074[4] = (uint8_t)((pay[78]));
        _b6074[5] = (uint8_t)((pay[79]));
        hex_of(_b6074, 6, _s0); }
        strcpy(_s1, _T10P529RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P529R qtab");
        }
        for (long _i6075 = 0; _i6075 < _T10P529RC_N; _i6075++) {
            b = _T10P529RC[_i6075][0]; v = _T10P529RC[_i6075][1];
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
        { uint8_t _b6076[9];
        _b6076[0] = (uint8_t)((pay[4]));
        _b6076[1] = (uint8_t)((pay[5]));
        _b6076[2] = (uint8_t)((pay[20]));
        _b6076[3] = (uint8_t)((pay[21]));
        _b6076[4] = (uint8_t)((pay[22]));
        _b6076[5] = (uint8_t)((pay[80]));
        _b6076[6] = (uint8_t)((pay[81]));
        _b6076[7] = (uint8_t)((pay[82]));
        _b6076[8] = (uint8_t)((pay[83]));
        hex_of(_b6076, 9, _s0); }
        strcpy(_s1, _T10P530AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P530A mtab");
        }
        for (long _i6077 = 0; _i6077 < _T10P530AC_N; _i6077++) {
            b = _T10P530AC[_i6077][0]; v = _T10P530AC[_i6077][1];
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
        { uint8_t _b6078[4];
        _b6078[0] = (uint8_t)((pay[84]));
        _b6078[1] = (uint8_t)((pay[85]));
        _b6078[2] = (uint8_t)((pay[86]));
        _b6078[3] = (uint8_t)((pay[87]));
        hex_of(_b6078, 4, _s0); }
        strcpy(_s1, _T10P530CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P530C mtab");
        }
        for (long _i6079 = 0; _i6079 < _T10P530CC_N; _i6079++) {
            b = _T10P530CC[_i6079][0]; v = _T10P530CC[_i6079][1];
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
        { uint8_t _b6080[8];
        _b6080[0] = (uint8_t)((pay[0]));
        _b6080[1] = (uint8_t)((pay[1]));
        _b6080[2] = (uint8_t)((pay[19]));
        _b6080[3] = (uint8_t)((pay[27]));
        _b6080[4] = (uint8_t)((pay[80]));
        _b6080[5] = (uint8_t)((pay[81]));
        _b6080[6] = (uint8_t)((pay[82]));
        _b6080[7] = (uint8_t)((pay[83]));
        hex_of(_b6080, 8, _s0); }
        strcpy(_s1, _T10P530M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P530Q mtab");
        }
        { uint8_t _b6081[4];
        _b6081[0] = (uint8_t)((pay[84]));
        _b6081[1] = (uint8_t)((pay[85]));
        _b6081[2] = (uint8_t)((pay[86]));
        _b6081[3] = (uint8_t)((pay[87]));
        hex_of(_b6081, 4, _s0); }
        strcpy(_s1, _T10P530QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P530Q rtab");
        }
        for (long _i6082 = 0; _i6082 < _T10P530QC_N; _i6082++) {
            b = _T10P530QC[_i6082][0]; v = _T10P530QC[_i6082][1];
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
        { uint8_t _b6083[8];
        _b6083[0] = (uint8_t)((pay[32]));
        _b6083[1] = (uint8_t)((pay[33]));
        _b6083[2] = (uint8_t)((pay[34]));
        _b6083[3] = (uint8_t)((pay[35]));
        _b6083[4] = (uint8_t)((pay[76]));
        _b6083[5] = (uint8_t)((pay[77]));
        _b6083[6] = (uint8_t)((pay[78]));
        _b6083[7] = (uint8_t)((pay[79]));
        hex_of(_b6083, 8, _s0); }
        strcpy(_s1, _T10P530RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P530R mtab");
        }
        { uint8_t _b6084[8];
        _b6084[0] = (uint8_t)((pay[21]));
        _b6084[1] = (uint8_t)((pay[22]));
        _b6084[2] = (uint8_t)((pay[26]));
        _b6084[3] = (uint8_t)((pay[27]));
        _b6084[4] = (uint8_t)((pay[80]));
        _b6084[5] = (uint8_t)((pay[81]));
        _b6084[6] = (uint8_t)((pay[82]));
        _b6084[7] = (uint8_t)((pay[83]));
        hex_of(_b6084, 8, _s0); }
        strcpy(_s1, _T10P530RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P530R qtab");
        }
        for (long _i6085 = 0; _i6085 < _T10P530RC_N; _i6085++) {
            b = _T10P530RC[_i6085][0]; v = _T10P530RC[_i6085][1];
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
        { uint8_t _b6086[10];
        _b6086[0] = (uint8_t)((pay[4]));
        _b6086[1] = (uint8_t)((pay[5]));
        _b6086[2] = (uint8_t)((pay[40]));
        _b6086[3] = (uint8_t)((pay[41]));
        _b6086[4] = (uint8_t)((pay[42]));
        _b6086[5] = (uint8_t)((pay[43]));
        _b6086[6] = (uint8_t)((pay[80]));
        _b6086[7] = (uint8_t)((pay[81]));
        _b6086[8] = (uint8_t)((pay[82]));
        _b6086[9] = (uint8_t)((pay[83]));
        hex_of(_b6086, 10, _s0); }
        strcpy(_s1, _T10P531AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P531A mtab");
        }
        for (long _i6087 = 0; _i6087 < _T10P531AC_N; _i6087++) {
            b = _T10P531AC[_i6087][0]; v = _T10P531AC[_i6087][1];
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
        { uint8_t _b6088[5];
        _b6088[0] = (uint8_t)((pay[40]));
        _b6088[1] = (uint8_t)((pay[84]));
        _b6088[2] = (uint8_t)((pay[85]));
        _b6088[3] = (uint8_t)((pay[86]));
        _b6088[4] = (uint8_t)((pay[87]));
        hex_of(_b6088, 5, _s0); }
        strcpy(_s1, _T10P531CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P531C mtab");
        }
        for (long _i6089 = 0; _i6089 < _T10P531CC_N; _i6089++) {
            b = _T10P531CC[_i6089][0]; v = _T10P531CC[_i6089][1];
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
        { uint8_t _b6090[9];
        _b6090[0] = (uint8_t)((pay[40]));
        _b6090[1] = (uint8_t)((pay[41]));
        _b6090[2] = (uint8_t)((pay[42]));
        _b6090[3] = (uint8_t)((pay[46]));
        _b6090[4] = (uint8_t)((pay[47]));
        _b6090[5] = (uint8_t)((pay[80]));
        _b6090[6] = (uint8_t)((pay[81]));
        _b6090[7] = (uint8_t)((pay[82]));
        _b6090[8] = (uint8_t)((pay[83]));
        hex_of(_b6090, 9, _s0); }
        strcpy(_s1, _T10P531M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P531Q mtab");
        }
        { uint8_t _b6091[4];
        _b6091[0] = (uint8_t)((pay[84]));
        _b6091[1] = (uint8_t)((pay[85]));
        _b6091[2] = (uint8_t)((pay[86]));
        _b6091[3] = (uint8_t)((pay[87]));
        hex_of(_b6091, 4, _s0); }
        strcpy(_s1, _T10P531QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P531Q rtab");
        }
        for (long _i6092 = 0; _i6092 < _T10P531QC_N; _i6092++) {
            b = _T10P531QC[_i6092][0]; v = _T10P531QC[_i6092][1];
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
        { uint8_t _b6093[10];
        _b6093[0] = (uint8_t)((pay[50]));
        _b6093[1] = (uint8_t)((pay[51]));
        _b6093[2] = (uint8_t)((pay[52]));
        _b6093[3] = (uint8_t)((pay[53]));
        _b6093[4] = (uint8_t)((pay[54]));
        _b6093[5] = (uint8_t)((pay[55]));
        _b6093[6] = (uint8_t)((pay[76]));
        _b6093[7] = (uint8_t)((pay[77]));
        _b6093[8] = (uint8_t)((pay[78]));
        _b6093[9] = (uint8_t)((pay[79]));
        hex_of(_b6093, 10, _s0); }
        strcpy(_s1, _T10P531RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P531R mtab");
        }
        { uint8_t _b6094[8];
        _b6094[0] = (uint8_t)((pay[44]));
        _b6094[1] = (uint8_t)((pay[45]));
        _b6094[2] = (uint8_t)((pay[46]));
        _b6094[3] = (uint8_t)((pay[47]));
        _b6094[4] = (uint8_t)((pay[80]));
        _b6094[5] = (uint8_t)((pay[81]));
        _b6094[6] = (uint8_t)((pay[82]));
        _b6094[7] = (uint8_t)((pay[83]));
        hex_of(_b6094, 8, _s0); }
        strcpy(_s1, _T10P531RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P531R qtab");
        }
        for (long _i6095 = 0; _i6095 < _T10P531RC_N; _i6095++) {
            b = _T10P531RC[_i6095][0]; v = _T10P531RC[_i6095][1];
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
        { uint8_t _b6096[9];
        _b6096[0] = (uint8_t)((pay[4]));
        _b6096[1] = (uint8_t)((pay[52]));
        _b6096[2] = (uint8_t)((pay[53]));
        _b6096[3] = (uint8_t)((pay[54]));
        _b6096[4] = (uint8_t)((pay[55]));
        _b6096[5] = (uint8_t)((pay[80]));
        _b6096[6] = (uint8_t)((pay[81]));
        _b6096[7] = (uint8_t)((pay[82]));
        _b6096[8] = (uint8_t)((pay[83]));
        hex_of(_b6096, 9, _s0); }
        strcpy(_s1, _T10P532AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P532A mtab");
        }
        for (long _i6097 = 0; _i6097 < _T10P532AC_N; _i6097++) {
            b = _T10P532AC[_i6097][0]; v = _T10P532AC[_i6097][1];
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
        { uint8_t _b6098[5];
        _b6098[0] = (uint8_t)((pay[4]));
        _b6098[1] = (uint8_t)((pay[84]));
        _b6098[2] = (uint8_t)((pay[85]));
        _b6098[3] = (uint8_t)((pay[86]));
        _b6098[4] = (uint8_t)((pay[87]));
        hex_of(_b6098, 5, _s0); }
        strcpy(_s1, _T10P532CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P532C mtab");
        }
        for (long _i6099 = 0; _i6099 < _T10P532CC_N; _i6099++) {
            b = _T10P532CC[_i6099][0]; v = _T10P532CC[_i6099][1];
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
        { uint8_t _b6100[10];
        _b6100[0] = (uint8_t)((pay[0]));
        _b6100[1] = (uint8_t)((pay[1]));
        _b6100[2] = (uint8_t)((pay[10]));
        _b6100[3] = (uint8_t)((pay[11]));
        _b6100[4] = (uint8_t)((pay[12]));
        _b6100[5] = (uint8_t)((pay[13]));
        _b6100[6] = (uint8_t)((pay[80]));
        _b6100[7] = (uint8_t)((pay[81]));
        _b6100[8] = (uint8_t)((pay[82]));
        _b6100[9] = (uint8_t)((pay[83]));
        hex_of(_b6100, 10, _s0); }
        strcpy(_s1, _T10P532M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P532Q mtab");
        }
        { uint8_t _b6101[1];
        _b6101[0] = (uint8_t)((pay[84]));
        hex_of(_b6101, 1, _s0); }
        strcpy(_s1, _T10P532QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P532Q rtab");
        }
        for (long _i6102 = 0; _i6102 < _T10P532QC_N; _i6102++) {
            b = _T10P532QC[_i6102][0]; v = _T10P532QC[_i6102][1];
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
        { uint8_t _b6103[6];
        _b6103[0] = (uint8_t)((pay[16]));
        _b6103[1] = (uint8_t)((pay[17]));
        _b6103[2] = (uint8_t)((pay[80]));
        _b6103[3] = (uint8_t)((pay[81]));
        _b6103[4] = (uint8_t)((pay[82]));
        _b6103[5] = (uint8_t)((pay[83]));
        hex_of(_b6103, 6, _s0); }
        strcpy(_s1, _T10P532RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P532R mtab");
        }
        { uint8_t _b6104[10];
        _b6104[0] = (uint8_t)((pay[0]));
        _b6104[1] = (uint8_t)((pay[1]));
        _b6104[2] = (uint8_t)((pay[10]));
        _b6104[3] = (uint8_t)((pay[11]));
        _b6104[4] = (uint8_t)((pay[12]));
        _b6104[5] = (uint8_t)((pay[13]));
        _b6104[6] = (uint8_t)((pay[76]));
        _b6104[7] = (uint8_t)((pay[77]));
        _b6104[8] = (uint8_t)((pay[78]));
        _b6104[9] = (uint8_t)((pay[79]));
        hex_of(_b6104, 10, _s0); }
        strcpy(_s1, _T10P532RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P532R qtab");
        }
        for (long _i6105 = 0; _i6105 < _T10P532RC_N; _i6105++) {
            b = _T10P532RC[_i6105][0]; v = _T10P532RC[_i6105][1];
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
        { uint8_t _b6106[11];
        _b6106[0] = (uint8_t)((pay[0]));
        _b6106[1] = (uint8_t)((pay[1]));
        _b6106[2] = (uint8_t)((pay[2]));
        _b6106[3] = (uint8_t)((pay[4]));
        _b6106[4] = (uint8_t)((pay[19]));
        _b6106[5] = (uint8_t)((pay[27]));
        _b6106[6] = (uint8_t)((pay[32]));
        _b6106[7] = (uint8_t)((pay[80]));
        _b6106[8] = (uint8_t)((pay[81]));
        _b6106[9] = (uint8_t)((pay[82]));
        _b6106[10] = (uint8_t)((pay[83]));
        hex_of(_b6106, 11, _s0); }
        strcpy(_s1, _T10P533AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P533A mtab");
        }
        for (long _i6107 = 0; _i6107 < _T10P533AC_N; _i6107++) {
            b = _T10P533AC[_i6107][0]; v = _T10P533AC[_i6107][1];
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
        { uint8_t _b6108[6];
        _b6108[0] = (uint8_t)((pay[4]));
        _b6108[1] = (uint8_t)((pay[5]));
        _b6108[2] = (uint8_t)((pay[84]));
        _b6108[3] = (uint8_t)((pay[85]));
        _b6108[4] = (uint8_t)((pay[86]));
        _b6108[5] = (uint8_t)((pay[87]));
        hex_of(_b6108, 6, _s0); }
        strcpy(_s1, _T10P533CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P533C mtab");
        }
        for (long _i6109 = 0; _i6109 < _T10P533CC_N; _i6109++) {
            b = _T10P533CC[_i6109][0]; v = _T10P533CC[_i6109][1];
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
        { uint8_t _b6110[8];
        _b6110[0] = (uint8_t)((pay[32]));
        _b6110[1] = (uint8_t)((pay[33]));
        _b6110[2] = (uint8_t)((pay[34]));
        _b6110[3] = (uint8_t)((pay[35]));
        _b6110[4] = (uint8_t)((pay[80]));
        _b6110[5] = (uint8_t)((pay[81]));
        _b6110[6] = (uint8_t)((pay[82]));
        _b6110[7] = (uint8_t)((pay[83]));
        hex_of(_b6110, 8, _s0); }
        strcpy(_s1, _T10P533M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P533Q mtab");
        }
        { uint8_t _b6111[4];
        _b6111[0] = (uint8_t)((pay[84]));
        _b6111[1] = (uint8_t)((pay[85]));
        _b6111[2] = (uint8_t)((pay[86]));
        _b6111[3] = (uint8_t)((pay[87]));
        hex_of(_b6111, 4, _s0); }
        strcpy(_s1, _T10P533QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P533Q rtab");
        }
        for (long _i6112 = 0; _i6112 < _T10P533QC_N; _i6112++) {
            b = _T10P533QC[_i6112][0]; v = _T10P533QC[_i6112][1];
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
        { uint8_t _b6113[7];
        _b6113[0] = (uint8_t)((pay[40]));
        _b6113[1] = (uint8_t)((pay[41]));
        _b6113[2] = (uint8_t)((pay[42]));
        _b6113[3] = (uint8_t)((pay[80]));
        _b6113[4] = (uint8_t)((pay[81]));
        _b6113[5] = (uint8_t)((pay[82]));
        _b6113[6] = (uint8_t)((pay[83]));
        hex_of(_b6113, 7, _s0); }
        strcpy(_s1, _T10P533RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P533R mtab");
        }
        { uint8_t _b6114[8];
        _b6114[0] = (uint8_t)((pay[32]));
        _b6114[1] = (uint8_t)((pay[33]));
        _b6114[2] = (uint8_t)((pay[34]));
        _b6114[3] = (uint8_t)((pay[35]));
        _b6114[4] = (uint8_t)((pay[76]));
        _b6114[5] = (uint8_t)((pay[77]));
        _b6114[6] = (uint8_t)((pay[78]));
        _b6114[7] = (uint8_t)((pay[79]));
        hex_of(_b6114, 8, _s0); }
        strcpy(_s1, _T10P533RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P533R qtab");
        }
        for (long _i6115 = 0; _i6115 < _T10P533RC_N; _i6115++) {
            b = _T10P533RC[_i6115][0]; v = _T10P533RC[_i6115][1];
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
        { uint8_t _b6116[9];
        _b6116[0] = (uint8_t)((pay[4]));
        _b6116[1] = (uint8_t)((pay[40]));
        _b6116[2] = (uint8_t)((pay[41]));
        _b6116[3] = (uint8_t)((pay[46]));
        _b6116[4] = (uint8_t)((pay[47]));
        _b6116[5] = (uint8_t)((pay[80]));
        _b6116[6] = (uint8_t)((pay[81]));
        _b6116[7] = (uint8_t)((pay[82]));
        _b6116[8] = (uint8_t)((pay[83]));
        hex_of(_b6116, 9, _s0); }
        strcpy(_s1, _T10P534AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P534A mtab");
        }
        for (long _i6117 = 0; _i6117 < _T10P534AC_N; _i6117++) {
            b = _T10P534AC[_i6117][0]; v = _T10P534AC[_i6117][1];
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
        { uint8_t _b6118[5];
        _b6118[0] = (uint8_t)((pay[4]));
        _b6118[1] = (uint8_t)((pay[84]));
        _b6118[2] = (uint8_t)((pay[85]));
        _b6118[3] = (uint8_t)((pay[86]));
        _b6118[4] = (uint8_t)((pay[87]));
        hex_of(_b6118, 5, _s0); }
        strcpy(_s1, _T10P534CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P534C mtab");
        }
        for (long _i6119 = 0; _i6119 < _T10P534CC_N; _i6119++) {
            b = _T10P534CC[_i6119][0]; v = _T10P534CC[_i6119][1];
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
        { uint8_t _b6120[8];
        _b6120[0] = (uint8_t)((pay[52]));
        _b6120[1] = (uint8_t)((pay[53]));
        _b6120[2] = (uint8_t)((pay[54]));
        _b6120[3] = (uint8_t)((pay[55]));
        _b6120[4] = (uint8_t)((pay[80]));
        _b6120[5] = (uint8_t)((pay[81]));
        _b6120[6] = (uint8_t)((pay[82]));
        _b6120[7] = (uint8_t)((pay[83]));
        hex_of(_b6120, 8, _s0); }
        strcpy(_s1, _T10P534M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P534Q mtab");
        }
        { uint8_t _b6121[2];
        _b6121[0] = (uint8_t)((pay[84]));
        _b6121[1] = (uint8_t)((pay[85]));
        hex_of(_b6121, 2, _s0); }
        strcpy(_s1, _T10P534QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P534Q rtab");
        }
        for (long _i6122 = 0; _i6122 < _T10P534QC_N; _i6122++) {
            b = _T10P534QC[_i6122][0]; v = _T10P534QC[_i6122][1];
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
        { uint8_t _b6123[8];
        _b6123[0] = (uint8_t)((pay[52]));
        _b6123[1] = (uint8_t)((pay[53]));
        _b6123[2] = (uint8_t)((pay[54]));
        _b6123[3] = (uint8_t)((pay[55]));
        _b6123[4] = (uint8_t)((pay[80]));
        _b6123[5] = (uint8_t)((pay[81]));
        _b6123[6] = (uint8_t)((pay[82]));
        _b6123[7] = (uint8_t)((pay[83]));
        hex_of(_b6123, 8, _s0); }
        strcpy(_s1, _T10P534RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P534R mtab");
        }
        { uint8_t _b6124[8];
        _b6124[0] = (uint8_t)((pay[48]));
        _b6124[1] = (uint8_t)((pay[49]));
        _b6124[2] = (uint8_t)((pay[50]));
        _b6124[3] = (uint8_t)((pay[51]));
        _b6124[4] = (uint8_t)((pay[76]));
        _b6124[5] = (uint8_t)((pay[77]));
        _b6124[6] = (uint8_t)((pay[78]));
        _b6124[7] = (uint8_t)((pay[79]));
        hex_of(_b6124, 8, _s0); }
        strcpy(_s1, _T10P534RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P534R qtab");
        }
        for (long _i6125 = 0; _i6125 < _T10P534RC_N; _i6125++) {
            b = _T10P534RC[_i6125][0]; v = _T10P534RC[_i6125][1];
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
        { uint8_t _b6126[10];
        _b6126[0] = (uint8_t)((pay[0]));
        _b6126[1] = (uint8_t)((pay[1]));
        _b6126[2] = (uint8_t)((pay[4]));
        _b6126[3] = (uint8_t)((pay[10]));
        _b6126[4] = (uint8_t)((pay[11]));
        _b6126[5] = (uint8_t)((pay[12]));
        _b6126[6] = (uint8_t)((pay[80]));
        _b6126[7] = (uint8_t)((pay[81]));
        _b6126[8] = (uint8_t)((pay[82]));
        _b6126[9] = (uint8_t)((pay[83]));
        hex_of(_b6126, 10, _s0); }
        strcpy(_s1, _T10P535AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P535A mtab");
        }
        for (long _i6127 = 0; _i6127 < _T10P535AC_N; _i6127++) {
            b = _T10P535AC[_i6127][0]; v = _T10P535AC[_i6127][1];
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
        { uint8_t _b6128[5];
        _b6128[0] = (uint8_t)((pay[4]));
        _b6128[1] = (uint8_t)((pay[84]));
        _b6128[2] = (uint8_t)((pay[85]));
        _b6128[3] = (uint8_t)((pay[86]));
        _b6128[4] = (uint8_t)((pay[87]));
        hex_of(_b6128, 5, _s0); }
        strcpy(_s1, _T10P535CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P535C mtab");
        }
        for (long _i6129 = 0; _i6129 < _T10P535CC_N; _i6129++) {
            b = _T10P535CC[_i6129][0]; v = _T10P535CC[_i6129][1];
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
        { uint8_t _b6130[6];
        _b6130[0] = (uint8_t)((pay[20]));
        _b6130[1] = (uint8_t)((pay[21]));
        _b6130[2] = (uint8_t)((pay[80]));
        _b6130[3] = (uint8_t)((pay[81]));
        _b6130[4] = (uint8_t)((pay[82]));
        _b6130[5] = (uint8_t)((pay[83]));
        hex_of(_b6130, 6, _s0); }
        strcpy(_s1, _T10P535M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P535Q mtab");
        }
        { uint8_t _b6131[1];
        _b6131[0] = (uint8_t)((pay[84]));
        hex_of(_b6131, 1, _s0); }
        strcpy(_s1, _T10P535QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P535Q rtab");
        }
        for (long _i6132 = 0; _i6132 < _T10P535QC_N; _i6132++) {
            b = _T10P535QC[_i6132][0]; v = _T10P535QC[_i6132][1];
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
        { uint8_t _b6133[8];
        _b6133[0] = (uint8_t)((pay[1]));
        _b6133[1] = (uint8_t)((pay[2]));
        _b6133[2] = (uint8_t)((pay[26]));
        _b6133[3] = (uint8_t)((pay[27]));
        _b6133[4] = (uint8_t)((pay[80]));
        _b6133[5] = (uint8_t)((pay[81]));
        _b6133[6] = (uint8_t)((pay[82]));
        _b6133[7] = (uint8_t)((pay[83]));
        hex_of(_b6133, 8, _s0); }
        strcpy(_s1, _T10P535RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P535R mtab");
        }
        { uint8_t _b6134[6];
        _b6134[0] = (uint8_t)((pay[20]));
        _b6134[1] = (uint8_t)((pay[21]));
        _b6134[2] = (uint8_t)((pay[76]));
        _b6134[3] = (uint8_t)((pay[77]));
        _b6134[4] = (uint8_t)((pay[78]));
        _b6134[5] = (uint8_t)((pay[79]));
        hex_of(_b6134, 6, _s0); }
        strcpy(_s1, _T10P535RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P535R qtab");
        }
        for (long _i6135 = 0; _i6135 < _T10P535RC_N; _i6135++) {
            b = _T10P535RC[_i6135][0]; v = _T10P535RC[_i6135][1];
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
        { uint8_t _b6136[10];
        _b6136[0] = (uint8_t)((pay[4]));
        _b6136[1] = (uint8_t)((pay[32]));
        _b6136[2] = (uint8_t)((pay[33]));
        _b6136[3] = (uint8_t)((pay[34]));
        _b6136[4] = (uint8_t)((pay[35]));
        _b6136[5] = (uint8_t)((pay[36]));
        _b6136[6] = (uint8_t)((pay[80]));
        _b6136[7] = (uint8_t)((pay[81]));
        _b6136[8] = (uint8_t)((pay[82]));
        _b6136[9] = (uint8_t)((pay[83]));
        hex_of(_b6136, 10, _s0); }
        strcpy(_s1, _T10P536AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P536A mtab");
        }
        for (long _i6137 = 0; _i6137 < _T10P536AC_N; _i6137++) {
            b = _T10P536AC[_i6137][0]; v = _T10P536AC[_i6137][1];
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
        { uint8_t _b6138[5];
        _b6138[0] = (uint8_t)((pay[4]));
        _b6138[1] = (uint8_t)((pay[84]));
        _b6138[2] = (uint8_t)((pay[85]));
        _b6138[3] = (uint8_t)((pay[86]));
        _b6138[4] = (uint8_t)((pay[87]));
        hex_of(_b6138, 5, _s0); }
        strcpy(_s1, _T10P536CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P536C mtab");
        }
        for (long _i6139 = 0; _i6139 < _T10P536CC_N; _i6139++) {
            b = _T10P536CC[_i6139][0]; v = _T10P536CC[_i6139][1];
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
        { uint8_t _b6140[7];
        _b6140[0] = (uint8_t)((pay[40]));
        _b6140[1] = (uint8_t)((pay[41]));
        _b6140[2] = (uint8_t)((pay[42]));
        _b6140[3] = (uint8_t)((pay[80]));
        _b6140[4] = (uint8_t)((pay[81]));
        _b6140[5] = (uint8_t)((pay[82]));
        _b6140[6] = (uint8_t)((pay[83]));
        hex_of(_b6140, 7, _s0); }
        strcpy(_s1, _T10P536M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P536Q mtab");
        }
        { uint8_t _b6141[4];
        _b6141[0] = (uint8_t)((pay[84]));
        _b6141[1] = (uint8_t)((pay[85]));
        _b6141[2] = (uint8_t)((pay[86]));
        _b6141[3] = (uint8_t)((pay[87]));
        hex_of(_b6141, 4, _s0); }
        strcpy(_s1, _T10P536QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P536Q rtab");
        }
        for (long _i6142 = 0; _i6142 < _T10P536QC_N; _i6142++) {
            b = _T10P536QC[_i6142][0]; v = _T10P536QC[_i6142][1];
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
        { uint8_t _b6143[10];
        _b6143[0] = (uint8_t)((pay[22]));
        _b6143[1] = (uint8_t)((pay[30]));
        _b6143[2] = (uint8_t)((pay[31]));
        _b6143[3] = (uint8_t)((pay[39]));
        _b6143[4] = (uint8_t)((pay[46]));
        _b6143[5] = (uint8_t)((pay[47]));
        _b6143[6] = (uint8_t)((pay[80]));
        _b6143[7] = (uint8_t)((pay[81]));
        _b6143[8] = (uint8_t)((pay[82]));
        _b6143[9] = (uint8_t)((pay[83]));
        hex_of(_b6143, 10, _s0); }
        strcpy(_s1, _T10P536RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P536R mtab");
        }
        { uint8_t _b6144[7];
        _b6144[0] = (uint8_t)((pay[40]));
        _b6144[1] = (uint8_t)((pay[41]));
        _b6144[2] = (uint8_t)((pay[42]));
        _b6144[3] = (uint8_t)((pay[76]));
        _b6144[4] = (uint8_t)((pay[77]));
        _b6144[5] = (uint8_t)((pay[78]));
        _b6144[6] = (uint8_t)((pay[79]));
        hex_of(_b6144, 7, _s0); }
        strcpy(_s1, _T10P536RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P536R qtab");
        }
        for (long _i6145 = 0; _i6145 < _T10P536RC_N; _i6145++) {
            b = _T10P536RC[_i6145][0]; v = _T10P536RC[_i6145][1];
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
        { uint8_t _b6146[8];
        _b6146[0] = (uint8_t)((pay[4]));
        _b6146[1] = (uint8_t)((pay[52]));
        _b6146[2] = (uint8_t)((pay[53]));
        _b6146[3] = (uint8_t)((pay[54]));
        _b6146[4] = (uint8_t)((pay[80]));
        _b6146[5] = (uint8_t)((pay[81]));
        _b6146[6] = (uint8_t)((pay[82]));
        _b6146[7] = (uint8_t)((pay[83]));
        hex_of(_b6146, 8, _s0); }
        strcpy(_s1, _T10P537AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P537A mtab");
        }
        for (long _i6147 = 0; _i6147 < _T10P537AC_N; _i6147++) {
            b = _T10P537AC[_i6147][0]; v = _T10P537AC[_i6147][1];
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
        { uint8_t _b6148[5];
        _b6148[0] = (uint8_t)((pay[4]));
        _b6148[1] = (uint8_t)((pay[84]));
        _b6148[2] = (uint8_t)((pay[85]));
        _b6148[3] = (uint8_t)((pay[86]));
        _b6148[4] = (uint8_t)((pay[87]));
        hex_of(_b6148, 5, _s0); }
        strcpy(_s1, _T10P537CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P537C mtab");
        }
        for (long _i6149 = 0; _i6149 < _T10P537CC_N; _i6149++) {
            b = _T10P537CC[_i6149][0]; v = _T10P537CC[_i6149][1];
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
        { uint8_t _b6150[6];
        _b6150[0] = (uint8_t)((pay[52]));
        _b6150[1] = (uint8_t)((pay[53]));
        _b6150[2] = (uint8_t)((pay[80]));
        _b6150[3] = (uint8_t)((pay[81]));
        _b6150[4] = (uint8_t)((pay[82]));
        _b6150[5] = (uint8_t)((pay[83]));
        hex_of(_b6150, 6, _s0); }
        strcpy(_s1, _T10P537M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P537Q mtab");
        }
        { uint8_t _b6151[4];
        _b6151[0] = (uint8_t)((pay[84]));
        _b6151[1] = (uint8_t)((pay[85]));
        _b6151[2] = (uint8_t)((pay[86]));
        _b6151[3] = (uint8_t)((pay[87]));
        hex_of(_b6151, 4, _s0); }
        strcpy(_s1, _T10P537QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P537Q rtab");
        }
        for (long _i6152 = 0; _i6152 < _T10P537QC_N; _i6152++) {
            b = _T10P537QC[_i6152][0]; v = _T10P537QC[_i6152][1];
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
        { uint8_t _b6153[10];
        _b6153[0] = (uint8_t)((pay[0]));
        _b6153[1] = (uint8_t)((pay[9]));
        _b6153[2] = (uint8_t)((pay[10]));
        _b6153[3] = (uint8_t)((pay[11]));
        _b6153[4] = (uint8_t)((pay[12]));
        _b6153[5] = (uint8_t)((pay[13]));
        _b6153[6] = (uint8_t)((pay[80]));
        _b6153[7] = (uint8_t)((pay[81]));
        _b6153[8] = (uint8_t)((pay[82]));
        _b6153[9] = (uint8_t)((pay[83]));
        hex_of(_b6153, 10, _s0); }
        strcpy(_s1, _T10P537RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P537R mtab");
        }
        { uint8_t _b6154[6];
        _b6154[0] = (uint8_t)((pay[52]));
        _b6154[1] = (uint8_t)((pay[53]));
        _b6154[2] = (uint8_t)((pay[76]));
        _b6154[3] = (uint8_t)((pay[77]));
        _b6154[4] = (uint8_t)((pay[78]));
        _b6154[5] = (uint8_t)((pay[79]));
        hex_of(_b6154, 6, _s0); }
        strcpy(_s1, _T10P537RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P537R qtab");
        }
        for (long _i6155 = 0; _i6155 < _T10P537RC_N; _i6155++) {
            b = _T10P537RC[_i6155][0]; v = _T10P537RC[_i6155][1];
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
        { uint8_t _b6156[9];
        _b6156[0] = (uint8_t)((pay[4]));
        _b6156[1] = (uint8_t)((pay[20]));
        _b6156[2] = (uint8_t)((pay[21]));
        _b6156[3] = (uint8_t)((pay[22]));
        _b6156[4] = (uint8_t)((pay[23]));
        _b6156[5] = (uint8_t)((pay[80]));
        _b6156[6] = (uint8_t)((pay[81]));
        _b6156[7] = (uint8_t)((pay[82]));
        _b6156[8] = (uint8_t)((pay[83]));
        hex_of(_b6156, 9, _s0); }
        strcpy(_s1, _T10P538AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P538A mtab");
        }
        for (long _i6157 = 0; _i6157 < _T10P538AC_N; _i6157++) {
            b = _T10P538AC[_i6157][0]; v = _T10P538AC[_i6157][1];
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
        { uint8_t _b6158[5];
        _b6158[0] = (uint8_t)((pay[4]));
        _b6158[1] = (uint8_t)((pay[84]));
        _b6158[2] = (uint8_t)((pay[85]));
        _b6158[3] = (uint8_t)((pay[86]));
        _b6158[4] = (uint8_t)((pay[87]));
        hex_of(_b6158, 5, _s0); }
        strcpy(_s1, _T10P538CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P538C mtab");
        }
        for (long _i6159 = 0; _i6159 < _T10P538CC_N; _i6159++) {
            b = _T10P538CC[_i6159][0]; v = _T10P538CC[_i6159][1];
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
        { uint8_t _b6160[8];
        _b6160[0] = (uint8_t)((pay[0]));
        _b6160[1] = (uint8_t)((pay[1]));
        _b6160[2] = (uint8_t)((pay[19]));
        _b6160[3] = (uint8_t)((pay[27]));
        _b6160[4] = (uint8_t)((pay[80]));
        _b6160[5] = (uint8_t)((pay[81]));
        _b6160[6] = (uint8_t)((pay[82]));
        _b6160[7] = (uint8_t)((pay[83]));
        hex_of(_b6160, 8, _s0); }
        strcpy(_s1, _T10P538M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P538Q mtab");
        }
        { uint8_t _b6161[4];
        _b6161[0] = (uint8_t)((pay[84]));
        _b6161[1] = (uint8_t)((pay[85]));
        _b6161[2] = (uint8_t)((pay[86]));
        _b6161[3] = (uint8_t)((pay[87]));
        hex_of(_b6161, 4, _s0); }
        strcpy(_s1, _T10P538QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P538Q rtab");
        }
        for (long _i6162 = 0; _i6162 < _T10P538QC_N; _i6162++) {
            b = _T10P538QC[_i6162][0]; v = _T10P538QC[_i6162][1];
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
        { uint8_t _b6163[9];
        _b6163[0] = (uint8_t)((pay[32]));
        _b6163[1] = (uint8_t)((pay[33]));
        _b6163[2] = (uint8_t)((pay[34]));
        _b6163[3] = (uint8_t)((pay[35]));
        _b6163[4] = (uint8_t)((pay[36]));
        _b6163[5] = (uint8_t)((pay[76]));
        _b6163[6] = (uint8_t)((pay[77]));
        _b6163[7] = (uint8_t)((pay[78]));
        _b6163[8] = (uint8_t)((pay[79]));
        hex_of(_b6163, 9, _s0); }
        strcpy(_s1, _T10P538RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P538R mtab");
        }
        { uint8_t _b6164[8];
        _b6164[0] = (uint8_t)((pay[21]));
        _b6164[1] = (uint8_t)((pay[22]));
        _b6164[2] = (uint8_t)((pay[26]));
        _b6164[3] = (uint8_t)((pay[27]));
        _b6164[4] = (uint8_t)((pay[80]));
        _b6164[5] = (uint8_t)((pay[81]));
        _b6164[6] = (uint8_t)((pay[82]));
        _b6164[7] = (uint8_t)((pay[83]));
        hex_of(_b6164, 8, _s0); }
        strcpy(_s1, _T10P538RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P538R qtab");
        }
        for (long _i6165 = 0; _i6165 < _T10P538RC_N; _i6165++) {
            b = _T10P538RC[_i6165][0]; v = _T10P538RC[_i6165][1];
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
        { uint8_t _b6166[8];
        _b6166[0] = (uint8_t)((pay[4]));
        _b6166[1] = (uint8_t)((pay[40]));
        _b6166[2] = (uint8_t)((pay[41]));
        _b6166[3] = (uint8_t)((pay[42]));
        _b6166[4] = (uint8_t)((pay[80]));
        _b6166[5] = (uint8_t)((pay[81]));
        _b6166[6] = (uint8_t)((pay[82]));
        _b6166[7] = (uint8_t)((pay[83]));
        hex_of(_b6166, 8, _s0); }
        strcpy(_s1, _T10P539AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P539A mtab");
        }
        for (long _i6167 = 0; _i6167 < _T10P539AC_N; _i6167++) {
            b = _T10P539AC[_i6167][0]; v = _T10P539AC[_i6167][1];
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
        { uint8_t _b6168[6];
        _b6168[0] = (uint8_t)((pay[4]));
        _b6168[1] = (uint8_t)((pay[40]));
        _b6168[2] = (uint8_t)((pay[84]));
        _b6168[3] = (uint8_t)((pay[85]));
        _b6168[4] = (uint8_t)((pay[86]));
        _b6168[5] = (uint8_t)((pay[87]));
        hex_of(_b6168, 6, _s0); }
        strcpy(_s1, _T10P539CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P539C mtab");
        }
        for (long _i6169 = 0; _i6169 < _T10P539CC_N; _i6169++) {
            b = _T10P539CC[_i6169][0]; v = _T10P539CC[_i6169][1];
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
        { uint8_t _b6170[9];
        _b6170[0] = (uint8_t)((pay[40]));
        _b6170[1] = (uint8_t)((pay[41]));
        _b6170[2] = (uint8_t)((pay[42]));
        _b6170[3] = (uint8_t)((pay[46]));
        _b6170[4] = (uint8_t)((pay[47]));
        _b6170[5] = (uint8_t)((pay[80]));
        _b6170[6] = (uint8_t)((pay[81]));
        _b6170[7] = (uint8_t)((pay[82]));
        _b6170[8] = (uint8_t)((pay[83]));
        hex_of(_b6170, 9, _s0); }
        strcpy(_s1, _T10P539M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P539Q mtab");
        }
        { uint8_t _b6171[3];
        _b6171[0] = (uint8_t)((pay[84]));
        _b6171[1] = (uint8_t)((pay[85]));
        _b6171[2] = (uint8_t)((pay[86]));
        hex_of(_b6171, 3, _s0); }
        strcpy(_s1, _T10P539QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P539Q rtab");
        }
        for (long _i6172 = 0; _i6172 < _T10P539QC_N; _i6172++) {
            b = _T10P539QC[_i6172][0]; v = _T10P539QC[_i6172][1];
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
        { uint8_t _b6173[8];
        _b6173[0] = (uint8_t)((pay[52]));
        _b6173[1] = (uint8_t)((pay[53]));
        _b6173[2] = (uint8_t)((pay[54]));
        _b6173[3] = (uint8_t)((pay[55]));
        _b6173[4] = (uint8_t)((pay[76]));
        _b6173[5] = (uint8_t)((pay[77]));
        _b6173[6] = (uint8_t)((pay[78]));
        _b6173[7] = (uint8_t)((pay[79]));
        hex_of(_b6173, 8, _s0); }
        strcpy(_s1, _T10P539RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P539R mtab");
        }
        { uint8_t _b6174[8];
        _b6174[0] = (uint8_t)((pay[44]));
        _b6174[1] = (uint8_t)((pay[45]));
        _b6174[2] = (uint8_t)((pay[46]));
        _b6174[3] = (uint8_t)((pay[47]));
        _b6174[4] = (uint8_t)((pay[80]));
        _b6174[5] = (uint8_t)((pay[81]));
        _b6174[6] = (uint8_t)((pay[82]));
        _b6174[7] = (uint8_t)((pay[83]));
        hex_of(_b6174, 8, _s0); }
        strcpy(_s1, _T10P539RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P539R qtab");
        }
        for (long _i6175 = 0; _i6175 < _T10P539RC_N; _i6175++) {
            b = _T10P539RC[_i6175][0]; v = _T10P539RC[_i6175][1];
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
        { uint8_t _b6176[9];
        _b6176[0] = (uint8_t)((pay[4]));
        _b6176[1] = (uint8_t)((pay[5]));
        _b6176[2] = (uint8_t)((pay[52]));
        _b6176[3] = (uint8_t)((pay[53]));
        _b6176[4] = (uint8_t)((pay[54]));
        _b6176[5] = (uint8_t)((pay[80]));
        _b6176[6] = (uint8_t)((pay[81]));
        _b6176[7] = (uint8_t)((pay[82]));
        _b6176[8] = (uint8_t)((pay[83]));
        hex_of(_b6176, 9, _s0); }
        strcpy(_s1, _T10P540AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P540A mtab");
        }
        for (long _i6177 = 0; _i6177 < _T10P540AC_N; _i6177++) {
            b = _T10P540AC[_i6177][0]; v = _T10P540AC[_i6177][1];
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
        { uint8_t _b6178[5];
        _b6178[0] = (uint8_t)((pay[4]));
        _b6178[1] = (uint8_t)((pay[84]));
        _b6178[2] = (uint8_t)((pay[85]));
        _b6178[3] = (uint8_t)((pay[86]));
        _b6178[4] = (uint8_t)((pay[87]));
        hex_of(_b6178, 5, _s0); }
        strcpy(_s1, _T10P540CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P540C mtab");
        }
        for (long _i6179 = 0; _i6179 < _T10P540CC_N; _i6179++) {
            b = _T10P540CC[_i6179][0]; v = _T10P540CC[_i6179][1];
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
        { uint8_t _b6180[9];
        _b6180[0] = (uint8_t)((pay[0]));
        _b6180[1] = (uint8_t)((pay[1]));
        _b6180[2] = (uint8_t)((pay[10]));
        _b6180[3] = (uint8_t)((pay[11]));
        _b6180[4] = (uint8_t)((pay[12]));
        _b6180[5] = (uint8_t)((pay[80]));
        _b6180[6] = (uint8_t)((pay[81]));
        _b6180[7] = (uint8_t)((pay[82]));
        _b6180[8] = (uint8_t)((pay[83]));
        hex_of(_b6180, 9, _s0); }
        strcpy(_s1, _T10P540M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P540Q mtab");
        }
        { uint8_t _b6181[4];
        _b6181[0] = (uint8_t)((pay[84]));
        _b6181[1] = (uint8_t)((pay[85]));
        _b6181[2] = (uint8_t)((pay[86]));
        _b6181[3] = (uint8_t)((pay[87]));
        hex_of(_b6181, 4, _s0); }
        strcpy(_s1, _T10P540QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P540Q rtab");
        }
        for (long _i6182 = 0; _i6182 < _T10P540QC_N; _i6182++) {
            b = _T10P540QC[_i6182][0]; v = _T10P540QC[_i6182][1];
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
        { uint8_t _b6183[7];
        _b6183[0] = (uint8_t)((pay[16]));
        _b6183[1] = (uint8_t)((pay[17]));
        _b6183[2] = (uint8_t)((pay[18]));
        _b6183[3] = (uint8_t)((pay[80]));
        _b6183[4] = (uint8_t)((pay[81]));
        _b6183[5] = (uint8_t)((pay[82]));
        _b6183[6] = (uint8_t)((pay[83]));
        hex_of(_b6183, 7, _s0); }
        strcpy(_s1, _T10P540RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P540R mtab");
        }
        { uint8_t _b6184[9];
        _b6184[0] = (uint8_t)((pay[0]));
        _b6184[1] = (uint8_t)((pay[1]));
        _b6184[2] = (uint8_t)((pay[10]));
        _b6184[3] = (uint8_t)((pay[11]));
        _b6184[4] = (uint8_t)((pay[12]));
        _b6184[5] = (uint8_t)((pay[76]));
        _b6184[6] = (uint8_t)((pay[77]));
        _b6184[7] = (uint8_t)((pay[78]));
        _b6184[8] = (uint8_t)((pay[79]));
        hex_of(_b6184, 9, _s0); }
        strcpy(_s1, _T10P540RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P540R qtab");
        }
        for (long _i6185 = 0; _i6185 < _T10P540RC_N; _i6185++) {
            b = _T10P540RC[_i6185][0]; v = _T10P540RC[_i6185][1];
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
        { uint8_t _b6186[11];
        _b6186[0] = (uint8_t)((pay[0]));
        _b6186[1] = (uint8_t)((pay[1]));
        _b6186[2] = (uint8_t)((pay[2]));
        _b6186[3] = (uint8_t)((pay[4]));
        _b6186[4] = (uint8_t)((pay[19]));
        _b6186[5] = (uint8_t)((pay[27]));
        _b6186[6] = (uint8_t)((pay[32]));
        _b6186[7] = (uint8_t)((pay[80]));
        _b6186[8] = (uint8_t)((pay[81]));
        _b6186[9] = (uint8_t)((pay[82]));
        _b6186[10] = (uint8_t)((pay[83]));
        hex_of(_b6186, 11, _s0); }
        strcpy(_s1, _T10P541AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P541A mtab");
        }
        for (long _i6187 = 0; _i6187 < _T10P541AC_N; _i6187++) {
            b = _T10P541AC[_i6187][0]; v = _T10P541AC[_i6187][1];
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
        { uint8_t _b6188[5];
        _b6188[0] = (uint8_t)((pay[4]));
        _b6188[1] = (uint8_t)((pay[84]));
        _b6188[2] = (uint8_t)((pay[85]));
        _b6188[3] = (uint8_t)((pay[86]));
        _b6188[4] = (uint8_t)((pay[87]));
        hex_of(_b6188, 5, _s0); }
        strcpy(_s1, _T10P541CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P541C mtab");
        }
        for (long _i6189 = 0; _i6189 < _T10P541CC_N; _i6189++) {
            b = _T10P541CC[_i6189][0]; v = _T10P541CC[_i6189][1];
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
        { uint8_t _b6190[7];
        _b6190[0] = (uint8_t)((pay[32]));
        _b6190[1] = (uint8_t)((pay[33]));
        _b6190[2] = (uint8_t)((pay[34]));
        _b6190[3] = (uint8_t)((pay[80]));
        _b6190[4] = (uint8_t)((pay[81]));
        _b6190[5] = (uint8_t)((pay[82]));
        _b6190[6] = (uint8_t)((pay[83]));
        hex_of(_b6190, 7, _s0); }
        strcpy(_s1, _T10P541M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P541Q mtab");
        }
        { uint8_t _b6191[2];
        _b6191[0] = (uint8_t)((pay[84]));
        _b6191[1] = (uint8_t)((pay[85]));
        hex_of(_b6191, 2, _s0); }
        strcpy(_s1, _T10P541QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P541Q rtab");
        }
        for (long _i6192 = 0; _i6192 < _T10P541QC_N; _i6192++) {
            b = _T10P541QC[_i6192][0]; v = _T10P541QC[_i6192][1];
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
        { uint8_t _b6193[6];
        _b6193[0] = (uint8_t)((pay[40]));
        _b6193[1] = (uint8_t)((pay[41]));
        _b6193[2] = (uint8_t)((pay[80]));
        _b6193[3] = (uint8_t)((pay[81]));
        _b6193[4] = (uint8_t)((pay[82]));
        _b6193[5] = (uint8_t)((pay[83]));
        hex_of(_b6193, 6, _s0); }
        strcpy(_s1, _T10P541RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P541R mtab");
        }
        { uint8_t _b6194[7];
        _b6194[0] = (uint8_t)((pay[32]));
        _b6194[1] = (uint8_t)((pay[33]));
        _b6194[2] = (uint8_t)((pay[34]));
        _b6194[3] = (uint8_t)((pay[76]));
        _b6194[4] = (uint8_t)((pay[77]));
        _b6194[5] = (uint8_t)((pay[78]));
        _b6194[6] = (uint8_t)((pay[79]));
        hex_of(_b6194, 7, _s0); }
        strcpy(_s1, _T10P541RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P541R qtab");
        }
        for (long _i6195 = 0; _i6195 < _T10P541RC_N; _i6195++) {
            b = _T10P541RC[_i6195][0]; v = _T10P541RC[_i6195][1];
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
        { uint8_t _b6196[8];
        _b6196[0] = (uint8_t)((pay[4]));
        _b6196[1] = (uint8_t)((pay[41]));
        _b6196[2] = (uint8_t)((pay[46]));
        _b6196[3] = (uint8_t)((pay[47]));
        _b6196[4] = (uint8_t)((pay[80]));
        _b6196[5] = (uint8_t)((pay[81]));
        _b6196[6] = (uint8_t)((pay[82]));
        _b6196[7] = (uint8_t)((pay[83]));
        hex_of(_b6196, 8, _s0); }
        strcpy(_s1, _T10P542AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P542A mtab");
        }
        for (long _i6197 = 0; _i6197 < _T10P542AC_N; _i6197++) {
            b = _T10P542AC[_i6197][0]; v = _T10P542AC[_i6197][1];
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
        { uint8_t _b6198[5];
        _b6198[0] = (uint8_t)((pay[4]));
        _b6198[1] = (uint8_t)((pay[84]));
        _b6198[2] = (uint8_t)((pay[85]));
        _b6198[3] = (uint8_t)((pay[86]));
        _b6198[4] = (uint8_t)((pay[87]));
        hex_of(_b6198, 5, _s0); }
        strcpy(_s1, _T10P542CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P542C mtab");
        }
        for (long _i6199 = 0; _i6199 < _T10P542CC_N; _i6199++) {
            b = _T10P542CC[_i6199][0]; v = _T10P542CC[_i6199][1];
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
        { uint8_t _b6200[8];
        _b6200[0] = (uint8_t)((pay[52]));
        _b6200[1] = (uint8_t)((pay[53]));
        _b6200[2] = (uint8_t)((pay[54]));
        _b6200[3] = (uint8_t)((pay[55]));
        _b6200[4] = (uint8_t)((pay[80]));
        _b6200[5] = (uint8_t)((pay[81]));
        _b6200[6] = (uint8_t)((pay[82]));
        _b6200[7] = (uint8_t)((pay[83]));
        hex_of(_b6200, 8, _s0); }
        strcpy(_s1, _T10P542M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P542Q mtab");
        }
        { uint8_t _b6201[3];
        _b6201[0] = (uint8_t)((pay[84]));
        _b6201[1] = (uint8_t)((pay[86]));
        _b6201[2] = (uint8_t)((pay[87]));
        hex_of(_b6201, 3, _s0); }
        strcpy(_s1, _T10P542QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P542Q rtab");
        }
        for (long _i6202 = 0; _i6202 < _T10P542QC_N; _i6202++) {
            b = _T10P542QC[_i6202][0]; v = _T10P542QC[_i6202][1];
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
        { uint8_t _b6203[7];
        _b6203[0] = (uint8_t)((pay[52]));
        _b6203[1] = (uint8_t)((pay[53]));
        _b6203[2] = (uint8_t)((pay[54]));
        _b6203[3] = (uint8_t)((pay[80]));
        _b6203[4] = (uint8_t)((pay[81]));
        _b6203[5] = (uint8_t)((pay[82]));
        _b6203[6] = (uint8_t)((pay[83]));
        hex_of(_b6203, 7, _s0); }
        strcpy(_s1, _T10P542RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P542R mtab");
        }
        { uint8_t _b6204[8];
        _b6204[0] = (uint8_t)((pay[48]));
        _b6204[1] = (uint8_t)((pay[49]));
        _b6204[2] = (uint8_t)((pay[50]));
        _b6204[3] = (uint8_t)((pay[51]));
        _b6204[4] = (uint8_t)((pay[76]));
        _b6204[5] = (uint8_t)((pay[77]));
        _b6204[6] = (uint8_t)((pay[78]));
        _b6204[7] = (uint8_t)((pay[79]));
        hex_of(_b6204, 8, _s0); }
        strcpy(_s1, _T10P542RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P542R qtab");
        }
        for (long _i6205 = 0; _i6205 < _T10P542RC_N; _i6205++) {
            b = _T10P542RC[_i6205][0]; v = _T10P542RC[_i6205][1];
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
        { uint8_t _b6206[10];
        _b6206[0] = (uint8_t)((pay[0]));
        _b6206[1] = (uint8_t)((pay[1]));
        _b6206[2] = (uint8_t)((pay[4]));
        _b6206[3] = (uint8_t)((pay[10]));
        _b6206[4] = (uint8_t)((pay[11]));
        _b6206[5] = (uint8_t)((pay[12]));
        _b6206[6] = (uint8_t)((pay[80]));
        _b6206[7] = (uint8_t)((pay[81]));
        _b6206[8] = (uint8_t)((pay[82]));
        _b6206[9] = (uint8_t)((pay[83]));
        hex_of(_b6206, 10, _s0); }
        strcpy(_s1, _T10P543AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P543A mtab");
        }
        for (long _i6207 = 0; _i6207 < _T10P543AC_N; _i6207++) {
            b = _T10P543AC[_i6207][0]; v = _T10P543AC[_i6207][1];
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
        { uint8_t _b6208[5];
        _b6208[0] = (uint8_t)((pay[4]));
        _b6208[1] = (uint8_t)((pay[84]));
        _b6208[2] = (uint8_t)((pay[85]));
        _b6208[3] = (uint8_t)((pay[86]));
        _b6208[4] = (uint8_t)((pay[87]));
        hex_of(_b6208, 5, _s0); }
        strcpy(_s1, _T10P543CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P543C mtab");
        }
        for (long _i6209 = 0; _i6209 < _T10P543CC_N; _i6209++) {
            b = _T10P543CC[_i6209][0]; v = _T10P543CC[_i6209][1];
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
        { uint8_t _b6210[6];
        _b6210[0] = (uint8_t)((pay[20]));
        _b6210[1] = (uint8_t)((pay[21]));
        _b6210[2] = (uint8_t)((pay[80]));
        _b6210[3] = (uint8_t)((pay[81]));
        _b6210[4] = (uint8_t)((pay[82]));
        _b6210[5] = (uint8_t)((pay[83]));
        hex_of(_b6210, 6, _s0); }
        strcpy(_s1, _T10P543M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P543Q mtab");
        }
        { uint8_t _b6211[2];
        _b6211[0] = (uint8_t)((pay[84]));
        _b6211[1] = (uint8_t)((pay[85]));
        hex_of(_b6211, 2, _s0); }
        strcpy(_s1, _T10P543QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P543Q rtab");
        }
        for (long _i6212 = 0; _i6212 < _T10P543QC_N; _i6212++) {
            b = _T10P543QC[_i6212][0]; v = _T10P543QC[_i6212][1];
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
        { uint8_t _b6213[10];
        _b6213[0] = (uint8_t)((pay[1]));
        _b6213[1] = (uint8_t)((pay[2]));
        _b6213[2] = (uint8_t)((pay[3]));
        _b6213[3] = (uint8_t)((pay[26]));
        _b6213[4] = (uint8_t)((pay[27]));
        _b6213[5] = (uint8_t)((pay[32]));
        _b6213[6] = (uint8_t)((pay[80]));
        _b6213[7] = (uint8_t)((pay[81]));
        _b6213[8] = (uint8_t)((pay[82]));
        _b6213[9] = (uint8_t)((pay[83]));
        hex_of(_b6213, 10, _s0); }
        strcpy(_s1, _T10P543RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P543R mtab");
        }
        { uint8_t _b6214[6];
        _b6214[0] = (uint8_t)((pay[20]));
        _b6214[1] = (uint8_t)((pay[21]));
        _b6214[2] = (uint8_t)((pay[76]));
        _b6214[3] = (uint8_t)((pay[77]));
        _b6214[4] = (uint8_t)((pay[78]));
        _b6214[5] = (uint8_t)((pay[79]));
        hex_of(_b6214, 6, _s0); }
        strcpy(_s1, _T10P543RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P543R qtab");
        }
        for (long _i6215 = 0; _i6215 < _T10P543RC_N; _i6215++) {
            b = _T10P543RC[_i6215][0]; v = _T10P543RC[_i6215][1];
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
        { uint8_t _b6216[9];
        _b6216[0] = (uint8_t)((pay[4]));
        _b6216[1] = (uint8_t)((pay[32]));
        _b6216[2] = (uint8_t)((pay[33]));
        _b6216[3] = (uint8_t)((pay[34]));
        _b6216[4] = (uint8_t)((pay[35]));
        _b6216[5] = (uint8_t)((pay[80]));
        _b6216[6] = (uint8_t)((pay[81]));
        _b6216[7] = (uint8_t)((pay[82]));
        _b6216[8] = (uint8_t)((pay[83]));
        hex_of(_b6216, 9, _s0); }
        strcpy(_s1, _T10P544AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P544A mtab");
        }
        for (long _i6217 = 0; _i6217 < _T10P544AC_N; _i6217++) {
            b = _T10P544AC[_i6217][0]; v = _T10P544AC[_i6217][1];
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
        { uint8_t _b6218[3];
        _b6218[0] = (uint8_t)((pay[4]));
        _b6218[1] = (uint8_t)((pay[84]));
        _b6218[2] = (uint8_t)((pay[85]));
        hex_of(_b6218, 3, _s0); }
        strcpy(_s1, _T10P544CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P544C mtab");
        }
        for (long _i6219 = 0; _i6219 < _T10P544CC_N; _i6219++) {
            b = _T10P544CC[_i6219][0]; v = _T10P544CC[_i6219][1];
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
        { uint8_t _b6220[6];
        _b6220[0] = (uint8_t)((pay[40]));
        _b6220[1] = (uint8_t)((pay[41]));
        _b6220[2] = (uint8_t)((pay[80]));
        _b6220[3] = (uint8_t)((pay[81]));
        _b6220[4] = (uint8_t)((pay[82]));
        _b6220[5] = (uint8_t)((pay[83]));
        hex_of(_b6220, 6, _s0); }
        strcpy(_s1, _T10P544M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P544Q mtab");
        }
        { uint8_t _b6221[4];
        _b6221[0] = (uint8_t)((pay[84]));
        _b6221[1] = (uint8_t)((pay[85]));
        _b6221[2] = (uint8_t)((pay[86]));
        _b6221[3] = (uint8_t)((pay[87]));
        hex_of(_b6221, 4, _s0); }
        strcpy(_s1, _T10P544QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P544Q rtab");
        }
        for (long _i6222 = 0; _i6222 < _T10P544QC_N; _i6222++) {
            b = _T10P544QC[_i6222][0]; v = _T10P544QC[_i6222][1];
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
        { uint8_t _b6223[9];
        _b6223[0] = (uint8_t)((pay[22]));
        _b6223[1] = (uint8_t)((pay[30]));
        _b6223[2] = (uint8_t)((pay[31]));
        _b6223[3] = (uint8_t)((pay[46]));
        _b6223[4] = (uint8_t)((pay[47]));
        _b6223[5] = (uint8_t)((pay[80]));
        _b6223[6] = (uint8_t)((pay[81]));
        _b6223[7] = (uint8_t)((pay[82]));
        _b6223[8] = (uint8_t)((pay[83]));
        hex_of(_b6223, 9, _s0); }
        strcpy(_s1, _T10P544RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P544R mtab");
        }
        { uint8_t _b6224[6];
        _b6224[0] = (uint8_t)((pay[40]));
        _b6224[1] = (uint8_t)((pay[41]));
        _b6224[2] = (uint8_t)((pay[76]));
        _b6224[3] = (uint8_t)((pay[77]));
        _b6224[4] = (uint8_t)((pay[78]));
        _b6224[5] = (uint8_t)((pay[79]));
        hex_of(_b6224, 6, _s0); }
        strcpy(_s1, _T10P544RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P544R qtab");
        }
        for (long _i6225 = 0; _i6225 < _T10P544RC_N; _i6225++) {
            b = _T10P544RC[_i6225][0]; v = _T10P544RC[_i6225][1];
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
        { uint8_t _b6226[10];
        _b6226[0] = (uint8_t)((pay[4]));
        _b6226[1] = (uint8_t)((pay[51]));
        _b6226[2] = (uint8_t)((pay[52]));
        _b6226[3] = (uint8_t)((pay[53]));
        _b6226[4] = (uint8_t)((pay[54]));
        _b6226[5] = (uint8_t)((pay[55]));
        _b6226[6] = (uint8_t)((pay[80]));
        _b6226[7] = (uint8_t)((pay[81]));
        _b6226[8] = (uint8_t)((pay[82]));
        _b6226[9] = (uint8_t)((pay[83]));
        hex_of(_b6226, 10, _s0); }
        strcpy(_s1, _T10P545AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P545A mtab");
        }
        for (long _i6227 = 0; _i6227 < _T10P545AC_N; _i6227++) {
            b = _T10P545AC[_i6227][0]; v = _T10P545AC[_i6227][1];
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
        { uint8_t _b6228[5];
        _b6228[0] = (uint8_t)((pay[4]));
        _b6228[1] = (uint8_t)((pay[84]));
        _b6228[2] = (uint8_t)((pay[85]));
        _b6228[3] = (uint8_t)((pay[86]));
        _b6228[4] = (uint8_t)((pay[87]));
        hex_of(_b6228, 5, _s0); }
        strcpy(_s1, _T10P545CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P545C mtab");
        }
        for (long _i6229 = 0; _i6229 < _T10P545CC_N; _i6229++) {
            b = _T10P545CC[_i6229][0]; v = _T10P545CC[_i6229][1];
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
        { uint8_t _b6230[6];
        _b6230[0] = (uint8_t)((pay[52]));
        _b6230[1] = (uint8_t)((pay[53]));
        _b6230[2] = (uint8_t)((pay[80]));
        _b6230[3] = (uint8_t)((pay[81]));
        _b6230[4] = (uint8_t)((pay[82]));
        _b6230[5] = (uint8_t)((pay[83]));
        hex_of(_b6230, 6, _s0); }
        strcpy(_s1, _T10P545M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P545Q mtab");
        }
        { uint8_t _b6231[1];
        _b6231[0] = (uint8_t)((pay[84]));
        hex_of(_b6231, 1, _s0); }
        strcpy(_s1, _T10P545QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P545Q rtab");
        }
        for (long _i6232 = 0; _i6232 < _T10P545QC_N; _i6232++) {
            b = _T10P545QC[_i6232][0]; v = _T10P545QC[_i6232][1];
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
        { uint8_t _b6233[7];
        _b6233[0] = (uint8_t)((pay[9]));
        _b6233[1] = (uint8_t)((pay[10]));
        _b6233[2] = (uint8_t)((pay[11]));
        _b6233[3] = (uint8_t)((pay[80]));
        _b6233[4] = (uint8_t)((pay[81]));
        _b6233[5] = (uint8_t)((pay[82]));
        _b6233[6] = (uint8_t)((pay[83]));
        hex_of(_b6233, 7, _s0); }
        strcpy(_s1, _T10P545RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P545R mtab");
        }
        { uint8_t _b6234[6];
        _b6234[0] = (uint8_t)((pay[52]));
        _b6234[1] = (uint8_t)((pay[53]));
        _b6234[2] = (uint8_t)((pay[76]));
        _b6234[3] = (uint8_t)((pay[77]));
        _b6234[4] = (uint8_t)((pay[78]));
        _b6234[5] = (uint8_t)((pay[79]));
        hex_of(_b6234, 6, _s0); }
        strcpy(_s1, _T10P545RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P545R qtab");
        }
        for (long _i6235 = 0; _i6235 < _T10P545RC_N; _i6235++) {
            b = _T10P545RC[_i6235][0]; v = _T10P545RC[_i6235][1];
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
        { uint8_t _b6236[9];
        _b6236[0] = (uint8_t)((pay[4]));
        _b6236[1] = (uint8_t)((pay[20]));
        _b6236[2] = (uint8_t)((pay[21]));
        _b6236[3] = (uint8_t)((pay[22]));
        _b6236[4] = (uint8_t)((pay[23]));
        _b6236[5] = (uint8_t)((pay[80]));
        _b6236[6] = (uint8_t)((pay[81]));
        _b6236[7] = (uint8_t)((pay[82]));
        _b6236[8] = (uint8_t)((pay[83]));
        hex_of(_b6236, 9, _s0); }
        strcpy(_s1, _T10P546AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P546A mtab");
        }
        for (long _i6237 = 0; _i6237 < _T10P546AC_N; _i6237++) {
            b = _T10P546AC[_i6237][0]; v = _T10P546AC[_i6237][1];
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
        { uint8_t _b6238[5];
        _b6238[0] = (uint8_t)((pay[4]));
        _b6238[1] = (uint8_t)((pay[84]));
        _b6238[2] = (uint8_t)((pay[85]));
        _b6238[3] = (uint8_t)((pay[86]));
        _b6238[4] = (uint8_t)((pay[87]));
        hex_of(_b6238, 5, _s0); }
        strcpy(_s1, _T10P546CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P546C mtab");
        }
        for (long _i6239 = 0; _i6239 < _T10P546CC_N; _i6239++) {
            b = _T10P546CC[_i6239][0]; v = _T10P546CC[_i6239][1];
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
        { uint8_t _b6240[9];
        _b6240[0] = (uint8_t)((pay[0]));
        _b6240[1] = (uint8_t)((pay[1]));
        _b6240[2] = (uint8_t)((pay[2]));
        _b6240[3] = (uint8_t)((pay[19]));
        _b6240[4] = (uint8_t)((pay[27]));
        _b6240[5] = (uint8_t)((pay[80]));
        _b6240[6] = (uint8_t)((pay[81]));
        _b6240[7] = (uint8_t)((pay[82]));
        _b6240[8] = (uint8_t)((pay[83]));
        hex_of(_b6240, 9, _s0); }
        strcpy(_s1, _T10P546M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P546Q mtab");
        }
        { uint8_t _b6241[1];
        _b6241[0] = (uint8_t)((pay[84]));
        hex_of(_b6241, 1, _s0); }
        strcpy(_s1, _T10P546QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P546Q rtab");
        }
        for (long _i6242 = 0; _i6242 < _T10P546QC_N; _i6242++) {
            b = _T10P546QC[_i6242][0]; v = _T10P546QC[_i6242][1];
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
        { uint8_t _b6243[8];
        _b6243[0] = (uint8_t)((pay[32]));
        _b6243[1] = (uint8_t)((pay[33]));
        _b6243[2] = (uint8_t)((pay[34]));
        _b6243[3] = (uint8_t)((pay[35]));
        _b6243[4] = (uint8_t)((pay[76]));
        _b6243[5] = (uint8_t)((pay[77]));
        _b6243[6] = (uint8_t)((pay[78]));
        _b6243[7] = (uint8_t)((pay[79]));
        hex_of(_b6243, 8, _s0); }
        strcpy(_s1, _T10P546RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P546R mtab");
        }
        { uint8_t _b6244[8];
        _b6244[0] = (uint8_t)((pay[21]));
        _b6244[1] = (uint8_t)((pay[22]));
        _b6244[2] = (uint8_t)((pay[26]));
        _b6244[3] = (uint8_t)((pay[27]));
        _b6244[4] = (uint8_t)((pay[80]));
        _b6244[5] = (uint8_t)((pay[81]));
        _b6244[6] = (uint8_t)((pay[82]));
        _b6244[7] = (uint8_t)((pay[83]));
        hex_of(_b6244, 8, _s0); }
        strcpy(_s1, _T10P546RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P546R qtab");
        }
        for (long _i6245 = 0; _i6245 < _T10P546RC_N; _i6245++) {
            b = _T10P546RC[_i6245][0]; v = _T10P546RC[_i6245][1];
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
        { uint8_t _b6246[9];
        _b6246[0] = (uint8_t)((pay[4]));
        _b6246[1] = (uint8_t)((pay[5]));
        _b6246[2] = (uint8_t)((pay[40]));
        _b6246[3] = (uint8_t)((pay[41]));
        _b6246[4] = (uint8_t)((pay[42]));
        _b6246[5] = (uint8_t)((pay[80]));
        _b6246[6] = (uint8_t)((pay[81]));
        _b6246[7] = (uint8_t)((pay[82]));
        _b6246[8] = (uint8_t)((pay[83]));
        hex_of(_b6246, 9, _s0); }
        strcpy(_s1, _T10P547AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P547A mtab");
        }
        for (long _i6247 = 0; _i6247 < _T10P547AC_N; _i6247++) {
            b = _T10P547AC[_i6247][0]; v = _T10P547AC[_i6247][1];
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
        { uint8_t _b6248[5];
        _b6248[0] = (uint8_t)((pay[4]));
        _b6248[1] = (uint8_t)((pay[84]));
        _b6248[2] = (uint8_t)((pay[85]));
        _b6248[3] = (uint8_t)((pay[86]));
        _b6248[4] = (uint8_t)((pay[87]));
        hex_of(_b6248, 5, _s0); }
        strcpy(_s1, _T10P547CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P547C mtab");
        }
        for (long _i6249 = 0; _i6249 < _T10P547CC_N; _i6249++) {
            b = _T10P547CC[_i6249][0]; v = _T10P547CC[_i6249][1];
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
        { uint8_t _b6250[10];
        _b6250[0] = (uint8_t)((pay[41]));
        _b6250[1] = (uint8_t)((pay[42]));
        _b6250[2] = (uint8_t)((pay[43]));
        _b6250[3] = (uint8_t)((pay[46]));
        _b6250[4] = (uint8_t)((pay[47]));
        _b6250[5] = (uint8_t)((pay[48]));
        _b6250[6] = (uint8_t)((pay[80]));
        _b6250[7] = (uint8_t)((pay[81]));
        _b6250[8] = (uint8_t)((pay[82]));
        _b6250[9] = (uint8_t)((pay[83]));
        hex_of(_b6250, 10, _s0); }
        strcpy(_s1, _T10P547M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P547Q mtab");
        }
        { uint8_t _b6251[1];
        _b6251[0] = (uint8_t)((pay[84]));
        hex_of(_b6251, 1, _s0); }
        strcpy(_s1, _T10P547QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P547Q rtab");
        }
        for (long _i6252 = 0; _i6252 < _T10P547QC_N; _i6252++) {
            b = _T10P547QC[_i6252][0]; v = _T10P547QC[_i6252][1];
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
        { uint8_t _b6253[8];
        _b6253[0] = (uint8_t)((pay[52]));
        _b6253[1] = (uint8_t)((pay[53]));
        _b6253[2] = (uint8_t)((pay[54]));
        _b6253[3] = (uint8_t)((pay[55]));
        _b6253[4] = (uint8_t)((pay[76]));
        _b6253[5] = (uint8_t)((pay[77]));
        _b6253[6] = (uint8_t)((pay[78]));
        _b6253[7] = (uint8_t)((pay[79]));
        hex_of(_b6253, 8, _s0); }
        strcpy(_s1, _T10P547RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P547R mtab");
        }
        { uint8_t _b6254[9];
        _b6254[0] = (uint8_t)((pay[44]));
        _b6254[1] = (uint8_t)((pay[45]));
        _b6254[2] = (uint8_t)((pay[46]));
        _b6254[3] = (uint8_t)((pay[47]));
        _b6254[4] = (uint8_t)((pay[48]));
        _b6254[5] = (uint8_t)((pay[80]));
        _b6254[6] = (uint8_t)((pay[81]));
        _b6254[7] = (uint8_t)((pay[82]));
        _b6254[8] = (uint8_t)((pay[83]));
        hex_of(_b6254, 9, _s0); }
        strcpy(_s1, _T10P547RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P547R qtab");
        }
        for (long _i6255 = 0; _i6255 < _T10P547RC_N; _i6255++) {
            b = _T10P547RC[_i6255][0]; v = _T10P547RC[_i6255][1];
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
        { uint8_t _b6256[8];
        _b6256[0] = (uint8_t)((pay[4]));
        _b6256[1] = (uint8_t)((pay[52]));
        _b6256[2] = (uint8_t)((pay[53]));
        _b6256[3] = (uint8_t)((pay[54]));
        _b6256[4] = (uint8_t)((pay[80]));
        _b6256[5] = (uint8_t)((pay[81]));
        _b6256[6] = (uint8_t)((pay[82]));
        _b6256[7] = (uint8_t)((pay[83]));
        hex_of(_b6256, 8, _s0); }
        strcpy(_s1, _T10P548AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P548A mtab");
        }
        for (long _i6257 = 0; _i6257 < _T10P548AC_N; _i6257++) {
            b = _T10P548AC[_i6257][0]; v = _T10P548AC[_i6257][1];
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
        { uint8_t _b6258[5];
        _b6258[0] = (uint8_t)((pay[4]));
        _b6258[1] = (uint8_t)((pay[84]));
        _b6258[2] = (uint8_t)((pay[85]));
        _b6258[3] = (uint8_t)((pay[86]));
        _b6258[4] = (uint8_t)((pay[87]));
        hex_of(_b6258, 5, _s0); }
        strcpy(_s1, _T10P548CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P548C mtab");
        }
        for (long _i6259 = 0; _i6259 < _T10P548CC_N; _i6259++) {
            b = _T10P548CC[_i6259][0]; v = _T10P548CC[_i6259][1];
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
        { uint8_t _b6260[7];
        _b6260[0] = (uint8_t)((pay[0]));
        _b6260[1] = (uint8_t)((pay[10]));
        _b6260[2] = (uint8_t)((pay[11]));
        _b6260[3] = (uint8_t)((pay[80]));
        _b6260[4] = (uint8_t)((pay[81]));
        _b6260[5] = (uint8_t)((pay[82]));
        _b6260[6] = (uint8_t)((pay[83]));
        hex_of(_b6260, 7, _s0); }
        strcpy(_s1, _T10P548M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P548Q mtab");
        }
        { uint8_t _b6261[1];
        _b6261[0] = (uint8_t)((pay[84]));
        hex_of(_b6261, 1, _s0); }
        strcpy(_s1, _T10P548QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P548Q rtab");
        }
        for (long _i6262 = 0; _i6262 < _T10P548QC_N; _i6262++) {
            b = _T10P548QC[_i6262][0]; v = _T10P548QC[_i6262][1];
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
        { uint8_t _b6263[6];
        _b6263[0] = (uint8_t)((pay[16]));
        _b6263[1] = (uint8_t)((pay[17]));
        _b6263[2] = (uint8_t)((pay[80]));
        _b6263[3] = (uint8_t)((pay[81]));
        _b6263[4] = (uint8_t)((pay[82]));
        _b6263[5] = (uint8_t)((pay[83]));
        hex_of(_b6263, 6, _s0); }
        strcpy(_s1, _T10P548RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P548R mtab");
        }
        { uint8_t _b6264[7];
        _b6264[0] = (uint8_t)((pay[0]));
        _b6264[1] = (uint8_t)((pay[10]));
        _b6264[2] = (uint8_t)((pay[11]));
        _b6264[3] = (uint8_t)((pay[76]));
        _b6264[4] = (uint8_t)((pay[77]));
        _b6264[5] = (uint8_t)((pay[78]));
        _b6264[6] = (uint8_t)((pay[79]));
        hex_of(_b6264, 7, _s0); }
        strcpy(_s1, _T10P548RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P548R qtab");
        }
        for (long _i6265 = 0; _i6265 < _T10P548RC_N; _i6265++) {
            b = _T10P548RC[_i6265][0]; v = _T10P548RC[_i6265][1];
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
        { uint8_t _b6266[11];
        _b6266[0] = (uint8_t)((pay[0]));
        _b6266[1] = (uint8_t)((pay[1]));
        _b6266[2] = (uint8_t)((pay[2]));
        _b6266[3] = (uint8_t)((pay[4]));
        _b6266[4] = (uint8_t)((pay[19]));
        _b6266[5] = (uint8_t)((pay[27]));
        _b6266[6] = (uint8_t)((pay[32]));
        _b6266[7] = (uint8_t)((pay[80]));
        _b6266[8] = (uint8_t)((pay[81]));
        _b6266[9] = (uint8_t)((pay[82]));
        _b6266[10] = (uint8_t)((pay[83]));
        hex_of(_b6266, 11, _s0); }
        strcpy(_s1, _T10P549AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P549A mtab");
        }
        for (long _i6267 = 0; _i6267 < _T10P549AC_N; _i6267++) {
            b = _T10P549AC[_i6267][0]; v = _T10P549AC[_i6267][1];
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
        { uint8_t _b6268[5];
        _b6268[0] = (uint8_t)((pay[4]));
        _b6268[1] = (uint8_t)((pay[84]));
        _b6268[2] = (uint8_t)((pay[85]));
        _b6268[3] = (uint8_t)((pay[86]));
        _b6268[4] = (uint8_t)((pay[87]));
        hex_of(_b6268, 5, _s0); }
        strcpy(_s1, _T10P549CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P549C mtab");
        }
        for (long _i6269 = 0; _i6269 < _T10P549CC_N; _i6269++) {
            b = _T10P549CC[_i6269][0]; v = _T10P549CC[_i6269][1];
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
        { uint8_t _b6270[8];
        _b6270[0] = (uint8_t)((pay[32]));
        _b6270[1] = (uint8_t)((pay[33]));
        _b6270[2] = (uint8_t)((pay[34]));
        _b6270[3] = (uint8_t)((pay[35]));
        _b6270[4] = (uint8_t)((pay[80]));
        _b6270[5] = (uint8_t)((pay[81]));
        _b6270[6] = (uint8_t)((pay[82]));
        _b6270[7] = (uint8_t)((pay[83]));
        hex_of(_b6270, 8, _s0); }
        strcpy(_s1, _T10P549M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P549Q mtab");
        }
        { uint8_t _b6271[1];
        _b6271[0] = (uint8_t)((pay[84]));
        hex_of(_b6271, 1, _s0); }
        strcpy(_s1, _T10P549QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P549Q rtab");
        }
        for (long _i6272 = 0; _i6272 < _T10P549QC_N; _i6272++) {
            b = _T10P549QC[_i6272][0]; v = _T10P549QC[_i6272][1];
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
        { uint8_t _b6273[6];
        _b6273[0] = (uint8_t)((pay[40]));
        _b6273[1] = (uint8_t)((pay[41]));
        _b6273[2] = (uint8_t)((pay[80]));
        _b6273[3] = (uint8_t)((pay[81]));
        _b6273[4] = (uint8_t)((pay[82]));
        _b6273[5] = (uint8_t)((pay[83]));
        hex_of(_b6273, 6, _s0); }
        strcpy(_s1, _T10P549RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P549R mtab");
        }
        { uint8_t _b6274[8];
        _b6274[0] = (uint8_t)((pay[32]));
        _b6274[1] = (uint8_t)((pay[33]));
        _b6274[2] = (uint8_t)((pay[34]));
        _b6274[3] = (uint8_t)((pay[35]));
        _b6274[4] = (uint8_t)((pay[76]));
        _b6274[5] = (uint8_t)((pay[77]));
        _b6274[6] = (uint8_t)((pay[78]));
        _b6274[7] = (uint8_t)((pay[79]));
        hex_of(_b6274, 8, _s0); }
        strcpy(_s1, _T10P549RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P549R qtab");
        }
        for (long _i6275 = 0; _i6275 < _T10P549RC_N; _i6275++) {
            b = _T10P549RC[_i6275][0]; v = _T10P549RC[_i6275][1];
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
        { uint8_t _b6276[8];
        _b6276[0] = (uint8_t)((pay[4]));
        _b6276[1] = (uint8_t)((pay[41]));
        _b6276[2] = (uint8_t)((pay[46]));
        _b6276[3] = (uint8_t)((pay[47]));
        _b6276[4] = (uint8_t)((pay[80]));
        _b6276[5] = (uint8_t)((pay[81]));
        _b6276[6] = (uint8_t)((pay[82]));
        _b6276[7] = (uint8_t)((pay[83]));
        hex_of(_b6276, 8, _s0); }
        strcpy(_s1, _T10P550AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P550A mtab");
        }
        for (long _i6277 = 0; _i6277 < _T10P550AC_N; _i6277++) {
            b = _T10P550AC[_i6277][0]; v = _T10P550AC[_i6277][1];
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
        { uint8_t _b6278[5];
        _b6278[0] = (uint8_t)((pay[4]));
        _b6278[1] = (uint8_t)((pay[84]));
        _b6278[2] = (uint8_t)((pay[85]));
        _b6278[3] = (uint8_t)((pay[86]));
        _b6278[4] = (uint8_t)((pay[87]));
        hex_of(_b6278, 5, _s0); }
        strcpy(_s1, _T10P550CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P550C mtab");
        }
        for (long _i6279 = 0; _i6279 < _T10P550CC_N; _i6279++) {
            b = _T10P550CC[_i6279][0]; v = _T10P550CC[_i6279][1];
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
        { uint8_t _b6280[10];
        _b6280[0] = (uint8_t)((pay[42]));
        _b6280[1] = (uint8_t)((pay[51]));
        _b6280[2] = (uint8_t)((pay[52]));
        _b6280[3] = (uint8_t)((pay[53]));
        _b6280[4] = (uint8_t)((pay[54]));
        _b6280[5] = (uint8_t)((pay[55]));
        _b6280[6] = (uint8_t)((pay[80]));
        _b6280[7] = (uint8_t)((pay[81]));
        _b6280[8] = (uint8_t)((pay[82]));
        _b6280[9] = (uint8_t)((pay[83]));
        hex_of(_b6280, 10, _s0); }
        strcpy(_s1, _T10P550M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P550Q mtab");
        }
        { uint8_t _b6281[4];
        _b6281[0] = (uint8_t)((pay[84]));
        _b6281[1] = (uint8_t)((pay[85]));
        _b6281[2] = (uint8_t)((pay[86]));
        _b6281[3] = (uint8_t)((pay[87]));
        hex_of(_b6281, 4, _s0); }
        strcpy(_s1, _T10P550QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P550Q rtab");
        }
        for (long _i6282 = 0; _i6282 < _T10P550QC_N; _i6282++) {
            b = _T10P550QC[_i6282][0]; v = _T10P550QC[_i6282][1];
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
        { uint8_t _b6283[7];
        _b6283[0] = (uint8_t)((pay[52]));
        _b6283[1] = (uint8_t)((pay[53]));
        _b6283[2] = (uint8_t)((pay[54]));
        _b6283[3] = (uint8_t)((pay[80]));
        _b6283[4] = (uint8_t)((pay[81]));
        _b6283[5] = (uint8_t)((pay[82]));
        _b6283[6] = (uint8_t)((pay[83]));
        hex_of(_b6283, 7, _s0); }
        strcpy(_s1, _T10P550RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P550R mtab");
        }
        { uint8_t _b6284[10];
        _b6284[0] = (uint8_t)((pay[38]));
        _b6284[1] = (uint8_t)((pay[47]));
        _b6284[2] = (uint8_t)((pay[48]));
        _b6284[3] = (uint8_t)((pay[49]));
        _b6284[4] = (uint8_t)((pay[50]));
        _b6284[5] = (uint8_t)((pay[51]));
        _b6284[6] = (uint8_t)((pay[76]));
        _b6284[7] = (uint8_t)((pay[77]));
        _b6284[8] = (uint8_t)((pay[78]));
        _b6284[9] = (uint8_t)((pay[79]));
        hex_of(_b6284, 10, _s0); }
        strcpy(_s1, _T10P550RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P550R qtab");
        }
        for (long _i6285 = 0; _i6285 < _T10P550RC_N; _i6285++) {
            b = _T10P550RC[_i6285][0]; v = _T10P550RC[_i6285][1];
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
        { uint8_t _b6286[9];
        _b6286[0] = (uint8_t)((pay[0]));
        _b6286[1] = (uint8_t)((pay[1]));
        _b6286[2] = (uint8_t)((pay[4]));
        _b6286[3] = (uint8_t)((pay[10]));
        _b6286[4] = (uint8_t)((pay[11]));
        _b6286[5] = (uint8_t)((pay[80]));
        _b6286[6] = (uint8_t)((pay[81]));
        _b6286[7] = (uint8_t)((pay[82]));
        _b6286[8] = (uint8_t)((pay[83]));
        hex_of(_b6286, 9, _s0); }
        strcpy(_s1, _T10P551AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P551A mtab");
        }
        for (long _i6287 = 0; _i6287 < _T10P551AC_N; _i6287++) {
            b = _T10P551AC[_i6287][0]; v = _T10P551AC[_i6287][1];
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
        { uint8_t _b6288[6];
        _b6288[0] = (uint8_t)((pay[4]));
        _b6288[1] = (uint8_t)((pay[5]));
        _b6288[2] = (uint8_t)((pay[84]));
        _b6288[3] = (uint8_t)((pay[85]));
        _b6288[4] = (uint8_t)((pay[86]));
        _b6288[5] = (uint8_t)((pay[87]));
        hex_of(_b6288, 6, _s0); }
        strcpy(_s1, _T10P551CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P551C mtab");
        }
        for (long _i6289 = 0; _i6289 < _T10P551CC_N; _i6289++) {
            b = _T10P551CC[_i6289][0]; v = _T10P551CC[_i6289][1];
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
        { uint8_t _b6290[6];
        _b6290[0] = (uint8_t)((pay[20]));
        _b6290[1] = (uint8_t)((pay[21]));
        _b6290[2] = (uint8_t)((pay[80]));
        _b6290[3] = (uint8_t)((pay[81]));
        _b6290[4] = (uint8_t)((pay[82]));
        _b6290[5] = (uint8_t)((pay[83]));
        hex_of(_b6290, 6, _s0); }
        strcpy(_s1, _T10P551M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P551Q mtab");
        }
        { uint8_t _b6291[2];
        _b6291[0] = (uint8_t)((pay[84]));
        _b6291[1] = (uint8_t)((pay[85]));
        hex_of(_b6291, 2, _s0); }
        strcpy(_s1, _T10P551QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P551Q rtab");
        }
        for (long _i6292 = 0; _i6292 < _T10P551QC_N; _i6292++) {
            b = _T10P551QC[_i6292][0]; v = _T10P551QC[_i6292][1];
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
        { uint8_t _b6293[9];
        _b6293[0] = (uint8_t)((pay[1]));
        _b6293[1] = (uint8_t)((pay[2]));
        _b6293[2] = (uint8_t)((pay[3]));
        _b6293[3] = (uint8_t)((pay[26]));
        _b6293[4] = (uint8_t)((pay[27]));
        _b6293[5] = (uint8_t)((pay[80]));
        _b6293[6] = (uint8_t)((pay[81]));
        _b6293[7] = (uint8_t)((pay[82]));
        _b6293[8] = (uint8_t)((pay[83]));
        hex_of(_b6293, 9, _s0); }
        strcpy(_s1, _T10P551RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P551R mtab");
        }
        { uint8_t _b6294[6];
        _b6294[0] = (uint8_t)((pay[20]));
        _b6294[1] = (uint8_t)((pay[21]));
        _b6294[2] = (uint8_t)((pay[76]));
        _b6294[3] = (uint8_t)((pay[77]));
        _b6294[4] = (uint8_t)((pay[78]));
        _b6294[5] = (uint8_t)((pay[79]));
        hex_of(_b6294, 6, _s0); }
        strcpy(_s1, _T10P551RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P551R qtab");
        }
        for (long _i6295 = 0; _i6295 < _T10P551RC_N; _i6295++) {
            b = _T10P551RC[_i6295][0]; v = _T10P551RC[_i6295][1];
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
        { uint8_t _b6296[10];
        _b6296[0] = (uint8_t)((pay[4]));
        _b6296[1] = (uint8_t)((pay[32]));
        _b6296[2] = (uint8_t)((pay[33]));
        _b6296[3] = (uint8_t)((pay[34]));
        _b6296[4] = (uint8_t)((pay[35]));
        _b6296[5] = (uint8_t)((pay[36]));
        _b6296[6] = (uint8_t)((pay[80]));
        _b6296[7] = (uint8_t)((pay[81]));
        _b6296[8] = (uint8_t)((pay[82]));
        _b6296[9] = (uint8_t)((pay[83]));
        hex_of(_b6296, 10, _s0); }
        strcpy(_s1, _T10P552AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P552A mtab");
        }
        for (long _i6297 = 0; _i6297 < _T10P552AC_N; _i6297++) {
            b = _T10P552AC[_i6297][0]; v = _T10P552AC[_i6297][1];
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
        { uint8_t _b6298[6];
        _b6298[0] = (uint8_t)((pay[4]));
        _b6298[1] = (uint8_t)((pay[32]));
        _b6298[2] = (uint8_t)((pay[84]));
        _b6298[3] = (uint8_t)((pay[85]));
        _b6298[4] = (uint8_t)((pay[86]));
        _b6298[5] = (uint8_t)((pay[87]));
        hex_of(_b6298, 6, _s0); }
        strcpy(_s1, _T10P552CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P552C mtab");
        }
        for (long _i6299 = 0; _i6299 < _T10P552CC_N; _i6299++) {
            b = _T10P552CC[_i6299][0]; v = _T10P552CC[_i6299][1];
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
        { uint8_t _b6300[6];
        _b6300[0] = (uint8_t)((pay[40]));
        _b6300[1] = (uint8_t)((pay[41]));
        _b6300[2] = (uint8_t)((pay[80]));
        _b6300[3] = (uint8_t)((pay[81]));
        _b6300[4] = (uint8_t)((pay[82]));
        _b6300[5] = (uint8_t)((pay[83]));
        hex_of(_b6300, 6, _s0); }
        strcpy(_s1, _T10P552M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P552Q mtab");
        }
        { uint8_t _b6301[3];
        _b6301[0] = (uint8_t)((pay[84]));
        _b6301[1] = (uint8_t)((pay[85]));
        _b6301[2] = (uint8_t)((pay[86]));
        hex_of(_b6301, 3, _s0); }
        strcpy(_s1, _T10P552QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P552Q rtab");
        }
        for (long _i6302 = 0; _i6302 < _T10P552QC_N; _i6302++) {
            b = _T10P552QC[_i6302][0]; v = _T10P552QC[_i6302][1];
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
        { uint8_t _b6303[8];
        _b6303[0] = (uint8_t)((pay[30]));
        _b6303[1] = (uint8_t)((pay[31]));
        _b6303[2] = (uint8_t)((pay[46]));
        _b6303[3] = (uint8_t)((pay[47]));
        _b6303[4] = (uint8_t)((pay[80]));
        _b6303[5] = (uint8_t)((pay[81]));
        _b6303[6] = (uint8_t)((pay[82]));
        _b6303[7] = (uint8_t)((pay[83]));
        hex_of(_b6303, 8, _s0); }
        strcpy(_s1, _T10P552RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P552R mtab");
        }
        { uint8_t _b6304[6];
        _b6304[0] = (uint8_t)((pay[40]));
        _b6304[1] = (uint8_t)((pay[41]));
        _b6304[2] = (uint8_t)((pay[76]));
        _b6304[3] = (uint8_t)((pay[77]));
        _b6304[4] = (uint8_t)((pay[78]));
        _b6304[5] = (uint8_t)((pay[79]));
        hex_of(_b6304, 6, _s0); }
        strcpy(_s1, _T10P552RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P552R qtab");
        }
        for (long _i6305 = 0; _i6305 < _T10P552RC_N; _i6305++) {
            b = _T10P552RC[_i6305][0]; v = _T10P552RC[_i6305][1];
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
        { uint8_t _b6306[8];
        _b6306[0] = (uint8_t)((pay[4]));
        _b6306[1] = (uint8_t)((pay[52]));
        _b6306[2] = (uint8_t)((pay[53]));
        _b6306[3] = (uint8_t)((pay[54]));
        _b6306[4] = (uint8_t)((pay[80]));
        _b6306[5] = (uint8_t)((pay[81]));
        _b6306[6] = (uint8_t)((pay[82]));
        _b6306[7] = (uint8_t)((pay[83]));
        hex_of(_b6306, 8, _s0); }
        strcpy(_s1, _T10P553AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P553A mtab");
        }
        for (long _i6307 = 0; _i6307 < _T10P553AC_N; _i6307++) {
            b = _T10P553AC[_i6307][0]; v = _T10P553AC[_i6307][1];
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
        { uint8_t _b6308[6];
        _b6308[0] = (uint8_t)((pay[4]));
        _b6308[1] = (uint8_t)((pay[52]));
        _b6308[2] = (uint8_t)((pay[84]));
        _b6308[3] = (uint8_t)((pay[85]));
        _b6308[4] = (uint8_t)((pay[86]));
        _b6308[5] = (uint8_t)((pay[87]));
        hex_of(_b6308, 6, _s0); }
        strcpy(_s1, _T10P553CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P553C mtab");
        }
        for (long _i6309 = 0; _i6309 < _T10P553CC_N; _i6309++) {
            b = _T10P553CC[_i6309][0]; v = _T10P553CC[_i6309][1];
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
        { uint8_t _b6310[7];
        _b6310[0] = (uint8_t)((pay[52]));
        _b6310[1] = (uint8_t)((pay[53]));
        _b6310[2] = (uint8_t)((pay[54]));
        _b6310[3] = (uint8_t)((pay[80]));
        _b6310[4] = (uint8_t)((pay[81]));
        _b6310[5] = (uint8_t)((pay[82]));
        _b6310[6] = (uint8_t)((pay[83]));
        hex_of(_b6310, 7, _s0); }
        strcpy(_s1, _T10P553M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P553Q mtab");
        }
        { uint8_t _b6311[1];
        _b6311[0] = (uint8_t)((pay[84]));
        hex_of(_b6311, 1, _s0); }
        strcpy(_s1, _T10P553QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P553Q rtab");
        }
        for (long _i6312 = 0; _i6312 < _T10P553QC_N; _i6312++) {
            b = _T10P553QC[_i6312][0]; v = _T10P553QC[_i6312][1];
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
        { uint8_t _b6313[8];
        _b6313[0] = (uint8_t)((pay[0]));
        _b6313[1] = (uint8_t)((pay[9]));
        _b6313[2] = (uint8_t)((pay[10]));
        _b6313[3] = (uint8_t)((pay[11]));
        _b6313[4] = (uint8_t)((pay[80]));
        _b6313[5] = (uint8_t)((pay[81]));
        _b6313[6] = (uint8_t)((pay[82]));
        _b6313[7] = (uint8_t)((pay[83]));
        hex_of(_b6313, 8, _s0); }
        strcpy(_s1, _T10P553RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P553R mtab");
        }
        { uint8_t _b6314[7];
        _b6314[0] = (uint8_t)((pay[52]));
        _b6314[1] = (uint8_t)((pay[53]));
        _b6314[2] = (uint8_t)((pay[54]));
        _b6314[3] = (uint8_t)((pay[76]));
        _b6314[4] = (uint8_t)((pay[77]));
        _b6314[5] = (uint8_t)((pay[78]));
        _b6314[6] = (uint8_t)((pay[79]));
        hex_of(_b6314, 7, _s0); }
        strcpy(_s1, _T10P553RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P553R qtab");
        }
        for (long _i6315 = 0; _i6315 < _T10P553RC_N; _i6315++) {
            b = _T10P553RC[_i6315][0]; v = _T10P553RC[_i6315][1];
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
        { uint8_t _b6316[9];
        _b6316[0] = (uint8_t)((pay[4]));
        _b6316[1] = (uint8_t)((pay[5]));
        _b6316[2] = (uint8_t)((pay[20]));
        _b6316[3] = (uint8_t)((pay[21]));
        _b6316[4] = (uint8_t)((pay[22]));
        _b6316[5] = (uint8_t)((pay[80]));
        _b6316[6] = (uint8_t)((pay[81]));
        _b6316[7] = (uint8_t)((pay[82]));
        _b6316[8] = (uint8_t)((pay[83]));
        hex_of(_b6316, 9, _s0); }
        strcpy(_s1, _T10P554AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P554A mtab");
        }
        for (long _i6317 = 0; _i6317 < _T10P554AC_N; _i6317++) {
            b = _T10P554AC[_i6317][0]; v = _T10P554AC[_i6317][1];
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
        { uint8_t _b6318[5];
        _b6318[0] = (uint8_t)((pay[4]));
        _b6318[1] = (uint8_t)((pay[84]));
        _b6318[2] = (uint8_t)((pay[85]));
        _b6318[3] = (uint8_t)((pay[86]));
        _b6318[4] = (uint8_t)((pay[87]));
        hex_of(_b6318, 5, _s0); }
        strcpy(_s1, _T10P554CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P554C mtab");
        }
        for (long _i6319 = 0; _i6319 < _T10P554CC_N; _i6319++) {
            b = _T10P554CC[_i6319][0]; v = _T10P554CC[_i6319][1];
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
        { uint8_t _b6320[7];
        _b6320[0] = (uint8_t)((pay[0]));
        _b6320[1] = (uint8_t)((pay[19]));
        _b6320[2] = (uint8_t)((pay[27]));
        _b6320[3] = (uint8_t)((pay[80]));
        _b6320[4] = (uint8_t)((pay[81]));
        _b6320[5] = (uint8_t)((pay[82]));
        _b6320[6] = (uint8_t)((pay[83]));
        hex_of(_b6320, 7, _s0); }
        strcpy(_s1, _T10P554M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P554Q mtab");
        }
        { uint8_t _b6321[4];
        _b6321[0] = (uint8_t)((pay[84]));
        _b6321[1] = (uint8_t)((pay[85]));
        _b6321[2] = (uint8_t)((pay[86]));
        _b6321[3] = (uint8_t)((pay[87]));
        hex_of(_b6321, 4, _s0); }
        strcpy(_s1, _T10P554QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P554Q rtab");
        }
        for (long _i6322 = 0; _i6322 < _T10P554QC_N; _i6322++) {
            b = _T10P554QC[_i6322][0]; v = _T10P554QC[_i6322][1];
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
        { uint8_t _b6323[9];
        _b6323[0] = (uint8_t)((pay[32]));
        _b6323[1] = (uint8_t)((pay[33]));
        _b6323[2] = (uint8_t)((pay[34]));
        _b6323[3] = (uint8_t)((pay[35]));
        _b6323[4] = (uint8_t)((pay[36]));
        _b6323[5] = (uint8_t)((pay[76]));
        _b6323[6] = (uint8_t)((pay[77]));
        _b6323[7] = (uint8_t)((pay[78]));
        _b6323[8] = (uint8_t)((pay[79]));
        hex_of(_b6323, 9, _s0); }
        strcpy(_s1, _T10P554RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P554R mtab");
        }
        { uint8_t _b6324[7];
        _b6324[0] = (uint8_t)((pay[21]));
        _b6324[1] = (uint8_t)((pay[26]));
        _b6324[2] = (uint8_t)((pay[27]));
        _b6324[3] = (uint8_t)((pay[80]));
        _b6324[4] = (uint8_t)((pay[81]));
        _b6324[5] = (uint8_t)((pay[82]));
        _b6324[6] = (uint8_t)((pay[83]));
        hex_of(_b6324, 7, _s0); }
        strcpy(_s1, _T10P554RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P554R qtab");
        }
        for (long _i6325 = 0; _i6325 < _T10P554RC_N; _i6325++) {
            b = _T10P554RC[_i6325][0]; v = _T10P554RC[_i6325][1];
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
        { uint8_t _b6326[8];
        _b6326[0] = (uint8_t)((pay[4]));
        _b6326[1] = (uint8_t)((pay[40]));
        _b6326[2] = (uint8_t)((pay[41]));
        _b6326[3] = (uint8_t)((pay[42]));
        _b6326[4] = (uint8_t)((pay[80]));
        _b6326[5] = (uint8_t)((pay[81]));
        _b6326[6] = (uint8_t)((pay[82]));
        _b6326[7] = (uint8_t)((pay[83]));
        hex_of(_b6326, 8, _s0); }
        strcpy(_s1, _T10P555AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P555A mtab");
        }
        for (long _i6327 = 0; _i6327 < _T10P555AC_N; _i6327++) {
            b = _T10P555AC[_i6327][0]; v = _T10P555AC[_i6327][1];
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
        { uint8_t _b6328[6];
        _b6328[0] = (uint8_t)((pay[4]));
        _b6328[1] = (uint8_t)((pay[38]));
        _b6328[2] = (uint8_t)((pay[84]));
        _b6328[3] = (uint8_t)((pay[85]));
        _b6328[4] = (uint8_t)((pay[86]));
        _b6328[5] = (uint8_t)((pay[87]));
        hex_of(_b6328, 6, _s0); }
        strcpy(_s1, _T10P555CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P555C mtab");
        }
        for (long _i6329 = 0; _i6329 < _T10P555CC_N; _i6329++) {
            b = _T10P555CC[_i6329][0]; v = _T10P555CC[_i6329][1];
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
        { uint8_t _b6330[7];
        _b6330[0] = (uint8_t)((pay[41]));
        _b6330[1] = (uint8_t)((pay[46]));
        _b6330[2] = (uint8_t)((pay[47]));
        _b6330[3] = (uint8_t)((pay[80]));
        _b6330[4] = (uint8_t)((pay[81]));
        _b6330[5] = (uint8_t)((pay[82]));
        _b6330[6] = (uint8_t)((pay[83]));
        hex_of(_b6330, 7, _s0); }
        strcpy(_s1, _T10P555M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P555Q mtab");
        }
        { uint8_t _b6331[2];
        _b6331[0] = (uint8_t)((pay[84]));
        _b6331[1] = (uint8_t)((pay[85]));
        hex_of(_b6331, 2, _s0); }
        strcpy(_s1, _T10P555QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P555Q rtab");
        }
        for (long _i6332 = 0; _i6332 < _T10P555QC_N; _i6332++) {
            b = _T10P555QC[_i6332][0]; v = _T10P555QC[_i6332][1];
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
        { uint8_t _b6333[7];
        _b6333[0] = (uint8_t)((pay[52]));
        _b6333[1] = (uint8_t)((pay[53]));
        _b6333[2] = (uint8_t)((pay[54]));
        _b6333[3] = (uint8_t)((pay[76]));
        _b6333[4] = (uint8_t)((pay[77]));
        _b6333[5] = (uint8_t)((pay[78]));
        _b6333[6] = (uint8_t)((pay[79]));
        hex_of(_b6333, 7, _s0); }
        strcpy(_s1, _T10P555RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P555R mtab");
        }
        { uint8_t _b6334[7];
        _b6334[0] = (uint8_t)((pay[44]));
        _b6334[1] = (uint8_t)((pay[45]));
        _b6334[2] = (uint8_t)((pay[46]));
        _b6334[3] = (uint8_t)((pay[80]));
        _b6334[4] = (uint8_t)((pay[81]));
        _b6334[5] = (uint8_t)((pay[82]));
        _b6334[6] = (uint8_t)((pay[83]));
        hex_of(_b6334, 7, _s0); }
        strcpy(_s1, _T10P555RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P555R qtab");
        }
        for (long _i6335 = 0; _i6335 < _T10P555RC_N; _i6335++) {
            b = _T10P555RC[_i6335][0]; v = _T10P555RC[_i6335][1];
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
        { uint8_t _b6336[9];
        _b6336[0] = (uint8_t)((pay[4]));
        _b6336[1] = (uint8_t)((pay[52]));
        _b6336[2] = (uint8_t)((pay[53]));
        _b6336[3] = (uint8_t)((pay[54]));
        _b6336[4] = (uint8_t)((pay[55]));
        _b6336[5] = (uint8_t)((pay[80]));
        _b6336[6] = (uint8_t)((pay[81]));
        _b6336[7] = (uint8_t)((pay[82]));
        _b6336[8] = (uint8_t)((pay[83]));
        hex_of(_b6336, 9, _s0); }
        strcpy(_s1, _T10P556AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P556A mtab");
        }
        for (long _i6337 = 0; _i6337 < _T10P556AC_N; _i6337++) {
            b = _T10P556AC[_i6337][0]; v = _T10P556AC[_i6337][1];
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
        { uint8_t _b6338[5];
        _b6338[0] = (uint8_t)((pay[4]));
        _b6338[1] = (uint8_t)((pay[84]));
        _b6338[2] = (uint8_t)((pay[85]));
        _b6338[3] = (uint8_t)((pay[86]));
        _b6338[4] = (uint8_t)((pay[87]));
        hex_of(_b6338, 5, _s0); }
        strcpy(_s1, _T10P556CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P556C mtab");
        }
        for (long _i6339 = 0; _i6339 < _T10P556CC_N; _i6339++) {
            b = _T10P556CC[_i6339][0]; v = _T10P556CC[_i6339][1];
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
        { uint8_t _b6340[7];
        _b6340[0] = (uint8_t)((pay[0]));
        _b6340[1] = (uint8_t)((pay[10]));
        _b6340[2] = (uint8_t)((pay[11]));
        _b6340[3] = (uint8_t)((pay[80]));
        _b6340[4] = (uint8_t)((pay[81]));
        _b6340[5] = (uint8_t)((pay[82]));
        _b6340[6] = (uint8_t)((pay[83]));
        hex_of(_b6340, 7, _s0); }
        strcpy(_s1, _T10P556M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P556Q mtab");
        }
        { uint8_t _b6341[1];
        _b6341[0] = (uint8_t)((pay[84]));
        hex_of(_b6341, 1, _s0); }
        strcpy(_s1, _T10P556QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P556Q rtab");
        }
        for (long _i6342 = 0; _i6342 < _T10P556QC_N; _i6342++) {
            b = _T10P556QC[_i6342][0]; v = _T10P556QC[_i6342][1];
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
        { uint8_t _b6343[7];
        _b6343[0] = (uint8_t)((pay[16]));
        _b6343[1] = (uint8_t)((pay[17]));
        _b6343[2] = (uint8_t)((pay[18]));
        _b6343[3] = (uint8_t)((pay[76]));
        _b6343[4] = (uint8_t)((pay[77]));
        _b6343[5] = (uint8_t)((pay[78]));
        _b6343[6] = (uint8_t)((pay[79]));
        hex_of(_b6343, 7, _s0); }
        strcpy(_s1, _T10P556RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P556R mtab");
        }
        { uint8_t _b6344[7];
        _b6344[0] = (uint8_t)((pay[0]));
        _b6344[1] = (uint8_t)((pay[10]));
        _b6344[2] = (uint8_t)((pay[11]));
        _b6344[3] = (uint8_t)((pay[80]));
        _b6344[4] = (uint8_t)((pay[81]));
        _b6344[5] = (uint8_t)((pay[82]));
        _b6344[6] = (uint8_t)((pay[83]));
        hex_of(_b6344, 7, _s0); }
        strcpy(_s1, _T10P556RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P556R qtab");
        }
        for (long _i6345 = 0; _i6345 < _T10P556RC_N; _i6345++) {
            b = _T10P556RC[_i6345][0]; v = _T10P556RC[_i6345][1];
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
        { uint8_t _b6346[8];
        _b6346[0] = (uint8_t)((pay[0]));
        _b6346[1] = (uint8_t)((pay[4]));
        _b6346[2] = (uint8_t)((pay[19]));
        _b6346[3] = (uint8_t)((pay[27]));
        _b6346[4] = (uint8_t)((pay[80]));
        _b6346[5] = (uint8_t)((pay[81]));
        _b6346[6] = (uint8_t)((pay[82]));
        _b6346[7] = (uint8_t)((pay[83]));
        hex_of(_b6346, 8, _s0); }
        strcpy(_s1, _T10P557AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P557A mtab");
        }
        for (long _i6347 = 0; _i6347 < _T10P557AC_N; _i6347++) {
            b = _T10P557AC[_i6347][0]; v = _T10P557AC[_i6347][1];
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
        { uint8_t _b6348[5];
        _b6348[0] = (uint8_t)((pay[4]));
        _b6348[1] = (uint8_t)((pay[84]));
        _b6348[2] = (uint8_t)((pay[85]));
        _b6348[3] = (uint8_t)((pay[86]));
        _b6348[4] = (uint8_t)((pay[87]));
        hex_of(_b6348, 5, _s0); }
        strcpy(_s1, _T10P557CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P557C mtab");
        }
        for (long _i6349 = 0; _i6349 < _T10P557CC_N; _i6349++) {
            b = _T10P557CC[_i6349][0]; v = _T10P557CC[_i6349][1];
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
        { uint8_t _b6350[8];
        _b6350[0] = (uint8_t)((pay[32]));
        _b6350[1] = (uint8_t)((pay[33]));
        _b6350[2] = (uint8_t)((pay[34]));
        _b6350[3] = (uint8_t)((pay[35]));
        _b6350[4] = (uint8_t)((pay[80]));
        _b6350[5] = (uint8_t)((pay[81]));
        _b6350[6] = (uint8_t)((pay[82]));
        _b6350[7] = (uint8_t)((pay[83]));
        hex_of(_b6350, 8, _s0); }
        strcpy(_s1, _T10P557M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P557Q mtab");
        }
        { uint8_t _b6351[4];
        _b6351[0] = (uint8_t)((pay[84]));
        _b6351[1] = (uint8_t)((pay[85]));
        _b6351[2] = (uint8_t)((pay[86]));
        _b6351[3] = (uint8_t)((pay[87]));
        hex_of(_b6351, 4, _s0); }
        strcpy(_s1, _T10P557QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P557Q rtab");
        }
        for (long _i6352 = 0; _i6352 < _T10P557QC_N; _i6352++) {
            b = _T10P557QC[_i6352][0]; v = _T10P557QC[_i6352][1];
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
        { uint8_t _b6353[8];
        _b6353[0] = (uint8_t)((pay[40]));
        _b6353[1] = (uint8_t)((pay[41]));
        _b6353[2] = (uint8_t)((pay[42]));
        _b6353[3] = (uint8_t)((pay[43]));
        _b6353[4] = (uint8_t)((pay[80]));
        _b6353[5] = (uint8_t)((pay[81]));
        _b6353[6] = (uint8_t)((pay[82]));
        _b6353[7] = (uint8_t)((pay[83]));
        hex_of(_b6353, 8, _s0); }
        strcpy(_s1, _T10P557RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P557R mtab");
        }
        { uint8_t _b6354[8];
        _b6354[0] = (uint8_t)((pay[32]));
        _b6354[1] = (uint8_t)((pay[33]));
        _b6354[2] = (uint8_t)((pay[34]));
        _b6354[3] = (uint8_t)((pay[35]));
        _b6354[4] = (uint8_t)((pay[76]));
        _b6354[5] = (uint8_t)((pay[77]));
        _b6354[6] = (uint8_t)((pay[78]));
        _b6354[7] = (uint8_t)((pay[79]));
        hex_of(_b6354, 8, _s0); }
        strcpy(_s1, _T10P557RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P557R qtab");
        }
        for (long _i6355 = 0; _i6355 < _T10P557RC_N; _i6355++) {
            b = _T10P557RC[_i6355][0]; v = _T10P557RC[_i6355][1];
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
        { uint8_t _b6356[9];
        _b6356[0] = (uint8_t)((pay[4]));
        _b6356[1] = (uint8_t)((pay[41]));
        _b6356[2] = (uint8_t)((pay[42]));
        _b6356[3] = (uint8_t)((pay[46]));
        _b6356[4] = (uint8_t)((pay[47]));
        _b6356[5] = (uint8_t)((pay[80]));
        _b6356[6] = (uint8_t)((pay[81]));
        _b6356[7] = (uint8_t)((pay[82]));
        _b6356[8] = (uint8_t)((pay[83]));
        hex_of(_b6356, 9, _s0); }
        strcpy(_s1, _T10P558AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P558A mtab");
        }
        for (long _i6357 = 0; _i6357 < _T10P558AC_N; _i6357++) {
            b = _T10P558AC[_i6357][0]; v = _T10P558AC[_i6357][1];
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
        { uint8_t _b6358[6];
        _b6358[0] = (uint8_t)((pay[4]));
        _b6358[1] = (uint8_t)((pay[5]));
        _b6358[2] = (uint8_t)((pay[84]));
        _b6358[3] = (uint8_t)((pay[85]));
        _b6358[4] = (uint8_t)((pay[86]));
        _b6358[5] = (uint8_t)((pay[87]));
        hex_of(_b6358, 6, _s0); }
        strcpy(_s1, _T10P558CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P558C mtab");
        }
        for (long _i6359 = 0; _i6359 < _T10P558CC_N; _i6359++) {
            b = _T10P558CC[_i6359][0]; v = _T10P558CC[_i6359][1];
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
        { uint8_t _b6360[8];
        _b6360[0] = (uint8_t)((pay[52]));
        _b6360[1] = (uint8_t)((pay[53]));
        _b6360[2] = (uint8_t)((pay[54]));
        _b6360[3] = (uint8_t)((pay[55]));
        _b6360[4] = (uint8_t)((pay[80]));
        _b6360[5] = (uint8_t)((pay[81]));
        _b6360[6] = (uint8_t)((pay[82]));
        _b6360[7] = (uint8_t)((pay[83]));
        hex_of(_b6360, 8, _s0); }
        strcpy(_s1, _T10P558M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P558Q mtab");
        }
        { uint8_t _b6361[4];
        _b6361[0] = (uint8_t)((pay[84]));
        _b6361[1] = (uint8_t)((pay[85]));
        _b6361[2] = (uint8_t)((pay[86]));
        _b6361[3] = (uint8_t)((pay[87]));
        hex_of(_b6361, 4, _s0); }
        strcpy(_s1, _T10P558QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P558Q rtab");
        }
        for (long _i6362 = 0; _i6362 < _T10P558QC_N; _i6362++) {
            b = _T10P558QC[_i6362][0]; v = _T10P558QC[_i6362][1];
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
        { uint8_t _b6363[8];
        _b6363[0] = (uint8_t)((pay[52]));
        _b6363[1] = (uint8_t)((pay[53]));
        _b6363[2] = (uint8_t)((pay[54]));
        _b6363[3] = (uint8_t)((pay[55]));
        _b6363[4] = (uint8_t)((pay[80]));
        _b6363[5] = (uint8_t)((pay[81]));
        _b6363[6] = (uint8_t)((pay[82]));
        _b6363[7] = (uint8_t)((pay[83]));
        hex_of(_b6363, 8, _s0); }
        strcpy(_s1, _T10P558RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P558R mtab");
        }
        { uint8_t _b6364[8];
        _b6364[0] = (uint8_t)((pay[48]));
        _b6364[1] = (uint8_t)((pay[49]));
        _b6364[2] = (uint8_t)((pay[50]));
        _b6364[3] = (uint8_t)((pay[51]));
        _b6364[4] = (uint8_t)((pay[76]));
        _b6364[5] = (uint8_t)((pay[77]));
        _b6364[6] = (uint8_t)((pay[78]));
        _b6364[7] = (uint8_t)((pay[79]));
        hex_of(_b6364, 8, _s0); }
        strcpy(_s1, _T10P558RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P558R qtab");
        }
        for (long _i6365 = 0; _i6365 < _T10P558RC_N; _i6365++) {
            b = _T10P558RC[_i6365][0]; v = _T10P558RC[_i6365][1];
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
        { uint8_t _b6366[8];
        _b6366[0] = (uint8_t)((pay[0]));
        _b6366[1] = (uint8_t)((pay[4]));
        _b6366[2] = (uint8_t)((pay[10]));
        _b6366[3] = (uint8_t)((pay[11]));
        _b6366[4] = (uint8_t)((pay[80]));
        _b6366[5] = (uint8_t)((pay[81]));
        _b6366[6] = (uint8_t)((pay[82]));
        _b6366[7] = (uint8_t)((pay[83]));
        hex_of(_b6366, 8, _s0); }
        strcpy(_s1, _T10P559AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P559A mtab");
        }
        for (long _i6367 = 0; _i6367 < _T10P559AC_N; _i6367++) {
            b = _T10P559AC[_i6367][0]; v = _T10P559AC[_i6367][1];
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
        { uint8_t _b6368[5];
        _b6368[0] = (uint8_t)((pay[4]));
        _b6368[1] = (uint8_t)((pay[84]));
        _b6368[2] = (uint8_t)((pay[85]));
        _b6368[3] = (uint8_t)((pay[86]));
        _b6368[4] = (uint8_t)((pay[87]));
        hex_of(_b6368, 5, _s0); }
        strcpy(_s1, _T10P559CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P559C mtab");
        }
        for (long _i6369 = 0; _i6369 < _T10P559CC_N; _i6369++) {
            b = _T10P559CC[_i6369][0]; v = _T10P559CC[_i6369][1];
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
        { uint8_t _b6370[6];
        _b6370[0] = (uint8_t)((pay[20]));
        _b6370[1] = (uint8_t)((pay[21]));
        _b6370[2] = (uint8_t)((pay[80]));
        _b6370[3] = (uint8_t)((pay[81]));
        _b6370[4] = (uint8_t)((pay[82]));
        _b6370[5] = (uint8_t)((pay[83]));
        hex_of(_b6370, 6, _s0); }
        strcpy(_s1, _T10P559M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P559Q mtab");
        }
        { uint8_t _b6371[4];
        _b6371[0] = (uint8_t)((pay[84]));
        _b6371[1] = (uint8_t)((pay[85]));
        _b6371[2] = (uint8_t)((pay[86]));
        _b6371[3] = (uint8_t)((pay[87]));
        hex_of(_b6371, 4, _s0); }
        strcpy(_s1, _T10P559QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P559Q rtab");
        }
        for (long _i6372 = 0; _i6372 < _T10P559QC_N; _i6372++) {
            b = _T10P559QC[_i6372][0]; v = _T10P559QC[_i6372][1];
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
        { uint8_t _b6373[7];
        _b6373[0] = (uint8_t)((pay[1]));
        _b6373[1] = (uint8_t)((pay[26]));
        _b6373[2] = (uint8_t)((pay[27]));
        _b6373[3] = (uint8_t)((pay[80]));
        _b6373[4] = (uint8_t)((pay[81]));
        _b6373[5] = (uint8_t)((pay[82]));
        _b6373[6] = (uint8_t)((pay[83]));
        hex_of(_b6373, 7, _s0); }
        strcpy(_s1, _T10P559RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P559R mtab");
        }
        { uint8_t _b6374[6];
        _b6374[0] = (uint8_t)((pay[20]));
        _b6374[1] = (uint8_t)((pay[21]));
        _b6374[2] = (uint8_t)((pay[76]));
        _b6374[3] = (uint8_t)((pay[77]));
        _b6374[4] = (uint8_t)((pay[78]));
        _b6374[5] = (uint8_t)((pay[79]));
        hex_of(_b6374, 6, _s0); }
        strcpy(_s1, _T10P559RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P559R qtab");
        }
        for (long _i6375 = 0; _i6375 < _T10P559RC_N; _i6375++) {
            b = _T10P559RC[_i6375][0]; v = _T10P559RC[_i6375][1];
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
        { uint8_t _b6376[9];
        _b6376[0] = (uint8_t)((pay[4]));
        _b6376[1] = (uint8_t)((pay[32]));
        _b6376[2] = (uint8_t)((pay[33]));
        _b6376[3] = (uint8_t)((pay[34]));
        _b6376[4] = (uint8_t)((pay[35]));
        _b6376[5] = (uint8_t)((pay[80]));
        _b6376[6] = (uint8_t)((pay[81]));
        _b6376[7] = (uint8_t)((pay[82]));
        _b6376[8] = (uint8_t)((pay[83]));
        hex_of(_b6376, 9, _s0); }
        strcpy(_s1, _T10P560AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P560A mtab");
        }
        for (long _i6377 = 0; _i6377 < _T10P560AC_N; _i6377++) {
            b = _T10P560AC[_i6377][0]; v = _T10P560AC[_i6377][1];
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
        { uint8_t _b6378[5];
        _b6378[0] = (uint8_t)((pay[4]));
        _b6378[1] = (uint8_t)((pay[84]));
        _b6378[2] = (uint8_t)((pay[85]));
        _b6378[3] = (uint8_t)((pay[86]));
        _b6378[4] = (uint8_t)((pay[87]));
        hex_of(_b6378, 5, _s0); }
        strcpy(_s1, _T10P560CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P560C mtab");
        }
        for (long _i6379 = 0; _i6379 < _T10P560CC_N; _i6379++) {
            b = _T10P560CC[_i6379][0]; v = _T10P560CC[_i6379][1];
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
        { uint8_t _b6380[6];
        _b6380[0] = (uint8_t)((pay[40]));
        _b6380[1] = (uint8_t)((pay[41]));
        _b6380[2] = (uint8_t)((pay[80]));
        _b6380[3] = (uint8_t)((pay[81]));
        _b6380[4] = (uint8_t)((pay[82]));
        _b6380[5] = (uint8_t)((pay[83]));
        hex_of(_b6380, 6, _s0); }
        strcpy(_s1, _T10P560M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P560Q mtab");
        }
        { uint8_t _b6381[1];
        _b6381[0] = (uint8_t)((pay[84]));
        hex_of(_b6381, 1, _s0); }
        strcpy(_s1, _T10P560QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P560Q rtab");
        }
        for (long _i6382 = 0; _i6382 < _T10P560QC_N; _i6382++) {
            b = _T10P560QC[_i6382][0]; v = _T10P560QC[_i6382][1];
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
        { uint8_t _b6383[10];
        _b6383[0] = (uint8_t)((pay[22]));
        _b6383[1] = (uint8_t)((pay[30]));
        _b6383[2] = (uint8_t)((pay[31]));
        _b6383[3] = (uint8_t)((pay[46]));
        _b6383[4] = (uint8_t)((pay[47]));
        _b6383[5] = (uint8_t)((pay[48]));
        _b6383[6] = (uint8_t)((pay[80]));
        _b6383[7] = (uint8_t)((pay[81]));
        _b6383[8] = (uint8_t)((pay[82]));
        _b6383[9] = (uint8_t)((pay[83]));
        hex_of(_b6383, 10, _s0); }
        strcpy(_s1, _T10P560RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P560R mtab");
        }
        { uint8_t _b6384[6];
        _b6384[0] = (uint8_t)((pay[40]));
        _b6384[1] = (uint8_t)((pay[41]));
        _b6384[2] = (uint8_t)((pay[76]));
        _b6384[3] = (uint8_t)((pay[77]));
        _b6384[4] = (uint8_t)((pay[78]));
        _b6384[5] = (uint8_t)((pay[79]));
        hex_of(_b6384, 6, _s0); }
        strcpy(_s1, _T10P560RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P560R qtab");
        }
        for (long _i6385 = 0; _i6385 < _T10P560RC_N; _i6385++) {
            b = _T10P560RC[_i6385][0]; v = _T10P560RC[_i6385][1];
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
        { uint8_t _b6386[10];
        _b6386[0] = (uint8_t)((pay[4]));
        _b6386[1] = (uint8_t)((pay[5]));
        _b6386[2] = (uint8_t)((pay[52]));
        _b6386[3] = (uint8_t)((pay[53]));
        _b6386[4] = (uint8_t)((pay[54]));
        _b6386[5] = (uint8_t)((pay[55]));
        _b6386[6] = (uint8_t)((pay[80]));
        _b6386[7] = (uint8_t)((pay[81]));
        _b6386[8] = (uint8_t)((pay[82]));
        _b6386[9] = (uint8_t)((pay[83]));
        hex_of(_b6386, 10, _s0); }
        strcpy(_s1, _T10P561AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P561A mtab");
        }
        for (long _i6387 = 0; _i6387 < _T10P561AC_N; _i6387++) {
            b = _T10P561AC[_i6387][0]; v = _T10P561AC[_i6387][1];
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
        { uint8_t _b6388[5];
        _b6388[0] = (uint8_t)((pay[4]));
        _b6388[1] = (uint8_t)((pay[84]));
        _b6388[2] = (uint8_t)((pay[85]));
        _b6388[3] = (uint8_t)((pay[86]));
        _b6388[4] = (uint8_t)((pay[87]));
        hex_of(_b6388, 5, _s0); }
        strcpy(_s1, _T10P561CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P561C mtab");
        }
        for (long _i6389 = 0; _i6389 < _T10P561CC_N; _i6389++) {
            b = _T10P561CC[_i6389][0]; v = _T10P561CC[_i6389][1];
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
        { uint8_t _b6390[8];
        _b6390[0] = (uint8_t)((pay[52]));
        _b6390[1] = (uint8_t)((pay[53]));
        _b6390[2] = (uint8_t)((pay[54]));
        _b6390[3] = (uint8_t)((pay[55]));
        _b6390[4] = (uint8_t)((pay[80]));
        _b6390[5] = (uint8_t)((pay[81]));
        _b6390[6] = (uint8_t)((pay[82]));
        _b6390[7] = (uint8_t)((pay[83]));
        hex_of(_b6390, 8, _s0); }
        strcpy(_s1, _T10P561M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P561Q mtab");
        }
        { uint8_t _b6391[2];
        _b6391[0] = (uint8_t)((pay[84]));
        _b6391[1] = (uint8_t)((pay[85]));
        hex_of(_b6391, 2, _s0); }
        strcpy(_s1, _T10P561QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P561Q rtab");
        }
        for (long _i6392 = 0; _i6392 < _T10P561QC_N; _i6392++) {
            b = _T10P561QC[_i6392][0]; v = _T10P561QC[_i6392][1];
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
        { uint8_t _b6393[7];
        _b6393[0] = (uint8_t)((pay[9]));
        _b6393[1] = (uint8_t)((pay[10]));
        _b6393[2] = (uint8_t)((pay[11]));
        _b6393[3] = (uint8_t)((pay[80]));
        _b6393[4] = (uint8_t)((pay[81]));
        _b6393[5] = (uint8_t)((pay[82]));
        _b6393[6] = (uint8_t)((pay[83]));
        hex_of(_b6393, 7, _s0); }
        strcpy(_s1, _T10P561RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P561R mtab");
        }
        { uint8_t _b6394[8];
        _b6394[0] = (uint8_t)((pay[52]));
        _b6394[1] = (uint8_t)((pay[53]));
        _b6394[2] = (uint8_t)((pay[54]));
        _b6394[3] = (uint8_t)((pay[55]));
        _b6394[4] = (uint8_t)((pay[76]));
        _b6394[5] = (uint8_t)((pay[77]));
        _b6394[6] = (uint8_t)((pay[78]));
        _b6394[7] = (uint8_t)((pay[79]));
        hex_of(_b6394, 8, _s0); }
        strcpy(_s1, _T10P561RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P561R qtab");
        }
        for (long _i6395 = 0; _i6395 < _T10P561RC_N; _i6395++) {
            b = _T10P561RC[_i6395][0]; v = _T10P561RC[_i6395][1];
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
        { uint8_t _b6396[8];
        _b6396[0] = (uint8_t)((pay[4]));
        _b6396[1] = (uint8_t)((pay[20]));
        _b6396[2] = (uint8_t)((pay[21]));
        _b6396[3] = (uint8_t)((pay[22]));
        _b6396[4] = (uint8_t)((pay[80]));
        _b6396[5] = (uint8_t)((pay[81]));
        _b6396[6] = (uint8_t)((pay[82]));
        _b6396[7] = (uint8_t)((pay[83]));
        hex_of(_b6396, 8, _s0); }
        strcpy(_s1, _T10P562AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P562A mtab");
        }
        for (long _i6397 = 0; _i6397 < _T10P562AC_N; _i6397++) {
            b = _T10P562AC[_i6397][0]; v = _T10P562AC[_i6397][1];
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
        { uint8_t _b6398[5];
        _b6398[0] = (uint8_t)((pay[4]));
        _b6398[1] = (uint8_t)((pay[84]));
        _b6398[2] = (uint8_t)((pay[85]));
        _b6398[3] = (uint8_t)((pay[86]));
        _b6398[4] = (uint8_t)((pay[87]));
        hex_of(_b6398, 5, _s0); }
        strcpy(_s1, _T10P562CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P562C mtab");
        }
        for (long _i6399 = 0; _i6399 < _T10P562CC_N; _i6399++) {
            b = _T10P562CC[_i6399][0]; v = _T10P562CC[_i6399][1];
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
        { uint8_t _b6400[8];
        _b6400[0] = (uint8_t)((pay[0]));
        _b6400[1] = (uint8_t)((pay[1]));
        _b6400[2] = (uint8_t)((pay[19]));
        _b6400[3] = (uint8_t)((pay[27]));
        _b6400[4] = (uint8_t)((pay[80]));
        _b6400[5] = (uint8_t)((pay[81]));
        _b6400[6] = (uint8_t)((pay[82]));
        _b6400[7] = (uint8_t)((pay[83]));
        hex_of(_b6400, 8, _s0); }
        strcpy(_s1, _T10P562M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P562Q mtab");
        }
        { uint8_t _b6401[2];
        _b6401[0] = (uint8_t)((pay[84]));
        _b6401[1] = (uint8_t)((pay[85]));
        hex_of(_b6401, 2, _s0); }
        strcpy(_s1, _T10P562QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P562Q rtab");
        }
        for (long _i6402 = 0; _i6402 < _T10P562QC_N; _i6402++) {
            b = _T10P562QC[_i6402][0]; v = _T10P562QC[_i6402][1];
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
        { uint8_t _b6403[7];
        _b6403[0] = (uint8_t)((pay[32]));
        _b6403[1] = (uint8_t)((pay[33]));
        _b6403[2] = (uint8_t)((pay[34]));
        _b6403[3] = (uint8_t)((pay[80]));
        _b6403[4] = (uint8_t)((pay[81]));
        _b6403[5] = (uint8_t)((pay[82]));
        _b6403[6] = (uint8_t)((pay[83]));
        hex_of(_b6403, 7, _s0); }
        strcpy(_s1, _T10P562RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P562R mtab");
        }
        { uint8_t _b6404[8];
        _b6404[0] = (uint8_t)((pay[21]));
        _b6404[1] = (uint8_t)((pay[22]));
        _b6404[2] = (uint8_t)((pay[26]));
        _b6404[3] = (uint8_t)((pay[27]));
        _b6404[4] = (uint8_t)((pay[76]));
        _b6404[5] = (uint8_t)((pay[77]));
        _b6404[6] = (uint8_t)((pay[78]));
        _b6404[7] = (uint8_t)((pay[79]));
        hex_of(_b6404, 8, _s0); }
        strcpy(_s1, _T10P562RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P562R qtab");
        }
        for (long _i6405 = 0; _i6405 < _T10P562RC_N; _i6405++) {
            b = _T10P562RC[_i6405][0]; v = _T10P562RC[_i6405][1];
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
        { uint8_t _b6406[7];
        _b6406[0] = (uint8_t)((pay[4]));
        _b6406[1] = (uint8_t)((pay[40]));
        _b6406[2] = (uint8_t)((pay[41]));
        _b6406[3] = (uint8_t)((pay[80]));
        _b6406[4] = (uint8_t)((pay[81]));
        _b6406[5] = (uint8_t)((pay[82]));
        _b6406[6] = (uint8_t)((pay[83]));
        hex_of(_b6406, 7, _s0); }
        strcpy(_s1, _T10P563AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P563A mtab");
        }
        for (long _i6407 = 0; _i6407 < _T10P563AC_N; _i6407++) {
            b = _T10P563AC[_i6407][0]; v = _T10P563AC[_i6407][1];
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
        { uint8_t _b6408[5];
        _b6408[0] = (uint8_t)((pay[4]));
        _b6408[1] = (uint8_t)((pay[84]));
        _b6408[2] = (uint8_t)((pay[85]));
        _b6408[3] = (uint8_t)((pay[86]));
        _b6408[4] = (uint8_t)((pay[87]));
        hex_of(_b6408, 5, _s0); }
        strcpy(_s1, _T10P563CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P563C mtab");
        }
        for (long _i6409 = 0; _i6409 < _T10P563CC_N; _i6409++) {
            b = _T10P563CC[_i6409][0]; v = _T10P563CC[_i6409][1];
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
        { uint8_t _b6410[8];
        _b6410[0] = (uint8_t)((pay[41]));
        _b6410[1] = (uint8_t)((pay[42]));
        _b6410[2] = (uint8_t)((pay[46]));
        _b6410[3] = (uint8_t)((pay[47]));
        _b6410[4] = (uint8_t)((pay[80]));
        _b6410[5] = (uint8_t)((pay[81]));
        _b6410[6] = (uint8_t)((pay[82]));
        _b6410[7] = (uint8_t)((pay[83]));
        hex_of(_b6410, 8, _s0); }
        strcpy(_s1, _T10P563M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P563Q mtab");
        }
        { uint8_t _b6411[4];
        _b6411[0] = (uint8_t)((pay[84]));
        _b6411[1] = (uint8_t)((pay[85]));
        _b6411[2] = (uint8_t)((pay[86]));
        _b6411[3] = (uint8_t)((pay[87]));
        hex_of(_b6411, 4, _s0); }
        strcpy(_s1, _T10P563QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P563Q rtab");
        }
        for (long _i6412 = 0; _i6412 < _T10P563QC_N; _i6412++) {
            b = _T10P563QC[_i6412][0]; v = _T10P563QC[_i6412][1];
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
        { uint8_t _b6413[10];
        _b6413[0] = (uint8_t)((pay[50]));
        _b6413[1] = (uint8_t)((pay[51]));
        _b6413[2] = (uint8_t)((pay[52]));
        _b6413[3] = (uint8_t)((pay[53]));
        _b6413[4] = (uint8_t)((pay[54]));
        _b6413[5] = (uint8_t)((pay[55]));
        _b6413[6] = (uint8_t)((pay[76]));
        _b6413[7] = (uint8_t)((pay[77]));
        _b6413[8] = (uint8_t)((pay[78]));
        _b6413[9] = (uint8_t)((pay[79]));
        hex_of(_b6413, 10, _s0); }
        strcpy(_s1, _T10P563RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P563R mtab");
        }
        { uint8_t _b6414[8];
        _b6414[0] = (uint8_t)((pay[44]));
        _b6414[1] = (uint8_t)((pay[45]));
        _b6414[2] = (uint8_t)((pay[46]));
        _b6414[3] = (uint8_t)((pay[47]));
        _b6414[4] = (uint8_t)((pay[80]));
        _b6414[5] = (uint8_t)((pay[81]));
        _b6414[6] = (uint8_t)((pay[82]));
        _b6414[7] = (uint8_t)((pay[83]));
        hex_of(_b6414, 8, _s0); }
        strcpy(_s1, _T10P563RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P563R qtab");
        }
        for (long _i6415 = 0; _i6415 < _T10P563RC_N; _i6415++) {
            b = _T10P563RC[_i6415][0]; v = _T10P563RC[_i6415][1];
            if (((pay[b])) != (v)) {
                return failf("T10P563R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P563R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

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
        { uint8_t _b6416[9];
        _b6416[0] = (uint8_t)((pay[4]));
        _b6416[1] = (uint8_t)((pay[52]));
        _b6416[2] = (uint8_t)((pay[53]));
        _b6416[3] = (uint8_t)((pay[54]));
        _b6416[4] = (uint8_t)((pay[55]));
        _b6416[5] = (uint8_t)((pay[80]));
        _b6416[6] = (uint8_t)((pay[81]));
        _b6416[7] = (uint8_t)((pay[82]));
        _b6416[8] = (uint8_t)((pay[83]));
        hex_of(_b6416, 9, _s0); }
        strcpy(_s1, _T10P564AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P564A mtab");
        }
        for (long _i6417 = 0; _i6417 < _T10P564AC_N; _i6417++) {
            b = _T10P564AC[_i6417][0]; v = _T10P564AC[_i6417][1];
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
        { uint8_t _b6418[5];
        _b6418[0] = (uint8_t)((pay[4]));
        _b6418[1] = (uint8_t)((pay[84]));
        _b6418[2] = (uint8_t)((pay[85]));
        _b6418[3] = (uint8_t)((pay[86]));
        _b6418[4] = (uint8_t)((pay[87]));
        hex_of(_b6418, 5, _s0); }
        strcpy(_s1, _T10P564CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P564C mtab");
        }
        for (long _i6419 = 0; _i6419 < _T10P564CC_N; _i6419++) {
            b = _T10P564CC[_i6419][0]; v = _T10P564CC[_i6419][1];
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
        { uint8_t _b6420[8];
        _b6420[0] = (uint8_t)((pay[0]));
        _b6420[1] = (uint8_t)((pay[1]));
        _b6420[2] = (uint8_t)((pay[10]));
        _b6420[3] = (uint8_t)((pay[11]));
        _b6420[4] = (uint8_t)((pay[80]));
        _b6420[5] = (uint8_t)((pay[81]));
        _b6420[6] = (uint8_t)((pay[82]));
        _b6420[7] = (uint8_t)((pay[83]));
        hex_of(_b6420, 8, _s0); }
        strcpy(_s1, _T10P564M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P564Q mtab");
        }
        { uint8_t _b6421[3];
        _b6421[0] = (uint8_t)((pay[84]));
        _b6421[1] = (uint8_t)((pay[85]));
        _b6421[2] = (uint8_t)((pay[86]));
        hex_of(_b6421, 3, _s0); }
        strcpy(_s1, _T10P564QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P564Q rtab");
        }
        for (long _i6422 = 0; _i6422 < _T10P564QC_N; _i6422++) {
            b = _T10P564QC[_i6422][0]; v = _T10P564QC[_i6422][1];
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
        { uint8_t _b6423[9];
        _b6423[0] = (uint8_t)((pay[16]));
        _b6423[1] = (uint8_t)((pay[17]));
        _b6423[2] = (uint8_t)((pay[18]));
        _b6423[3] = (uint8_t)((pay[19]));
        _b6423[4] = (uint8_t)((pay[20]));
        _b6423[5] = (uint8_t)((pay[76]));
        _b6423[6] = (uint8_t)((pay[77]));
        _b6423[7] = (uint8_t)((pay[78]));
        _b6423[8] = (uint8_t)((pay[79]));
        hex_of(_b6423, 9, _s0); }
        strcpy(_s1, _T10P564RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P564R mtab");
        }
        { uint8_t _b6424[8];
        _b6424[0] = (uint8_t)((pay[0]));
        _b6424[1] = (uint8_t)((pay[1]));
        _b6424[2] = (uint8_t)((pay[10]));
        _b6424[3] = (uint8_t)((pay[11]));
        _b6424[4] = (uint8_t)((pay[80]));
        _b6424[5] = (uint8_t)((pay[81]));
        _b6424[6] = (uint8_t)((pay[82]));
        _b6424[7] = (uint8_t)((pay[83]));
        hex_of(_b6424, 8, _s0); }
        strcpy(_s1, _T10P564RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P564R qtab");
        }
        for (long _i6425 = 0; _i6425 < _T10P564RC_N; _i6425++) {
            b = _T10P564RC[_i6425][0]; v = _T10P564RC[_i6425][1];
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
        { uint8_t _b6426[9];
        _b6426[0] = (uint8_t)((pay[0]));
        _b6426[1] = (uint8_t)((pay[1]));
        _b6426[2] = (uint8_t)((pay[4]));
        _b6426[3] = (uint8_t)((pay[19]));
        _b6426[4] = (uint8_t)((pay[27]));
        _b6426[5] = (uint8_t)((pay[80]));
        _b6426[6] = (uint8_t)((pay[81]));
        _b6426[7] = (uint8_t)((pay[82]));
        _b6426[8] = (uint8_t)((pay[83]));
        hex_of(_b6426, 9, _s0); }
        strcpy(_s1, _T10P565AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P565A mtab");
        }
        for (long _i6427 = 0; _i6427 < _T10P565AC_N; _i6427++) {
            b = _T10P565AC[_i6427][0]; v = _T10P565AC[_i6427][1];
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
        { uint8_t _b6428[6];
        _b6428[0] = (uint8_t)((pay[4]));
        _b6428[1] = (uint8_t)((pay[5]));
        _b6428[2] = (uint8_t)((pay[84]));
        _b6428[3] = (uint8_t)((pay[85]));
        _b6428[4] = (uint8_t)((pay[86]));
        _b6428[5] = (uint8_t)((pay[87]));
        hex_of(_b6428, 6, _s0); }
        strcpy(_s1, _T10P565CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P565C mtab");
        }
        for (long _i6429 = 0; _i6429 < _T10P565CC_N; _i6429++) {
            b = _T10P565CC[_i6429][0]; v = _T10P565CC[_i6429][1];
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
        { uint8_t _b6430[9];
        _b6430[0] = (uint8_t)((pay[32]));
        _b6430[1] = (uint8_t)((pay[33]));
        _b6430[2] = (uint8_t)((pay[34]));
        _b6430[3] = (uint8_t)((pay[35]));
        _b6430[4] = (uint8_t)((pay[36]));
        _b6430[5] = (uint8_t)((pay[80]));
        _b6430[6] = (uint8_t)((pay[81]));
        _b6430[7] = (uint8_t)((pay[82]));
        _b6430[8] = (uint8_t)((pay[83]));
        hex_of(_b6430, 9, _s0); }
        strcpy(_s1, _T10P565M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P565Q mtab");
        }
        { uint8_t _b6431[1];
        _b6431[0] = (uint8_t)((pay[84]));
        hex_of(_b6431, 1, _s0); }
        strcpy(_s1, _T10P565QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P565Q rtab");
        }
        for (long _i6432 = 0; _i6432 < _T10P565QC_N; _i6432++) {
            b = _T10P565QC[_i6432][0]; v = _T10P565QC[_i6432][1];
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
        { uint8_t _b6433[8];
        _b6433[0] = (uint8_t)((pay[40]));
        _b6433[1] = (uint8_t)((pay[41]));
        _b6433[2] = (uint8_t)((pay[42]));
        _b6433[3] = (uint8_t)((pay[43]));
        _b6433[4] = (uint8_t)((pay[80]));
        _b6433[5] = (uint8_t)((pay[81]));
        _b6433[6] = (uint8_t)((pay[82]));
        _b6433[7] = (uint8_t)((pay[83]));
        hex_of(_b6433, 8, _s0); }
        strcpy(_s1, _T10P565RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P565R mtab");
        }
        { uint8_t _b6434[9];
        _b6434[0] = (uint8_t)((pay[32]));
        _b6434[1] = (uint8_t)((pay[33]));
        _b6434[2] = (uint8_t)((pay[34]));
        _b6434[3] = (uint8_t)((pay[35]));
        _b6434[4] = (uint8_t)((pay[36]));
        _b6434[5] = (uint8_t)((pay[76]));
        _b6434[6] = (uint8_t)((pay[77]));
        _b6434[7] = (uint8_t)((pay[78]));
        _b6434[8] = (uint8_t)((pay[79]));
        hex_of(_b6434, 9, _s0); }
        strcpy(_s1, _T10P565RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P565R qtab");
        }
        for (long _i6435 = 0; _i6435 < _T10P565RC_N; _i6435++) {
            b = _T10P565RC[_i6435][0]; v = _T10P565RC[_i6435][1];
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
        { uint8_t _b6436[9];
        _b6436[0] = (uint8_t)((pay[4]));
        _b6436[1] = (uint8_t)((pay[41]));
        _b6436[2] = (uint8_t)((pay[42]));
        _b6436[3] = (uint8_t)((pay[46]));
        _b6436[4] = (uint8_t)((pay[47]));
        _b6436[5] = (uint8_t)((pay[80]));
        _b6436[6] = (uint8_t)((pay[81]));
        _b6436[7] = (uint8_t)((pay[82]));
        _b6436[8] = (uint8_t)((pay[83]));
        hex_of(_b6436, 9, _s0); }
        strcpy(_s1, _T10P566AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P566A mtab");
        }
        for (long _i6437 = 0; _i6437 < _T10P566AC_N; _i6437++) {
            b = _T10P566AC[_i6437][0]; v = _T10P566AC[_i6437][1];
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
        { uint8_t _b6438[5];
        _b6438[0] = (uint8_t)((pay[4]));
        _b6438[1] = (uint8_t)((pay[84]));
        _b6438[2] = (uint8_t)((pay[85]));
        _b6438[3] = (uint8_t)((pay[86]));
        _b6438[4] = (uint8_t)((pay[87]));
        hex_of(_b6438, 5, _s0); }
        strcpy(_s1, _T10P566CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P566C mtab");
        }
        for (long _i6439 = 0; _i6439 < _T10P566CC_N; _i6439++) {
            b = _T10P566CC[_i6439][0]; v = _T10P566CC[_i6439][1];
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
        { uint8_t _b6440[10];
        _b6440[0] = (uint8_t)((pay[42]));
        _b6440[1] = (uint8_t)((pay[51]));
        _b6440[2] = (uint8_t)((pay[52]));
        _b6440[3] = (uint8_t)((pay[53]));
        _b6440[4] = (uint8_t)((pay[54]));
        _b6440[5] = (uint8_t)((pay[55]));
        _b6440[6] = (uint8_t)((pay[80]));
        _b6440[7] = (uint8_t)((pay[81]));
        _b6440[8] = (uint8_t)((pay[82]));
        _b6440[9] = (uint8_t)((pay[83]));
        hex_of(_b6440, 10, _s0); }
        strcpy(_s1, _T10P566M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P566Q mtab");
        }
        { uint8_t _b6441[2];
        _b6441[0] = (uint8_t)((pay[84]));
        _b6441[1] = (uint8_t)((pay[85]));
        hex_of(_b6441, 2, _s0); }
        strcpy(_s1, _T10P566QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P566Q rtab");
        }
        for (long _i6442 = 0; _i6442 < _T10P566QC_N; _i6442++) {
            b = _T10P566QC[_i6442][0]; v = _T10P566QC[_i6442][1];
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
        { uint8_t _b6443[8];
        _b6443[0] = (uint8_t)((pay[52]));
        _b6443[1] = (uint8_t)((pay[53]));
        _b6443[2] = (uint8_t)((pay[54]));
        _b6443[3] = (uint8_t)((pay[55]));
        _b6443[4] = (uint8_t)((pay[80]));
        _b6443[5] = (uint8_t)((pay[81]));
        _b6443[6] = (uint8_t)((pay[82]));
        _b6443[7] = (uint8_t)((pay[83]));
        hex_of(_b6443, 8, _s0); }
        strcpy(_s1, _T10P566RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P566R mtab");
        }
        { uint8_t _b6444[10];
        _b6444[0] = (uint8_t)((pay[38]));
        _b6444[1] = (uint8_t)((pay[47]));
        _b6444[2] = (uint8_t)((pay[48]));
        _b6444[3] = (uint8_t)((pay[49]));
        _b6444[4] = (uint8_t)((pay[50]));
        _b6444[5] = (uint8_t)((pay[51]));
        _b6444[6] = (uint8_t)((pay[76]));
        _b6444[7] = (uint8_t)((pay[77]));
        _b6444[8] = (uint8_t)((pay[78]));
        _b6444[9] = (uint8_t)((pay[79]));
        hex_of(_b6444, 10, _s0); }
        strcpy(_s1, _T10P566RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P566R qtab");
        }
        for (long _i6445 = 0; _i6445 < _T10P566RC_N; _i6445++) {
            b = _T10P566RC[_i6445][0]; v = _T10P566RC[_i6445][1];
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
        { uint8_t _b6446[11];
        _b6446[0] = (uint8_t)((pay[0]));
        _b6446[1] = (uint8_t)((pay[1]));
        _b6446[2] = (uint8_t)((pay[4]));
        _b6446[3] = (uint8_t)((pay[10]));
        _b6446[4] = (uint8_t)((pay[11]));
        _b6446[5] = (uint8_t)((pay[12]));
        _b6446[6] = (uint8_t)((pay[13]));
        _b6446[7] = (uint8_t)((pay[80]));
        _b6446[8] = (uint8_t)((pay[81]));
        _b6446[9] = (uint8_t)((pay[82]));
        _b6446[10] = (uint8_t)((pay[83]));
        hex_of(_b6446, 11, _s0); }
        strcpy(_s1, _T10P567AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P567A mtab");
        }
        for (long _i6447 = 0; _i6447 < _T10P567AC_N; _i6447++) {
            b = _T10P567AC[_i6447][0]; v = _T10P567AC[_i6447][1];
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
        { uint8_t _b6448[5];
        _b6448[0] = (uint8_t)((pay[4]));
        _b6448[1] = (uint8_t)((pay[84]));
        _b6448[2] = (uint8_t)((pay[85]));
        _b6448[3] = (uint8_t)((pay[86]));
        _b6448[4] = (uint8_t)((pay[87]));
        hex_of(_b6448, 5, _s0); }
        strcpy(_s1, _T10P567CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P567C mtab");
        }
        for (long _i6449 = 0; _i6449 < _T10P567CC_N; _i6449++) {
            b = _T10P567CC[_i6449][0]; v = _T10P567CC[_i6449][1];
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
        { uint8_t _b6450[8];
        _b6450[0] = (uint8_t)((pay[20]));
        _b6450[1] = (uint8_t)((pay[21]));
        _b6450[2] = (uint8_t)((pay[22]));
        _b6450[3] = (uint8_t)((pay[23]));
        _b6450[4] = (uint8_t)((pay[80]));
        _b6450[5] = (uint8_t)((pay[81]));
        _b6450[6] = (uint8_t)((pay[82]));
        _b6450[7] = (uint8_t)((pay[83]));
        hex_of(_b6450, 8, _s0); }
        strcpy(_s1, _T10P567M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P567Q mtab");
        }
        { uint8_t _b6451[2];
        _b6451[0] = (uint8_t)((pay[84]));
        _b6451[1] = (uint8_t)((pay[85]));
        hex_of(_b6451, 2, _s0); }
        strcpy(_s1, _T10P567QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P567Q rtab");
        }
        for (long _i6452 = 0; _i6452 < _T10P567QC_N; _i6452++) {
            b = _T10P567QC[_i6452][0]; v = _T10P567QC[_i6452][1];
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
        { uint8_t _b6453[8];
        _b6453[0] = (uint8_t)((pay[1]));
        _b6453[1] = (uint8_t)((pay[2]));
        _b6453[2] = (uint8_t)((pay[26]));
        _b6453[3] = (uint8_t)((pay[27]));
        _b6453[4] = (uint8_t)((pay[80]));
        _b6453[5] = (uint8_t)((pay[81]));
        _b6453[6] = (uint8_t)((pay[82]));
        _b6453[7] = (uint8_t)((pay[83]));
        hex_of(_b6453, 8, _s0); }
        strcpy(_s1, _T10P567RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P567R mtab");
        }
        { uint8_t _b6454[8];
        _b6454[0] = (uint8_t)((pay[20]));
        _b6454[1] = (uint8_t)((pay[21]));
        _b6454[2] = (uint8_t)((pay[22]));
        _b6454[3] = (uint8_t)((pay[23]));
        _b6454[4] = (uint8_t)((pay[76]));
        _b6454[5] = (uint8_t)((pay[77]));
        _b6454[6] = (uint8_t)((pay[78]));
        _b6454[7] = (uint8_t)((pay[79]));
        hex_of(_b6454, 8, _s0); }
        strcpy(_s1, _T10P567RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P567R qtab");
        }
        for (long _i6455 = 0; _i6455 < _T10P567RC_N; _i6455++) {
            b = _T10P567RC[_i6455][0]; v = _T10P567RC[_i6455][1];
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
        { uint8_t _b6456[10];
        _b6456[0] = (uint8_t)((pay[4]));
        _b6456[1] = (uint8_t)((pay[32]));
        _b6456[2] = (uint8_t)((pay[33]));
        _b6456[3] = (uint8_t)((pay[34]));
        _b6456[4] = (uint8_t)((pay[35]));
        _b6456[5] = (uint8_t)((pay[36]));
        _b6456[6] = (uint8_t)((pay[80]));
        _b6456[7] = (uint8_t)((pay[81]));
        _b6456[8] = (uint8_t)((pay[82]));
        _b6456[9] = (uint8_t)((pay[83]));
        hex_of(_b6456, 10, _s0); }
        strcpy(_s1, _T10P568AM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P568A mtab");
        }
        for (long _i6457 = 0; _i6457 < _T10P568AC_N; _i6457++) {
            b = _T10P568AC[_i6457][0]; v = _T10P568AC[_i6457][1];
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
        { uint8_t _b6458[5];
        _b6458[0] = (uint8_t)((pay[4]));
        _b6458[1] = (uint8_t)((pay[84]));
        _b6458[2] = (uint8_t)((pay[85]));
        _b6458[3] = (uint8_t)((pay[86]));
        _b6458[4] = (uint8_t)((pay[87]));
        hex_of(_b6458, 5, _s0); }
        strcpy(_s1, _T10P568CM[off]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P568C mtab");
        }
        for (long _i6459 = 0; _i6459 < _T10P568CC_N; _i6459++) {
            b = _T10P568CC[_i6459][0]; v = _T10P568CC[_i6459][1];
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
        { uint8_t _b6460[6];
        _b6460[0] = (uint8_t)((pay[40]));
        _b6460[1] = (uint8_t)((pay[41]));
        _b6460[2] = (uint8_t)((pay[80]));
        _b6460[3] = (uint8_t)((pay[81]));
        _b6460[4] = (uint8_t)((pay[82]));
        _b6460[5] = (uint8_t)((pay[83]));
        hex_of(_b6460, 6, _s0); }
        strcpy(_s1, _T10P568M[m]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P568Q mtab");
        }
        { uint8_t _b6461[1];
        _b6461[0] = (uint8_t)((pay[84]));
        hex_of(_b6461, 1, _s0); }
        strcpy(_s1, _T10P568QR[q]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P568Q rtab");
        }
        for (long _i6462 = 0; _i6462 < _T10P568QC_N; _i6462++) {
            b = _T10P568QC[_i6462][0]; v = _T10P568QC[_i6462][1];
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
        { uint8_t _b6463[8];
        _b6463[0] = (uint8_t)((pay[30]));
        _b6463[1] = (uint8_t)((pay[31]));
        _b6463[2] = (uint8_t)((pay[46]));
        _b6463[3] = (uint8_t)((pay[47]));
        _b6463[4] = (uint8_t)((pay[80]));
        _b6463[5] = (uint8_t)((pay[81]));
        _b6463[6] = (uint8_t)((pay[82]));
        _b6463[7] = (uint8_t)((pay[83]));
        hex_of(_b6463, 8, _s0); }
        strcpy(_s1, _T10P568RM[c]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P568R mtab");
        }
        { uint8_t _b6464[6];
        _b6464[0] = (uint8_t)((pay[40]));
        _b6464[1] = (uint8_t)((pay[41]));
        _b6464[2] = (uint8_t)((pay[76]));
        _b6464[3] = (uint8_t)((pay[77]));
        _b6464[4] = (uint8_t)((pay[78]));
        _b6464[5] = (uint8_t)((pay[79]));
        hex_of(_b6464, 6, _s0); }
        strcpy(_s1, _T10P568RQ[r]);
        if (!((strcmp(_s0, _s1) == 0))) {
            return failf("T10P568R qtab");
        }
        for (long _i6465 = 0; _i6465 < _T10P568RC_N; _i6465++) {
            b = _T10P568RC[_i6465][0]; v = _T10P568RC[_i6465][1];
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

    fprintf(stderr, "N out of scope\n");
    return 2;
}
