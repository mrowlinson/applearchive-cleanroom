/* rgramc_shard07.c -- generated verify shard 7/17 (rgram_gen.py; tier bodies verbatim). */
#include "rgramc_tab.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int rgram_shard7(const uint8_t *raw, long rawlen, long n) {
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
    /* T203356: T10P416A: 16x88B sig e15c0000, raw lencode b5 const (no wrap), m-tab b32,33,34,80-83 */
    if ((161507) <= (n) && (n) <= (161522)) {
        off = (((n) - (161507)));
        if ((paylen) != (88)) {
            return failf("T10P416A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P416A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P416AM + (off) * 7), 7) == 0))) {
            return failf("T10P416A mtab");
        }
        for (long _i2156 = 0; _i2156 < _T10P416AC_N; _i2156++) {
            b = _T10P416AC[_i2156][0]; v = _T10P416AC[_i2156][1];
            if (((pay[b])) != (v)) {
                return failf("T10P416A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P416A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203372: T10P416C: 10x88B sig 47050000, raw lencode b5 const (no edge), m-tab b84-87 */
    if ((161523) <= (n) && (n) <= (161532)) {
        off = (((n) - (161523)));
        if ((paylen) != (88)) {
            return failf("T10P416C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P416C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P416CM + (off) * 4), 4) == 0))) {
            return failf("T10P416C mtab");
        }
        for (long _i2157 = 0; _i2157 < _T10P416CC_N; _i2157++) {
            b = _T10P416CC[_i2157][0]; v = _T10P416CC[_i2157][1];
            if (((pay[b])) != (v)) {
                return failf("T10P416C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P416C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203387: T10P416Q: 4x16 88B sig 475d0000, raw lencode (b5 wraps ED->EE at off 3/N 161536), QM7 b40,41,42,80-83 by col + QR1 b84 by row (95/b5/d5/f5) */
    if ((161533) <= (n) && (n) <= (161596)) {
        off = (((n) - (161533)));
        if ((paylen) != (88)) {
            return failf("T10P416Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P416Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P416M + (m) * 7), 7) == 0))) {
            return failf("T10P416Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P416QR + (q) * 1), 1) == 0))) {
            return failf("T10P416Q rtab");
        }
        for (long _i2158 = 0; _i2158 < _T10P416QC_N; _i2158++) {
            b = _T10P416QC[_i2158][0]; v = _T10P416QC[_i2158][1];
            if (((pay[b])) != (v)) {
                return failf("T10P416Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P416Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203406: T10P416R: 256x88B sig 47990500, counter b4=(0x7b+2off)&FF b5=0xee+(off>=67)+(off>=195) edges off 67/195 (N 161664/161792), RM9 b30,31,39,46,47,76-79 by col + RQ7 b40,41,42,80-83 by row (RQ rows == Q MQ rows first-hand) */
    if ((161597) <= (n) && (n) <= (161852)) {
        off = (((n) - (161597)));
        if ((paylen) != (88)) {
            return failf("T10P416R paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((238) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10P416R counter");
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
        if (!((memcmp(_s0, (_hg__T10P416RM + (c) * 9), 9) == 0))) {
            return failf("T10P416R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P416RQ + (r) * 7), 7) == 0))) {
            return failf("T10P416R qtab");
        }
        for (long _i2159 = 0; _i2159 < _T10P416RC_N; _i2159++) {
            b = _T10P416RC[_i2159][0]; v = _T10P416RC[_i2159][1];
            if (((pay[b])) != (v)) {
                return failf("T10P416R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P416R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203425: T10P4170 singleton 88B (sig 02000000 SAME-sig-as P400..P416 S0 first-hand; S0 88B not 84B) */
    if ((n) == (161853)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P417S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4170 const");
        }
        printf("CLOSED T10P4170 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T203430: T10P4171 singleton 88B (sig 47050000 NEW-sig, == C sig first-hand) */
    if ((n) == (161854)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P417S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4171 const");
        }
        printf("CLOSED T10P4171 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T203435: T10P417A: 16x88B sig 47590000, raw lencode b5 const (no wrap), m-tab b52,53,54,55,80-83 */
    if ((161855) <= (n) && (n) <= (161870)) {
        off = (((n) - (161855)));
        if ((paylen) != (88)) {
            return failf("T10P417A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P417A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P417AM + (off) * 8), 8) == 0))) {
            return failf("T10P417A mtab");
        }
        for (long _i2160 = 0; _i2160 < _T10P417AC_N; _i2160++) {
            b = _T10P417AC[_i2160][0]; v = _T10P417AC[_i2160][1];
            if (((pay[b])) != (v)) {
                return failf("T10P417A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P417A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203451: T10P417C: 10x88B sig 47050000, raw lencode b5 const (no edge), m-tab b84-87 */
    if ((161871) <= (n) && (n) <= (161880)) {
        off = (((n) - (161871)));
        if ((paylen) != (88)) {
            return failf("T10P417C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P417C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P417CM + (off) * 4), 4) == 0))) {
            return failf("T10P417C mtab");
        }
        for (long _i2161 = 0; _i2161 < _T10P417CC_N; _i2161++) {
            b = _T10P417CC[_i2161][0]; v = _T10P417CC[_i2161][1];
            if (((pay[b])) != (v)) {
                return failf("T10P417C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P417C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203466: T10P417Q: 4x16 88B sig 76540000, raw lencode b5 const (no edge), QM6 b6,7,80-83 by col + QR3 b84,85,86 by row (231d3b/431d3b/872e75/a72e75) */
    if ((161881) <= (n) && (n) <= (161944)) {
        off = (((n) - (161881)));
        if ((paylen) != (88)) {
            return failf("T10P417Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P417Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P417M + (m) * 6), 6) == 0))) {
            return failf("T10P417Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P417QR + (q) * 3), 3) == 0))) {
            return failf("T10P417Q rtab");
        }
        for (long _i2162 = 0; _i2162 < _T10P417QC_N; _i2162++) {
            b = _T10P417QC[_i2162][0]; v = _T10P417QC[_i2162][1];
            if (((pay[b])) != (v)) {
                return failf("T10P417Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P417Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203485: T10P417R: 256x88B sig 06470500, counter b4=(0x33+2off)&FF b5=0xf1+(off>=103)+(off>=231) edges off 103/231 (N 162048/162176), RM7 b13,14,15,76-79 by col + RQ6 b6,7,80-83 by row (RQ rows == Q MQ rows first-hand) */
    if ((161945) <= (n) && (n) <= (162200)) {
        off = (((n) - (161945)));
        if ((paylen) != (88)) {
            return failf("T10P417R paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((241) + ((off) >= (103)))) + ((off) >= (231))))) {
            return failf("T10P417R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P417RM + (c) * 7), 7) == 0))) {
            return failf("T10P417R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P417RQ + (r) * 6), 6) == 0))) {
            return failf("T10P417R qtab");
        }
        for (long _i2163 = 0; _i2163 < _T10P417RC_N; _i2163++) {
            b = _T10P417RC[_i2163][0]; v = _T10P417RC[_i2163][1];
            if (((pay[b])) != (v)) {
                return failf("T10P417R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P417R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203504: T10P4180 singleton 88B (sig 02000000 SAME-sig-as P400..P417 S0 first-hand; S0 88B not 84B) */
    if ((n) == (162201)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P418S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4180 const");
        }
        printf("CLOSED T10P4180 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T203509: T10P4181 singleton 88B (sig dc050000 NEW-sig, == C sig first-hand) */
    if ((n) == (162202)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P418S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4181 const");
        }
        printf("CLOSED T10P4181 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T203514: T10P418A: 16x88B sig c85d0000, raw lencode b5 const (no wrap), m-tab b20,21,80-83 */
    if ((162203) <= (n) && (n) <= (162218)) {
        off = (((n) - (162203)));
        if ((paylen) != (88)) {
            return failf("T10P418A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P418A lencode");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P418AM + (off) * 6), 6) == 0))) {
            return failf("T10P418A mtab");
        }
        for (long _i2164 = 0; _i2164 < _T10P418AC_N; _i2164++) {
            b = _T10P418AC[_i2164][0]; v = _T10P418AC[_i2164][1];
            if (((pay[b])) != (v)) {
                return failf("T10P418A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P418A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203530: T10P418C: 10x88B sig dc050000, raw lencode b5 const (no edge), m-tab b84-87 */
    if ((162219) <= (n) && (n) <= (162228)) {
        off = (((n) - (162219)));
        if ((paylen) != (88)) {
            return failf("T10P418C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P418C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P418CM + (off) * 4), 4) == 0))) {
            return failf("T10P418C mtab");
        }
        for (long _i2165 = 0; _i2165 < _T10P418CC_N; _i2165++) {
            b = _T10P418CC[_i2165][0]; v = _T10P418CC[_i2165][1];
            if (((pay[b])) != (v)) {
                return failf("T10P418C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P418C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203545: T10P418Q: 4x16 88B sig ca5d0000, raw lencode b5 const (no edge), QM7 b28,29,30,80-83 by col + QR4 b84,85,86,87 by row (34046470/54046470/74046470/980a5976) */
    if ((162229) <= (n) && (n) <= (162292)) {
        off = (((n) - (162229)));
        if ((paylen) != (88)) {
            return failf("T10P418Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P418Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P418M + (m) * 7), 7) == 0))) {
            return failf("T10P418Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P418QR + (q) * 4), 4) == 0))) {
            return failf("T10P418Q rtab");
        }
        for (long _i2166 = 0; _i2166 < _T10P418QC_N; _i2166++) {
            b = _T10P418QC[_i2166][0]; v = _T10P418QC[_i2166][1];
            if (((pay[b])) != (v)) {
                return failf("T10P418Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P418Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203564: T10P418R: 256x88B sig 46c50600/47xx (b0 row-var), counter b4=(0xeb+2off)&FF b5=0xf3+(off>=11)+(off>=139) edges off 11/139 (N 162304/162432), RM8 b28,29,34,35,80-83 by col + RQ7 b0,19,27,76-79 by row (RQ tail 4B == Q MQ tail 4B first-hand) */
    if ((162293) <= (n) && (n) <= (162548)) {
        off = (((n) - (162293)));
        if ((paylen) != (88)) {
            return failf("T10P418R paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((243) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10P418R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P418RM + (c) * 8), 8) == 0))) {
            return failf("T10P418R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P418RQ + (r) * 7), 7) == 0))) {
            return failf("T10P418R qtab");
        }
        for (long _i2167 = 0; _i2167 < _T10P418RC_N; _i2167++) {
            b = _T10P418RC[_i2167][0]; v = _T10P418RC[_i2167][1];
            if (((pay[b])) != (v)) {
                return failf("T10P418R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P418R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203583: T10P4190 singleton 88B (sig 05000000 NEW S0-sig, first non-02000000 S0 since P400 first-hand; S0 88B not 84B) */
    if ((n) == (162549)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P419S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4190 const");
        }
        printf("CLOSED T10P4190 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T203588: T10P4191 singleton 88B (sig 81090000 NEW-sig, == C sig first-hand) */
    if ((n) == (162550)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P419S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4191 const");
        }
        printf("CLOSED T10P4191 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T203593: T10P419A: 16x88B sig 81b90000, raw lencode (b4+b5 wrap F5EF->F60D at off 9/N 162560), m-tab b40,41,42,43,44,80-83 */
    if ((162551) <= (n) && (n) <= (162566)) {
        off = (((n) - (162551)));
        if ((paylen) != (88)) {
            return failf("T10P419A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P419A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P419AM + (off) * 9), 9) == 0))) {
            return failf("T10P419A mtab");
        }
        for (long _i2168 = 0; _i2168 < _T10P419AC_N; _i2168++) {
            b = _T10P419AC[_i2168][0]; v = _T10P419AC[_i2168][1];
            if (((pay[b])) != (v)) {
                return failf("T10P419A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P419A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203609: T10P419C: 10x88B sig 81090000, raw lencode b5 const (no edge), m-tab b84-87 */
    if ((162567) <= (n) && (n) <= (162576)) {
        off = (((n) - (162567)));
        if ((paylen) != (88)) {
            return failf("T10P419C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P419C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P419CM + (off) * 4), 4) == 0))) {
            return failf("T10P419C mtab");
        }
        for (long _i2169 = 0; _i2169 < _T10P419CC_N; _i2169++) {
            b = _T10P419CC[_i2169][0]; v = _T10P419CC[_i2169][1];
            if (((pay[b])) != (v)) {
                return failf("T10P419C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P419C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203624: T10P419Q: 4x16 88B sig 81b90000 (== A sig first-hand), raw lencode b5 const (no edge), QM8 b30,31,39,47,80-83 by col + QR4 b84,85,86,87 by row (0552f21f/0a534c36/2a534c36/88534c36) */
    if ((162577) <= (n) && (n) <= (162640)) {
        off = (((n) - (162577)));
        if ((paylen) != (88)) {
            return failf("T10P419Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P419Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P419M + (m) * 8), 8) == 0))) {
            return failf("T10P419Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P419QR + (q) * 4), 4) == 0))) {
            return failf("T10P419Q rtab");
        }
        for (long _i2170 = 0; _i2170 < _T10P419QC_N; _i2170++) {
            b = _T10P419QC[_i2170][0]; v = _T10P419QC[_i2170][1];
            if (((pay[b])) != (v)) {
                return failf("T10P419Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P419Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203643: T10P419R: 256x88B sig 810d0b00, counter b4=(0xa3+2off)&FF b5=0xf6+(off>=47)+(off>=175) edges off 47/175 (N 162688/162816), RM10 b50,51,52,53,54,55,80-83 by col + RQ9 b40,41,42,46,47,76-79 by row (RQ tail 4B == Q MQ tail 4B first-hand) */
    if ((162641) <= (n) && (n) <= (162896)) {
        off = (((n) - (162641)));
        if ((paylen) != (88)) {
            return failf("T10P419R paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((246) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10P419R counter");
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
        if (!((memcmp(_s0, (_hg__T10P419RM + (c) * 10), 10) == 0))) {
            return failf("T10P419R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P419RQ + (r) * 9), 9) == 0))) {
            return failf("T10P419R qtab");
        }
        for (long _i2171 = 0; _i2171 < _T10P419RC_N; _i2171++) {
            b = _T10P419RC[_i2171][0]; v = _T10P419RC[_i2171][1];
            if (((pay[b])) != (v)) {
                return failf("T10P419R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P419R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203662: T10P4200 singleton 88B (sig 05000000, S0 88B first-hand) */
    if ((n) == (162897)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P420S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4200 const");
        }
        printf("CLOSED T10P4200 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T203667: T10P4201 singleton 88B (sig 81090000) */
    if ((n) == (162898)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P420S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4201 const");
        }
        printf("CLOSED T10P4201 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T203672: T10P420A: 16x88B sig 16980000, raw lencode (b5 const f8, no edge), m-tab b4,6,7,8,80-83 */
    if ((162899) <= (n) && (n) <= (162914)) {
        off = (((n) - (162899)));
        if ((paylen) != (88)) {
            return failf("T10P420A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P420A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[7]));
        _s0[3] = (uint8_t)((pay[8]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P420AM + (off) * 8), 8) == 0))) {
            return failf("T10P420A mtab");
        }
        for (long _i2172 = 0; _i2172 < _T10P420AC_N; _i2172++) {
            b = _T10P420AC[_i2172][0]; v = _T10P420AC[_i2172][1];
            if (((pay[b])) != (v)) {
                return failf("T10P420A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P420A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203688: T10P420C: 10x88B sig 280b0000, raw lencode (b5 const f8, no edge), m-tab b84,85 */
    if ((162915) <= (n) && (n) <= (162924)) {
        off = (((n) - (162915)));
        if ((paylen) != (88)) {
            return failf("T10P420C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P420C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P420CM + (off) * 2), 2) == 0))) {
            return failf("T10P420C mtab");
        }
        for (long _i2173 = 0; _i2173 < _T10P420CC_N; _i2173++) {
            b = _T10P420CC[_i2173][0]; v = _T10P420CC[_i2173][1];
            if (((pay[b])) != (v)) {
                return failf("T10P420C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P420C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203702: T10P420Q: 4x16 88B, raw lencode (b5 edge Q-off 19/N 162944 f8->f9), QM7 b0,10,11,80-83 by col + QR5 b52,84-87 by row */
    if ((162925) <= (n) && (n) <= (162988)) {
        off = (((n) - (162925)));
        if ((paylen) != (88)) {
            return failf("T10P420Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P420Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P420M + (m) * 7), 7) == 0))) {
            return failf("T10P420Q mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P420QR + (q) * 5), 5) == 0))) {
            return failf("T10P420Q rtab");
        }
        for (long _i2174 = 0; _i2174 < _T10P420QC_N; _i2174++) {
            b = _T10P420QC[_i2174][0]; v = _T10P420QC[_i2174][1];
            if (((pay[b])) != (v)) {
                return failf("T10P420Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P420Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203722: T10P420R: 256x88B sig 46380b00 rows0-3 / 47380b00 rows4-15, counter b4=(0x5b+2off)&FF b5=0xf9+(off>=83)+(off>=211) edges off 83/211 (N 163072/163200), RM7 b16,17,18,80-83 by col + RQ7 b0,10,11,76-79 by row */
    if ((162989) <= (n) && (n) <= (163244)) {
        off = (((n) - (162989)));
        if ((paylen) != (88)) {
            return failf("T10P420R paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((249) + ((off) >= (83)))) + ((off) >= (211))))) {
            return failf("T10P420R counter");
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
        if (!((memcmp(_s0, (_hg__T10P420RM + (c) * 7), 7) == 0))) {
            return failf("T10P420R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P420RQ + (r) * 7), 7) == 0))) {
            return failf("T10P420R qtab");
        }
        for (long _i2175 = 0; _i2175 < _T10P420RC_N; _i2175++) {
            b = _T10P420RC[_i2175][0]; v = _T10P420RC[_i2175][1];
            if (((pay[b])) != (v)) {
                return failf("T10P420R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P420R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203741: T10P4210 singleton 88B (sig 05000000, S0 88B first-hand) */
    if ((n) == (163245)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P421S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4210 const");
        }
        printf("CLOSED T10P4210 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T203746: T10P4211 singleton 88B (sig 380b0000) */
    if ((n) == (163246)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P421S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4211 const");
        }
        printf("CLOSED T10P4211 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T203751: T10P421A: 16x88B sig 89b30000, raw lencode (b5 const fb, no edge), m-tab b4,28,29,80-83 */
    if ((163247) <= (n) && (n) <= (163262)) {
        off = (((n) - (163247)));
        if ((paylen) != (88)) {
            return failf("T10P421A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P421A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[28]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P421AM + (off) * 7), 7) == 0))) {
            return failf("T10P421A mtab");
        }
        for (long _i2176 = 0; _i2176 < _T10P421AC_N; _i2176++) {
            b = _T10P421AC[_i2176][0]; v = _T10P421AC[_i2176][1];
            if (((pay[b])) != (v)) {
                return failf("T10P421A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P421A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203767: T10P421C: 10x88B sig 74090000, raw lencode (b5 const fb, no edge), m-tab b84-87 */
    if ((163263) <= (n) && (n) <= (163272)) {
        off = (((n) - (163263)));
        if ((paylen) != (88)) {
            return failf("T10P421C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P421C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P421CM + (off) * 4), 4) == 0))) {
            return failf("T10P421C mtab");
        }
        for (long _i2177 = 0; _i2177 < _T10P421CC_N; _i2177++) {
            b = _T10P421CC[_i2177][0]; v = _T10P421CC[_i2177][1];
            if (((pay[b])) != (v)) {
                return failf("T10P421C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P421C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203782: T10P421Q: 4x16 88B, raw lencode (b5 edge Q-off 55/N 163328 fb->fc), QM6 b32,33,80-83 by col + QR2 b84,85 by row */
    if ((163273) <= (n) && (n) <= (163336)) {
        off = (((n) - (163273)));
        if ((paylen) != (88)) {
            return failf("T10P421Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P421Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P421M + (m) * 6), 6) == 0))) {
            return failf("T10P421Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P421QR + (q) * 2), 2) == 0))) {
            return failf("T10P421Q rtab");
        }
        for (long _i2178 = 0; _i2178 < _T10P421QC_N; _i2178++) {
            b = _T10P421QC[_i2178][0]; v = _T10P421QC[_i2178][1];
            if (((pay[b])) != (v)) {
                return failf("T10P421Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P421Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203801: T10P421R: 256x88B sig 74110b00, counter b4=(0x13+2off)&FF b5=0xfc+(off>=119)+(off>=247) edges off 119/247 (N 163456/163584), RM6 b40,41,80-83 by col + RQ6 b32,33,76-79 by row */
    if ((163337) <= (n) && (n) <= (163592)) {
        off = (((n) - (163337)));
        if ((paylen) != (88)) {
            return failf("T10P421R paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((252) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10P421R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P421RM + (c) * 6), 6) == 0))) {
            return failf("T10P421R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P421RQ + (r) * 6), 6) == 0))) {
            return failf("T10P421R qtab");
        }
        for (long _i2179 = 0; _i2179 < _T10P421RC_N; _i2179++) {
            b = _T10P421RC[_i2179][0]; v = _T10P421RC[_i2179][1];
            if (((pay[b])) != (v)) {
                return failf("T10P421R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P421R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203820: T10P4220 singleton 88B (sig 05000000, S0 88B first-hand) */
    if ((n) == (163593)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P422S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4220 const");
        }
        printf("CLOSED T10P4220 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T203825: T10P4221 singleton 88B (sig a70a0000) */
    if ((n) == (163594)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P422S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4221 const");
        }
        printf("CLOSED T10P4221 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T203830: T10P422A: 16x88B sig a7be0000, raw lencode (b5 const fe, no edge), m-tab b4,39,47,80-83 */
    if ((163595) <= (n) && (n) <= (163610)) {
        off = (((n) - (163595)));
        if ((paylen) != (88)) {
            return failf("T10P422A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P422A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P422AM + (off) * 7), 7) == 0))) {
            return failf("T10P422A mtab");
        }
        for (long _i2180 = 0; _i2180 < _T10P422AC_N; _i2180++) {
            b = _T10P422AC[_i2180][0]; v = _T10P422AC[_i2180][1];
            if (((pay[b])) != (v)) {
                return failf("T10P422A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P422A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203846: T10P422C: 10x88B sig a70a0000, raw lencode (b5 const fe, no edge), m-tab b84-87 */
    if ((163611) <= (n) && (n) <= (163620)) {
        off = (((n) - (163611)));
        if ((paylen) != (88)) {
            return failf("T10P422C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P422C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P422CM + (off) * 4), 4) == 0))) {
            return failf("T10P422C mtab");
        }
        for (long _i2181 = 0; _i2181 < _T10P422CC_N; _i2181++) {
            b = _T10P422CC[_i2181][0]; v = _T10P422CC[_i2181][1];
            if (((pay[b])) != (v)) {
                return failf("T10P422C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P422C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203861: T10P422Q: 4x16 88B, raw lencode (b5 const fe, no edge), QM7 b52,53,54,80-83 by col + QR2 b84,85 by row */
    if ((163621) <= (n) && (n) <= (163684)) {
        off = (((n) - (163621)));
        if ((paylen) != (88)) {
            return failf("T10P422Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P422Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P422M + (m) * 7), 7) == 0))) {
            return failf("T10P422Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P422QR + (q) * 2), 2) == 0))) {
            return failf("T10P422Q rtab");
        }
        for (long _i2182 = 0; _i2182 < _T10P422QC_N; _i2182++) {
            b = _T10P422QC[_i2182][0]; v = _T10P422QC[_i2182][1];
            if (((pay[b])) != (v)) {
                return failf("T10P422Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P422Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203880: T10P422R: 256x88B sig 76ea0b00, counter b4=(0xcb+2off)&FF b5=(0xfe+(off>=27)+(off>=155))&FF b6=R6[m]+(off>=155) edges off 27/155 (N 163712/163840), RM5 b7,80-83 by col + RQ7 b52,53,54,76-79 by row */
    if ((163685) <= (n) && (n) <= (163940)) {
        off = (((n) - (163685)));
        if ((paylen) != (88)) {
            return failf("T10P422R paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((((254) + ((off) >= (27)))) + ((off) >= (155)))) & (255)))) {
            return failf("T10P422R counter");
        }
        if (((pay[6])) != (((((hexval((_T10P422R6_blob + _T10P422R6_off[((off) & (15))]), (long)strlen((_T10P422R6_blob + _T10P422R6_off[((off) & (15))])))) + ((off) >= (155)))) & (255)))) {
            return failf("T10P422R ctab");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[7]));
        _s0[1] = (uint8_t)((pay[80]));
        _s0[2] = (uint8_t)((pay[81]));
        _s0[3] = (uint8_t)((pay[82]));
        _s0[4] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P422RM + (c) * 5), 5) == 0))) {
            return failf("T10P422R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P422RQ + (r) * 7), 7) == 0))) {
            return failf("T10P422R qtab");
        }
        for (long _i2183 = 0; _i2183 < _T10P422RC_N; _i2183++) {
            b = _T10P422RC[_i2183][0]; v = _T10P422RC[_i2183][1];
            if (((pay[b])) != (v)) {
                return failf("T10P422R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P422R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203901: T10P4230 singleton 88B (sig 05000000, S0 88B first-hand) */
    if ((n) == (163941)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P423S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4230 const");
        }
        printf("CLOSED T10P4230 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T203906: T10P4231 singleton 88B (sig 4e0b0000) */
    if ((n) == (163942)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P423S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4231 const");
        }
        printf("CLOSED T10P4231 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T203911: T10P423A: 16x88B sig d0b20000/d1b20000/aeb20000/afb20000 by col, raw lencode (b5 const 00, no edge), m-tab b0,4,10,11,12,13,80-83 */
    if ((163943) <= (n) && (n) <= (163958)) {
        off = (((n) - (163943)));
        if ((paylen) != (88)) {
            return failf("T10P423A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P423A lencode");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[4]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P423AM + (off) * 10), 10) == 0))) {
            return failf("T10P423A mtab");
        }
        for (long _i2184 = 0; _i2184 < _T10P423AC_N; _i2184++) {
            b = _T10P423AC[_i2184][0]; v = _T10P423AC[_i2184][1];
            if (((pay[b])) != (v)) {
                return failf("T10P423A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P423A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203927: T10P423C: 10x88B sig 380b0000, raw lencode (b5 edge C-off 9/N 163968 00->01), m-tab b84-87 */
    if ((163959) <= (n) && (n) <= (163968)) {
        off = (((n) - (163959)));
        if ((paylen) != (88)) {
            return failf("T10P423C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P423C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P423CM + (off) * 4), 4) == 0))) {
            return failf("T10P423C mtab");
        }
        for (long _i2185 = 0; _i2185 < _T10P423CC_N; _i2185++) {
            b = _T10P423CC[_i2185][0]; v = _T10P423CC[_i2185][1];
            if (((pay[b])) != (v)) {
                return failf("T10P423C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P423C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203942: T10P423Q: 4x16 88B, raw lencode (b5 const 01, no edge), QM6 b20,21,80-83 by col + QR2 b84,85 by row */
    if ((163969) <= (n) && (n) <= (164032)) {
        off = (((n) - (163969)));
        if ((paylen) != (88)) {
            return failf("T10P423Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P423Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P423M + (m) * 6), 6) == 0))) {
            return failf("T10P423Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P423QR + (q) * 2), 2) == 0))) {
            return failf("T10P423Q rtab");
        }
        for (long _i2186 = 0; _i2186 < _T10P423QC_N; _i2186++) {
            b = _T10P423QC[_i2186][0]; v = _T10P423QC[_i2186][1];
            if (((pay[b])) != (v)) {
                return failf("T10P423Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P423Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203961: T10P423R: 256x88B sig a8390b00, counter b4=(0x83+2off)&FF b5=0x01+(off>=63)+(off>=191) edges off 63/191 (N 164096/164224), RM8 b28,29,30,31,80-83 by col + RQ6 b20,21,76-79 by row */
    if ((164033) <= (n) && (n) <= (164288)) {
        off = (((n) - (164033)));
        if ((paylen) != (88)) {
            return failf("T10P423R paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((1) + ((off) >= (63)))) + ((off) >= (191))))) {
            return failf("T10P423R counter");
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
        if (!((memcmp(_s0, (_hg__T10P423RM + (c) * 8), 8) == 0))) {
            return failf("T10P423R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P423RQ + (r) * 6), 6) == 0))) {
            return failf("T10P423R qtab");
        }
        for (long _i2187 = 0; _i2187 < _T10P423RC_N; _i2187++) {
            b = _T10P423RC[_i2187][0]; v = _T10P423RC[_i2187][1];
            if (((pay[b])) != (v)) {
                return failf("T10P423R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P423R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T203980: T10P4240 singleton 88B (sig 05000000, S0 88B first-hand) */
    if ((n) == (164289)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P424S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4240 const");
        }
        printf("CLOSED T10P4240 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T203985: T10P4241 singleton 88B (sig 970b0000) */
    if ((n) == (164290)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P424S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4241 const");
        }
        printf("CLOSED T10P4241 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T203990: T10P424A: 16x88B sig 97b30000, raw lencode (b5 const 03, no edge), m-tab b4,32-35,80-83 */
    if ((164291) <= (n) && (n) <= (164306)) {
        off = (((n) - (164291)));
        if ((paylen) != (88)) {
            return failf("T10P424A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P424A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P424AM + (off) * 9), 9) == 0))) {
            return failf("T10P424A mtab");
        }
        for (long _i2188 = 0; _i2188 < _T10P424AC_N; _i2188++) {
            b = _T10P424AC[_i2188][0]; v = _T10P424AC[_i2188][1];
            if (((pay[b])) != (v)) {
                return failf("T10P424A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P424A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204006: T10P424C: 10x88B sig 4e0a0000, raw lencode (b5 const 03, no edge), m-tab b84-87 */
    if ((164307) <= (n) && (n) <= (164316)) {
        off = (((n) - (164307)));
        if ((paylen) != (88)) {
            return failf("T10P424C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P424C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P424CM + (off) * 4), 4) == 0))) {
            return failf("T10P424C mtab");
        }
        for (long _i2189 = 0; _i2189 < _T10P424CC_N; _i2189++) {
            b = _T10P424CC[_i2189][0]; v = _T10P424CC[_i2189][1];
            if (((pay[b])) != (v)) {
                return failf("T10P424C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P424C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204021: T10P424Q: 4x16 88B, raw lencode (b5 edge Q-off 35/N 164352 03->04), QM8 b40-43,80-83 by col + QR4 b84-87 by row */
    if ((164317) <= (n) && (n) <= (164380)) {
        off = (((n) - (164317)));
        if ((paylen) != (88)) {
            return failf("T10P424Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P424Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P424M + (m) * 8), 8) == 0))) {
            return failf("T10P424Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P424QR + (q) * 4), 4) == 0))) {
            return failf("T10P424Q rtab");
        }
        for (long _i2190 = 0; _i2190 < _T10P424QC_N; _i2190++) {
            b = _T10P424QC[_i2190][0]; v = _T10P424QC[_i2190][1];
            if (((pay[b])) != (v)) {
                return failf("T10P424Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P424Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204041: T10P424R: 256x88B sig 4ee60b00/4eea0b00 by col (b1 colv), counter b4=(0x3b+2off)&FF b5=0x04+(off>=99)+(off>=227) edges off 99/227 (N 164480/164608), RM10 b1,30,31,39,46,47,76-79 by col + RQ8 b40-43,80-83 by row (tails inverted vs P419-423 first-hand) */
    if ((164381) <= (n) && (n) <= (164636)) {
        off = (((n) - (164381)));
        if ((paylen) != (88)) {
            return failf("T10P424R paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((4) + ((off) >= (99)))) + ((off) >= (227))))) {
            return failf("T10P424R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[47]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P424RM + (c) * 10), 10) == 0))) {
            return failf("T10P424R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P424RQ + (r) * 8), 8) == 0))) {
            return failf("T10P424R qtab");
        }
        for (long _i2191 = 0; _i2191 < _T10P424RC_N; _i2191++) {
            b = _T10P424RC[_i2191][0]; v = _T10P424RC[_i2191][1];
            if (((pay[b])) != (v)) {
                return failf("T10P424R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P424R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204060: T10P4250 singleton 88B (sig 05000000, S0 88B first-hand) */
    if ((n) == (164637)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P425S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4250 const");
        }
        printf("CLOSED T10P4250 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T204065: T10P4251 singleton 88B (sig 4e0a0000) */
    if ((n) == (164638)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P425S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4251 const");
        }
        printf("CLOSED T10P4251 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T204070: T10P425A: 16x88B sig 4ebe0000, raw lencode (b5 const 06, no edge), m-tab b4,52-55,80-83 */
    if ((164639) <= (n) && (n) <= (164654)) {
        off = (((n) - (164639)));
        if ((paylen) != (88)) {
            return failf("T10P425A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P425A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P425AM + (off) * 9), 9) == 0))) {
            return failf("T10P425A mtab");
        }
        for (long _i2192 = 0; _i2192 < _T10P425AC_N; _i2192++) {
            b = _T10P425AC[_i2192][0]; v = _T10P425AC[_i2192][1];
            if (((pay[b])) != (v)) {
                return failf("T10P425A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P425A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204086: T10P425C: 10x88B sig 4e0a0000, raw lencode (b5 const 06, no edge), m-tab b84-87 */
    if ((164655) <= (n) && (n) <= (164664)) {
        off = (((n) - (164655)));
        if ((paylen) != (88)) {
            return failf("T10P425C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P425C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P425CM + (off) * 4), 4) == 0))) {
            return failf("T10P425C mtab");
        }
        for (long _i2193 = 0; _i2193 < _T10P425CC_N; _i2193++) {
            b = _T10P425CC[_i2193][0]; v = _T10P425CC[_i2193][1];
            if (((pay[b])) != (v)) {
                return failf("T10P425C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P425C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204101: T10P425Q: 4x16 88B, raw lencode (b5 const 06, no edge), QM6 b6,7,80-83 by col + QR4 b84-87 by row */
    if ((164665) <= (n) && (n) <= (164728)) {
        off = (((n) - (164665)));
        if ((paylen) != (88)) {
            return failf("T10P425Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P425Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P425M + (m) * 6), 6) == 0))) {
            return failf("T10P425Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P425QR + (q) * 4), 4) == 0))) {
            return failf("T10P425Q rtab");
        }
        for (long _i2194 = 0; _i2194 < _T10P425QC_N; _i2194++) {
            b = _T10P425QC[_i2194][0]; v = _T10P425QC[_i2194][1];
            if (((pay[b])) != (v)) {
                return failf("T10P425Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P425Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204121: T10P425R: 256x88B sig 074e0a00, counter b4=(0xf3+2off)&FF b5=0x06+(off>=7)+(off>=135) edges off 7/135 (N 164736/164864), RM9 b13-17,76-79 by col + RQ6 b6,7,80-83 by row */
    if ((164729) <= (n) && (n) <= (164984)) {
        off = (((n) - (164729)));
        if ((paylen) != (88)) {
            return failf("T10P425R paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((6) + ((off) >= (7)))) + ((off) >= (135))))) {
            return failf("T10P425R counter");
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
        if (!((memcmp(_s0, (_hg__T10P425RM + (c) * 9), 9) == 0))) {
            return failf("T10P425R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P425RQ + (r) * 6), 6) == 0))) {
            return failf("T10P425R qtab");
        }
        for (long _i2195 = 0; _i2195 < _T10P425RC_N; _i2195++) {
            b = _T10P425RC[_i2195][0]; v = _T10P425RC[_i2195][1];
            if (((pay[b])) != (v)) {
                return failf("T10P425R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P425R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204140: T10P4260 singleton 88B (sig 06000000 NEW S0-sig, S0 88B first-hand) */
    if ((n) == (164985)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P426S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4260 const");
        }
        printf("CLOSED T10P4260 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T204145: T10P4261 singleton 88B (sig 100c0000) */
    if ((n) == (164986)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P426S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4261 const");
        }
        printf("CLOSED T10P4261 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T204150: T10P426A: 16x88B sig 18c10000, raw lencode (b5 edge A-off 5/N 164992 08->09), m-tab b4,5,20-22,80-83 */
    if ((164987) <= (n) && (n) <= (165002)) {
        off = (((n) - (164987)));
        if ((paylen) != (88)) {
            return failf("T10P426A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P426A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P426AM + (off) * 9), 9) == 0))) {
            return failf("T10P426A mtab");
        }
        for (long _i2196 = 0; _i2196 < _T10P426AC_N; _i2196++) {
            b = _T10P426AC[_i2196][0]; v = _T10P426AC[_i2196][1];
            if (((pay[b])) != (v)) {
                return failf("T10P426A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P426A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204166: T10P426C: 10x88B sig 110c0000, raw lencode (b5 const 09, no edge), m-tab b84-87 */
    if ((165003) <= (n) && (n) <= (165012)) {
        off = (((n) - (165003)));
        if ((paylen) != (88)) {
            return failf("T10P426C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P426C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P426CM + (off) * 4), 4) == 0))) {
            return failf("T10P426C mtab");
        }
        for (long _i2197 = 0; _i2197 < _T10P426CC_N; _i2197++) {
            b = _T10P426CC[_i2197][0]; v = _T10P426CC[_i2197][1];
            if (((pay[b])) != (v)) {
                return failf("T10P426C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P426C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204181: T10P426Q: 4x16 88B, raw lencode (b5 const 09, no edge), QM7 b28-30,80-83 by col + QR2 b84,85 by row */
    if ((165013) <= (n) && (n) <= (165076)) {
        off = (((n) - (165013)));
        if ((paylen) != (88)) {
            return failf("T10P426Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P426Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P426M + (m) * 7), 7) == 0))) {
            return failf("T10P426Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P426QR + (q) * 2), 2) == 0))) {
            return failf("T10P426Q rtab");
        }
        for (long _i2198 = 0; _i2198 < _T10P426QC_N; _i2198++) {
            b = _T10P426QC[_i2198][0]; v = _T10P426QC[_i2198][1];
            if (((pay[b])) != (v)) {
                return failf("T10P426Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P426Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204200: T10P426R: 256x88B sig bf3c0f00/c13c0f00/013d0f00/033d0f00 by row (b0,b1 rowv), counter b4=(0xab+2off)&FF b5=0x09+(off>=43)+(off>=171) edges off 43/171 (N 165120/165248), RM8 b28,29,34,35,80-83 by col + RQ8 b0,1,19,27,76-79 by row */
    if ((165077) <= (n) && (n) <= (165332)) {
        off = (((n) - (165077)));
        if ((paylen) != (88)) {
            return failf("T10P426R paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((9) + ((off) >= (43)))) + ((off) >= (171))))) {
            return failf("T10P426R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P426RM + (c) * 8), 8) == 0))) {
            return failf("T10P426R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P426RQ + (r) * 8), 8) == 0))) {
            return failf("T10P426R qtab");
        }
        for (long _i2199 = 0; _i2199 < _T10P426RC_N; _i2199++) {
            b = _T10P426RC[_i2199][0]; v = _T10P426RC[_i2199][1];
            if (((pay[b])) != (v)) {
                return failf("T10P426R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P426R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204219: T10P4270 singleton 88B (sig 06000000, S0 88B first-hand) */
    if ((n) == (165333)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P427S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4270 const");
        }
        printf("CLOSED T10P4270 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T204224: T10P4271 singleton 88B (sig ff0e0000) */
    if ((n) == (165334)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P427S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4271 const");
        }
        printf("CLOSED T10P4271 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T204229: T10P427A: 16x88B sig ffc20000, raw lencode (b5 const 0b, no edge), m-tab b4,40-43,80-83 */
    if ((165335) <= (n) && (n) <= (165350)) {
        off = (((n) - (165335)));
        if ((paylen) != (88)) {
            return failf("T10P427A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P427A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P427AM + (off) * 9), 9) == 0))) {
            return failf("T10P427A mtab");
        }
        for (long _i2200 = 0; _i2200 < _T10P427AC_N; _i2200++) {
            b = _T10P427AC[_i2200][0]; v = _T10P427AC[_i2200][1];
            if (((pay[b])) != (v)) {
                return failf("T10P427A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P427A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204245: T10P427C: 10x88B sig ff0e0000, raw lencode (b5 const 0b, no edge), m-tab b84-87 */
    if ((165351) <= (n) && (n) <= (165360)) {
        off = (((n) - (165351)));
        if ((paylen) != (88)) {
            return failf("T10P427C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P427C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P427CM + (off) * 4), 4) == 0))) {
            return failf("T10P427C mtab");
        }
        for (long _i2201 = 0; _i2201 < _T10P427CC_N; _i2201++) {
            b = _T10P427CC[_i2201][0]; v = _T10P427CC[_i2201][1];
            if (((pay[b])) != (v)) {
                return failf("T10P427C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P427C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204260: T10P427Q: 4x16 88B, raw lencode (b5 edge Q-off 15/N 165376 0b->0c), QM8 b30,31,39,47,80-83 by col + QR5 b40,84-87 by row */
    if ((165361) <= (n) && (n) <= (165424)) {
        off = (((n) - (165361)));
        if ((paylen) != (88)) {
            return failf("T10P427Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P427Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P427M + (m) * 8), 8) == 0))) {
            return failf("T10P427Q mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P427QR + (q) * 5), 5) == 0))) {
            return failf("T10P427Q rtab");
        }
        for (long _i2202 = 0; _i2202 < _T10P427QC_N; _i2202++) {
            b = _T10P427QC[_i2202][0]; v = _T10P427QC[_i2202][1];
            if (((pay[b])) != (v)) {
                return failf("T10P427Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P427Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204280: T10P427R: 256x88B sig ffde0c00, counter b4=(0x63+2off)&FF b5=0x0c+(off>=79)+(off>=207) edges off 79/207 (N 165504/165632), RM9 b50,52-55,80-83 by col + RQ9 b40-42,46,47,76-79 by row */
    if ((165425) <= (n) && (n) <= (165680)) {
        off = (((n) - (165425)));
        if ((paylen) != (88)) {
            return failf("T10P427R paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((12) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10P427R counter");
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
        if (!((memcmp(_s0, (_hg__T10P427RM + (c) * 9), 9) == 0))) {
            return failf("T10P427R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P427RQ + (r) * 9), 9) == 0))) {
            return failf("T10P427R qtab");
        }
        for (long _i2203 = 0; _i2203 < _T10P427RC_N; _i2203++) {
            b = _T10P427RC[_i2203][0]; v = _T10P427RC[_i2203][1];
            if (((pay[b])) != (v)) {
                return failf("T10P427R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P427R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204299: T10P4280 singleton 88B (sig 06000000, S0 88B first-hand) */
    if ((n) == (165681)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P428S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4280 const");
        }
        printf("CLOSED T10P4280 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T204304: T10P4281 singleton 88B (sig ff0e0000) */
    if ((n) == (165682)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P428S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4281 const");
        }
        printf("CLOSED T10P4281 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T204309: T10P428A: 16x88B sig f7ef0000, raw lencode (b5 const 0e, no edge), m-tab b4,6-10,80-83 */
    if ((165683) <= (n) && (n) <= (165698)) {
        off = (((n) - (165683)));
        if ((paylen) != (88)) {
            return failf("T10P428A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P428A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[7]));
        _s0[3] = (uint8_t)((pay[8]));
        _s0[4] = (uint8_t)((pay[9]));
        _s0[5] = (uint8_t)((pay[10]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P428AM + (off) * 10), 10) == 0))) {
            return failf("T10P428A mtab");
        }
        for (long _i2204 = 0; _i2204 < _T10P428AC_N; _i2204++) {
            b = _T10P428AC[_i2204][0]; v = _T10P428AC[_i2204][1];
            if (((pay[b])) != (v)) {
                return failf("T10P428A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P428A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204325: T10P428C: 10x88B sig 050d0000, raw lencode (b5 const 0e, no edge), m-tab b84-87 */
    if ((165699) <= (n) && (n) <= (165708)) {
        off = (((n) - (165699)));
        if ((paylen) != (88)) {
            return failf("T10P428C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P428C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P428CM + (off) * 4), 4) == 0))) {
            return failf("T10P428C mtab");
        }
        for (long _i2205 = 0; _i2205 < _T10P428CC_N; _i2205++) {
            b = _T10P428CC[_i2205][0]; v = _T10P428CC[_i2205][1];
            if (((pay[b])) != (v)) {
                return failf("T10P428C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P428C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204340: T10P428Q: 4x16 88B sig a2c80000/a3c80000 by col (b0 colv, cols 13-15 a3), raw lencode (b5 edge Q-off 51/N 165760 0e->0f), QM7 b0,10,11,80-83 by col + QR4 b84-87 by row */
    if ((165709) <= (n) && (n) <= (165772)) {
        off = (((n) - (165709)));
        if ((paylen) != (88)) {
            return failf("T10P428Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P428Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P428M + (m) * 7), 7) == 0))) {
            return failf("T10P428Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P428QR + (q) * 4), 4) == 0))) {
            return failf("T10P428Q rtab");
        }
        for (long _i2206 = 0; _i2206 < _T10P428QC_N; _i2206++) {
            b = _T10P428QC[_i2206][0]; v = _T10P428QC[_i2206][1];
            if (((pay[b])) != (v)) {
                return failf("T10P428Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P428Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204360: T10P428R: 256x88B sig a29a0c00/a39a0c00 by row (b0 rowv), counter b4=(0x1b+2off)&FF b5=0x0f+(off>=115)+(off>=243) edges off 115/243 (N 165888/166016), RM7 b16,17,18,80-83 by col + RQ7 b0,10,11,76-79 by row */
    if ((165773) <= (n) && (n) <= (166028)) {
        off = (((n) - (165773)));
        if ((paylen) != (88)) {
            return failf("T10P428R paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((15) + ((off) >= (115)))) + ((off) >= (243))))) {
            return failf("T10P428R counter");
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
        if (!((memcmp(_s0, (_hg__T10P428RM + (c) * 7), 7) == 0))) {
            return failf("T10P428R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P428RQ + (r) * 7), 7) == 0))) {
            return failf("T10P428R qtab");
        }
        for (long _i2207 = 0; _i2207 < _T10P428RC_N; _i2207++) {
            b = _T10P428RC[_i2207][0]; v = _T10P428RC[_i2207][1];
            if (((pay[b])) != (v)) {
                return failf("T10P428R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P428R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204379: T10P4290 singleton 88B (sig 06000000, S0 88B first-hand) */
    if ((n) == (166029)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P429S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4290 const");
        }
        printf("CLOSED T10P4290 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T204384: T10P4291 singleton 88B (sig 9a0c0000) */
    if ((n) == (166030)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P429S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4291 const");
        }
        printf("CLOSED T10P4291 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T204389: T10P429A: 16x88B sig aec90000, raw lencode (b5 const 11, no edge), m-tab b4,28-31,80-83 */
    if ((166031) <= (n) && (n) <= (166046)) {
        off = (((n) - (166031)));
        if ((paylen) != (88)) {
            return failf("T10P429A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P429A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[28]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P429AM + (off) * 9), 9) == 0))) {
            return failf("T10P429A mtab");
        }
        for (long _i2208 = 0; _i2208 < _T10P429AC_N; _i2208++) {
            b = _T10P429AC[_i2208][0]; v = _T10P429AC[_i2208][1];
            if (((pay[b])) != (v)) {
                return failf("T10P429A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P429A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204405: T10P429C: 10x88B sig b30e0000, raw lencode (b5 const 11, no edge), m-tab b84-87 */
    if ((166047) <= (n) && (n) <= (166056)) {
        off = (((n) - (166047)));
        if ((paylen) != (88)) {
            return failf("T10P429C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P429C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P429CM + (off) * 4), 4) == 0))) {
            return failf("T10P429C mtab");
        }
        for (long _i2209 = 0; _i2209 < _T10P429CC_N; _i2209++) {
            b = _T10P429CC[_i2209][0]; v = _T10P429CC[_i2209][1];
            if (((pay[b])) != (v)) {
                return failf("T10P429C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P429C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204420: T10P429Q: 4x16 88B sig b3ca0000, raw lencode (b5 const 11, no edge), QM6 b32,33,80-83 by col + QR1 b84 by row */
    if ((166057) <= (n) && (n) <= (166120)) {
        off = (((n) - (166057)));
        if ((paylen) != (88)) {
            return failf("T10P429Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P429Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P429M + (m) * 6), 6) == 0))) {
            return failf("T10P429Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P429QR + (q) * 1), 1) == 0))) {
            return failf("T10P429Q rtab");
        }
        for (long _i2210 = 0; _i2210 < _T10P429QC_N; _i2210++) {
            b = _T10P429QC[_i2210][0]; v = _T10P429QC[_i2210][1];
            if (((pay[b])) != (v)) {
                return failf("T10P429Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P429Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204439: T10P429R: 256x88B sig b3ba0c00, counter b4=(0xd3+2off)&FF b5=0x11+(off>=23)+(off>=151) edges off 23/151 (N 166144/166272), RM6 b40,41,80-83 by col + RQ6 b32,33,76-79 by row */
    if ((166121) <= (n) && (n) <= (166376)) {
        off = (((n) - (166121)));
        if ((paylen) != (88)) {
            return failf("T10P429R paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((17) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10P429R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P429RM + (c) * 6), 6) == 0))) {
            return failf("T10P429R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P429RQ + (r) * 6), 6) == 0))) {
            return failf("T10P429R qtab");
        }
        for (long _i2211 = 0; _i2211 < _T10P429RC_N; _i2211++) {
            b = _T10P429RC[_i2211][0]; v = _T10P429RC[_i2211][1];
            if (((pay[b])) != (v)) {
                return failf("T10P429R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P429R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204458: T10P4300 singleton 88B (sig 06000000, S0 88B first-hand) */
    if ((n) == (166377)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P430S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4300 const");
        }
        printf("CLOSED T10P4300 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T204463: T10P4301 singleton 88B (sig 890c0000 S1==C sig first-hand) */
    if ((n) == (166378)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P430S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4301 const");
        }
        printf("CLOSED T10P4301 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T204468: T10P430A: 16x88B sig 89c80000, raw lencode (b5 const 13, no edge), m-tab b4,30,39,47,80-83 */
    if ((166379) <= (n) && (n) <= (166394)) {
        off = (((n) - (166379)));
        if ((paylen) != (88)) {
            return failf("T10P430A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P430A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P430AM + (off) * 8), 8) == 0))) {
            return failf("T10P430A mtab");
        }
        for (long _i2212 = 0; _i2212 < _T10P430AC_N; _i2212++) {
            b = _T10P430AC[_i2212][0]; v = _T10P430AC[_i2212][1];
            if (((pay[b])) != (v)) {
                return failf("T10P430A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P430A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204484: T10P430C: 10x88B sig 890c0000, raw lencode (b5 edge C-off 5/N 166400 13->14), m-tab b84-87 */
    if ((166395) <= (n) && (n) <= (166404)) {
        off = (((n) - (166395)));
        if ((paylen) != (88)) {
            return failf("T10P430C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P430C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P430CM + (off) * 4), 4) == 0))) {
            return failf("T10P430C mtab");
        }
        for (long _i2213 = 0; _i2213 < _T10P430CC_N; _i2213++) {
            b = _T10P430CC[_i2213][0]; v = _T10P430CC[_i2213][1];
            if (((pay[b])) != (v)) {
                return failf("T10P430C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P430C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204499: T10P430Q: 4x16 88B sig 89c80000, raw lencode (b5 const 14, no edge), QM6 b52,53,80-83 by col + QR4 b84-87 by row */
    if ((166405) <= (n) && (n) <= (166468)) {
        off = (((n) - (166405)));
        if ((paylen) != (88)) {
            return failf("T10P430Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P430Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P430M + (m) * 6), 6) == 0))) {
            return failf("T10P430Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P430QR + (q) * 4), 4) == 0))) {
            return failf("T10P430Q rtab");
        }
        for (long _i2214 = 0; _i2214 < _T10P430QC_N; _i2214++) {
            b = _T10P430QC[_i2214][0]; v = _T10P430QC[_i2214][1];
            if (((pay[b])) != (v)) {
                return failf("T10P430Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P430Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204519: T10P430R: 256x88B sig 98880c00, counter b4=(0x8b+2off)&FF b5=0x14+(off>=59)+(off>=187) edges off 59/187 (N 166528/166656), RM6 b6,7,80-83 by col + RQ6 b52,53,76-79 by row */
    if ((166469) <= (n) && (n) <= (166724)) {
        off = (((n) - (166469)));
        if ((paylen) != (88)) {
            return failf("T10P430R paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((20) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10P430R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P430RM + (c) * 6), 6) == 0))) {
            return failf("T10P430R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P430RQ + (r) * 6), 6) == 0))) {
            return failf("T10P430R qtab");
        }
        for (long _i2215 = 0; _i2215 < _T10P430RC_N; _i2215++) {
            b = _T10P430RC[_i2215][0]; v = _T10P430RC[_i2215][1];
            if (((pay[b])) != (v)) {
                return failf("T10P430R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P430R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204538: T10P4310 singleton 88B (sig 06000000, S0 88B first-hand) */
    if ((n) == (166725)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P431S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4310 const");
        }
        printf("CLOSED T10P4310 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T204543: T10P4311 singleton 88B (sig 620d0000) */
    if ((n) == (166726)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P431S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4311 const");
        }
        printf("CLOSED T10P4311 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T204548: T10P431A: 16x88B sig 06c70000/64c60000/42c60000 by col, raw lencode (b5 const 16, no edge), m-tab b0,1,4,10-13,80-83 */
    if ((166727) <= (n) && (n) <= (166742)) {
        off = (((n) - (166727)));
        if ((paylen) != (88)) {
            return failf("T10P431A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P431A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P431AM + (off) * 11), 11) == 0))) {
            return failf("T10P431A mtab");
        }
        for (long _i2216 = 0; _i2216 < _T10P431AC_N; _i2216++) {
            b = _T10P431AC[_i2216][0]; v = _T10P431AC[_i2216][1];
            if (((pay[b])) != (v)) {
                return failf("T10P431A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P431A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204564: T10P431C: 10x88B sig 790c0000, raw lencode (b5 const 16, no edge), m-tab b84-86 */
    if ((166743) <= (n) && (n) <= (166752)) {
        off = (((n) - (166743)));
        if ((paylen) != (88)) {
            return failf("T10P431C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P431C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P431CM + (off) * 3), 3) == 0))) {
            return failf("T10P431C mtab");
        }
        for (long _i2217 = 0; _i2217 < _T10P431CC_N; _i2217++) {
            b = _T10P431CC[_i2217][0]; v = _T10P431CC[_i2217][1];
            if (((pay[b])) != (v)) {
                return failf("T10P431C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P431C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204578: T10P431Q: 4x16 88B sig 91c70000, raw lencode (b5 edge Q-off 31/N 166784 16->17), QM7 b20,21,22,80-83 by col + QR2 b84,85 by row */
    if ((166753) <= (n) && (n) <= (166816)) {
        off = (((n) - (166753)));
        if ((paylen) != (88)) {
            return failf("T10P431Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P431Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P431M + (m) * 7), 7) == 0))) {
            return failf("T10P431Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P431QR + (q) * 2), 2) == 0))) {
            return failf("T10P431Q rtab");
        }
        for (long _i2218 = 0; _i2218 < _T10P431QC_N; _i2218++) {
            b = _T10P431QC[_i2218][0]; v = _T10P431QC[_i2218][1];
            if (((pay[b])) != (v)) {
                return failf("T10P431Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P431Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204597: T10P431R: 256x88B sig 01790c00, counter b4=(0x43+2off)&FF b5=0x17+(off>=95)+(off>=223) edges off 95/223 (N 166912/167040), RM8 b28-31,80-83 by col + RQ7 b20,21,22,76-79 by row */
    if ((166817) <= (n) && (n) <= (167072)) {
        off = (((n) - (166817)));
        if ((paylen) != (88)) {
            return failf("T10P431R paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((23) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10P431R counter");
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
        if (!((memcmp(_s0, (_hg__T10P431RM + (c) * 8), 8) == 0))) {
            return failf("T10P431R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P431RQ + (r) * 7), 7) == 0))) {
            return failf("T10P431R qtab");
        }
        for (long _i2219 = 0; _i2219 < _T10P431RC_N; _i2219++) {
            b = _T10P431RC[_i2219][0]; v = _T10P431RC[_i2219][1];
            if (((pay[b])) != (v)) {
                return failf("T10P431R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P431R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204616: T10P4320 singleton 88B (sig 06000000, S0 88B first-hand) */
    if ((n) == (167073)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P432S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4320 const");
        }
        printf("CLOSED T10P4320 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T204621: T10P4321 singleton 88B (sig b70d0000) */
    if ((n) == (167074)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P432S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4321 const");
        }
        printf("CLOSED T10P4321 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T204626: T10P432A: 16x88B sig b7c50000, raw lencode (b5 const 19, no edge), m-tab b4,32,33,34,80-83 */
    if ((167075) <= (n) && (n) <= (167090)) {
        off = (((n) - (167075)));
        if ((paylen) != (88)) {
            return failf("T10P432A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P432A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[32]));
        _s0[2] = (uint8_t)((pay[33]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P432AM + (off) * 8), 8) == 0))) {
            return failf("T10P432A mtab");
        }
        for (long _i2220 = 0; _i2220 < _T10P432AC_N; _i2220++) {
            b = _T10P432AC[_i2220][0]; v = _T10P432AC[_i2220][1];
            if (((pay[b])) != (v)) {
                return failf("T10P432A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P432A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204642: T10P432C: 10x88B sig 3f0d0000, raw lencode (b5 const 19, no edge), m-tab b33,34,84-87 */
    if ((167091) <= (n) && (n) <= (167100)) {
        off = (((n) - (167091)));
        if ((paylen) != (88)) {
            return failf("T10P432C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P432C lencode");
        }
        _s0[0] = (uint8_t)((pay[33]));
        _s0[1] = (uint8_t)((pay[34]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P432CM + (off) * 6), 6) == 0))) {
            return failf("T10P432C mtab");
        }
        for (long _i2221 = 0; _i2221 < _T10P432CC_N; _i2221++) {
            b = _T10P432CC[_i2221][0]; v = _T10P432CC[_i2221][1];
            if (((pay[b])) != (v)) {
                return failf("T10P432C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P432C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204657: T10P432Q: 4x16 88B sig 3fc50000, raw lencode (b5 const 19, no edge), QM7 b40,41,42,80-83 by col + QR4 b84-87 by row */
    if ((167101) <= (n) && (n) <= (167164)) {
        off = (((n) - (167101)));
        if ((paylen) != (88)) {
            return failf("T10P432Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P432Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P432M + (m) * 7), 7) == 0))) {
            return failf("T10P432Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P432QR + (q) * 4), 4) == 0))) {
            return failf("T10P432Q rtab");
        }
        for (long _i2222 = 0; _i2222 < _T10P432QC_N; _i2222++) {
            b = _T10P432QC[_i2222][0]; v = _T10P432QC[_i2222][1];
            if (((pay[b])) != (v)) {
                return failf("T10P432Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P432Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204677: T10P432R: 256x88B sig 3fa90c00 (col15 3fad0c00, b1 colv), counter b4=(0xfb+2off)&FF b5=0x19+(off>=3)+(off>=131) edges off 3/131 (N 167168/167296), RM10 b1,30,31,39,46,47,76-79 by col + RQ7 b40,41,42,80-83 by row */
    if ((167165) <= (n) && (n) <= (167420)) {
        off = (((n) - (167165)));
        if ((paylen) != (88)) {
            return failf("T10P432R paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((25) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10P432R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[47]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P432RM + (c) * 10), 10) == 0))) {
            return failf("T10P432R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P432RQ + (r) * 7), 7) == 0))) {
            return failf("T10P432R qtab");
        }
        for (long _i2223 = 0; _i2223 < _T10P432RC_N; _i2223++) {
            b = _T10P432RC[_i2223][0]; v = _T10P432RC[_i2223][1];
            if (((pay[b])) != (v)) {
                return failf("T10P432R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P432R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204696: T10P4330 singleton 88B (sig 06000000, S0 88B first-hand) */
    if ((n) == (167421)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P433S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4330 const");
        }
        printf("CLOSED T10P4330 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T204701: T10P4331 singleton 88B (sig 3f0d0000 S1==C sig first-hand) */
    if ((n) == (167422)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P433S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4331 const");
        }
        printf("CLOSED T10P4331 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T204706: T10P433A: 16x88B sig 3fc90000, raw lencode (b5 edge A-off 1/N 167424 1b->1c), m-tab b4,5,30,51-55,80-83 */
    if ((167423) <= (n) && (n) <= (167438)) {
        off = (((n) - (167423)));
        if ((paylen) != (88)) {
            return failf("T10P433A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P433A lencode");
        }
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[52]));
        _s0[5] = (uint8_t)((pay[53]));
        _s0[6] = (uint8_t)((pay[54]));
        _s0[7] = (uint8_t)((pay[55]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P433AM + (off) * 12), 12) == 0))) {
            return failf("T10P433A mtab");
        }
        for (long _i2224 = 0; _i2224 < _T10P433AC_N; _i2224++) {
            b = _T10P433AC[_i2224][0]; v = _T10P433AC[_i2224][1];
            if (((pay[b])) != (v)) {
                return failf("T10P433A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P433A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204722: T10P433C: 10x88B sig 3f0d0000, raw lencode (b5 const 1c, no edge), m-tab b84-87 */
    if ((167439) <= (n) && (n) <= (167448)) {
        off = (((n) - (167439)));
        if ((paylen) != (88)) {
            return failf("T10P433C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P433C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P433CM + (off) * 4), 4) == 0))) {
            return failf("T10P433C mtab");
        }
        for (long _i2225 = 0; _i2225 < _T10P433CC_N; _i2225++) {
            b = _T10P433CC[_i2225][0]; v = _T10P433CC[_i2225][1];
            if (((pay[b])) != (v)) {
                return failf("T10P433C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P433C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204737: T10P433Q: 4x16 88B sig f9d30000, raw lencode (b5 const 1c, no edge), QM7 b6,7,9,80-83 by col + QR1 b84 by row */
    if ((167449) <= (n) && (n) <= (167512)) {
        off = (((n) - (167449)));
        if ((paylen) != (88)) {
            return failf("T10P433Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P433Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P433M + (m) * 7), 7) == 0))) {
            return failf("T10P433Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P433QR + (q) * 1), 1) == 0))) {
            return failf("T10P433Q rtab");
        }
        for (long _i2226 = 0; _i2226 < _T10P433QC_N; _i2226++) {
            b = _T10P433QC[_i2226][0]; v = _T10P433QC[_i2226][1];
            if (((pay[b])) != (v)) {
                return failf("T10P433Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P433Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204756: T10P433R: 256x88B sig 593f0d00, counter b4=(0xb3+2off)&FF b5=0x1c+(off>=39)+(off>=167) edges off 39/167 (N 167552/167680), RM6 b13,14,76-79 by col + RQ7 b6,7,9,80-83 by row */
    if ((167513) <= (n) && (n) <= (167768)) {
        off = (((n) - (167513)));
        if ((paylen) != (88)) {
            return failf("T10P433R paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((28) + ((off) >= (39)))) + ((off) >= (167))))) {
            return failf("T10P433R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P433RM + (c) * 6), 6) == 0))) {
            return failf("T10P433R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P433RQ + (r) * 7), 7) == 0))) {
            return failf("T10P433R qtab");
        }
        for (long _i2227 = 0; _i2227 < _T10P433RC_N; _i2227++) {
            b = _T10P433RC[_i2227][0]; v = _T10P433RC[_i2227][1];
            if (((pay[b])) != (v)) {
                return failf("T10P433R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P433R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204775: T10P4340 singleton 88B (sig 06000000, S0 88B first-hand) */
    if ((n) == (167769)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P434S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4340 const");
        }
        printf("CLOSED T10P4340 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T204780: T10P4341 singleton 88B (sig a90d0000 S1==C sig first-hand) */
    if ((n) == (167770)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P434S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4341 const");
        }
        printf("CLOSED T10P4341 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T204785: T10P434A: 16x88B sig 9dda0000, raw lencode (b5 const 1e, no edge), m-tab b4,20-23,80-83 */
    if ((167771) <= (n) && (n) <= (167786)) {
        off = (((n) - (167771)));
        if ((paylen) != (88)) {
            return failf("T10P434A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P434A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P434AM + (off) * 9), 9) == 0))) {
            return failf("T10P434A mtab");
        }
        for (long _i2228 = 0; _i2228 < _T10P434AC_N; _i2228++) {
            b = _T10P434AC[_i2228][0]; v = _T10P434AC[_i2228][1];
            if (((pay[b])) != (v)) {
                return failf("T10P434A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P434A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204801: T10P434C: 10x88B sig a90d0000, raw lencode (b5 const 1e, no edge), m-tab b84-87 */
    if ((167787) <= (n) && (n) <= (167796)) {
        off = (((n) - (167787)));
        if ((paylen) != (88)) {
            return failf("T10P434C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P434C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P434CM + (off) * 4), 4) == 0))) {
            return failf("T10P434C mtab");
        }
        for (long _i2229 = 0; _i2229 < _T10P434CC_N; _i2229++) {
            b = _T10P434CC[_i2229][0]; v = _T10P434CC[_i2229][1];
            if (((pay[b])) != (v)) {
                return failf("T10P434C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P434C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204816: T10P434Q: 4x16 88B sig 9eda0000, raw lencode (b5 edge Q-off 11/N 167808 1e->1f), QM8 b28-31,80-83 by col + QR2 b84,85 by row */
    if ((167797) <= (n) && (n) <= (167860)) {
        off = (((n) - (167797)));
        if ((paylen) != (88)) {
            return failf("T10P434Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P434Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P434M + (m) * 8), 8) == 0))) {
            return failf("T10P434Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P434QR + (q) * 2), 2) == 0))) {
            return failf("T10P434Q rtab");
        }
        for (long _i2230 = 0; _i2230 < _T10P434QC_N; _i2230++) {
            b = _T10P434QC[_i2230][0]; v = _T10P434QC[_i2230][1];
            if (((pay[b])) != (v)) {
                return failf("T10P434Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P434Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204835: T10P434R: 256x88B sig rows0-4 33d10d00 / rows5-6 bb3f0e00 / rows7-11 bd3f0e00 / rows12-15 bf3f0e00 (b0-2 rowv), counter b4=(0x6b+2off)&FF b5=0x1f+(off>=75)+(off>=203) edges off 75/203 (N 167936/168064), RM10 b28-30,34-36,80-83 by col + RQ9 b0-2,19,27,76-79 by row */
    if ((167861) <= (n) && (n) <= (168116)) {
        off = (((n) - (167861)));
        if ((paylen) != (88)) {
            return failf("T10P434R paylen");
        }
        if (((pay[4])) != (((((107) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((31) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10P434R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[36]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P434RM + (c) * 10), 10) == 0))) {
            return failf("T10P434R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P434RQ + (r) * 9), 9) == 0))) {
            return failf("T10P434R qtab");
        }
        for (long _i2231 = 0; _i2231 < _T10P434RC_N; _i2231++) {
            b = _T10P434RC[_i2231][0]; v = _T10P434RC[_i2231][1];
            if (((pay[b])) != (v)) {
                return failf("T10P434R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P434R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204854: T10P4350 singleton 88B (sig 06000000, S0 88B first-hand) */
    if ((n) == (168117)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P435S0);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4350 const");
        }
        printf("CLOSED T10P4350 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T204859: T10P4351 singleton 88B (sig 370c0000 S1==C sig first-hand) */
    if ((n) == (168118)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P435S1);
        if ((paylen) != (88) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P4351 const");
        }
        printf("CLOSED T10P4351 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T204864: T10P435A: 16x88B sig 37d80000, raw lencode (b5 const 21, no edge), m-tab b4,40-43,80-83 */
    if ((168119) <= (n) && (n) <= (168134)) {
        off = (((n) - (168119)));
        if ((paylen) != (88)) {
            return failf("T10P435A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P435A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P435AM + (off) * 9), 9) == 0))) {
            return failf("T10P435A mtab");
        }
        for (long _i2232 = 0; _i2232 < _T10P435AC_N; _i2232++) {
            b = _T10P435AC[_i2232][0]; v = _T10P435AC[_i2232][1];
            if (((pay[b])) != (v)) {
                return failf("T10P435A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P435A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204880: T10P435C: 10x88B sig 370c0000, raw lencode (b5 const 21, no edge), m-tab b84-87 */
    if ((168135) <= (n) && (n) <= (168144)) {
        off = (((n) - (168135)));
        if ((paylen) != (88)) {
            return failf("T10P435C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P435C lencode");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P435CM + (off) * 4), 4) == 0))) {
            return failf("T10P435C mtab");
        }
        for (long _i2233 = 0; _i2233 < _T10P435CC_N; _i2233++) {
            b = _T10P435CC[_i2233][0]; v = _T10P435CC[_i2233][1];
            if (((pay[b])) != (v)) {
                return failf("T10P435C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P435C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204895: T10P435Q: 4x16 88B sig 37d00000, raw lencode (b5 edge Q-off 47/N 168192 21->22), QM8 b30,31,39,47,80-83 by col + QR4 b84-87 by row */
    if ((168145) <= (n) && (n) <= (168208)) {
        off = (((n) - (168145)));
        if ((paylen) != (88)) {
            return failf("T10P435Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P435Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P435M + (m) * 8), 8) == 0))) {
            return failf("T10P435Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P435QR + (q) * 4), 4) == 0))) {
            return failf("T10P435Q rtab");
        }
        for (long _i2234 = 0; _i2234 < _T10P435QC_N; _i2234++) {
            b = _T10P435QC[_i2234][0]; v = _T10P435QC[_i2234][1];
            if (((pay[b])) != (v)) {
                return failf("T10P435Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P435Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T204915: T10P435R: 256x88B sig 37340d00, counter b4=(0x23+2off)&FF b5=0x22+(off>=111)+(off>=239) edges off 111/239 (N 168320/168448), RM8 b52-55,80-83 by col + RQ9 b40-42,46,47,76-79 by row */
    if ((168209) <= (n) && (n) <= (168464)) {
        off = (((n) - (168209)));
        if ((paylen) != (88)) {
            return failf("T10P435R paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((34) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10P435R counter");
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
        if (!((memcmp(_s0, (_hg__T10P435RM + (c) * 8), 8) == 0))) {
            return failf("T10P435R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P435RQ + (r) * 9), 9) == 0))) {
            return failf("T10P435R qtab");
        }
        for (long _i2235 = 0; _i2235 < _T10P435RC_N; _i2235++) {
            b = _T10P435RC[_i2235][0]; v = _T10P435RC[_i2235][1];
            if (((pay[b])) != (v)) {
                return failf("T10P435R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P435R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[7]));
        _s0[3] = (uint8_t)((pay[8]));
        _s0[4] = (uint8_t)((pay[9]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P436AM + (off) * 9), 9) == 0))) {
            return failf("T10P436A mtab");
        }
        for (long _i2236 = 0; _i2236 < _T10P436AC_N; _i2236++) {
            b = _T10P436AC[_i2236][0]; v = _T10P436AC[_i2236][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P436CM + (off) * 4), 4) == 0))) {
            return failf("T10P436C mtab");
        }
        for (long _i2237 = 0; _i2237 < _T10P436CC_N; _i2237++) {
            b = _T10P436CC[_i2237][0]; v = _T10P436CC[_i2237][1];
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
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P436M + (m) * 8), 8) == 0))) {
            return failf("T10P436Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P436QR + (q) * 3), 3) == 0))) {
            return failf("T10P436Q rtab");
        }
        for (long _i2238 = 0; _i2238 < _T10P436QC_N; _i2238++) {
            b = _T10P436QC[_i2238][0]; v = _T10P436QC[_i2238][1];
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
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[20]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P436RM + (c) * 9), 9) == 0))) {
            return failf("T10P436R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P436RQ + (r) * 8), 8) == 0))) {
            return failf("T10P436R qtab");
        }
        for (long _i2239 = 0; _i2239 < _T10P436RC_N; _i2239++) {
            b = _T10P436RC[_i2239][0]; v = _T10P436RC[_i2239][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[28]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P437AM + (off) * 8), 8) == 0))) {
            return failf("T10P437A mtab");
        }
        for (long _i2240 = 0; _i2240 < _T10P437AC_N; _i2240++) {
            b = _T10P437AC[_i2240][0]; v = _T10P437AC[_i2240][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P437CM + (off) * 4), 4) == 0))) {
            return failf("T10P437C mtab");
        }
        for (long _i2241 = 0; _i2241 < _T10P437CC_N; _i2241++) {
            b = _T10P437CC[_i2241][0]; v = _T10P437CC[_i2241][1];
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
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P437M + (m) * 7), 7) == 0))) {
            return failf("T10P437Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P437QR + (q) * 1), 1) == 0))) {
            return failf("T10P437Q rtab");
        }
        for (long _i2242 = 0; _i2242 < _T10P437QC_N; _i2242++) {
            b = _T10P437QC[_i2242][0]; v = _T10P437QC[_i2242][1];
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
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P437RM + (c) * 6), 6) == 0))) {
            return failf("T10P437R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P437RQ + (r) * 7), 7) == 0))) {
            return failf("T10P437R qtab");
        }
        for (long _i2243 = 0; _i2243 < _T10P437RC_N; _i2243++) {
            b = _T10P437RC[_i2243][0]; v = _T10P437RC[_i2243][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P438AM + (off) * 7), 7) == 0))) {
            return failf("T10P438A mtab");
        }
        for (long _i2244 = 0; _i2244 < _T10P438AC_N; _i2244++) {
            b = _T10P438AC[_i2244][0]; v = _T10P438AC[_i2244][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P438CM + (off) * 4), 4) == 0))) {
            return failf("T10P438C mtab");
        }
        for (long _i2245 = 0; _i2245 < _T10P438CC_N; _i2245++) {
            b = _T10P438CC[_i2245][0]; v = _T10P438CC[_i2245][1];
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
        _s0[0] = (uint8_t)((pay[51]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P438M + (m) * 9), 9) == 0))) {
            return failf("T10P438Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P438QR + (q) * 4), 4) == 0))) {
            return failf("T10P438Q rtab");
        }
        for (long _i2246 = 0; _i2246 < _T10P438QC_N; _i2246++) {
            b = _T10P438QC[_i2246][0]; v = _T10P438QC[_i2246][1];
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
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P438RM + (c) * 8), 8) == 0))) {
            return failf("T10P438R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P438RQ + (r) * 9), 9) == 0))) {
            return failf("T10P438R qtab");
        }
        for (long _i2247 = 0; _i2247 < _T10P438RC_N; _i2247++) {
            b = _T10P438RC[_i2247][0]; v = _T10P438RC[_i2247][1];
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
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[4]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P439AM + (off) * 8), 8) == 0))) {
            return failf("T10P439A mtab");
        }
        for (long _i2248 = 0; _i2248 < _T10P439AC_N; _i2248++) {
            b = _T10P439AC[_i2248][0]; v = _T10P439AC[_i2248][1];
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
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P439CM + (off) * 5), 5) == 0))) {
            return failf("T10P439C mtab");
        }
        for (long _i2249 = 0; _i2249 < _T10P439CC_N; _i2249++) {
            b = _T10P439CC[_i2249][0]; v = _T10P439CC[_i2249][1];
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
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P439M + (m) * 8), 8) == 0))) {
            return failf("T10P439Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P439QR + (q) * 3), 3) == 0))) {
            return failf("T10P439Q rtab");
        }
        for (long _i2250 = 0; _i2250 < _T10P439QC_N; _i2250++) {
            b = _T10P439QC[_i2250][0]; v = _T10P439QC[_i2250][1];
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
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P439RM + (c) * 8), 8) == 0))) {
            return failf("T10P439R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P439RQ + (r) * 8), 8) == 0))) {
            return failf("T10P439R qtab");
        }
        for (long _i2251 = 0; _i2251 < _T10P439RC_N; _i2251++) {
            b = _T10P439RC[_i2251][0]; v = _T10P439RC[_i2251][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[32]));
        _s0[2] = (uint8_t)((pay[33]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P440AM + (off) * 9), 9) == 0))) {
            return failf("T10P440A mtab");
        }
        for (long _i2252 = 0; _i2252 < _T10P440AC_N; _i2252++) {
            b = _T10P440AC[_i2252][0]; v = _T10P440AC[_i2252][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P440CM + (off) * 4), 4) == 0))) {
            return failf("T10P440C mtab");
        }
        for (long _i2253 = 0; _i2253 < _T10P440CC_N; _i2253++) {
            b = _T10P440CC[_i2253][0]; v = _T10P440CC[_i2253][1];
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
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P440M + (m) * 6), 6) == 0))) {
            return failf("T10P440Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P440QR + (q) * 2), 2) == 0))) {
            return failf("T10P440Q rtab");
        }
        for (long _i2254 = 0; _i2254 < _T10P440QC_N; _i2254++) {
            b = _T10P440QC[_i2254][0]; v = _T10P440QC[_i2254][1];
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
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P440RM + (c) * 9), 9) == 0))) {
            return failf("T10P440R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P440RQ + (r) * 6), 6) == 0))) {
            return failf("T10P440R qtab");
        }
        for (long _i2255 = 0; _i2255 < _T10P440RC_N; _i2255++) {
            b = _T10P440RC[_i2255][0]; v = _T10P440RC[_i2255][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P441AM + (off) * 7), 7) == 0))) {
            return failf("T10P441A mtab");
        }
        for (long _i2256 = 0; _i2256 < _T10P441AC_N; _i2256++) {
            b = _T10P441AC[_i2256][0]; v = _T10P441AC[_i2256][1];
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
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P441CM + (off) * 5), 5) == 0))) {
            return failf("T10P441C mtab");
        }
        for (long _i2257 = 0; _i2257 < _T10P441CC_N; _i2257++) {
            b = _T10P441CC[_i2257][0]; v = _T10P441CC[_i2257][1];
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
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P441M + (m) * 8), 8) == 0))) {
            return failf("T10P441Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P441QR + (q) * 4), 4) == 0))) {
            return failf("T10P441Q rtab");
        }
        for (long _i2258 = 0; _i2258 < _T10P441QC_N; _i2258++) {
            b = _T10P441QC[_i2258][0]; v = _T10P441QC[_i2258][1];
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
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P441RM + (c) * 8), 8) == 0))) {
            return failf("T10P441R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P441RQ + (r) * 8), 8) == 0))) {
            return failf("T10P441R qtab");
        }
        for (long _i2259 = 0; _i2259 < _T10P441RC_N; _i2259++) {
            b = _T10P441RC[_i2259][0]; v = _T10P441RC[_i2259][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[20]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P442AM + (off) * 8), 8) == 0))) {
            return failf("T10P442A mtab");
        }
        for (long _i2260 = 0; _i2260 < _T10P442AC_N; _i2260++) {
            b = _T10P442AC[_i2260][0]; v = _T10P442AC[_i2260][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P442CM + (off) * 4), 4) == 0))) {
            return failf("T10P442C mtab");
        }
        for (long _i2261 = 0; _i2261 < _T10P442CC_N; _i2261++) {
            b = _T10P442CC[_i2261][0]; v = _T10P442CC[_i2261][1];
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
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P442M + (m) * 8), 8) == 0))) {
            return failf("T10P442Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P442QR + (q) * 4), 4) == 0))) {
            return failf("T10P442Q rtab");
        }
        for (long _i2262 = 0; _i2262 < _T10P442QC_N; _i2262++) {
            b = _T10P442QC[_i2262][0]; v = _T10P442QC[_i2262][1];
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
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P442RM + (c) * 9), 9) == 0))) {
            return failf("T10P442R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P442RQ + (r) * 8), 8) == 0))) {
            return failf("T10P442R qtab");
        }
        for (long _i2263 = 0; _i2263 < _T10P442RC_N; _i2263++) {
            b = _T10P442RC[_i2263][0]; v = _T10P442RC[_i2263][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[40]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P443AM + (off) * 8), 8) == 0))) {
            return failf("T10P443A mtab");
        }
        for (long _i2264 = 0; _i2264 < _T10P443AC_N; _i2264++) {
            b = _T10P443AC[_i2264][0]; v = _T10P443AC[_i2264][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P443CM + (off) * 2), 2) == 0))) {
            return failf("T10P443C mtab");
        }
        for (long _i2265 = 0; _i2265 < _T10P443CC_N; _i2265++) {
            b = _T10P443CC[_i2265][0]; v = _T10P443CC[_i2265][1];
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
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P443M + (m) * 8), 8) == 0))) {
            return failf("T10P443Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P443QR + (q) * 4), 4) == 0))) {
            return failf("T10P443Q rtab");
        }
        for (long _i2266 = 0; _i2266 < _T10P443QC_N; _i2266++) {
            b = _T10P443QC[_i2266][0]; v = _T10P443QC[_i2266][1];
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
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P443RM + (c) * 7), 7) == 0))) {
            return failf("T10P443R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P443RQ + (r) * 9), 9) == 0))) {
            return failf("T10P443R qtab");
        }
        for (long _i2267 = 0; _i2267 < _T10P443RC_N; _i2267++) {
            b = _T10P443RC[_i2267][0]; v = _T10P443RC[_i2267][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[6]));
        _s0[3] = (uint8_t)((pay[7]));
        _s0[4] = (uint8_t)((pay[8]));
        _s0[5] = (uint8_t)((pay[9]));
        _s0[6] = (uint8_t)((pay[10]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P444AM + (off) * 11), 11) == 0))) {
            return failf("T10P444A mtab");
        }
        for (long _i2268 = 0; _i2268 < _T10P444AC_N; _i2268++) {
            b = _T10P444AC[_i2268][0]; v = _T10P444AC[_i2268][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P444CM + (off) * 4), 4) == 0))) {
            return failf("T10P444C mtab");
        }
        for (long _i2269 = 0; _i2269 < _T10P444CC_N; _i2269++) {
            b = _T10P444CC[_i2269][0]; v = _T10P444CC[_i2269][1];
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
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[12]));
        _s0[4] = (uint8_t)((pay[13]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P444M + (m) * 9), 9) == 0))) {
            return failf("T10P444Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P444QR + (q) * 2), 2) == 0))) {
            return failf("T10P444Q rtab");
        }
        for (long _i2270 = 0; _i2270 < _T10P444QC_N; _i2270++) {
            b = _T10P444QC[_i2270][0]; v = _T10P444QC[_i2270][1];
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
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P444RM + (c) * 8), 8) == 0))) {
            return failf("T10P444R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[12]));
        _s0[4] = (uint8_t)((pay[13]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P444RQ + (r) * 9), 9) == 0))) {
            return failf("T10P444R qtab");
        }
        for (long _i2271 = 0; _i2271 < _T10P444RC_N; _i2271++) {
            b = _T10P444RC[_i2271][0]; v = _T10P444RC[_i2271][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[28]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P445AM + (off) * 8), 8) == 0))) {
            return failf("T10P445A mtab");
        }
        for (long _i2272 = 0; _i2272 < _T10P445AC_N; _i2272++) {
            b = _T10P445AC[_i2272][0]; v = _T10P445AC[_i2272][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P445CM + (off) * 3), 3) == 0))) {
            return failf("T10P445C mtab");
        }
        for (long _i2273 = 0; _i2273 < _T10P445CC_N; _i2273++) {
            b = _T10P445CC[_i2273][0]; v = _T10P445CC[_i2273][1];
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
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P445M + (m) * 8), 8) == 0))) {
            return failf("T10P445Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P445QR + (q) * 4), 4) == 0))) {
            return failf("T10P445Q rtab");
        }
        for (long _i2274 = 0; _i2274 < _T10P445QC_N; _i2274++) {
            b = _T10P445QC[_i2274][0]; v = _T10P445QC[_i2274][1];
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
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P445RM + (c) * 8), 8) == 0))) {
            return failf("T10P445R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P445RQ + (r) * 8), 8) == 0))) {
            return failf("T10P445R qtab");
        }
        for (long _i2275 = 0; _i2275 < _T10P445RC_N; _i2275++) {
            b = _T10P445RC[_i2275][0]; v = _T10P445RC[_i2275][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[47]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P446AM + (off) * 7), 7) == 0))) {
            return failf("T10P446A mtab");
        }
        for (long _i2276 = 0; _i2276 < _T10P446AC_N; _i2276++) {
            b = _T10P446AC[_i2276][0]; v = _T10P446AC[_i2276][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P446CM + (off) * 2), 2) == 0))) {
            return failf("T10P446C mtab");
        }
        for (long _i2277 = 0; _i2277 < _T10P446CC_N; _i2277++) {
            b = _T10P446CC[_i2277][0]; v = _T10P446CC[_i2277][1];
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
        _s0[0] = (uint8_t)((pay[51]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P446M + (m) * 9), 9) == 0))) {
            return failf("T10P446Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P446QR + (q) * 1), 1) == 0))) {
            return failf("T10P446Q rtab");
        }
        for (long _i2278 = 0; _i2278 < _T10P446QC_N; _i2278++) {
            b = _T10P446QC[_i2278][0]; v = _T10P446QC[_i2278][1];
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
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P446RM + (c) * 7), 7) == 0))) {
            return failf("T10P446R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P446RQ + (r) * 9), 9) == 0))) {
            return failf("T10P446R qtab");
        }
        for (long _i2279 = 0; _i2279 < _T10P446RC_N; _i2279++) {
            b = _T10P446RC[_i2279][0]; v = _T10P446RC[_i2279][1];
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
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[4]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[13]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P447AM + (off) * 10), 10) == 0))) {
            return failf("T10P447A mtab");
        }
        for (long _i2280 = 0; _i2280 < _T10P447AC_N; _i2280++) {
            b = _T10P447AC[_i2280][0]; v = _T10P447AC[_i2280][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P447CM + (off) * 4), 4) == 0))) {
            return failf("T10P447C mtab");
        }
        for (long _i2281 = 0; _i2281 < _T10P447CC_N; _i2281++) {
            b = _T10P447CC[_i2281][0]; v = _T10P447CC[_i2281][1];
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
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P447M + (m) * 8), 8) == 0))) {
            return failf("T10P447Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P447QR + (q) * 2), 2) == 0))) {
            return failf("T10P447Q rtab");
        }
        for (long _i2282 = 0; _i2282 < _T10P447QC_N; _i2282++) {
            b = _T10P447QC[_i2282][0]; v = _T10P447QC[_i2282][1];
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
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P447RM + (c) * 8), 8) == 0))) {
            return failf("T10P447R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P447RQ + (r) * 8), 8) == 0))) {
            return failf("T10P447R qtab");
        }
        for (long _i2283 = 0; _i2283 < _T10P447RC_N; _i2283++) {
            b = _T10P447RC[_i2283][0]; v = _T10P447RC[_i2283][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[32]));
        _s0[2] = (uint8_t)((pay[33]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P448AM + (off) * 9), 9) == 0))) {
            return failf("T10P448A mtab");
        }
        for (long _i2284 = 0; _i2284 < _T10P448AC_N; _i2284++) {
            b = _T10P448AC[_i2284][0]; v = _T10P448AC[_i2284][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P448CM + (off) * 4), 4) == 0))) {
            return failf("T10P448C mtab");
        }
        for (long _i2285 = 0; _i2285 < _T10P448CC_N; _i2285++) {
            b = _T10P448CC[_i2285][0]; v = _T10P448CC[_i2285][1];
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
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P448M + (m) * 8), 8) == 0))) {
            return failf("T10P448Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P448QR + (q) * 3), 3) == 0))) {
            return failf("T10P448Q rtab");
        }
        for (long _i2286 = 0; _i2286 < _T10P448QC_N; _i2286++) {
            b = _T10P448QC[_i2286][0]; v = _T10P448QC[_i2286][1];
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
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[47]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P448RM + (c) * 10), 10) == 0))) {
            return failf("T10P448R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P448RQ + (r) * 8), 8) == 0))) {
            return failf("T10P448R qtab");
        }
        for (long _i2287 = 0; _i2287 < _T10P448RC_N; _i2287++) {
            b = _T10P448RC[_i2287][0]; v = _T10P448RC[_i2287][1];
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
        if (!((memcmp(_s0, (_hg__T10P449AM + (off) * 10), 10) == 0))) {
            return failf("T10P449A mtab");
        }
        for (long _i2288 = 0; _i2288 < _T10P449AC_N; _i2288++) {
            b = _T10P449AC[_i2288][0]; v = _T10P449AC[_i2288][1];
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
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P449CM + (off) * 5), 5) == 0))) {
            return failf("T10P449C mtab");
        }
        for (long _i2289 = 0; _i2289 < _T10P449CC_N; _i2289++) {
            b = _T10P449CC[_i2289][0]; v = _T10P449CC[_i2289][1];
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
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P449M + (m) * 6), 6) == 0))) {
            return failf("T10P449Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P449QR + (q) * 3), 3) == 0))) {
            return failf("T10P449Q rtab");
        }
        for (long _i2290 = 0; _i2290 < _T10P449QC_N; _i2290++) {
            b = _T10P449QC[_i2290][0]; v = _T10P449QC[_i2290][1];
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
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P449RM + (c) * 7), 7) == 0))) {
            return failf("T10P449R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P449RQ + (r) * 6), 6) == 0))) {
            return failf("T10P449R qtab");
        }
        for (long _i2291 = 0; _i2291 < _T10P449RC_N; _i2291++) {
            b = _T10P449RC[_i2291][0]; v = _T10P449RC[_i2291][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[20]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P450AM + (off) * 9), 9) == 0))) {
            return failf("T10P450A mtab");
        }
        for (long _i2292 = 0; _i2292 < _T10P450AC_N; _i2292++) {
            b = _T10P450AC[_i2292][0]; v = _T10P450AC[_i2292][1];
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
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P450CM + (off) * 5), 5) == 0))) {
            return failf("T10P450C mtab");
        }
        for (long _i2293 = 0; _i2293 < _T10P450CC_N; _i2293++) {
            b = _T10P450CC[_i2293][0]; v = _T10P450CC[_i2293][1];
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
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P450M + (m) * 8), 8) == 0))) {
            return failf("T10P450Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P450QR + (q) * 1), 1) == 0))) {
            return failf("T10P450Q rtab");
        }
        for (long _i2294 = 0; _i2294 < _T10P450QC_N; _i2294++) {
            b = _T10P450QC[_i2294][0]; v = _T10P450QC[_i2294][1];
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
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[36]));
        _s0[6] = (uint8_t)((pay[37]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P450RM + (c) * 11), 11) == 0))) {
            return failf("T10P450R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P450RQ + (r) * 8), 8) == 0))) {
            return failf("T10P450R qtab");
        }
        for (long _i2295 = 0; _i2295 < _T10P450RC_N; _i2295++) {
            b = _T10P450RC[_i2295][0]; v = _T10P450RC[_i2295][1];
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
        if (!((memcmp(_s0, (_hg__T10P451AM + (off) * 10), 10) == 0))) {
            return failf("T10P451A mtab");
        }
        for (long _i2296 = 0; _i2296 < _T10P451AC_N; _i2296++) {
            b = _T10P451AC[_i2296][0]; v = _T10P451AC[_i2296][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P451CM + (off) * 3), 3) == 0))) {
            return failf("T10P451C mtab");
        }
        for (long _i2297 = 0; _i2297 < _T10P451CC_N; _i2297++) {
            b = _T10P451CC[_i2297][0]; v = _T10P451CC[_i2297][1];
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
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P451M + (m) * 9), 9) == 0))) {
            return failf("T10P451Q mtab");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P451QR + (q) * 5), 5) == 0))) {
            return failf("T10P451Q rtab");
        }
        for (long _i2298 = 0; _i2298 < _T10P451QC_N; _i2298++) {
            b = _T10P451QC[_i2298][0]; v = _T10P451QC[_i2298][1];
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
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P451RM + (c) * 6), 6) == 0))) {
            return failf("T10P451R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P451RQ + (r) * 9), 9) == 0))) {
            return failf("T10P451R qtab");
        }
        for (long _i2299 = 0; _i2299 < _T10P451RC_N; _i2299++) {
            b = _T10P451RC[_i2299][0]; v = _T10P451RC[_i2299][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[7]));
        _s0[3] = (uint8_t)((pay[8]));
        _s0[4] = (uint8_t)((pay[9]));
        _s0[5] = (uint8_t)((pay[10]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P452AM + (off) * 10), 10) == 0))) {
            return failf("T10P452A mtab");
        }
        for (long _i2300 = 0; _i2300 < _T10P452AC_N; _i2300++) {
            b = _T10P452AC[_i2300][0]; v = _T10P452AC[_i2300][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P452CM + (off) * 4), 4) == 0))) {
            return failf("T10P452C mtab");
        }
        for (long _i2301 = 0; _i2301 < _T10P452CC_N; _i2301++) {
            b = _T10P452CC[_i2301][0]; v = _T10P452CC[_i2301][1];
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
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[12]));
        _s0[4] = (uint8_t)((pay[13]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P452M + (m) * 9), 9) == 0))) {
            return failf("T10P452Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P452QR + (q) * 1), 1) == 0))) {
            return failf("T10P452Q rtab");
        }
        for (long _i2302 = 0; _i2302 < _T10P452QC_N; _i2302++) {
            b = _T10P452QC[_i2302][0]; v = _T10P452QC[_i2302][1];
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
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P452RM + (c) * 7), 7) == 0))) {
            return failf("T10P452R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[12]));
        _s0[4] = (uint8_t)((pay[13]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P452RQ + (r) * 9), 9) == 0))) {
            return failf("T10P452R qtab");
        }
        for (long _i2303 = 0; _i2303 < _T10P452RC_N; _i2303++) {
            b = _T10P452RC[_i2303][0]; v = _T10P452RC[_i2303][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[28]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P453AM + (off) * 8), 8) == 0))) {
            return failf("T10P453A mtab");
        }
        for (long _i2304 = 0; _i2304 < _T10P453AC_N; _i2304++) {
            b = _T10P453AC[_i2304][0]; v = _T10P453AC[_i2304][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P453CM + (off) * 2), 2) == 0))) {
            return failf("T10P453C mtab");
        }
        for (long _i2305 = 0; _i2305 < _T10P453CC_N; _i2305++) {
            b = _T10P453CC[_i2305][0]; v = _T10P453CC[_i2305][1];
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
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P453M + (m) * 7), 7) == 0))) {
            return failf("T10P453Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P453QR + (q) * 4), 4) == 0))) {
            return failf("T10P453Q rtab");
        }
        for (long _i2306 = 0; _i2306 < _T10P453QC_N; _i2306++) {
            b = _T10P453QC[_i2306][0]; v = _T10P453QC[_i2306][1];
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
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P453RM + (c) * 7), 7) == 0))) {
            return failf("T10P453R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P453RQ + (r) * 7), 7) == 0))) {
            return failf("T10P453R qtab");
        }
        for (long _i2307 = 0; _i2307 < _T10P453RC_N; _i2307++) {
            b = _T10P453RC[_i2307][0]; v = _T10P453RC[_i2307][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[40]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[47]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P454AM + (off) * 10), 10) == 0))) {
            return failf("T10P454A mtab");
        }
        for (long _i2308 = 0; _i2308 < _T10P454AC_N; _i2308++) {
            b = _T10P454AC[_i2308][0]; v = _T10P454AC[_i2308][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P454CM + (off) * 4), 4) == 0))) {
            return failf("T10P454C mtab");
        }
        for (long _i2309 = 0; _i2309 < _T10P454CC_N; _i2309++) {
            b = _T10P454CC[_i2309][0]; v = _T10P454CC[_i2309][1];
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
        _s0[0] = (uint8_t)((pay[51]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P454M + (m) * 9), 9) == 0))) {
            return failf("T10P454Q mtab");
        }
        _s0[0] = (uint8_t)((pay[45]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P454QR + (q) * 5), 5) == 0))) {
            return failf("T10P454Q rtab");
        }
        for (long _i2310 = 0; _i2310 < _T10P454QC_N; _i2310++) {
            b = _T10P454QC[_i2310][0]; v = _T10P454QC[_i2310][1];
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
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P454RM + (c) * 6), 6) == 0))) {
            return failf("T10P454R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P454RQ + (r) * 9), 9) == 0))) {
            return failf("T10P454R qtab");
        }
        for (long _i2311 = 0; _i2311 < _T10P454RC_N; _i2311++) {
            b = _T10P454RC[_i2311][0]; v = _T10P454RC[_i2311][1];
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
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[4]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P455AM + (off) * 8), 8) == 0))) {
            return failf("T10P455A mtab");
        }
        for (long _i2312 = 0; _i2312 < _T10P455AC_N; _i2312++) {
            b = _T10P455AC[_i2312][0]; v = _T10P455AC[_i2312][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P455CM + (off) * 2), 2) == 0))) {
            return failf("T10P455C mtab");
        }
        for (long _i2313 = 0; _i2313 < _T10P455CC_N; _i2313++) {
            b = _T10P455CC[_i2313][0]; v = _T10P455CC[_i2313][1];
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
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P455M + (m) * 8), 8) == 0))) {
            return failf("T10P455Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P455QR + (q) * 4), 4) == 0))) {
            return failf("T10P455Q rtab");
        }
        for (long _i2314 = 0; _i2314 < _T10P455QC_N; _i2314++) {
            b = _T10P455QC[_i2314][0]; v = _T10P455QC[_i2314][1];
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
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P455RM + (c) * 8), 8) == 0))) {
            return failf("T10P455R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P455RQ + (r) * 8), 8) == 0))) {
            return failf("T10P455R qtab");
        }
        for (long _i2315 = 0; _i2315 < _T10P455RC_N; _i2315++) {
            b = _T10P455RC[_i2315][0]; v = _T10P455RC[_i2315][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[32]));
        _s0[2] = (uint8_t)((pay[33]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P456AM + (off) * 8), 8) == 0))) {
            return failf("T10P456A mtab");
        }
        for (long _i2316 = 0; _i2316 < _T10P456AC_N; _i2316++) {
            b = _T10P456AC[_i2316][0]; v = _T10P456AC[_i2316][1];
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
        _s0[0] = (uint8_t)((pay[33]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P456CM + (off) * 5), 5) == 0))) {
            return failf("T10P456C mtab");
        }
        for (long _i2317 = 0; _i2317 < _T10P456CC_N; _i2317++) {
            b = _T10P456CC[_i2317][0]; v = _T10P456CC[_i2317][1];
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
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P456M + (m) * 8), 8) == 0))) {
            return failf("T10P456Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P456QR + (q) * 2), 2) == 0))) {
            return failf("T10P456Q rtab");
        }
        for (long _i2318 = 0; _i2318 < _T10P456QC_N; _i2318++) {
            b = _T10P456QC[_i2318][0]; v = _T10P456QC[_i2318][1];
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
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[30]));
        _s0[2] = (uint8_t)((pay[31]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[47]));
        _s0[6] = (uint8_t)((pay[76]));
        _s0[7] = (uint8_t)((pay[77]));
        _s0[8] = (uint8_t)((pay[78]));
        _s0[9] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P456RM + (c) * 10), 10) == 0))) {
            return failf("T10P456R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P456RQ + (r) * 8), 8) == 0))) {
            return failf("T10P456R qtab");
        }
        for (long _i2319 = 0; _i2319 < _T10P456RC_N; _i2319++) {
            b = _T10P456RC[_i2319][0]; v = _T10P456RC[_i2319][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P457AM + (off) * 8), 8) == 0))) {
            return failf("T10P457A mtab");
        }
        for (long _i2320 = 0; _i2320 < _T10P457AC_N; _i2320++) {
            b = _T10P457AC[_i2320][0]; v = _T10P457AC[_i2320][1];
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
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P457CM + (off) * 5), 5) == 0))) {
            return failf("T10P457C mtab");
        }
        for (long _i2321 = 0; _i2321 < _T10P457CC_N; _i2321++) {
            b = _T10P457CC[_i2321][0]; v = _T10P457CC[_i2321][1];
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
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P457M + (m) * 6), 6) == 0))) {
            return failf("T10P457Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P457QR + (q) * 2), 2) == 0))) {
            return failf("T10P457Q rtab");
        }
        for (long _i2322 = 0; _i2322 < _T10P457QC_N; _i2322++) {
            b = _T10P457QC[_i2322][0]; v = _T10P457QC[_i2322][1];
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
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[16]));
        _s0[4] = (uint8_t)((pay[17]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P457RM + (c) * 9), 9) == 0))) {
            return failf("T10P457R mtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P457RQ + (r) * 6), 6) == 0))) {
            return failf("T10P457R qtab");
        }
        for (long _i2323 = 0; _i2323 < _T10P457RC_N; _i2323++) {
            b = _T10P457RC[_i2323][0]; v = _T10P457RC[_i2323][1];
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
        if (!((memcmp(_s0, (_hg__T10P458AM + (off) * 10), 10) == 0))) {
            return failf("T10P458A mtab");
        }
        for (long _i2324 = 0; _i2324 < _T10P458AC_N; _i2324++) {
            b = _T10P458AC[_i2324][0]; v = _T10P458AC[_i2324][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P458CM + (off) * 4), 4) == 0))) {
            return failf("T10P458C mtab");
        }
        for (long _i2325 = 0; _i2325 < _T10P458CC_N; _i2325++) {
            b = _T10P458CC[_i2325][0]; v = _T10P458CC[_i2325][1];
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
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P458M + (m) * 7), 7) == 0))) {
            return failf("T10P458Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P458QR + (q) * 4), 4) == 0))) {
            return failf("T10P458Q rtab");
        }
        for (long _i2326 = 0; _i2326 < _T10P458QC_N; _i2326++) {
            b = _T10P458QC[_i2326][0]; v = _T10P458QC[_i2326][1];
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
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P458RM + (c) * 8), 8) == 0))) {
            return failf("T10P458R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[19]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P458RQ + (r) * 7), 7) == 0))) {
            return failf("T10P458R qtab");
        }
        for (long _i2327 = 0; _i2327 < _T10P458RC_N; _i2327++) {
            b = _T10P458RC[_i2327][0]; v = _T10P458RC[_i2327][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[40]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P459AM + (off) * 8), 8) == 0))) {
            return failf("T10P459A mtab");
        }
        for (long _i2328 = 0; _i2328 < _T10P459AC_N; _i2328++) {
            b = _T10P459AC[_i2328][0]; v = _T10P459AC[_i2328][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P459CM + (off) * 3), 3) == 0))) {
            return failf("T10P459C mtab");
        }
        for (long _i2329 = 0; _i2329 < _T10P459CC_N; _i2329++) {
            b = _T10P459CC[_i2329][0]; v = _T10P459CC[_i2329][1];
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
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P459M + (m) * 9), 9) == 0))) {
            return failf("T10P459Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P459QR + (q) * 4), 4) == 0))) {
            return failf("T10P459Q rtab");
        }
        for (long _i2330 = 0; _i2330 < _T10P459QC_N; _i2330++) {
            b = _T10P459QC[_i2330][0]; v = _T10P459QC[_i2330][1];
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
        _s0[0] = (uint8_t)((pay[50]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P459RM + (c) * 9), 9) == 0))) {
            return failf("T10P459R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P459RQ + (r) * 9), 9) == 0))) {
            return failf("T10P459R qtab");
        }
        for (long _i2331 = 0; _i2331 < _T10P459RC_N; _i2331++) {
            b = _T10P459RC[_i2331][0]; v = _T10P459RC[_i2331][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[7]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P460AM + (off) * 7), 7) == 0))) {
            return failf("T10P460A mtab");
        }
        for (long _i2332 = 0; _i2332 < _T10P460AC_N; _i2332++) {
            b = _T10P460AC[_i2332][0]; v = _T10P460AC[_i2332][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P460CM + (off) * 4), 4) == 0))) {
            return failf("T10P460C mtab");
        }
        for (long _i2333 = 0; _i2333 < _T10P460CC_N; _i2333++) {
            b = _T10P460CC[_i2333][0]; v = _T10P460CC[_i2333][1];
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
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P460M + (m) * 7), 7) == 0))) {
            return failf("T10P460Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P460QR + (q) * 2), 2) == 0))) {
            return failf("T10P460Q rtab");
        }
        for (long _i2334 = 0; _i2334 < _T10P460QC_N; _i2334++) {
            b = _T10P460QC[_i2334][0]; v = _T10P460QC[_i2334][1];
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
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P460RM + (c) * 8), 8) == 0))) {
            return failf("T10P460R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P460RQ + (r) * 7), 7) == 0))) {
            return failf("T10P460R qtab");
        }
        for (long _i2335 = 0; _i2335 < _T10P460RC_N; _i2335++) {
            b = _T10P460RC[_i2335][0]; v = _T10P460RC[_i2335][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[28]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P461AM + (off) * 7), 7) == 0))) {
            return failf("T10P461A mtab");
        }
        for (long _i2336 = 0; _i2336 < _T10P461AC_N; _i2336++) {
            b = _T10P461AC[_i2336][0]; v = _T10P461AC[_i2336][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P461CM + (off) * 4), 4) == 0))) {
            return failf("T10P461C mtab");
        }
        for (long _i2337 = 0; _i2337 < _T10P461CC_N; _i2337++) {
            b = _T10P461CC[_i2337][0]; v = _T10P461CC[_i2337][1];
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
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P461M + (m) * 7), 7) == 0))) {
            return failf("T10P461Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P461QR + (q) * 1), 1) == 0))) {
            return failf("T10P461Q rtab");
        }
        for (long _i2338 = 0; _i2338 < _T10P461QC_N; _i2338++) {
            b = _T10P461QC[_i2338][0]; v = _T10P461QC[_i2338][1];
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
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P461RM + (c) * 6), 6) == 0))) {
            return failf("T10P461R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P461RQ + (r) * 7), 7) == 0))) {
            return failf("T10P461R qtab");
        }
        for (long _i2339 = 0; _i2339 < _T10P461RC_N; _i2339++) {
            b = _T10P461RC[_i2339][0]; v = _T10P461RC[_i2339][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[40]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[47]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P462AM + (off) * 10), 10) == 0))) {
            return failf("T10P462A mtab");
        }
        for (long _i2340 = 0; _i2340 < _T10P462AC_N; _i2340++) {
            b = _T10P462AC[_i2340][0]; v = _T10P462AC[_i2340][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P462CM + (off) * 4), 4) == 0))) {
            return failf("T10P462C mtab");
        }
        for (long _i2341 = 0; _i2341 < _T10P462CC_N; _i2341++) {
            b = _T10P462CC[_i2341][0]; v = _T10P462CC[_i2341][1];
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
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P462M + (m) * 8), 8) == 0))) {
            return failf("T10P462Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P462QR + (q) * 1), 1) == 0))) {
            return failf("T10P462Q rtab");
        }
        for (long _i2342 = 0; _i2342 < _T10P462QC_N; _i2342++) {
            b = _T10P462QC[_i2342][0]; v = _T10P462QC[_i2342][1];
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
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[9]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P462RM + (c) * 7), 7) == 0))) {
            return failf("T10P462R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P462RQ + (r) * 8), 8) == 0))) {
            return failf("T10P462R qtab");
        }
        for (long _i2343 = 0; _i2343 < _T10P462RC_N; _i2343++) {
            b = _T10P462RC[_i2343][0]; v = _T10P462RC[_i2343][1];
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
        if (!((memcmp(_s0, (_hg__T10P463AM + (off) * 10), 10) == 0))) {
            return failf("T10P463A mtab");
        }
        for (long _i2344 = 0; _i2344 < _T10P463AC_N; _i2344++) {
            b = _T10P463AC[_i2344][0]; v = _T10P463AC[_i2344][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P463CM + (off) * 4), 4) == 0))) {
            return failf("T10P463C mtab");
        }
        for (long _i2345 = 0; _i2345 < _T10P463CC_N; _i2345++) {
            b = _T10P463CC[_i2345][0]; v = _T10P463CC[_i2345][1];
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
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P463M + (m) * 7), 7) == 0))) {
            return failf("T10P463Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P463QR + (q) * 2), 2) == 0))) {
            return failf("T10P463Q rtab");
        }
        for (long _i2346 = 0; _i2346 < _T10P463QC_N; _i2346++) {
            b = _T10P463QC[_i2346][0]; v = _T10P463QC[_i2346][1];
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
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P463RM + (c) * 8), 8) == 0))) {
            return failf("T10P463R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P463RQ + (r) * 7), 7) == 0))) {
            return failf("T10P463R qtab");
        }
        for (long _i2347 = 0; _i2347 < _T10P463RC_N; _i2347++) {
            b = _T10P463RC[_i2347][0]; v = _T10P463RC[_i2347][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[32]));
        _s0[2] = (uint8_t)((pay[33]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P464AM + (off) * 9), 9) == 0))) {
            return failf("T10P464A mtab");
        }
        for (long _i2348 = 0; _i2348 < _T10P464AC_N; _i2348++) {
            b = _T10P464AC[_i2348][0]; v = _T10P464AC[_i2348][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P464CM + (off) * 4), 4) == 0))) {
            return failf("T10P464C mtab");
        }
        for (long _i2349 = 0; _i2349 < _T10P464CC_N; _i2349++) {
            b = _T10P464CC[_i2349][0]; v = _T10P464CC[_i2349][1];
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
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P464M + (m) * 7), 7) == 0))) {
            return failf("T10P464Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P464QR + (q) * 2), 2) == 0))) {
            return failf("T10P464Q rtab");
        }
        for (long _i2350 = 0; _i2350 < _T10P464QC_N; _i2350++) {
            b = _T10P464QC[_i2350][0]; v = _T10P464QC[_i2350][1];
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
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P464RM + (c) * 8), 8) == 0))) {
            return failf("T10P464R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P464RQ + (r) * 7), 7) == 0))) {
            return failf("T10P464R qtab");
        }
        for (long _i2351 = 0; _i2351 < _T10P464RC_N; _i2351++) {
            b = _T10P464RC[_i2351][0]; v = _T10P464RC[_i2351][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P465AM + (off) * 9), 9) == 0))) {
            return failf("T10P465A mtab");
        }
        for (long _i2352 = 0; _i2352 < _T10P465AC_N; _i2352++) {
            b = _T10P465AC[_i2352][0]; v = _T10P465AC[_i2352][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P465CM + (off) * 2), 2) == 0))) {
            return failf("T10P465C mtab");
        }
        for (long _i2353 = 0; _i2353 < _T10P465CC_N; _i2353++) {
            b = _T10P465CC[_i2353][0]; v = _T10P465CC[_i2353][1];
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
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[7]));
        _s0[2] = (uint8_t)((pay[8]));
        _s0[3] = (uint8_t)((pay[9]));
        _s0[4] = (uint8_t)((pay[10]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P465M + (m) * 9), 9) == 0))) {
            return failf("T10P465Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P465QR + (q) * 1), 1) == 0))) {
            return failf("T10P465Q rtab");
        }
        for (long _i2354 = 0; _i2354 < _T10P465QC_N; _i2354++) {
            b = _T10P465QC[_i2354][0]; v = _T10P465QC[_i2354][1];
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
        _s0[0] = (uint8_t)((pay[13]));
        _s0[1] = (uint8_t)((pay[14]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P465RM + (c) * 7), 7) == 0))) {
            return failf("T10P465R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P465RQ + (r) * 9), 9) == 0))) {
            return failf("T10P465R qtab");
        }
        for (long _i2355 = 0; _i2355 < _T10P465RC_N; _i2355++) {
            b = _T10P465RC[_i2355][0]; v = _T10P465RC[_i2355][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[20]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P466AM + (off) * 9), 9) == 0))) {
            return failf("T10P466A mtab");
        }
        for (long _i2356 = 0; _i2356 < _T10P466AC_N; _i2356++) {
            b = _T10P466AC[_i2356][0]; v = _T10P466AC[_i2356][1];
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
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P466CM + (off) * 5), 5) == 0))) {
            return failf("T10P466C mtab");
        }
        for (long _i2357 = 0; _i2357 < _T10P466CC_N; _i2357++) {
            b = _T10P466CC[_i2357][0]; v = _T10P466CC[_i2357][1];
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
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P466M + (m) * 7), 7) == 0))) {
            return failf("T10P466Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P466QR + (q) * 2), 2) == 0))) {
            return failf("T10P466Q rtab");
        }
        for (long _i2358 = 0; _i2358 < _T10P466QC_N; _i2358++) {
            b = _T10P466QC[_i2358][0]; v = _T10P466QC[_i2358][1];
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
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[36]));
        _s0[6] = (uint8_t)((pay[37]));
        _s0[7] = (uint8_t)((pay[76]));
        _s0[8] = (uint8_t)((pay[77]));
        _s0[9] = (uint8_t)((pay[78]));
        _s0[10] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P466RM + (c) * 11), 11) == 0))) {
            return failf("T10P466R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P466RQ + (r) * 8), 8) == 0))) {
            return failf("T10P466R qtab");
        }
        for (long _i2359 = 0; _i2359 < _T10P466RC_N; _i2359++) {
            b = _T10P466RC[_i2359][0]; v = _T10P466RC[_i2359][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[40]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P467AM + (off) * 9), 9) == 0))) {
            return failf("T10P467A mtab");
        }
        for (long _i2360 = 0; _i2360 < _T10P467AC_N; _i2360++) {
            b = _T10P467AC[_i2360][0]; v = _T10P467AC[_i2360][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P467CM + (off) * 4), 4) == 0))) {
            return failf("T10P467C mtab");
        }
        for (long _i2361 = 0; _i2361 < _T10P467CC_N; _i2361++) {
            b = _T10P467CC[_i2361][0]; v = _T10P467CC[_i2361][1];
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
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P467M + (m) * 8), 8) == 0))) {
            return failf("T10P467Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P467QR + (q) * 1), 1) == 0))) {
            return failf("T10P467Q rtab");
        }
        for (long _i2362 = 0; _i2362 < _T10P467QC_N; _i2362++) {
            b = _T10P467QC[_i2362][0]; v = _T10P467QC[_i2362][1];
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
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P467RM + (c) * 8), 8) == 0))) {
            return failf("T10P467R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P467RQ + (r) * 7), 7) == 0))) {
            return failf("T10P467R qtab");
        }
        for (long _i2363 = 0; _i2363 < _T10P467RC_N; _i2363++) {
            b = _T10P467RC[_i2363][0]; v = _T10P467RC[_i2363][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[6]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P468AM + (off) * 10), 10) == 0))) {
            return failf("T10P468A mtab");
        }
        for (long _i2364 = 0; _i2364 < _T10P468AC_N; _i2364++) {
            b = _T10P468AC[_i2364][0]; v = _T10P468AC[_i2364][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P468CM + (off) * 4), 4) == 0))) {
            return failf("T10P468C mtab");
        }
        for (long _i2365 = 0; _i2365 < _T10P468CC_N; _i2365++) {
            b = _T10P468CC[_i2365][0]; v = _T10P468CC[_i2365][1];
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
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P468M + (m) * 9), 9) == 0))) {
            return failf("T10P468Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P468QR + (q) * 4), 4) == 0))) {
            return failf("T10P468Q rtab");
        }
        for (long _i2366 = 0; _i2366 < _T10P468QC_N; _i2366++) {
            b = _T10P468QC[_i2366][0]; v = _T10P468QC[_i2366][1];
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
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P468RM + (c) * 8), 8) == 0))) {
            return failf("T10P468R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P468RQ + (r) * 9), 9) == 0))) {
            return failf("T10P468R qtab");
        }
        for (long _i2367 = 0; _i2367 < _T10P468RC_N; _i2367++) {
            b = _T10P468RC[_i2367][0]; v = _T10P468RC[_i2367][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[28]));
        _s0[2] = (uint8_t)((pay[29]));
        _s0[3] = (uint8_t)((pay[30]));
        _s0[4] = (uint8_t)((pay[31]));
        _s0[5] = (uint8_t)((pay[32]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P469AM + (off) * 10), 10) == 0))) {
            return failf("T10P469A mtab");
        }
        for (long _i2368 = 0; _i2368 < _T10P469AC_N; _i2368++) {
            b = _T10P469AC[_i2368][0]; v = _T10P469AC[_i2368][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P469CM + (off) * 2), 2) == 0))) {
            return failf("T10P469C mtab");
        }
        for (long _i2369 = 0; _i2369 < _T10P469CC_N; _i2369++) {
            b = _T10P469CC[_i2369][0]; v = _T10P469CC[_i2369][1];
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
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P469M + (m) * 7), 7) == 0))) {
            return failf("T10P469Q mtab");
        }
        _s0[0] = (uint8_t)((pay[26]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P469QR + (q) * 5), 5) == 0))) {
            return failf("T10P469Q rtab");
        }
        for (long _i2370 = 0; _i2370 < _T10P469QC_N; _i2370++) {
            b = _T10P469QC[_i2370][0]; v = _T10P469QC[_i2370][1];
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
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P469RM + (c) * 7), 7) == 0))) {
            return failf("T10P469R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P469RQ + (r) * 7), 7) == 0))) {
            return failf("T10P469R qtab");
        }
        for (long _i2371 = 0; _i2371 < _T10P469RC_N; _i2371++) {
            b = _T10P469RC[_i2371][0]; v = _T10P469RC[_i2371][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[40]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P470AM + (off) * 9), 9) == 0))) {
            return failf("T10P470A mtab");
        }
        for (long _i2372 = 0; _i2372 < _T10P470AC_N; _i2372++) {
            b = _T10P470AC[_i2372][0]; v = _T10P470AC[_i2372][1];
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
        _s0[0] = (uint8_t)((pay[46]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P470CM + (off) * 5), 5) == 0))) {
            return failf("T10P470C mtab");
        }
        for (long _i2373 = 0; _i2373 < _T10P470CC_N; _i2373++) {
            b = _T10P470CC[_i2373][0]; v = _T10P470CC[_i2373][1];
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
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P470M + (m) * 8), 8) == 0))) {
            return failf("T10P470Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P470QR + (q) * 3), 3) == 0))) {
            return failf("T10P470Q rtab");
        }
        for (long _i2374 = 0; _i2374 < _T10P470QC_N; _i2374++) {
            b = _T10P470QC[_i2374][0]; v = _T10P470QC[_i2374][1];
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
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P470RM + (c) * 6), 6) == 0))) {
            return failf("T10P470R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[51]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P470RQ + (r) * 8), 8) == 0))) {
            return failf("T10P470R qtab");
        }
        for (long _i2375 = 0; _i2375 < _T10P470RC_N; _i2375++) {
            b = _T10P470RC[_i2375][0]; v = _T10P470RC[_i2375][1];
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
        if (!((memcmp(_s0, (_hg__T10P471AM + (off) * 10), 10) == 0))) {
            return failf("T10P471A mtab");
        }
        for (long _i2376 = 0; _i2376 < _T10P471AC_N; _i2376++) {
            b = _T10P471AC[_i2376][0]; v = _T10P471AC[_i2376][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P471CM + (off) * 4), 4) == 0))) {
            return failf("T10P471C mtab");
        }
        for (long _i2377 = 0; _i2377 < _T10P471CC_N; _i2377++) {
            b = _T10P471CC[_i2377][0]; v = _T10P471CC[_i2377][1];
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
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P471M + (m) * 8), 8) == 0))) {
            return failf("T10P471Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P471QR + (q) * 4), 4) == 0))) {
            return failf("T10P471Q rtab");
        }
        for (long _i2378 = 0; _i2378 < _T10P471QC_N; _i2378++) {
            b = _T10P471QC[_i2378][0]; v = _T10P471QC[_i2378][1];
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
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P471RM + (c) * 7), 7) == 0))) {
            return failf("T10P471R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P471RQ + (r) * 8), 8) == 0))) {
            return failf("T10P471R qtab");
        }
        for (long _i2379 = 0; _i2379 < _T10P471RC_N; _i2379++) {
            b = _T10P471RC[_i2379][0]; v = _T10P471RC[_i2379][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[32]));
        _s0[2] = (uint8_t)((pay[33]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P472AM + (off) * 9), 9) == 0))) {
            return failf("T10P472A mtab");
        }
        for (long _i2380 = 0; _i2380 < _T10P472AC_N; _i2380++) {
            b = _T10P472AC[_i2380][0]; v = _T10P472AC[_i2380][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P472CM + (off) * 4), 4) == 0))) {
            return failf("T10P472C mtab");
        }
        for (long _i2381 = 0; _i2381 < _T10P472CC_N; _i2381++) {
            b = _T10P472CC[_i2381][0]; v = _T10P472CC[_i2381][1];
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
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P472M + (m) * 8), 8) == 0))) {
            return failf("T10P472Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P472QR + (q) * 4), 4) == 0))) {
            return failf("T10P472Q rtab");
        }
        for (long _i2382 = 0; _i2382 < _T10P472QC_N; _i2382++) {
            b = _T10P472QC[_i2382][0]; v = _T10P472QC[_i2382][1];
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
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P472RM + (c) * 8), 8) == 0))) {
            return failf("T10P472R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P472RQ + (r) * 8), 8) == 0))) {
            return failf("T10P472R qtab");
        }
        for (long _i2383 = 0; _i2383 < _T10P472RC_N; _i2383++) {
            b = _T10P472RC[_i2383][0]; v = _T10P472RC[_i2383][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P473AM + (off) * 8), 8) == 0))) {
            return failf("T10P473A mtab");
        }
        for (long _i2384 = 0; _i2384 < _T10P473AC_N; _i2384++) {
            b = _T10P473AC[_i2384][0]; v = _T10P473AC[_i2384][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P473CM + (off) * 4), 4) == 0))) {
            return failf("T10P473C mtab");
        }
        for (long _i2385 = 0; _i2385 < _T10P473CC_N; _i2385++) {
            b = _T10P473CC[_i2385][0]; v = _T10P473CC[_i2385][1];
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
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P473M + (m) * 6), 6) == 0))) {
            return failf("T10P473Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P473QR + (q) * 4), 4) == 0))) {
            return failf("T10P473Q rtab");
        }
        for (long _i2386 = 0; _i2386 < _T10P473QC_N; _i2386++) {
            b = _T10P473QC[_i2386][0]; v = _T10P473QC[_i2386][1];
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
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[9]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P473RM + (c) * 8), 8) == 0))) {
            return failf("T10P473R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P473RQ + (r) * 6), 6) == 0))) {
            return failf("T10P473R qtab");
        }
        for (long _i2387 = 0; _i2387 < _T10P473RC_N; _i2387++) {
            b = _T10P473RC[_i2387][0]; v = _T10P473RC[_i2387][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[20]));
        _s0[2] = (uint8_t)((pay[21]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P474AM + (off) * 7), 7) == 0))) {
            return failf("T10P474A mtab");
        }
        for (long _i2388 = 0; _i2388 < _T10P474AC_N; _i2388++) {
            b = _T10P474AC[_i2388][0]; v = _T10P474AC[_i2388][1];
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
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P474CM + (off) * 5), 5) == 0))) {
            return failf("T10P474C mtab");
        }
        for (long _i2389 = 0; _i2389 < _T10P474CC_N; _i2389++) {
            b = _T10P474CC[_i2389][0]; v = _T10P474CC[_i2389][1];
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
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P474M + (m) * 7), 7) == 0))) {
            return failf("T10P474Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P474QR + (q) * 1), 1) == 0))) {
            return failf("T10P474Q rtab");
        }
        for (long _i2390 = 0; _i2390 < _T10P474QC_N; _i2390++) {
            b = _T10P474QC[_i2390][0]; v = _T10P474QC[_i2390][1];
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
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P474RM + (c) * 8), 8) == 0))) {
            return failf("T10P474R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[19]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P474RQ + (r) * 8), 8) == 0))) {
            return failf("T10P474R qtab");
        }
        for (long _i2391 = 0; _i2391 < _T10P474RC_N; _i2391++) {
            b = _T10P474RC[_i2391][0]; v = _T10P474RC[_i2391][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[40]));
        _s0[2] = (uint8_t)((pay[41]));
        _s0[3] = (uint8_t)((pay[42]));
        _s0[4] = (uint8_t)((pay[43]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P475AM + (off) * 9), 9) == 0))) {
            return failf("T10P475A mtab");
        }
        for (long _i2392 = 0; _i2392 < _T10P475AC_N; _i2392++) {
            b = _T10P475AC[_i2392][0]; v = _T10P475AC[_i2392][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P475CM + (off) * 3), 3) == 0))) {
            return failf("T10P475C mtab");
        }
        for (long _i2393 = 0; _i2393 < _T10P475CC_N; _i2393++) {
            b = _T10P475CC[_i2393][0]; v = _T10P475CC[_i2393][1];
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
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[46]));
        _s0[5] = (uint8_t)((pay[47]));
        _s0[6] = (uint8_t)((pay[48]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P475M + (m) * 11), 11) == 0))) {
            return failf("T10P475Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P475QR + (q) * 3), 3) == 0))) {
            return failf("T10P475Q rtab");
        }
        for (long _i2394 = 0; _i2394 < _T10P475QC_N; _i2394++) {
            b = _T10P475QC[_i2394][0]; v = _T10P475QC[_i2394][1];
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
        _s0[0] = (uint8_t)((pay[50]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P475RM + (c) * 9), 9) == 0))) {
            return failf("T10P475R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P475RQ + (r) * 9), 9) == 0))) {
            return failf("T10P475R qtab");
        }
        for (long _i2395 = 0; _i2395 < _T10P475RC_N; _i2395++) {
            b = _T10P475RC[_i2395][0]; v = _T10P475RC[_i2395][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P476AM + (off) * 8), 8) == 0))) {
            return failf("T10P476A mtab");
        }
        for (long _i2396 = 0; _i2396 < _T10P476AC_N; _i2396++) {
            b = _T10P476AC[_i2396][0]; v = _T10P476AC[_i2396][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P476CM + (off) * 3), 3) == 0))) {
            return failf("T10P476C mtab");
        }
        for (long _i2397 = 0; _i2397 < _T10P476CC_N; _i2397++) {
            b = _T10P476CC[_i2397][0]; v = _T10P476CC[_i2397][1];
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
        if (!((memcmp(_s0, (_hg__T10P476M + (m) * 10), 10) == 0))) {
            return failf("T10P476Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P476QR + (q) * 4), 4) == 0))) {
            return failf("T10P476Q rtab");
        }
        for (long _i2398 = 0; _i2398 < _T10P476QC_N; _i2398++) {
            b = _T10P476QC[_i2398][0]; v = _T10P476QC[_i2398][1];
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
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P476RM + (c) * 8), 8) == 0))) {
            return failf("T10P476R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P476RQ + (r) * 10), 10) == 0))) {
            return failf("T10P476R qtab");
        }
        for (long _i2399 = 0; _i2399 < _T10P476RC_N; _i2399++) {
            b = _T10P476RC[_i2399][0]; v = _T10P476RC[_i2399][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[28]));
        _s0[3] = (uint8_t)((pay[29]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P477AM + (off) * 8), 8) == 0))) {
            return failf("T10P477A mtab");
        }
        for (long _i2400 = 0; _i2400 < _T10P477AC_N; _i2400++) {
            b = _T10P477AC[_i2400][0]; v = _T10P477AC[_i2400][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P477CM + (off) * 4), 4) == 0))) {
            return failf("T10P477C mtab");
        }
        for (long _i2401 = 0; _i2401 < _T10P477CC_N; _i2401++) {
            b = _T10P477CC[_i2401][0]; v = _T10P477CC[_i2401][1];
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
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P477M + (m) * 8), 8) == 0))) {
            return failf("T10P477Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P477QR + (q) * 3), 3) == 0))) {
            return failf("T10P477Q rtab");
        }
        for (long _i2402 = 0; _i2402 < _T10P477QC_N; _i2402++) {
            b = _T10P477QC[_i2402][0]; v = _T10P477QC[_i2402][1];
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
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P477RM + (c) * 7), 7) == 0))) {
            return failf("T10P477R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P477RQ + (r) * 8), 8) == 0))) {
            return failf("T10P477R qtab");
        }
        for (long _i2403 = 0; _i2403 < _T10P477RC_N; _i2403++) {
            b = _T10P477RC[_i2403][0]; v = _T10P477RC[_i2403][1];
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
        if (!((memcmp(_s0, (_hg__T10P478AM + (off) * 11), 11) == 0))) {
            return failf("T10P478A mtab");
        }
        for (long _i2404 = 0; _i2404 < _T10P478AC_N; _i2404++) {
            b = _T10P478AC[_i2404][0]; v = _T10P478AC[_i2404][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P478CM + (off) * 4), 4) == 0))) {
            return failf("T10P478C mtab");
        }
        for (long _i2405 = 0; _i2405 < _T10P478CC_N; _i2405++) {
            b = _T10P478CC[_i2405][0]; v = _T10P478CC[_i2405][1];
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
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P478M + (m) * 7), 7) == 0))) {
            return failf("T10P478Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P478QR + (q) * 1), 1) == 0))) {
            return failf("T10P478Q rtab");
        }
        for (long _i2406 = 0; _i2406 < _T10P478QC_N; _i2406++) {
            b = _T10P478QC[_i2406][0]; v = _T10P478QC[_i2406][1];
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
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P478RM + (c) * 8), 8) == 0))) {
            return failf("T10P478R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[50]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P478RQ + (r) * 7), 7) == 0))) {
            return failf("T10P478R qtab");
        }
        for (long _i2407 = 0; _i2407 < _T10P478RC_N; _i2407++) {
            b = _T10P478RC[_i2407][0]; v = _T10P478RC[_i2407][1];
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
        if (!((memcmp(_s0, (_hg__T10P479AM + (off) * 11), 11) == 0))) {
            return failf("T10P479A mtab");
        }
        for (long _i2408 = 0; _i2408 < _T10P479AC_N; _i2408++) {
            b = _T10P479AC[_i2408][0]; v = _T10P479AC[_i2408][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P479CM + (off) * 4), 4) == 0))) {
            return failf("T10P479C mtab");
        }
        for (long _i2409 = 0; _i2409 < _T10P479CC_N; _i2409++) {
            b = _T10P479CC[_i2409][0]; v = _T10P479CC[_i2409][1];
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
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P479M + (m) * 6), 6) == 0))) {
            return failf("T10P479Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P479QR + (q) * 2), 2) == 0))) {
            return failf("T10P479Q rtab");
        }
        for (long _i2410 = 0; _i2410 < _T10P479QC_N; _i2410++) {
            b = _T10P479QC[_i2410][0]; v = _T10P479QC[_i2410][1];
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
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P479RM + (c) * 7), 7) == 0))) {
            return failf("T10P479R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P479RQ + (r) * 6), 6) == 0))) {
            return failf("T10P479R qtab");
        }
        for (long _i2411 = 0; _i2411 < _T10P479RC_N; _i2411++) {
            b = _T10P479RC[_i2411][0]; v = _T10P479RC[_i2411][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[32]));
        _s0[3] = (uint8_t)((pay[33]));
        _s0[4] = (uint8_t)((pay[34]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P480AM + (off) * 9), 9) == 0))) {
            return failf("T10P480A mtab");
        }
        for (long _i2412 = 0; _i2412 < _T10P480AC_N; _i2412++) {
            b = _T10P480AC[_i2412][0]; v = _T10P480AC[_i2412][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P480CM + (off) * 4), 4) == 0))) {
            return failf("T10P480C mtab");
        }
        for (long _i2413 = 0; _i2413 < _T10P480CC_N; _i2413++) {
            b = _T10P480CC[_i2413][0]; v = _T10P480CC[_i2413][1];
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
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P480M + (m) * 8), 8) == 0))) {
            return failf("T10P480Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P480QR + (q) * 1), 1) == 0))) {
            return failf("T10P480Q rtab");
        }
        for (long _i2414 = 0; _i2414 < _T10P480QC_N; _i2414++) {
            b = _T10P480QC[_i2414][0]; v = _T10P480QC[_i2414][1];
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
        _s0[0] = (uint8_t)((pay[30]));
        _s0[1] = (uint8_t)((pay[31]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[46]));
        _s0[4] = (uint8_t)((pay[47]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P480RM + (c) * 9), 9) == 0))) {
            return failf("T10P480R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P480RQ + (r) * 8), 8) == 0))) {
            return failf("T10P480R qtab");
        }
        for (long _i2415 = 0; _i2415 < _T10P480RC_N; _i2415++) {
            b = _T10P480RC[_i2415][0]; v = _T10P480RC[_i2415][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P481AM + (off) * 8), 8) == 0))) {
            return failf("T10P481A mtab");
        }
        for (long _i2416 = 0; _i2416 < _T10P481AC_N; _i2416++) {
            b = _T10P481AC[_i2416][0]; v = _T10P481AC[_i2416][1];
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
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P481CM + (off) * 5), 5) == 0))) {
            return failf("T10P481C mtab");
        }
        for (long _i2417 = 0; _i2417 < _T10P481CC_N; _i2417++) {
            b = _T10P481CC[_i2417][0]; v = _T10P481CC[_i2417][1];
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
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P481M + (m) * 7), 7) == 0))) {
            return failf("T10P481Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P481QR + (q) * 1), 1) == 0))) {
            return failf("T10P481Q rtab");
        }
        for (long _i2418 = 0; _i2418 < _T10P481QC_N; _i2418++) {
            b = _T10P481QC[_i2418][0]; v = _T10P481QC[_i2418][1];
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
        _s0[0] = (uint8_t)((pay[9]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P481RM + (c) * 7), 7) == 0))) {
            return failf("T10P481R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P481RQ + (r) * 7), 7) == 0))) {
            return failf("T10P481R qtab");
        }
        for (long _i2419 = 0; _i2419 < _T10P481RC_N; _i2419++) {
            b = _T10P481RC[_i2419][0]; v = _T10P481RC[_i2419][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[20]));
        _s0[3] = (uint8_t)((pay[21]));
        _s0[4] = (uint8_t)((pay[22]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P482AM + (off) * 9), 9) == 0))) {
            return failf("T10P482A mtab");
        }
        for (long _i2420 = 0; _i2420 < _T10P482AC_N; _i2420++) {
            b = _T10P482AC[_i2420][0]; v = _T10P482AC[_i2420][1];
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
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P482CM + (off) * 5), 5) == 0))) {
            return failf("T10P482C mtab");
        }
        for (long _i2421 = 0; _i2421 < _T10P482CC_N; _i2421++) {
            b = _T10P482CC[_i2421][0]; v = _T10P482CC[_i2421][1];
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
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[31]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P482M + (m) * 8), 8) == 0))) {
            return failf("T10P482Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P482QR + (q) * 2), 2) == 0))) {
            return failf("T10P482Q rtab");
        }
        for (long _i2422 = 0; _i2422 < _T10P482QC_N; _i2422++) {
            b = _T10P482QC[_i2422][0]; v = _T10P482QC[_i2422][1];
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
        _s0[0] = (uint8_t)((pay[28]));
        _s0[1] = (uint8_t)((pay[29]));
        _s0[2] = (uint8_t)((pay[30]));
        _s0[3] = (uint8_t)((pay[34]));
        _s0[4] = (uint8_t)((pay[35]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P482RM + (c) * 9), 9) == 0))) {
            return failf("T10P482R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P482RQ + (r) * 9), 9) == 0))) {
            return failf("T10P482R qtab");
        }
        for (long _i2423 = 0; _i2423 < _T10P482RC_N; _i2423++) {
            b = _T10P482RC[_i2423][0]; v = _T10P482RC[_i2423][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[40]));
        _s0[3] = (uint8_t)((pay[41]));
        _s0[4] = (uint8_t)((pay[42]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P483AM + (off) * 9), 9) == 0))) {
            return failf("T10P483A mtab");
        }
        for (long _i2424 = 0; _i2424 < _T10P483AC_N; _i2424++) {
            b = _T10P483AC[_i2424][0]; v = _T10P483AC[_i2424][1];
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
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P483CM + (off) * 6), 6) == 0))) {
            return failf("T10P483C mtab");
        }
        for (long _i2425 = 0; _i2425 < _T10P483CC_N; _i2425++) {
            b = _T10P483CC[_i2425][0]; v = _T10P483CC[_i2425][1];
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
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P483M + (m) * 8), 8) == 0))) {
            return failf("T10P483Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P483QR + (q) * 3), 3) == 0))) {
            return failf("T10P483Q rtab");
        }
        for (long _i2426 = 0; _i2426 < _T10P483QC_N; _i2426++) {
            b = _T10P483QC[_i2426][0]; v = _T10P483QC[_i2426][1];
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
        if (!((memcmp(_s0, (_hg__T10P483RM + (c) * 10), 10) == 0))) {
            return failf("T10P483R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P483RQ + (r) * 7), 7) == 0))) {
            return failf("T10P483R qtab");
        }
        for (long _i2427 = 0; _i2427 < _T10P483RC_N; _i2427++) {
            b = _T10P483RC[_i2427][0]; v = _T10P483RC[_i2427][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P484AM + (off) * 9), 9) == 0))) {
            return failf("T10P484A mtab");
        }
        for (long _i2428 = 0; _i2428 < _T10P484AC_N; _i2428++) {
            b = _T10P484AC[_i2428][0]; v = _T10P484AC[_i2428][1];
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
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P484CM + (off) * 5), 5) == 0))) {
            return failf("T10P484C mtab");
        }
        for (long _i2429 = 0; _i2429 < _T10P484CC_N; _i2429++) {
            b = _T10P484CC[_i2429][0]; v = _T10P484CC[_i2429][1];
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
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P484M + (m) * 7), 7) == 0))) {
            return failf("T10P484Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P484QR + (q) * 4), 4) == 0))) {
            return failf("T10P484Q rtab");
        }
        for (long _i2430 = 0; _i2430 < _T10P484QC_N; _i2430++) {
            b = _T10P484QC[_i2430][0]; v = _T10P484QC[_i2430][1];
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
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P484RM + (c) * 7), 7) == 0))) {
            return failf("T10P484R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P484RQ + (r) * 7), 7) == 0))) {
            return failf("T10P484R qtab");
        }
        for (long _i2431 = 0; _i2431 < _T10P484RC_N; _i2431++) {
            b = _T10P484RC[_i2431][0]; v = _T10P484RC[_i2431][1];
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
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[4]));
        _s0[2] = (uint8_t)((pay[5]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[27]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P485AM + (off) * 9), 9) == 0))) {
            return failf("T10P485A mtab");
        }
        for (long _i2432 = 0; _i2432 < _T10P485AC_N; _i2432++) {
            b = _T10P485AC[_i2432][0]; v = _T10P485AC[_i2432][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P485CM + (off) * 4), 4) == 0))) {
            return failf("T10P485C mtab");
        }
        for (long _i2433 = 0; _i2433 < _T10P485CC_N; _i2433++) {
            b = _T10P485CC[_i2433][0]; v = _T10P485CC[_i2433][1];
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
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P485M + (m) * 7), 7) == 0))) {
            return failf("T10P485Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P485QR + (q) * 1), 1) == 0))) {
            return failf("T10P485Q rtab");
        }
        for (long _i2434 = 0; _i2434 < _T10P485QC_N; _i2434++) {
            b = _T10P485QC[_i2434][0]; v = _T10P485QC[_i2434][1];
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
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P485RM + (c) * 8), 8) == 0))) {
            return failf("T10P485R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[76]));
        _s0[4] = (uint8_t)((pay[77]));
        _s0[5] = (uint8_t)((pay[78]));
        _s0[6] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P485RQ + (r) * 7), 7) == 0))) {
            return failf("T10P485R qtab");
        }
        for (long _i2435 = 0; _i2435 < _T10P485RC_N; _i2435++) {
            b = _T10P485RC[_i2435][0]; v = _T10P485RC[_i2435][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[40]));
        _s0[3] = (uint8_t)((pay[41]));
        _s0[4] = (uint8_t)((pay[42]));
        _s0[5] = (uint8_t)((pay[43]));
        _s0[6] = (uint8_t)((pay[46]));
        _s0[7] = (uint8_t)((pay[47]));
        _s0[8] = (uint8_t)((pay[80]));
        _s0[9] = (uint8_t)((pay[81]));
        _s0[10] = (uint8_t)((pay[82]));
        _s0[11] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P486AM + (off) * 12), 12) == 0))) {
            return failf("T10P486A mtab");
        }
        for (long _i2436 = 0; _i2436 < _T10P486AC_N; _i2436++) {
            b = _T10P486AC[_i2436][0]; v = _T10P486AC[_i2436][1];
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
        _s0[0] = (uint8_t)((pay[46]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P486CM + (off) * 5), 5) == 0))) {
            return failf("T10P486C mtab");
        }
        for (long _i2437 = 0; _i2437 < _T10P486CC_N; _i2437++) {
            b = _T10P486CC[_i2437][0]; v = _T10P486CC[_i2437][1];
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
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P486M + (m) * 6), 6) == 0))) {
            return failf("T10P486Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P486QR + (q) * 4), 4) == 0))) {
            return failf("T10P486Q rtab");
        }
        for (long _i2438 = 0; _i2438 < _T10P486QC_N; _i2438++) {
            b = _T10P486QC[_i2438][0]; v = _T10P486QC[_i2438][1];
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
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[80]));
        _s0[3] = (uint8_t)((pay[81]));
        _s0[4] = (uint8_t)((pay[82]));
        _s0[5] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P486RM + (c) * 6), 6) == 0))) {
            return failf("T10P486R mtab");
        }
        _s0[0] = (uint8_t)((pay[48]));
        _s0[1] = (uint8_t)((pay[49]));
        _s0[2] = (uint8_t)((pay[76]));
        _s0[3] = (uint8_t)((pay[77]));
        _s0[4] = (uint8_t)((pay[78]));
        _s0[5] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P486RQ + (r) * 6), 6) == 0))) {
            return failf("T10P486R qtab");
        }
        for (long _i2439 = 0; _i2439 < _T10P486RC_N; _i2439++) {
            b = _T10P486RC[_i2439][0]; v = _T10P486RC[_i2439][1];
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
        if (!((memcmp(_s0, (_hg__T10P487AM + (off) * 11), 11) == 0))) {
            return failf("T10P487A mtab");
        }
        for (long _i2440 = 0; _i2440 < _T10P487AC_N; _i2440++) {
            b = _T10P487AC[_i2440][0]; v = _T10P487AC[_i2440][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P487CM + (off) * 4), 4) == 0))) {
            return failf("T10P487C mtab");
        }
        for (long _i2441 = 0; _i2441 < _T10P487CC_N; _i2441++) {
            b = _T10P487CC[_i2441][0]; v = _T10P487CC[_i2441][1];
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
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P487M + (m) * 9), 9) == 0))) {
            return failf("T10P487Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        if (!((memcmp(_s0, (_hg__T10P487QR + (q) * 3), 3) == 0))) {
            return failf("T10P487Q rtab");
        }
        for (long _i2442 = 0; _i2442 < _T10P487QC_N; _i2442++) {
            b = _T10P487QC[_i2442][0]; v = _T10P487QC[_i2442][1];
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
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[26]));
        _s0[2] = (uint8_t)((pay[27]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P487RM + (c) * 7), 7) == 0))) {
            return failf("T10P487R mtab");
        }
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[76]));
        _s0[6] = (uint8_t)((pay[77]));
        _s0[7] = (uint8_t)((pay[78]));
        _s0[8] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P487RQ + (r) * 9), 9) == 0))) {
            return failf("T10P487R qtab");
        }
        for (long _i2443 = 0; _i2443 < _T10P487RC_N; _i2443++) {
            b = _T10P487RC[_i2443][0]; v = _T10P487RC[_i2443][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[32]));
        _s0[3] = (uint8_t)((pay[33]));
        _s0[4] = (uint8_t)((pay[34]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P488AM + (off) * 9), 9) == 0))) {
            return failf("T10P488A mtab");
        }
        for (long _i2444 = 0; _i2444 < _T10P488AC_N; _i2444++) {
            b = _T10P488AC[_i2444][0]; v = _T10P488AC[_i2444][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P488CM + (off) * 4), 4) == 0))) {
            return failf("T10P488C mtab");
        }
        for (long _i2445 = 0; _i2445 < _T10P488CC_N; _i2445++) {
            b = _T10P488CC[_i2445][0]; v = _T10P488CC[_i2445][1];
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
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P488M + (m) * 8), 8) == 0))) {
            return failf("T10P488Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        if (!((memcmp(_s0, (_hg__T10P488QR + (q) * 1), 1) == 0))) {
            return failf("T10P488Q rtab");
        }
        for (long _i2446 = 0; _i2446 < _T10P488QC_N; _i2446++) {
            b = _T10P488QC[_i2446][0]; v = _T10P488QC[_i2446][1];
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
        if (!((memcmp(_s0, (_hg__T10P488RM + (c) * 10), 10) == 0))) {
            return failf("T10P488R mtab");
        }
        _s0[0] = (uint8_t)((pay[40]));
        _s0[1] = (uint8_t)((pay[41]));
        _s0[2] = (uint8_t)((pay[42]));
        _s0[3] = (uint8_t)((pay[43]));
        _s0[4] = (uint8_t)((pay[76]));
        _s0[5] = (uint8_t)((pay[77]));
        _s0[6] = (uint8_t)((pay[78]));
        _s0[7] = (uint8_t)((pay[79]));
        if (!((memcmp(_s0, (_hg__T10P488RQ + (r) * 8), 8) == 0))) {
            return failf("T10P488R qtab");
        }
        for (long _i2447 = 0; _i2447 < _T10P488RC_N; _i2447++) {
            b = _T10P488RC[_i2447][0]; v = _T10P488RC[_i2447][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P489AM + (off) * 9), 9) == 0))) {
            return failf("T10P489A mtab");
        }
        for (long _i2448 = 0; _i2448 < _T10P489AC_N; _i2448++) {
            b = _T10P489AC[_i2448][0]; v = _T10P489AC[_i2448][1];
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
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        _s0[2] = (uint8_t)((pay[86]));
        _s0[3] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P489CM + (off) * 4), 4) == 0))) {
            return failf("T10P489C mtab");
        }
        for (long _i2449 = 0; _i2449 < _T10P489CC_N; _i2449++) {
            b = _T10P489CC[_i2449][0]; v = _T10P489CC[_i2449][1];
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
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P489M + (m) * 8), 8) == 0))) {
            return failf("T10P489Q mtab");
        }
        _s0[0] = (uint8_t)((pay[84]));
        _s0[1] = (uint8_t)((pay[85]));
        if (!((memcmp(_s0, (_hg__T10P489QR + (q) * 2), 2) == 0))) {
            return failf("T10P489Q rtab");
        }
        for (long _i2450 = 0; _i2450 < _T10P489QC_N; _i2450++) {
            b = _T10P489QC[_i2450][0]; v = _T10P489QC[_i2450][1];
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
        if (!((memcmp(_s0, (_hg__T10P489RM + (c) * 10), 10) == 0))) {
            return failf("T10P489R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P489RQ + (r) * 8), 8) == 0))) {
            return failf("T10P489R qtab");
        }
        for (long _i2451 = 0; _i2451 < _T10P489RC_N; _i2451++) {
            b = _T10P489RC[_i2451][0]; v = _T10P489RC[_i2451][1];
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
        _s0[0] = (uint8_t)((pay[4]));
        _s0[1] = (uint8_t)((pay[5]));
        _s0[2] = (uint8_t)((pay[20]));
        _s0[3] = (uint8_t)((pay[21]));
        _s0[4] = (uint8_t)((pay[22]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P490AM + (off) * 9), 9) == 0))) {
            return failf("T10P490A mtab");
        }
        for (long _i2452 = 0; _i2452 < _T10P490AC_N; _i2452++) {
            b = _T10P490AC[_i2452][0]; v = _T10P490AC[_i2452][1];
            if (((pay[b])) != (v)) {
                return failf("T10P490A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P490A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
