/* rgramc_shard12.c -- generated verify shard 12/17 (rgram_gen.py; tier bodies verbatim). */
#include "rgramc_tab.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int rgram_shard12(const uint8_t *raw, long rawlen, long n) {
    const uint8_t *pay = 0;
    long paylen = 0;
    long off = 0;
    long m = 0;
    long b = 0;
    long v = 0;
    long q = 0;
    long l16 = 0;
    char _s0[512];
    char _s1[185];
    pay = raw + 12;
    paylen = rawlen > 16 ? rawlen - 16 : rawlen - 12;
    /* T230744: T10P7590 singleton 92B (sig 03000000) */
    if ((n) == (280869)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P759S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7590 const");
        }
        printf("CLOSED T10P7590 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T230749: T10P7591 singleton 92B (sig 87070000) */
    if ((n) == (280870)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P759S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7591 const");
        }
        printf("CLOSED T10P7591 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T230754: T10P759A: IDENTICAL literal 92B (sig af6d0000) */
    if ((280871) <= (n) && (n) <= (280871)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P759SA);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P759A const");
        }
        printf("CLOSED T10P759A N=%ld off=%ld\n", (long)(n), (long)(((n) - (280871))));
        return 0;
    }

    /* T230759: T10P759A2: 4x92B sig bf6d0000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((280872) <= (n) && (n) <= (280875)) {
        off = (((n) - (280872)));
        if ((paylen) != (92)) {
            return failf("T10P759A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P759A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P759MA2 + (off) * 6), 6) == 0))) {
            return failf("T10P759A2 mtab");
        }
        for (long _i3544 = 0; _i3544 < _T10P759CA2_N; _i3544++) {
            b = _T10P759CA2[_i3544][0]; v = _T10P759CA2[_i3544][1];
            if (((pay[b])) != (v)) {
                return failf("T10P759A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P759A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230774: T10P759A3: IDENTICAL literal 92B (sig 4f540000) */
    if ((280876) <= (n) && (n) <= (280876)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P759SA3);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P759A3 const");
        }
        printf("CLOSED T10P759A3 N=%ld off=%ld\n", (long)(n), (long)(((n) - (280876))));
        return 0;
    }

    /* T230779: T10P759A4: 8x92B sig 5f540000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((280877) <= (n) && (n) <= (280884)) {
        off = (((n) - (280877)));
        if ((paylen) != (92)) {
            return failf("T10P759A4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P759A4 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P759MA4 + (off) * 6), 6) == 0))) {
            return failf("T10P759A4 mtab");
        }
        for (long _i3545 = 0; _i3545 < _T10P759CA4_N; _i3545++) {
            b = _T10P759CA4[_i3545][0]; v = _T10P759CA4[_i3545][1];
            if (((pay[b])) != (v)) {
                return failf("T10P759A4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P759A4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230794: T10P759A5: 2x92B sig 6f540000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((280885) <= (n) && (n) <= (280886)) {
        off = (((n) - (280885)));
        if ((paylen) != (92)) {
            return failf("T10P759A5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P759A5 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P759MA5 + (off) * 6), 6) == 0))) {
            return failf("T10P759A5 mtab");
        }
        for (long _i3546 = 0; _i3546 < _T10P759CA5_N; _i3546++) {
            b = _T10P759CA5[_i3546][0]; v = _T10P759CA5[_i3546][1];
            if (((pay[b])) != (v)) {
                return failf("T10P759A5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P759A5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230809: T10P759C: 10x92B sig 9e070000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((280887) <= (n) && (n) <= (280896)) {
        off = (((n) - (280887)));
        if ((paylen) != (92)) {
            return failf("T10P759C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P759C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P759MC + (off) * 4), 4) == 0))) {
            return failf("T10P759C mtab");
        }
        for (long _i3547 = 0; _i3547 < _T10P759CC_N; _i3547++) {
            b = _T10P759CC[_i3547][0]; v = _T10P759CC[_i3547][1];
            if (((pay[b])) != (v)) {
                return failf("T10P759C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P759C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230823: T10P759Q: 64x92B sig fe4c0000 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((280897) <= (n) && (n) <= (280960)) {
        off = (((n) - (280897)));
        if ((paylen) != (92)) {
            return failf("T10P759Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P759Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P759MQ + (m) * 8), 8) == 0))) {
            return failf("T10P759Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P759RQ + (q) * 4), 4) == 0))) {
            return failf("T10P759Q rtab");
        }
        for (long _i3548 = 0; _i3548 < _T10P759CQ_N; _i3548++) {
            b = _T10P759CQ[_i3548][0]; v = _T10P759CQ[_i3548][1];
            if (((pay[b])) != (v)) {
                return failf("T10P759Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P759Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230842: T10P759R: 256x92B sig fee40400 const, counter, M9 b20,21,22,23,24,80,81,82,83 + R8 b12,13,14,15,84,85,86,87 by row */
    if ((280961) <= (n) && (n) <= (281216)) {
        off = (((n) - (280961)));
        if ((paylen) != (92)) {
            return failf("T10P759R paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((147) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10P759R counter");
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
        if (!((memcmp(_s0, (_hg__T10P759MR + (m) * 9), 9) == 0))) {
            return failf("T10P759R mtab");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P759RR + (q) * 8), 8) == 0))) {
            return failf("T10P759R rtab");
        }
        for (long _i3549 = 0; _i3549 < _T10P759CR_N; _i3549++) {
            b = _T10P759CR[_i3549][0]; v = _T10P759CR[_i3549][1];
            if (((pay[b])) != (v)) {
                return failf("T10P759R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P759R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230862: T10P7600 singleton 92B (sig 07000000) */
    if ((n) == (281217)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P760S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7600 const");
        }
        printf("CLOSED T10P7600 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T230867: T10P7601 singleton 92B (sig ce090000) */
    if ((n) == (281218)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P760S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7601 const");
        }
        printf("CLOSED T10P7601 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T230872: T10P760A: 16x92B sig 8e9c0000 const, raw lencode exact l16, M9 b32,33,34,35,36,84,85,86,87 */
    if ((281219) <= (n) && (n) <= (281234)) {
        off = (((n) - (281219)));
        if ((paylen) != (92)) {
            return failf("T10P760A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P760A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P760MA + (off) * 9), 9) == 0))) {
            return failf("T10P760A mtab");
        }
        for (long _i3550 = 0; _i3550 < _T10P760CA_N; _i3550++) {
            b = _T10P760CA[_i3550][0]; v = _T10P760CA[_i3550][1];
            if (((pay[b])) != (v)) {
                return failf("T10P760A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P760A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230888: T10P760C: 10x92B sig ce090000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((281235) <= (n) && (n) <= (281244)) {
        off = (((n) - (281235)));
        if ((paylen) != (92)) {
            return failf("T10P760C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P760C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P760MC + (off) * 4), 4) == 0))) {
            return failf("T10P760C mtab");
        }
        for (long _i3551 = 0; _i3551 < _T10P760CC_N; _i3551++) {
            b = _T10P760CC[_i3551][0]; v = _T10P760CC[_i3551][1];
            if (((pay[b])) != (v)) {
                return failf("T10P760C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P760C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230902: T10P760Q: 64x92B sig ee870000 const, raw lencode exact l16, M9 b32,33,34,35,39,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((281245) <= (n) && (n) <= (281308)) {
        off = (((n) - (281245)));
        if ((paylen) != (92)) {
            return failf("T10P760Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P760Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P760MQ + (m) * 9), 9) == 0))) {
            return failf("T10P760Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P760RQ + (q) * 4), 4) == 0))) {
            return failf("T10P760Q rtab");
        }
        for (long _i3552 = 0; _i3552 < _T10P760CQ_N; _i3552++) {
            b = _T10P760CQ[_i3552][0]; v = _T10P760CQ[_i3552][1];
            if (((pay[b])) != (v)) {
                return failf("T10P760Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P760Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230922: T10P760R: 256x92B sig eec70900 const, counter, M10 b44,45,46,47,48,49,80,81,82,83 + R8 b36,37,38,39,84,85,86,87 by row */
    if ((281309) <= (n) && (n) <= (281564)) {
        off = (((n) - (281309)));
        if ((paylen) != (92)) {
            return failf("T10P760R paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((149) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10P760R counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[49]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P760MR + (m) * 10), 10) == 0))) {
            return failf("T10P760R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P760RR + (q) * 8), 8) == 0))) {
            return failf("T10P760R rtab");
        }
        for (long _i3553 = 0; _i3553 < _T10P760CR_N; _i3553++) {
            b = _T10P760CR[_i3553][0]; v = _T10P760CR[_i3553][1];
            if (((pay[b])) != (v)) {
                return failf("T10P760R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P760R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230942: T10P7610 singleton 92B (sig 06000000) */
    if ((n) == (281565)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P761S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7610 const");
        }
        printf("CLOSED T10P7610 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T230947: T10P7611 singleton 92B (sig ce090000) */
    if ((n) == (281566)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P761S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7611 const");
        }
        printf("CLOSED T10P7611 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T230952: T10P761A: 16x92B sig 2e8f0000 const, raw lencode exact l16, M10 b42,43,52,53,54,55,84,85,86,87 */
    if ((281567) <= (n) && (n) <= (281582)) {
        off = (((n) - (281567)));
        if ((paylen) != (92)) {
            return failf("T10P761A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P761A lencode");
        }
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[43]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P761MA + (off) * 10), 10) == 0))) {
            return failf("T10P761A mtab");
        }
        for (long _i3554 = 0; _i3554 < _T10P761CA_N; _i3554++) {
            b = _T10P761CA[_i3554][0]; v = _T10P761CA[_i3554][1];
            if (((pay[b])) != (v)) {
                return failf("T10P761A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P761A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230968: T10P761C: 10x92B sig ce090000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((281583) <= (n) && (n) <= (281592)) {
        off = (((n) - (281583)));
        if ((paylen) != (92)) {
            return failf("T10P761C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P761C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P761MC + (off) * 4), 4) == 0))) {
            return failf("T10P761C mtab");
        }
        for (long _i3555 = 0; _i3555 < _T10P761CC_N; _i3555++) {
            b = _T10P761CC[_i3555][0]; v = _T10P761CC[_i3555][1];
            if (((pay[b])) != (v)) {
                return failf("T10P761C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P761C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T230982: T10P761Q: 64x92B sig e59c0000 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((281593) <= (n) && (n) <= (281656)) {
        off = (((n) - (281593)));
        if ((paylen) != (92)) {
            return failf("T10P761Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P761Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P761MQ + (m) * 8), 8) == 0))) {
            return failf("T10P761Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P761RQ + (q) * 4), 4) == 0))) {
            return failf("T10P761Q rtab");
        }
        for (long _i3556 = 0; _i3556 < _T10P761CQ_N; _i3556++) {
            b = _T10P761CQ[_i3556][0]; v = _T10P761CQ[_i3556][1];
            if (((pay[b])) != (v)) {
                return failf("T10P761Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P761Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231001: T10P761R: 256x92B sig multi(48) const, raw lencode exact l16, M9 b0,1,10,11,12,80,81,82,83 + R8 b56,57,58,59,84,85,86,87 by row */
    if ((281657) <= (n) && (n) <= (281912)) {
        off = (((n) - (281657)));
        if ((paylen) != (92)) {
            return failf("T10P761R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P761R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P761MR + (m) * 9), 9) == 0))) {
            return failf("T10P761R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P761RR + (q) * 8), 8) == 0))) {
            return failf("T10P761R rtab");
        }
        for (long _i3557 = 0; _i3557 < _T10P761CR_N; _i3557++) {
            b = _T10P761CR[_i3557][0]; v = _T10P761CR[_i3557][1];
            if (((pay[b])) != (v)) {
                return failf("T10P761R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P761R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231022: T10P7620 singleton 92B (sig 06000000) */
    if ((n) == (281913)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P762S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7620 const");
        }
        printf("CLOSED T10P7620 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T231027: T10P7621 singleton 92B (sig a00d0000) */
    if ((n) == (281914)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P762S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7621 const");
        }
        printf("CLOSED T10P7621 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T231032: T10P762A: 16x92B sig c0a00000 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((281915) <= (n) && (n) <= (281930)) {
        off = (((n) - (281915)));
        if ((paylen) != (92)) {
            return failf("T10P762A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P762A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P762MA + (off) * 8), 8) == 0))) {
            return failf("T10P762A mtab");
        }
        for (long _i3558 = 0; _i3558 < _T10P762CA_N; _i3558++) {
            b = _T10P762CA[_i3558][0]; v = _T10P762CA[_i3558][1];
            if (((pay[b])) != (v)) {
                return failf("T10P762A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P762A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231047: T10P762C: 10x92B sig 140a0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((281931) <= (n) && (n) <= (281940)) {
        off = (((n) - (281931)));
        if ((paylen) != (92)) {
            return failf("T10P762C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P762C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P762MC + (off) * 4), 4) == 0))) {
            return failf("T10P762C mtab");
        }
        for (long _i3559 = 0; _i3559 < _T10P762CC_N; _i3559++) {
            b = _T10P762CC[_i3559][0]; v = _T10P762CC[_i3559][1];
            if (((pay[b])) != (v)) {
                return failf("T10P762C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P762C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231061: T10P762Q: 64x92B sig 54a10000 const, raw lencode exact l16, M7 b24,25,26,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((281941) <= (n) && (n) <= (282004)) {
        off = (((n) - (281941)));
        if ((paylen) != (92)) {
            return failf("T10P762Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P762Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P762MQ + (m) * 7), 7) == 0))) {
            return failf("T10P762Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P762RQ + (q) * 4), 4) == 0))) {
            return failf("T10P762Q rtab");
        }
        for (long _i3560 = 0; _i3560 < _T10P762CQ_N; _i3560++) {
            b = _T10P762CQ[_i3560][0]; v = _T10P762CQ[_i3560][1];
            if (((pay[b])) != (v)) {
                return failf("T10P762Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P762Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231080: T10P762R: 256x92B sig 94150a00 const, counter, M7 b32,33,34,84,85,86,87 + R7 b24,25,26,80,81,82,83 by row */
    if ((282005) <= (n) && (n) <= (282260)) {
        off = (((n) - (282005)));
        if ((paylen) != (92)) {
            return failf("T10P762R paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((155) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10P762R counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P762MR + (m) * 7), 7) == 0))) {
            return failf("T10P762R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P762RR + (q) * 7), 7) == 0))) {
            return failf("T10P762R rtab");
        }
        for (long _i3561 = 0; _i3561 < _T10P762CR_N; _i3561++) {
            b = _T10P762CR[_i3561][0]; v = _T10P762CR[_i3561][1];
            if (((pay[b])) != (v)) {
                return failf("T10P762R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P762R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231099: T10P7630 singleton 92B (sig 05000000) */
    if ((n) == (282261)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P763S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7630 const");
        }
        printf("CLOSED T10P7630 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T231104: T10P7631 singleton 92B (sig 140a0000) */
    if ((n) == (282262)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P763S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7631 const");
        }
        printf("CLOSED T10P7631 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T231109: T10P763A: 16x92B sig f4b00000 const, raw lencode exact l16, M10 b32,33,34,35,39,44,84,85,86,87 */
    if ((282263) <= (n) && (n) <= (282278)) {
        off = (((n) - (282263)));
        if ((paylen) != (92)) {
            return failf("T10P763A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P763A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[44]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P763MA + (off) * 10), 10) == 0))) {
            return failf("T10P763A mtab");
        }
        for (long _i3562 = 0; _i3562 < _T10P763CA_N; _i3562++) {
            b = _T10P763CA[_i3562][0]; v = _T10P763CA[_i3562][1];
            if (((pay[b])) != (v)) {
                return failf("T10P763A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P763A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231125: T10P763C: 10x92B sig 140a0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((282279) <= (n) && (n) <= (282288)) {
        off = (((n) - (282279)));
        if ((paylen) != (92)) {
            return failf("T10P763C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P763C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P763MC + (off) * 4), 4) == 0))) {
            return failf("T10P763C mtab");
        }
        for (long _i3563 = 0; _i3563 < _T10P763CC_N; _i3563++) {
            b = _T10P763CC[_i3563][0]; v = _T10P763CC[_i3563][1];
            if (((pay[b])) != (v)) {
                return failf("T10P763C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P763C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231139: T10P763Q: 64x92B sig 54b40000 const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((282289) <= (n) && (n) <= (282352)) {
        off = (((n) - (282289)));
        if ((paylen) != (92)) {
            return failf("T10P763Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P763Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P763MQ + (m) * 9), 9) == 0))) {
            return failf("T10P763Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P763RQ + (q) * 4), 4) == 0))) {
            return failf("T10P763Q rtab");
        }
        for (long _i3564 = 0; _i3564 < _T10P763CQ_N; _i3564++) {
            b = _T10P763CQ[_i3564][0]; v = _T10P763CQ[_i3564][1];
            if (((pay[b])) != (v)) {
                return failf("T10P763Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P763Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231159: T10P763R: 256x92B sig 54140a00 const, counter, M8 b52,53,54,55,84,85,86,87 + R9 b44,45,46,47,48,80,81,82,83 by row */
    if ((282353) <= (n) && (n) <= (282608)) {
        off = (((n) - (282353)));
        if ((paylen) != (92)) {
            return failf("T10P763R paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((157) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10P763R counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P763MR + (m) * 8), 8) == 0))) {
            return failf("T10P763R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P763RR + (q) * 9), 9) == 0))) {
            return failf("T10P763R rtab");
        }
        for (long _i3565 = 0; _i3565 < _T10P763CR_N; _i3565++) {
            b = _T10P763CR[_i3565][0]; v = _T10P763CR[_i3565][1];
            if (((pay[b])) != (v)) {
                return failf("T10P763R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P763R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231179: T10P7640 singleton 92B (sig 05000000) */
    if ((n) == (282609)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P764S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7640 const");
        }
        printf("CLOSED T10P7640 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T231184: T10P7641 singleton 92B (sig 140a0000) */
    if ((n) == (282610)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P764S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7641 const");
        }
        printf("CLOSED T10P7641 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T231189: T10P764A: 16x92B sig 40a10000 const, raw lencode exact l16, M6 b56,57,84,85,86,87 */
    if ((282611) <= (n) && (n) <= (282626)) {
        off = (((n) - (282611)));
        if ((paylen) != (92)) {
            return failf("T10P764A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P764A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P764MA + (off) * 6), 6) == 0))) {
            return failf("T10P764A mtab");
        }
        for (long _i3566 = 0; _i3566 < _T10P764CA_N; _i3566++) {
            b = _T10P764CA[_i3566][0]; v = _T10P764CA[_i3566][1];
            if (((pay[b])) != (v)) {
                return failf("T10P764A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P764A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231204: T10P764C: 10x92B sig 910a0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((282627) <= (n) && (n) <= (282636)) {
        off = (((n) - (282627)));
        if ((paylen) != (92)) {
            return failf("T10P764C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P764C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P764MC + (off) * 4), 4) == 0))) {
            return failf("T10P764C mtab");
        }
        for (long _i3567 = 0; _i3567 < _T10P764CC_N; _i3567++) {
            b = _T10P764CC[_i3567][0]; v = _T10P764CC[_i3567][1];
            if (((pay[b])) != (v)) {
                return failf("T10P764C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P764C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231218: T10P764Q: 2x92B sig 2f900000 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((282637) <= (n) && (n) <= (282638)) {
        off = (((n) - (282637)));
        if ((paylen) != (92)) {
            return failf("T10P764Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P764Q lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P764MQ + (off) * 5), 5) == 0))) {
            return failf("T10P764Q mtab");
        }
        for (long _i3568 = 0; _i3568 < _T10P764CQ_N; _i3568++) {
            b = _T10P764CQ[_i3568][0]; v = _T10P764CQ[_i3568][1];
            if (((pay[b])) != (v)) {
                return failf("T10P764Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P764Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231233: T10P764Q2: 7x92B sig 3f900000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((282639) <= (n) && (n) <= (282645)) {
        off = (((n) - (282639)));
        if ((paylen) != (92)) {
            return failf("T10P764Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P764Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P764MQ2 + (off) * 6), 6) == 0))) {
            return failf("T10P764Q2 mtab");
        }
        for (long _i3569 = 0; _i3569 < _T10P764CQ2_N; _i3569++) {
            b = _T10P764CQ2[_i3569][0]; v = _T10P764CQ2[_i3569][1];
            if (((pay[b])) != (v)) {
                return failf("T10P764Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P764Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231248: T10P764Q3: 7x92B sig ffb40000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((282646) <= (n) && (n) <= (282652)) {
        off = (((n) - (282646)));
        if ((paylen) != (92)) {
            return failf("T10P764Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P764Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P764MQ3 + (off) * 6), 6) == 0))) {
            return failf("T10P764Q3 mtab");
        }
        for (long _i3570 = 0; _i3570 < _T10P764CQ3_N; _i3570++) {
            b = _T10P764CQ3[_i3570][0]; v = _T10P764CQ3[_i3570][1];
            if (((pay[b])) != (v)) {
                return failf("T10P764Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P764Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231263: T10P764Q4: 2x92B sig 2f900000 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((282653) <= (n) && (n) <= (282654)) {
        off = (((n) - (282653)));
        if ((paylen) != (92)) {
            return failf("T10P764Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P764Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P764MQ4 + (off) * 5), 5) == 0))) {
            return failf("T10P764Q4 mtab");
        }
        for (long _i3571 = 0; _i3571 < _T10P764CQ4_N; _i3571++) {
            b = _T10P764CQ4[_i3571][0]; v = _T10P764CQ4[_i3571][1];
            if (((pay[b])) != (v)) {
                return failf("T10P764Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P764Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231278: T10P764Q5: 7x92B sig 3f900000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((282655) <= (n) && (n) <= (282661)) {
        off = (((n) - (282655)));
        if ((paylen) != (92)) {
            return failf("T10P764Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P764Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P764MQ5 + (off) * 6), 6) == 0))) {
            return failf("T10P764Q5 mtab");
        }
        for (long _i3572 = 0; _i3572 < _T10P764CQ5_N; _i3572++) {
            b = _T10P764CQ5[_i3572][0]; v = _T10P764CQ5[_i3572][1];
            if (((pay[b])) != (v)) {
                return failf("T10P764Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P764Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231293: T10P764Q6: 7x92B sig ffb40000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((282662) <= (n) && (n) <= (282668)) {
        off = (((n) - (282662)));
        if ((paylen) != (92)) {
            return failf("T10P764Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P764Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P764MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P764Q6 mtab");
        }
        for (long _i3573 = 0; _i3573 < _T10P764CQ6_N; _i3573++) {
            b = _T10P764CQ6[_i3573][0]; v = _T10P764CQ6[_i3573][1];
            if (((pay[b])) != (v)) {
                return failf("T10P764Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P764Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231308: T10P764Q7: 2x92B sig 2f900000 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((282669) <= (n) && (n) <= (282670)) {
        off = (((n) - (282669)));
        if ((paylen) != (92)) {
            return failf("T10P764Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P764Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P764MQ7 + (off) * 5), 5) == 0))) {
            return failf("T10P764Q7 mtab");
        }
        for (long _i3574 = 0; _i3574 < _T10P764CQ7_N; _i3574++) {
            b = _T10P764CQ7[_i3574][0]; v = _T10P764CQ7[_i3574][1];
            if (((pay[b])) != (v)) {
                return failf("T10P764Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P764Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231323: T10P764Q8: 7x92B sig 3f900000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((282671) <= (n) && (n) <= (282677)) {
        off = (((n) - (282671)));
        if ((paylen) != (92)) {
            return failf("T10P764Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P764Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P764MQ8 + (off) * 6), 6) == 0))) {
            return failf("T10P764Q8 mtab");
        }
        for (long _i3575 = 0; _i3575 < _T10P764CQ8_N; _i3575++) {
            b = _T10P764CQ8[_i3575][0]; v = _T10P764CQ8[_i3575][1];
            if (((pay[b])) != (v)) {
                return failf("T10P764Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P764Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231338: T10P764Q9: 7x92B sig ffb40000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((282678) <= (n) && (n) <= (282684)) {
        off = (((n) - (282678)));
        if ((paylen) != (92)) {
            return failf("T10P764Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P764Q9 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P764MQ9 + (off) * 6), 6) == 0))) {
            return failf("T10P764Q9 mtab");
        }
        for (long _i3576 = 0; _i3576 < _T10P764CQ9_N; _i3576++) {
            b = _T10P764CQ9[_i3576][0]; v = _T10P764CQ9[_i3576][1];
            if (((pay[b])) != (v)) {
                return failf("T10P764Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P764Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231353: T10P764Q10: 2x92B sig 2f900000 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((282685) <= (n) && (n) <= (282686)) {
        off = (((n) - (282685)));
        if ((paylen) != (92)) {
            return failf("T10P764Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P764Q10 lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P764MQ10 + (off) * 5), 5) == 0))) {
            return failf("T10P764Q10 mtab");
        }
        for (long _i3577 = 0; _i3577 < _T10P764CQ10_N; _i3577++) {
            b = _T10P764CQ10[_i3577][0]; v = _T10P764CQ10[_i3577][1];
            if (((pay[b])) != (v)) {
                return failf("T10P764Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P764Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231368: T10P764Q11: 7x92B sig 3f900000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((282687) <= (n) && (n) <= (282693)) {
        off = (((n) - (282687)));
        if ((paylen) != (92)) {
            return failf("T10P764Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P764Q11 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P764MQ11 + (off) * 6), 6) == 0))) {
            return failf("T10P764Q11 mtab");
        }
        for (long _i3578 = 0; _i3578 < _T10P764CQ11_N; _i3578++) {
            b = _T10P764CQ11[_i3578][0]; v = _T10P764CQ11[_i3578][1];
            if (((pay[b])) != (v)) {
                return failf("T10P764Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P764Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231383: T10P764Q12: 7x92B sig ffb40000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((282694) <= (n) && (n) <= (282700)) {
        off = (((n) - (282694)));
        if ((paylen) != (92)) {
            return failf("T10P764Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P764Q12 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P764MQ12 + (off) * 6), 6) == 0))) {
            return failf("T10P764Q12 mtab");
        }
        for (long _i3579 = 0; _i3579 < _T10P764CQ12_N; _i3579++) {
            b = _T10P764CQ12[_i3579][0]; v = _T10P764CQ12[_i3579][1];
            if (((pay[b])) != (v)) {
                return failf("T10P764Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P764Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231398: T10P764R: 256x92B sig multi(3) const, raw lencode exact l16, M9 b16,17,18,19,24,84,85,86,87 + R8 b0,1,10,11,80,81,82,83 by row */
    if ((282701) <= (n) && (n) <= (282956)) {
        off = (((n) - (282701)));
        if ((paylen) != (92)) {
            return failf("T10P764R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P764R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P764MR + (m) * 9), 9) == 0))) {
            return failf("T10P764R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P764RR + (q) * 8), 8) == 0))) {
            return failf("T10P764R rtab");
        }
        for (long _i3580 = 0; _i3580 < _T10P764CR_N; _i3580++) {
            b = _T10P764CR[_i3580][0]; v = _T10P764CR[_i3580][1];
            if (((pay[b])) != (v)) {
                return failf("T10P764R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P764R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231419: T10P7650 singleton 92B (sig 05000000) */
    if ((n) == (282957)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P765S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7650 const");
        }
        printf("CLOSED T10P7650 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T231424: T10P7651 singleton 92B (sig 6c0a0000) */
    if ((n) == (282958)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P765S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7651 const");
        }
        printf("CLOSED T10P7651 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T231429: T10P765A: 16x92B sig 2ca60000 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 */
    if ((282959) <= (n) && (n) <= (282974)) {
        off = (((n) - (282959)));
        if ((paylen) != (92)) {
            return failf("T10P765A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P765A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P765MA + (off) * 8), 8) == 0))) {
            return failf("T10P765A mtab");
        }
        for (long _i3581 = 0; _i3581 < _T10P765CA_N; _i3581++) {
            b = _T10P765CA[_i3581][0]; v = _T10P765CA[_i3581][1];
            if (((pay[b])) != (v)) {
                return failf("T10P765A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P765A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231444: T10P765C: 10x92B sig 6c0a0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((282975) <= (n) && (n) <= (282984)) {
        off = (((n) - (282975)));
        if ((paylen) != (92)) {
            return failf("T10P765C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P765C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P765MC + (off) * 4), 4) == 0))) {
            return failf("T10P765C mtab");
        }
        for (long _i3582 = 0; _i3582 < _T10P765CC_N; _i3582++) {
            b = _T10P765CC[_i3582][0]; v = _T10P765CC[_i3582][1];
            if (((pay[b])) != (v)) {
                return failf("T10P765C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P765C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231458: T10P765Q: 64x92B sig 2ca60000 const, raw lencode exact l16, M9 b32,33,34,35,37,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((282985) <= (n) && (n) <= (283048)) {
        off = (((n) - (282985)));
        if ((paylen) != (92)) {
            return failf("T10P765Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P765Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[37]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P765MQ + (m) * 9), 9) == 0))) {
            return failf("T10P765Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P765RQ + (q) * 4), 4) == 0))) {
            return failf("T10P765Q rtab");
        }
        for (long _i3583 = 0; _i3583 < _T10P765CQ_N; _i3583++) {
            b = _T10P765CQ[_i3583][0]; v = _T10P765CQ[_i3583][1];
            if (((pay[b])) != (v)) {
                return failf("T10P765Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P765Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231478: T10P765R: 256x92B sig multi(32) const, raw lencode exact l16, M10 b0,1,15,22,23,39,84,85,86,87 + R9 b32,33,34,35,37,80,81,82,83 by row */
    if ((283049) <= (n) && (n) <= (283304)) {
        off = (((n) - (283049)));
        if ((paylen) != (92)) {
            return failf("T10P765R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P765R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[39]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P765MR + (m) * 10), 10) == 0))) {
            return failf("T10P765R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[37]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P765RR + (q) * 9), 9) == 0))) {
            return failf("T10P765R rtab");
        }
        for (long _i3584 = 0; _i3584 < _T10P765CR_N; _i3584++) {
            b = _T10P765CR[_i3584][0]; v = _T10P765CR[_i3584][1];
            if (((pay[b])) != (v)) {
                return failf("T10P765R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P765R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231500: T10P7660 singleton 92B (sig 07000000) */
    if ((n) == (283305)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P766S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7660 const");
        }
        printf("CLOSED T10P7660 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T231505: T10P7661 singleton 92B (sig 6c0a0000) */
    if ((n) == (283306)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P766S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7661 const");
        }
        printf("CLOSED T10P7661 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T231510: T10P766A: 16x92B sig 4cad0000 const, raw lencode exact l16, M8 b44,45,46,47,84,85,86,87 */
    if ((283307) <= (n) && (n) <= (283322)) {
        off = (((n) - (283307)));
        if ((paylen) != (92)) {
            return failf("T10P766A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P766A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P766MA + (off) * 8), 8) == 0))) {
            return failf("T10P766A mtab");
        }
        for (long _i3585 = 0; _i3585 < _T10P766CA_N; _i3585++) {
            b = _T10P766CA[_i3585][0]; v = _T10P766CA[_i3585][1];
            if (((pay[b])) != (v)) {
                return failf("T10P766A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P766A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231525: T10P766C: 10x92B sig 6c0a0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((283323) <= (n) && (n) <= (283332)) {
        off = (((n) - (283323)));
        if ((paylen) != (92)) {
            return failf("T10P766C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P766C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P766MC + (off) * 4), 4) == 0))) {
            return failf("T10P766C mtab");
        }
        for (long _i3586 = 0; _i3586 < _T10P766CC_N; _i3586++) {
            b = _T10P766CC[_i3586][0]; v = _T10P766CC[_i3586][1];
            if (((pay[b])) != (v)) {
                return failf("T10P766C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P766C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231539: T10P766Q: 64x92B sig 4cad0000 const, raw lencode exact l16, M9 b42,52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((283333) <= (n) && (n) <= (283396)) {
        off = (((n) - (283333)));
        if ((paylen) != (92)) {
            return failf("T10P766Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P766Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P766MQ + (m) * 9), 9) == 0))) {
            return failf("T10P766Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P766RQ + (q) * 4), 4) == 0))) {
            return failf("T10P766Q rtab");
        }
        for (long _i3587 = 0; _i3587 < _T10P766CQ_N; _i3587++) {
            b = _T10P766CQ[_i3587][0]; v = _T10P766CQ[_i3587][1];
            if (((pay[b])) != (v)) {
                return failf("T10P766Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P766Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231559: T10P766R: 256x92B sig c0d40a00 const, counter, M6 b56,57,84,85,86,87 + R9 b42,52,53,54,55,80,81,82,83 by row */
    if ((283397) <= (n) && (n) <= (283652)) {
        off = (((n) - (283397)));
        if ((paylen) != (92)) {
            return failf("T10P766R paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((166) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10P766R counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P766MR + (m) * 6), 6) == 0))) {
            return failf("T10P766R mtab");
        }
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P766RR + (q) * 9), 9) == 0))) {
            return failf("T10P766R rtab");
        }
        for (long _i3588 = 0; _i3588 < _T10P766CR_N; _i3588++) {
            b = _T10P766CR[_i3588][0]; v = _T10P766CR[_i3588][1];
            if (((pay[b])) != (v)) {
                return failf("T10P766R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P766R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231579: T10P7670 singleton 92B (sig 07000000) */
    if ((n) == (283653)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P767S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7670 const");
        }
        printf("CLOSED T10P7670 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T231584: T10P7671 singleton 92B (sig 410f0000) */
    if ((n) == (283654)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P767S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7671 const");
        }
        printf("CLOSED T10P7671 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T231589: T10P767A: 2x92B sig eff40000 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((283655) <= (n) && (n) <= (283656)) {
        off = (((n) - (283655)));
        if ((paylen) != (92)) {
            return failf("T10P767A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P767A lencode");
        }
        _s0[0] = (uint8_t)((pay[11]));
        _s0[1] = (uint8_t)((pay[84]));
        _s0[2] = (uint8_t)((pay[85]));
        _s0[3] = (uint8_t)((pay[86]));
        _s0[4] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P767MA + (off) * 5), 5) == 0))) {
            return failf("T10P767A mtab");
        }
        for (long _i3589 = 0; _i3589 < _T10P767CA_N; _i3589++) {
            b = _T10P767CA[_i3589][0]; v = _T10P767CA[_i3589][1];
            if (((pay[b])) != (v)) {
                return failf("T10P767A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P767A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231604: T10P767A2: 2x92B sig fff40000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((283657) <= (n) && (n) <= (283658)) {
        off = (((n) - (283657)));
        if ((paylen) != (92)) {
            return failf("T10P767A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P767A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P767MA2 + (off) * 6), 6) == 0))) {
            return failf("T10P767A2 mtab");
        }
        for (long _i3590 = 0; _i3590 < _T10P767CA2_N; _i3590++) {
            b = _T10P767CA2[_i3590][0]; v = _T10P767CA2[_i3590][1];
            if (((pay[b])) != (v)) {
                return failf("T10P767A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P767A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231619: T10P767A3: 4x92B sig 2ffa0000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((283659) <= (n) && (n) <= (283662)) {
        off = (((n) - (283659)));
        if ((paylen) != (92)) {
            return failf("T10P767A3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P767A3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P767MA3 + (off) * 6), 6) == 0))) {
            return failf("T10P767A3 mtab");
        }
        for (long _i3591 = 0; _i3591 < _T10P767CA3_N; _i3591++) {
            b = _T10P767CA3[_i3591][0]; v = _T10P767CA3[_i3591][1];
            if (((pay[b])) != (v)) {
                return failf("T10P767A3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P767A3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231634: T10P767A4: 7x92B sig 0ffc0000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((283663) <= (n) && (n) <= (283669)) {
        off = (((n) - (283663)));
        if ((paylen) != (92)) {
            return failf("T10P767A4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P767A4 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P767MA4 + (off) * 6), 6) == 0))) {
            return failf("T10P767A4 mtab");
        }
        for (long _i3592 = 0; _i3592 < _T10P767CA4_N; _i3592++) {
            b = _T10P767CA4[_i3592][0]; v = _T10P767CA4[_i3592][1];
            if (((pay[b])) != (v)) {
                return failf("T10P767A4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P767A4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231649: T10P767A5: IDENTICAL literal 92B (sig 1ffc0000) */
    if ((283670) <= (n) && (n) <= (283670)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P767SA5);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P767A5 const");
        }
        printf("CLOSED T10P767A5 N=%ld off=%ld\n", (long)(n), (long)(((n) - (283670))));
        return 0;
    }

    /* T231654: T10P767C: 10x92B sig 420f0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((283671) <= (n) && (n) <= (283680)) {
        off = (((n) - (283671)));
        if ((paylen) != (92)) {
            return failf("T10P767C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P767C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P767MC + (off) * 4), 4) == 0))) {
            return failf("T10P767C mtab");
        }
        for (long _i3593 = 0; _i3593 < _T10P767CC_N; _i3593++) {
            b = _T10P767CC[_i3593][0]; v = _T10P767CC[_i3593][1];
            if (((pay[b])) != (v)) {
                return failf("T10P767C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P767C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231668: T10P767Q: 64x92B sig a2a20000 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((283681) <= (n) && (n) <= (283744)) {
        off = (((n) - (283681)));
        if ((paylen) != (92)) {
            return failf("T10P767Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P767Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P767MQ + (m) * 7), 7) == 0))) {
            return failf("T10P767Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P767RQ + (q) * 4), 4) == 0))) {
            return failf("T10P767Q rtab");
        }
        for (long _i3594 = 0; _i3594 < _T10P767CQ_N; _i3594++) {
            b = _T10P767CQ[_i3594][0]; v = _T10P767CQ[_i3594][1];
            if (((pay[b])) != (v)) {
                return failf("T10P767Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P767Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231687: T10P767R: 256x92B sig a26a0a00 const, counter, M7 b20,21,22,84,85,86,87 + R7 b12,13,14,80,81,82,83 by row */
    if ((283745) <= (n) && (n) <= (284000)) {
        off = (((n) - (283745)));
        if ((paylen) != (92)) {
            return failf("T10P767R paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((168) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10P767R counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P767MR + (m) * 7), 7) == 0))) {
            return failf("T10P767R mtab");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P767RR + (q) * 7), 7) == 0))) {
            return failf("T10P767R rtab");
        }
        for (long _i3595 = 0; _i3595 < _T10P767CR_N; _i3595++) {
            b = _T10P767CR[_i3595][0]; v = _T10P767CR[_i3595][1];
            if (((pay[b])) != (v)) {
                return failf("T10P767R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P767R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231706: T10P7680 singleton 92B (sig 07000000) */
    if ((n) == (284001)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P768S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7680 const");
        }
        printf("CLOSED T10P7680 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T231711: T10P7681 singleton 92B (sig 6a0a0000) */
    if ((n) == (284002)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P768S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7681 const");
        }
        printf("CLOSED T10P7681 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T231716: T10P768A: 16x92B sig 8aa60000 const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 */
    if ((284003) <= (n) && (n) <= (284018)) {
        off = (((n) - (284003)));
        if ((paylen) != (92)) {
            return failf("T10P768A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P768A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P768MA + (off) * 7), 7) == 0))) {
            return failf("T10P768A mtab");
        }
        for (long _i3596 = 0; _i3596 < _T10P768CA_N; _i3596++) {
            b = _T10P768CA[_i3596][0]; v = _T10P768CA[_i3596][1];
            if (((pay[b])) != (v)) {
                return failf("T10P768A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P768A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231731: T10P768C: 10x92B sig 6a0a0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((284019) <= (n) && (n) <= (284028)) {
        off = (((n) - (284019)));
        if ((paylen) != (92)) {
            return failf("T10P768C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P768C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P768MC + (off) * 4), 4) == 0))) {
            return failf("T10P768C mtab");
        }
        for (long _i3597 = 0; _i3597 < _T10P768CC_N; _i3597++) {
            b = _T10P768CC[_i3597][0]; v = _T10P768CC[_i3597][1];
            if (((pay[b])) != (v)) {
                return failf("T10P768C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P768C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231745: T10P768Q: 64x92B sig 0aa40000 const, raw lencode exact l16, M9 b32,33,34,35,39,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((284029) <= (n) && (n) <= (284092)) {
        off = (((n) - (284029)));
        if ((paylen) != (92)) {
            return failf("T10P768Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P768Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P768MQ + (m) * 9), 9) == 0))) {
            return failf("T10P768Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P768RQ + (q) * 4), 4) == 0))) {
            return failf("T10P768Q rtab");
        }
        for (long _i3598 = 0; _i3598 < _T10P768CQ_N; _i3598++) {
            b = _T10P768CQ[_i3598][0]; v = _T10P768CQ[_i3598][1];
            if (((pay[b])) != (v)) {
                return failf("T10P768Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P768Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231765: T10P768R: 256x92B sig 0a640a00 const, counter, M7 b44,45,46,80,81,82,83 + R8 b36,37,38,39,84,85,86,87 by row */
    if ((284093) <= (n) && (n) <= (284348)) {
        off = (((n) - (284093)));
        if ((paylen) != (92)) {
            return failf("T10P768R paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((171) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10P768R counter");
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
        if (!((memcmp(_s0, (_hg__T10P768MR + (m) * 7), 7) == 0))) {
            return failf("T10P768R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P768RR + (q) * 8), 8) == 0))) {
            return failf("T10P768R rtab");
        }
        for (long _i3599 = 0; _i3599 < _T10P768CR_N; _i3599++) {
            b = _T10P768CR[_i3599][0]; v = _T10P768CR[_i3599][1];
            if (((pay[b])) != (v)) {
                return failf("T10P768R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P768R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231784: T10P7690 singleton 92B (sig 06000000) */
    if ((n) == (284349)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P769S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7690 const");
        }
        printf("CLOSED T10P7690 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T231789: T10P7691 singleton 92B (sig 6a0a0000) */
    if ((n) == (284350)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P769S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7691 const");
        }
        printf("CLOSED T10P7691 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T231794: T10P769A: 16x92B sig eaad0000 const, raw lencode exact l16, M10 b42,51,52,53,54,55,84,85,86,87 */
    if ((284351) <= (n) && (n) <= (284366)) {
        off = (((n) - (284351)));
        if ((paylen) != (92)) {
            return failf("T10P769A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P769A lencode");
        }
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[51]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P769MA + (off) * 10), 10) == 0))) {
            return failf("T10P769A mtab");
        }
        for (long _i3600 = 0; _i3600 < _T10P769CA_N; _i3600++) {
            b = _T10P769CA[_i3600][0]; v = _T10P769CA[_i3600][1];
            if (((pay[b])) != (v)) {
                return failf("T10P769A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P769A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231810: T10P769C: 10x92B sig 6a0a0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((284367) <= (n) && (n) <= (284376)) {
        off = (((n) - (284367)));
        if ((paylen) != (92)) {
            return failf("T10P769C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P769C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P769MC + (off) * 4), 4) == 0))) {
            return failf("T10P769C mtab");
        }
        for (long _i3601 = 0; _i3601 < _T10P769CC_N; _i3601++) {
            b = _T10P769CC[_i3601][0]; v = _T10P769CC[_i3601][1];
            if (((pay[b])) != (v)) {
                return failf("T10P769C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P769C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231824: T10P769Q: 64x92B sig a2a60000 const, raw lencode exact l16, M6 b56,57,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((284377) <= (n) && (n) <= (284440)) {
        off = (((n) - (284377)));
        if ((paylen) != (92)) {
            return failf("T10P769Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P769Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P769MQ + (m) * 6), 6) == 0))) {
            return failf("T10P769Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P769RQ + (q) * 4), 4) == 0))) {
            return failf("T10P769Q rtab");
        }
        for (long _i3602 = 0; _i3602 < _T10P769CQ_N; _i3602++) {
            b = _T10P769CQ[_i3602][0]; v = _T10P769CQ[_i3602][1];
            if (((pay[b])) != (v)) {
                return failf("T10P769Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P769Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231843: T10P769R: 256x92B sig multi(48) const, raw lencode exact l16, M10 b0,1,10,11,12,13,80,81,82,83 + R6 b56,57,84,85,86,87 by row */
    if ((284441) <= (n) && (n) <= (284696)) {
        off = (((n) - (284441)));
        if ((paylen) != (92)) {
            return failf("T10P769R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P769R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P769MR + (m) * 10), 10) == 0))) {
            return failf("T10P769R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P769RR + (q) * 6), 6) == 0))) {
            return failf("T10P769R rtab");
        }
        for (long _i3603 = 0; _i3603 < _T10P769CR_N; _i3603++) {
            b = _T10P769CR[_i3603][0]; v = _T10P769CR[_i3603][1];
            if (((pay[b])) != (v)) {
                return failf("T10P769R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P769R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231864: T10P7700 singleton 92B (sig 06000000) */
    if ((n) == (284697)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P770S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7700 const");
        }
        printf("CLOSED T10P7700 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T231869: T10P7701 singleton 92B (sig 240c0000) */
    if ((n) == (284698)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P770S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7701 const");
        }
        printf("CLOSED T10P7701 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T231874: T10P770A: 16x92B sig 24ac0000 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((284699) <= (n) && (n) <= (284714)) {
        off = (((n) - (284699)));
        if ((paylen) != (92)) {
            return failf("T10P770A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P770A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P770MA + (off) * 8), 8) == 0))) {
            return failf("T10P770A mtab");
        }
        for (long _i3604 = 0; _i3604 < _T10P770CA_N; _i3604++) {
            b = _T10P770CA[_i3604][0]; v = _T10P770CA[_i3604][1];
            if (((pay[b])) != (v)) {
                return failf("T10P770A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P770A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231889: T10P770C: 10x92B sig ac0a0000 const, raw lencode exact l16, M5 b16,88,89,90,91 */
    if ((284715) <= (n) && (n) <= (284724)) {
        off = (((n) - (284715)));
        if ((paylen) != (92)) {
            return failf("T10P770C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P770C lencode");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P770MC + (off) * 5), 5) == 0))) {
            return failf("T10P770C mtab");
        }
        for (long _i3605 = 0; _i3605 < _T10P770CC_N; _i3605++) {
            b = _T10P770CC[_i3605][0]; v = _T10P770CC[_i3605][1];
            if (((pay[b])) != (v)) {
                return failf("T10P770C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P770C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231904: T10P770Q: 64x92B sig 8cab0000 const, raw lencode exact l16, M9 b24,25,26,27,28,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((284725) <= (n) && (n) <= (284788)) {
        off = (((n) - (284725)));
        if ((paylen) != (92)) {
            return failf("T10P770Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P770Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P770MQ + (m) * 9), 9) == 0))) {
            return failf("T10P770Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P770RQ + (q) * 4), 4) == 0))) {
            return failf("T10P770Q rtab");
        }
        for (long _i3606 = 0; _i3606 < _T10P770CQ_N; _i3606++) {
            b = _T10P770CQ[_i3606][0]; v = _T10P770CQ[_i3606][1];
            if (((pay[b])) != (v)) {
                return failf("T10P770Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P770Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231924: T10P770R: 256x92B sig 6cb80a00 const, counter, M8 b32,33,34,35,84,85,86,87 + R9 b24,25,26,27,28,80,81,82,83 by row */
    if ((284789) <= (n) && (n) <= (285044)) {
        off = (((n) - (284789)));
        if ((paylen) != (92)) {
            return failf("T10P770R paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((176) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10P770R counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P770MR + (m) * 8), 8) == 0))) {
            return failf("T10P770R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P770RR + (q) * 9), 9) == 0))) {
            return failf("T10P770R rtab");
        }
        for (long _i3607 = 0; _i3607 < _T10P770CR_N; _i3607++) {
            b = _T10P770CR[_i3607][0]; v = _T10P770CR[_i3607][1];
            if (((pay[b])) != (v)) {
                return failf("T10P770R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P770R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231944: T10P7710 singleton 92B (sig 04000000) */
    if ((n) == (285045)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P771S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7710 const");
        }
        printf("CLOSED T10P7710 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T231949: T10P7711 singleton 92B (sig ac0a0000) */
    if ((n) == (285046)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P771S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7711 const");
        }
        printf("CLOSED T10P7711 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T231954: T10P771A: 16x92B sig ecbb0000 const, raw lencode exact l16, M7 b32,33,39,84,85,86,87 */
    if ((285047) <= (n) && (n) <= (285062)) {
        off = (((n) - (285047)));
        if ((paylen) != (92)) {
            return failf("T10P771A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P771A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P771MA + (off) * 7), 7) == 0))) {
            return failf("T10P771A mtab");
        }
        for (long _i3608 = 0; _i3608 < _T10P771CA_N; _i3608++) {
            b = _T10P771CA[_i3608][0]; v = _T10P771CA[_i3608][1];
            if (((pay[b])) != (v)) {
                return failf("T10P771A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P771A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231969: T10P771C: 10x92B sig ac0a0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((285063) <= (n) && (n) <= (285072)) {
        off = (((n) - (285063)));
        if ((paylen) != (92)) {
            return failf("T10P771C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P771C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P771MC + (off) * 4), 4) == 0))) {
            return failf("T10P771C mtab");
        }
        for (long _i3609 = 0; _i3609 < _T10P771CC_N; _i3609++) {
            b = _T10P771CC[_i3609][0]; v = _T10P771CC[_i3609][1];
            if (((pay[b])) != (v)) {
                return failf("T10P771C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P771C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T231983: T10P771Q: 64x92B sig ecb50000 const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((285073) <= (n) && (n) <= (285136)) {
        off = (((n) - (285073)));
        if ((paylen) != (92)) {
            return failf("T10P771Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P771Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P771MQ + (m) * 9), 9) == 0))) {
            return failf("T10P771Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P771RQ + (q) * 4), 4) == 0))) {
            return failf("T10P771Q rtab");
        }
        for (long _i3610 = 0; _i3610 < _T10P771CQ_N; _i3610++) {
            b = _T10P771CQ[_i3610][0]; v = _T10P771CQ[_i3610][1];
            if (((pay[b])) != (v)) {
                return failf("T10P771Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P771Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232003: T10P771R: 256x92B sig ecb50a00 const, counter, M9 b51,52,53,54,55,84,85,86,87 + R9 b44,45,46,47,48,80,81,82,83 by row */
    if ((285137) <= (n) && (n) <= (285392)) {
        off = (((n) - (285137)));
        if ((paylen) != (92)) {
            return failf("T10P771R paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((179) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10P771R counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[51]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P771MR + (m) * 9), 9) == 0))) {
            return failf("T10P771R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P771RR + (q) * 9), 9) == 0))) {
            return failf("T10P771R rtab");
        }
        for (long _i3611 = 0; _i3611 < _T10P771CR_N; _i3611++) {
            b = _T10P771CR[_i3611][0]; v = _T10P771CR[_i3611][1];
            if (((pay[b])) != (v)) {
                return failf("T10P771R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P771R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232024: T10P7720 singleton 92B (sig 04000000) */
    if ((n) == (285393)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P772S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7720 const");
        }
        printf("CLOSED T10P7720 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T232029: T10P7721 singleton 92B (sig ac0a0000) */
    if ((n) == (285394)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P772S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7721 const");
        }
        printf("CLOSED T10P7721 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T232034: T10P772A: 16x92B sig c8aa0000 const, raw lencode exact l16, M9 b6,56,57,58,59,84,85,86,87 */
    if ((285395) <= (n) && (n) <= (285410)) {
        off = (((n) - (285395)));
        if ((paylen) != (92)) {
            return failf("T10P772A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P772A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[59]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P772MA + (off) * 9), 9) == 0))) {
            return failf("T10P772A mtab");
        }
        for (long _i3612 = 0; _i3612 < _T10P772CA_N; _i3612++) {
            b = _T10P772CA[_i3612][0]; v = _T10P772CA[_i3612][1];
            if (((pay[b])) != (v)) {
                return failf("T10P772A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P772A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232050: T10P772C: 10x92B sig 2f080000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((285411) <= (n) && (n) <= (285420)) {
        off = (((n) - (285411)));
        if ((paylen) != (92)) {
            return failf("T10P772C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P772C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P772MC + (off) * 4), 4) == 0))) {
            return failf("T10P772C mtab");
        }
        for (long _i3613 = 0; _i3613 < _T10P772CC_N; _i3613++) {
            b = _T10P772CC[_i3613][0]; v = _T10P772CC[_i3613][1];
            if (((pay[b])) != (v)) {
                return failf("T10P772C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P772C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232064: T10P772Q: 2x92B sig 0fb40000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((285421) <= (n) && (n) <= (285422)) {
        off = (((n) - (285421)));
        if ((paylen) != (92)) {
            return failf("T10P772Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P772Q lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P772MQ + (off) * 6), 6) == 0))) {
            return failf("T10P772Q mtab");
        }
        for (long _i3614 = 0; _i3614 < _T10P772CQ_N; _i3614++) {
            b = _T10P772CQ[_i3614][0]; v = _T10P772CQ[_i3614][1];
            if (((pay[b])) != (v)) {
                return failf("T10P772Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P772Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232079: T10P772Q2: 7x92B sig ff9d0000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((285423) <= (n) && (n) <= (285429)) {
        off = (((n) - (285423)));
        if ((paylen) != (92)) {
            return failf("T10P772Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P772Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P772MQ2 + (off) * 6), 6) == 0))) {
            return failf("T10P772Q2 mtab");
        }
        for (long _i3615 = 0; _i3615 < _T10P772CQ2_N; _i3615++) {
            b = _T10P772CQ2[_i3615][0]; v = _T10P772CQ2[_i3615][1];
            if (((pay[b])) != (v)) {
                return failf("T10P772Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P772Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232094: T10P772Q3: 7x92B sig 0f9e0000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((285430) <= (n) && (n) <= (285436)) {
        off = (((n) - (285430)));
        if ((paylen) != (92)) {
            return failf("T10P772Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P772Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P772MQ3 + (off) * 6), 6) == 0))) {
            return failf("T10P772Q3 mtab");
        }
        for (long _i3616 = 0; _i3616 < _T10P772CQ3_N; _i3616++) {
            b = _T10P772CQ3[_i3616][0]; v = _T10P772CQ3[_i3616][1];
            if (((pay[b])) != (v)) {
                return failf("T10P772Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P772Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232109: T10P772Q4: 2x92B sig 0fb40000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((285437) <= (n) && (n) <= (285438)) {
        off = (((n) - (285437)));
        if ((paylen) != (92)) {
            return failf("T10P772Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P772Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P772MQ4 + (off) * 6), 6) == 0))) {
            return failf("T10P772Q4 mtab");
        }
        for (long _i3617 = 0; _i3617 < _T10P772CQ4_N; _i3617++) {
            b = _T10P772CQ4[_i3617][0]; v = _T10P772CQ4[_i3617][1];
            if (((pay[b])) != (v)) {
                return failf("T10P772Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P772Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232124: T10P772Q5: 7x92B sig ff9d0000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((285439) <= (n) && (n) <= (285445)) {
        off = (((n) - (285439)));
        if ((paylen) != (92)) {
            return failf("T10P772Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P772Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P772MQ5 + (off) * 6), 6) == 0))) {
            return failf("T10P772Q5 mtab");
        }
        for (long _i3618 = 0; _i3618 < _T10P772CQ5_N; _i3618++) {
            b = _T10P772CQ5[_i3618][0]; v = _T10P772CQ5[_i3618][1];
            if (((pay[b])) != (v)) {
                return failf("T10P772Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P772Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232139: T10P772Q6: 7x92B sig 0f9e0000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((285446) <= (n) && (n) <= (285452)) {
        off = (((n) - (285446)));
        if ((paylen) != (92)) {
            return failf("T10P772Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P772Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P772MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P772Q6 mtab");
        }
        for (long _i3619 = 0; _i3619 < _T10P772CQ6_N; _i3619++) {
            b = _T10P772CQ6[_i3619][0]; v = _T10P772CQ6[_i3619][1];
            if (((pay[b])) != (v)) {
                return failf("T10P772Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P772Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232154: T10P772Q7: 2x92B sig 0fb40000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((285453) <= (n) && (n) <= (285454)) {
        off = (((n) - (285453)));
        if ((paylen) != (92)) {
            return failf("T10P772Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P772Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P772MQ7 + (off) * 6), 6) == 0))) {
            return failf("T10P772Q7 mtab");
        }
        for (long _i3620 = 0; _i3620 < _T10P772CQ7_N; _i3620++) {
            b = _T10P772CQ7[_i3620][0]; v = _T10P772CQ7[_i3620][1];
            if (((pay[b])) != (v)) {
                return failf("T10P772Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P772Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232169: T10P772Q8: 7x92B sig ff9d0000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((285455) <= (n) && (n) <= (285461)) {
        off = (((n) - (285455)));
        if ((paylen) != (92)) {
            return failf("T10P772Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P772Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P772MQ8 + (off) * 6), 6) == 0))) {
            return failf("T10P772Q8 mtab");
        }
        for (long _i3621 = 0; _i3621 < _T10P772CQ8_N; _i3621++) {
            b = _T10P772CQ8[_i3621][0]; v = _T10P772CQ8[_i3621][1];
            if (((pay[b])) != (v)) {
                return failf("T10P772Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P772Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232184: T10P772Q9: 7x92B sig 0f9e0000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((285462) <= (n) && (n) <= (285468)) {
        off = (((n) - (285462)));
        if ((paylen) != (92)) {
            return failf("T10P772Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P772Q9 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P772MQ9 + (off) * 6), 6) == 0))) {
            return failf("T10P772Q9 mtab");
        }
        for (long _i3622 = 0; _i3622 < _T10P772CQ9_N; _i3622++) {
            b = _T10P772CQ9[_i3622][0]; v = _T10P772CQ9[_i3622][1];
            if (((pay[b])) != (v)) {
                return failf("T10P772Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P772Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232199: T10P772Q10: 2x92B sig 0fb40000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((285469) <= (n) && (n) <= (285470)) {
        off = (((n) - (285469)));
        if ((paylen) != (92)) {
            return failf("T10P772Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P772Q10 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P772MQ10 + (off) * 6), 6) == 0))) {
            return failf("T10P772Q10 mtab");
        }
        for (long _i3623 = 0; _i3623 < _T10P772CQ10_N; _i3623++) {
            b = _T10P772CQ10[_i3623][0]; v = _T10P772CQ10[_i3623][1];
            if (((pay[b])) != (v)) {
                return failf("T10P772Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P772Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232214: T10P772Q11: 7x92B sig ff9d0000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((285471) <= (n) && (n) <= (285477)) {
        off = (((n) - (285471)));
        if ((paylen) != (92)) {
            return failf("T10P772Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P772Q11 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P772MQ11 + (off) * 6), 6) == 0))) {
            return failf("T10P772Q11 mtab");
        }
        for (long _i3624 = 0; _i3624 < _T10P772CQ11_N; _i3624++) {
            b = _T10P772CQ11[_i3624][0]; v = _T10P772CQ11[_i3624][1];
            if (((pay[b])) != (v)) {
                return failf("T10P772Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P772Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232229: T10P772Q12: 7x92B sig 0f9e0000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((285478) <= (n) && (n) <= (285484)) {
        off = (((n) - (285478)));
        if ((paylen) != (92)) {
            return failf("T10P772Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P772Q12 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P772MQ12 + (off) * 6), 6) == 0))) {
            return failf("T10P772Q12 mtab");
        }
        for (long _i3625 = 0; _i3625 < _T10P772CQ12_N; _i3625++) {
            b = _T10P772CQ12[_i3625][0]; v = _T10P772CQ12[_i3625][1];
            if (((pay[b])) != (v)) {
                return failf("T10P772Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P772Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232244: T10P772R: 256x92B sig multi(3) const, raw lencode exact l16, M9 b16,17,18,19,24,84,85,86,87 + R9 b0,1,10,11,12,80,81,82,83 by row */
    if ((285485) <= (n) && (n) <= (285740)) {
        off = (((n) - (285485)));
        if ((paylen) != (92)) {
            return failf("T10P772R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P772R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P772MR + (m) * 9), 9) == 0))) {
            return failf("T10P772R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P772RR + (q) * 9), 9) == 0))) {
            return failf("T10P772R rtab");
        }
        for (long _i3626 = 0; _i3626 < _T10P772CR_N; _i3626++) {
            b = _T10P772CR[_i3626][0]; v = _T10P772CR[_i3626][1];
            if (((pay[b])) != (v)) {
                return failf("T10P772R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P772R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232266: T10P7730 singleton 92B (sig 04000000) */
    if ((n) == (285741)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P773S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7730 const");
        }
        printf("CLOSED T10P7730 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T232271: T10P7731 singleton 92B (sig 0e0b0000) */
    if ((n) == (285742)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P773S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7731 const");
        }
        printf("CLOSED T10P7731 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T232276: T10P773A: 16x92B sig aeb00000 const, raw lencode exact l16, M7 b24,25,26,84,85,86,87 */
    if ((285743) <= (n) && (n) <= (285758)) {
        off = (((n) - (285743)));
        if ((paylen) != (92)) {
            return failf("T10P773A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P773A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P773MA + (off) * 7), 7) == 0))) {
            return failf("T10P773A mtab");
        }
        for (long _i3627 = 0; _i3627 < _T10P773CA_N; _i3627++) {
            b = _T10P773CA[_i3627][0]; v = _T10P773CA[_i3627][1];
            if (((pay[b])) != (v)) {
                return failf("T10P773A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P773A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232291: T10P773C: 10x92B sig 0e0b0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((285759) <= (n) && (n) <= (285768)) {
        off = (((n) - (285759)));
        if ((paylen) != (92)) {
            return failf("T10P773C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P773C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P773MC + (off) * 4), 4) == 0))) {
            return failf("T10P773C mtab");
        }
        for (long _i3628 = 0; _i3628 < _T10P773CC_N; _i3628++) {
            b = _T10P773CC[_i3628][0]; v = _T10P773CC[_i3628][1];
            if (((pay[b])) != (v)) {
                return failf("T10P773C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P773C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232305: T10P773Q: 64x92B sig aeb00000 const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((285769) <= (n) && (n) <= (285832)) {
        off = (((n) - (285769)));
        if ((paylen) != (92)) {
            return failf("T10P773Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P773Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P773MQ + (m) * 7), 7) == 0))) {
            return failf("T10P773Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P773RQ + (q) * 4), 4) == 0))) {
            return failf("T10P773Q rtab");
        }
        for (long _i3629 = 0; _i3629 < _T10P773CQ_N; _i3629++) {
            b = _T10P773CQ[_i3629][0]; v = _T10P773CQ[_i3629][1];
            if (((pay[b])) != (v)) {
                return failf("T10P773Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P773Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232324: T10P773R: 256x92B sig multi(64) const, raw lencode exact l16, M10 b0,1,15,22,23,39,84,85,86,87 + R7 b32,33,34,80,81,82,83 by row */
    if ((285833) <= (n) && (n) <= (286088)) {
        off = (((n) - (285833)));
        if ((paylen) != (92)) {
            return failf("T10P773R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P773R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[39]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P773MR + (m) * 10), 10) == 0))) {
            return failf("T10P773R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P773RR + (q) * 7), 7) == 0))) {
            return failf("T10P773R rtab");
        }
        for (long _i3630 = 0; _i3630 < _T10P773CR_N; _i3630++) {
            b = _T10P773CR[_i3630][0]; v = _T10P773CR[_i3630][1];
            if (((pay[b])) != (v)) {
                return failf("T10P773R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P773R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232345: T10P7740 singleton 92B (sig 07000000) */
    if ((n) == (286089)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P774S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7740 const");
        }
        printf("CLOSED T10P7740 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T232350: T10P7741 singleton 92B (sig 0e0b0000) */
    if ((n) == (286090)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P774S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7741 const");
        }
        printf("CLOSED T10P7741 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T232355: T10P774A: 16x92B sig eebf0000 const, raw lencode exact l16, M8 b44,45,46,47,84,85,86,87 */
    if ((286091) <= (n) && (n) <= (286106)) {
        off = (((n) - (286091)));
        if ((paylen) != (92)) {
            return failf("T10P774A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P774A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P774MA + (off) * 8), 8) == 0))) {
            return failf("T10P774A mtab");
        }
        for (long _i3631 = 0; _i3631 < _T10P774CA_N; _i3631++) {
            b = _T10P774CA[_i3631][0]; v = _T10P774CA[_i3631][1];
            if (((pay[b])) != (v)) {
                return failf("T10P774A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P774A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232370: T10P774C: 10x92B sig 0e0b0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((286107) <= (n) && (n) <= (286116)) {
        off = (((n) - (286107)));
        if ((paylen) != (92)) {
            return failf("T10P774C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P774C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P774MC + (off) * 4), 4) == 0))) {
            return failf("T10P774C mtab");
        }
        for (long _i3632 = 0; _i3632 < _T10P774CC_N; _i3632++) {
            b = _T10P774CC[_i3632][0]; v = _T10P774CC[_i3632][1];
            if (((pay[b])) != (v)) {
                return failf("T10P774C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P774C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232384: T10P774Q: 64x92B sig eebf0000 const, raw lencode exact l16, M10 b42,51,52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((286117) <= (n) && (n) <= (286180)) {
        off = (((n) - (286117)));
        if ((paylen) != (92)) {
            return failf("T10P774Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P774Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[51]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P774MQ + (m) * 10), 10) == 0))) {
            return failf("T10P774Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P774RQ + (q) * 4), 4) == 0))) {
            return failf("T10P774Q rtab");
        }
        for (long _i3633 = 0; _i3633 < _T10P774CQ_N; _i3633++) {
            b = _T10P774CQ[_i3633][0]; v = _T10P774CQ[_i3633][1];
            if (((pay[b])) != (v)) {
                return failf("T10P774Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P774Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232404: T10P774R: 256x92B sig e0fe0b00 const, counter, M7 b56,57,59,84,85,86,87 + R10 b42,51,52,53,54,55,80,81,82,83 by row */
    if ((286181) <= (n) && (n) <= (286436)) {
        off = (((n) - (286181)));
        if ((paylen) != (92)) {
            return failf("T10P774R paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((187) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10P774R counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[59]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P774MR + (m) * 7), 7) == 0))) {
            return failf("T10P774R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P774RR + (q) * 10), 10) == 0))) {
            return failf("T10P774R rtab");
        }
        for (long _i3634 = 0; _i3634 < _T10P774CR_N; _i3634++) {
            b = _T10P774CR[_i3634][0]; v = _T10P774CR[_i3634][1];
            if (((pay[b])) != (v)) {
                return failf("T10P774R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P774R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232424: T10P7750 singleton 92B (sig 07000000) */
    if ((n) == (286437)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P775S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7750 const");
        }
        printf("CLOSED T10P7750 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T232429: T10P7751 singleton 92B (sig 050e0000) */
    if ((n) == (286438)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P775S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7751 const");
        }
        printf("CLOSED T10P7751 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T232434: T10P775A: 4x92B sig dfc90000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((286439) <= (n) && (n) <= (286442)) {
        off = (((n) - (286439)));
        if ((paylen) != (92)) {
            return failf("T10P775A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P775A lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P775MA + (off) * 6), 6) == 0))) {
            return failf("T10P775A mtab");
        }
        for (long _i3635 = 0; _i3635 < _T10P775CA_N; _i3635++) {
            b = _T10P775CA[_i3635][0]; v = _T10P775CA[_i3635][1];
            if (((pay[b])) != (v)) {
                return failf("T10P775A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P775A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232449: T10P775A2: IDENTICAL literal 92B (sig dfd00000) */
    if ((286443) <= (n) && (n) <= (286443)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P775SA2);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P775A2 const");
        }
        printf("CLOSED T10P775A2 N=%ld off=%ld\n", (long)(n), (long)(((n) - (286443))));
        return 0;
    }

    /* T232454: T10P775A3: IDENTICAL literal 92B (sig efd00000) */
    if ((286444) <= (n) && (n) <= (286444)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P775SA3);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P775A3 const");
        }
        printf("CLOSED T10P775A3 N=%ld off=%ld\n", (long)(n), (long)(((n) - (286444))));
        return 0;
    }

    /* T232459: T10P775A4: 6x92B sig ffd00000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((286445) <= (n) && (n) <= (286450)) {
        off = (((n) - (286445)));
        if ((paylen) != (92)) {
            return failf("T10P775A4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P775A4 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P775MA4 + (off) * 6), 6) == 0))) {
            return failf("T10P775A4 mtab");
        }
        for (long _i3636 = 0; _i3636 < _T10P775CA4_N; _i3636++) {
            b = _T10P775CA4[_i3636][0]; v = _T10P775CA4[_i3636][1];
            if (((pay[b])) != (v)) {
                return failf("T10P775A4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P775A4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232474: T10P775A5: 4x92B sig 0fd10000 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((286451) <= (n) && (n) <= (286454)) {
        off = (((n) - (286451)));
        if ((paylen) != (92)) {
            return failf("T10P775A5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P775A5 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P775MA5 + (off) * 6), 6) == 0))) {
            return failf("T10P775A5 mtab");
        }
        for (long _i3637 = 0; _i3637 < _T10P775CA5_N; _i3637++) {
            b = _T10P775CA5[_i3637][0]; v = _T10P775CA5[_i3637][1];
            if (((pay[b])) != (v)) {
                return failf("T10P775A5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P775A5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232489: T10P775C: 10x92B sig 060e0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((286455) <= (n) && (n) <= (286464)) {
        off = (((n) - (286455)));
        if ((paylen) != (92)) {
            return failf("T10P775C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P775C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P775MC + (off) * 4), 4) == 0))) {
            return failf("T10P775C mtab");
        }
        for (long _i3638 = 0; _i3638 < _T10P775CC_N; _i3638++) {
            b = _T10P775CC[_i3638][0]; v = _T10P775CC[_i3638][1];
            if (((pay[b])) != (v)) {
                return failf("T10P775C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P775C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232503: T10P775Q: 6x92B sig 26b20000 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((286465) <= (n) && (n) <= (286470)) {
        off = (((n) - (286465)));
        if ((paylen) != (92)) {
            return failf("T10P775Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P775Q lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P775MQ + (off) * 8), 8) == 0))) {
            return failf("T10P775Q mtab");
        }
        for (long _i3639 = 0; _i3639 < _T10P775CQ_N; _i3639++) {
            b = _T10P775CQ[_i3639][0]; v = _T10P775CQ[_i3639][1];
            if (((pay[b])) != (v)) {
                return failf("T10P775Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P775Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232518: T10P775Q2: 7x92B sig 46b20000 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((286471) <= (n) && (n) <= (286477)) {
        off = (((n) - (286471)));
        if ((paylen) != (92)) {
            return failf("T10P775Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P775Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P775MQ2 + (off) * 7), 7) == 0))) {
            return failf("T10P775Q2 mtab");
        }
        for (long _i3640 = 0; _i3640 < _T10P775CQ2_N; _i3640++) {
            b = _T10P775CQ2[_i3640][0]; v = _T10P775CQ2[_i3640][1];
            if (((pay[b])) != (v)) {
                return failf("T10P775Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P775Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232533: T10P775Q3: 3x92B sig 66b50000 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((286478) <= (n) && (n) <= (286480)) {
        off = (((n) - (286478)));
        if ((paylen) != (92)) {
            return failf("T10P775Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P775Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P775MQ3 + (off) * 6), 6) == 0))) {
            return failf("T10P775Q3 mtab");
        }
        for (long _i3641 = 0; _i3641 < _T10P775CQ3_N; _i3641++) {
            b = _T10P775CQ3[_i3641][0]; v = _T10P775CQ3[_i3641][1];
            if (((pay[b])) != (v)) {
                return failf("T10P775Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P775Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232548: T10P775Q4: 6x92B sig 26b20000 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((286481) <= (n) && (n) <= (286486)) {
        off = (((n) - (286481)));
        if ((paylen) != (92)) {
            return failf("T10P775Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P775Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P775MQ4 + (off) * 8), 8) == 0))) {
            return failf("T10P775Q4 mtab");
        }
        for (long _i3642 = 0; _i3642 < _T10P775CQ4_N; _i3642++) {
            b = _T10P775CQ4[_i3642][0]; v = _T10P775CQ4[_i3642][1];
            if (((pay[b])) != (v)) {
                return failf("T10P775Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P775Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232563: T10P775Q5: 7x92B sig 46b20000 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((286487) <= (n) && (n) <= (286493)) {
        off = (((n) - (286487)));
        if ((paylen) != (92)) {
            return failf("T10P775Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P775Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P775MQ5 + (off) * 7), 7) == 0))) {
            return failf("T10P775Q5 mtab");
        }
        for (long _i3643 = 0; _i3643 < _T10P775CQ5_N; _i3643++) {
            b = _T10P775CQ5[_i3643][0]; v = _T10P775CQ5[_i3643][1];
            if (((pay[b])) != (v)) {
                return failf("T10P775Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P775Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232578: T10P775Q6: 3x92B sig 66b50000 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((286494) <= (n) && (n) <= (286496)) {
        off = (((n) - (286494)));
        if ((paylen) != (92)) {
            return failf("T10P775Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P775Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P775MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P775Q6 mtab");
        }
        for (long _i3644 = 0; _i3644 < _T10P775CQ6_N; _i3644++) {
            b = _T10P775CQ6[_i3644][0]; v = _T10P775CQ6[_i3644][1];
            if (((pay[b])) != (v)) {
                return failf("T10P775Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P775Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232593: T10P775Q7: 6x92B sig 26b20000 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((286497) <= (n) && (n) <= (286502)) {
        off = (((n) - (286497)));
        if ((paylen) != (92)) {
            return failf("T10P775Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P775Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P775MQ7 + (off) * 8), 8) == 0))) {
            return failf("T10P775Q7 mtab");
        }
        for (long _i3645 = 0; _i3645 < _T10P775CQ7_N; _i3645++) {
            b = _T10P775CQ7[_i3645][0]; v = _T10P775CQ7[_i3645][1];
            if (((pay[b])) != (v)) {
                return failf("T10P775Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P775Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232608: T10P775Q8: 7x92B sig 46b20000 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((286503) <= (n) && (n) <= (286509)) {
        off = (((n) - (286503)));
        if ((paylen) != (92)) {
            return failf("T10P775Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P775Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P775MQ8 + (off) * 7), 7) == 0))) {
            return failf("T10P775Q8 mtab");
        }
        for (long _i3646 = 0; _i3646 < _T10P775CQ8_N; _i3646++) {
            b = _T10P775CQ8[_i3646][0]; v = _T10P775CQ8[_i3646][1];
            if (((pay[b])) != (v)) {
                return failf("T10P775Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P775Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232623: T10P775Q9: 3x92B sig 66b50000 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((286510) <= (n) && (n) <= (286512)) {
        off = (((n) - (286510)));
        if ((paylen) != (92)) {
            return failf("T10P775Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P775Q9 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P775MQ9 + (off) * 6), 6) == 0))) {
            return failf("T10P775Q9 mtab");
        }
        for (long _i3647 = 0; _i3647 < _T10P775CQ9_N; _i3647++) {
            b = _T10P775CQ9[_i3647][0]; v = _T10P775CQ9[_i3647][1];
            if (((pay[b])) != (v)) {
                return failf("T10P775Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P775Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232638: T10P775Q10: 6x92B sig 26b20000 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((286513) <= (n) && (n) <= (286518)) {
        off = (((n) - (286513)));
        if ((paylen) != (92)) {
            return failf("T10P775Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P775Q10 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P775MQ10 + (off) * 8), 8) == 0))) {
            return failf("T10P775Q10 mtab");
        }
        for (long _i3648 = 0; _i3648 < _T10P775CQ10_N; _i3648++) {
            b = _T10P775CQ10[_i3648][0]; v = _T10P775CQ10[_i3648][1];
            if (((pay[b])) != (v)) {
                return failf("T10P775Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P775Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232653: T10P775Q11: 7x92B sig 46b20000 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((286519) <= (n) && (n) <= (286525)) {
        off = (((n) - (286519)));
        if ((paylen) != (92)) {
            return failf("T10P775Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P775Q11 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P775MQ11 + (off) * 7), 7) == 0))) {
            return failf("T10P775Q11 mtab");
        }
        for (long _i3649 = 0; _i3649 < _T10P775CQ11_N; _i3649++) {
            b = _T10P775CQ11[_i3649][0]; v = _T10P775CQ11[_i3649][1];
            if (((pay[b])) != (v)) {
                return failf("T10P775Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P775Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232668: T10P775Q12: 3x92B sig 66b50000 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((286526) <= (n) && (n) <= (286528)) {
        off = (((n) - (286526)));
        if ((paylen) != (92)) {
            return failf("T10P775Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P775Q12 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P775MQ12 + (off) * 6), 6) == 0))) {
            return failf("T10P775Q12 mtab");
        }
        for (long _i3650 = 0; _i3650 < _T10P775CQ12_N; _i3650++) {
            b = _T10P775CQ12[_i3650][0]; v = _T10P775CQ12[_i3650][1];
            if (((pay[b])) != (v)) {
                return failf("T10P775Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P775Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232683: T10P775R: 256x92B sig multi(3) const, raw lencode exact l16, M8 b20,21,22,23,84,85,86,87 + R10 b0,1,12,13,14,15,80,81,82,83 by row */
    if ((286529) <= (n) && (n) <= (286784)) {
        off = (((n) - (286529)));
        if ((paylen) != (92)) {
            return failf("T10P775R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P775R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P775MR + (m) * 8), 8) == 0))) {
            return failf("T10P775R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[12]));
        _s0[3] = (uint8_t)((pay[13]));
        _s0[4] = (uint8_t)((pay[14]));
        _s0[5] = (uint8_t)((pay[15]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P775RR + (q) * 10), 10) == 0))) {
            return failf("T10P775R rtab");
        }
        for (long _i3651 = 0; _i3651 < _T10P775CR_N; _i3651++) {
            b = _T10P775CR[_i3651][0]; v = _T10P775CR[_i3651][1];
            if (((pay[b])) != (v)) {
                return failf("T10P775R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P775R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232704: T10P7760 singleton 92B (sig 07000000) */
    if ((n) == (286785)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P776S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7760 const");
        }
        printf("CLOSED T10P7760 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T232709: T10P7761 singleton 92B (sig 120b0000) */
    if ((n) == (286786)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P776S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7761 const");
        }
        printf("CLOSED T10P7761 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T232714: T10P776A: 16x92B sig 12b10000 const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 */
    if ((286787) <= (n) && (n) <= (286802)) {
        off = (((n) - (286787)));
        if ((paylen) != (92)) {
            return failf("T10P776A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P776A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P776MA + (off) * 7), 7) == 0))) {
            return failf("T10P776A mtab");
        }
        for (long _i3652 = 0; _i3652 < _T10P776CA_N; _i3652++) {
            b = _T10P776CA[_i3652][0]; v = _T10P776CA[_i3652][1];
            if (((pay[b])) != (v)) {
                return failf("T10P776A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P776A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232729: T10P776C: 10x92B sig 120b0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((286803) <= (n) && (n) <= (286812)) {
        off = (((n) - (286803)));
        if ((paylen) != (92)) {
            return failf("T10P776C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P776C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P776MC + (off) * 4), 4) == 0))) {
            return failf("T10P776C mtab");
        }
        for (long _i3653 = 0; _i3653 < _T10P776CC_N; _i3653++) {
            b = _T10P776CC[_i3653][0]; v = _T10P776CC[_i3653][1];
            if (((pay[b])) != (v)) {
                return failf("T10P776C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P776C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232743: T10P776Q: 64x92B sig 12a90000 const, raw lencode exact l16, M7 b32,33,39,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((286813) <= (n) && (n) <= (286876)) {
        off = (((n) - (286813)));
        if ((paylen) != (92)) {
            return failf("T10P776Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P776Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P776MQ + (m) * 7), 7) == 0))) {
            return failf("T10P776Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P776RQ + (q) * 4), 4) == 0))) {
            return failf("T10P776Q rtab");
        }
        for (long _i3654 = 0; _i3654 < _T10P776CQ_N; _i3654++) {
            b = _T10P776CQ[_i3654][0]; v = _T10P776CQ[_i3654][1];
            if (((pay[b])) != (v)) {
                return failf("T10P776Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P776Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232762: T10P776R: 256x92B sig 12090b00 const, counter, M7 b44,45,46,80,81,82,83 + R6 b36,37,84,85,86,87 by row */
    if ((286877) <= (n) && (n) <= (287132)) {
        off = (((n) - (286877)));
        if ((paylen) != (92)) {
            return failf("T10P776R paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((193) + ((off) >= (99)))) + ((off) >= (227))))) {
            return failf("T10P776R counter");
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
        if (!((memcmp(_s0, (_hg__T10P776MR + (m) * 7), 7) == 0))) {
            return failf("T10P776R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P776RR + (q) * 6), 6) == 0))) {
            return failf("T10P776R rtab");
        }
        for (long _i3655 = 0; _i3655 < _T10P776CR_N; _i3655++) {
            b = _T10P776CR[_i3655][0]; v = _T10P776CR[_i3655][1];
            if (((pay[b])) != (v)) {
                return failf("T10P776R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P776R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232781: T10P7770 singleton 92B (sig 06000000) */
    if ((n) == (287133)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P777S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7770 const");
        }
        printf("CLOSED T10P7770 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T232786: T10P7771 singleton 92B (sig 120b0000) */
    if ((n) == (287134)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P777S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7771 const");
        }
        printf("CLOSED T10P7771 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T232791: T10P777A: 16x92B sig b2b40000 const, raw lencode exact l16, M7 b52,53,54,84,85,86,87 */
    if ((287135) <= (n) && (n) <= (287150)) {
        off = (((n) - (287135)));
        if ((paylen) != (92)) {
            return failf("T10P777A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P777A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P777MA + (off) * 7), 7) == 0))) {
            return failf("T10P777A mtab");
        }
        for (long _i3656 = 0; _i3656 < _T10P777CA_N; _i3656++) {
            b = _T10P777CA[_i3656][0]; v = _T10P777CA[_i3656][1];
            if (((pay[b])) != (v)) {
                return failf("T10P777A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P777A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232806: T10P777C: 10x92B sig 120b0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((287151) <= (n) && (n) <= (287160)) {
        off = (((n) - (287151)));
        if ((paylen) != (92)) {
            return failf("T10P777C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P777C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P777MC + (off) * 4), 4) == 0))) {
            return failf("T10P777C mtab");
        }
        for (long _i3657 = 0; _i3657 < _T10P777CC_N; _i3657++) {
            b = _T10P777CC[_i3657][0]; v = _T10P777CC[_i3657][1];
            if (((pay[b])) != (v)) {
                return failf("T10P777C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P777C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232820: T10P777Q: 64x92B sig 25b10000 const, raw lencode exact l16, M7 b56,57,58,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((287161) <= (n) && (n) <= (287224)) {
        off = (((n) - (287161)));
        if ((paylen) != (92)) {
            return failf("T10P777Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P777Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P777MQ + (m) * 7), 7) == 0))) {
            return failf("T10P777Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P777RQ + (q) * 4), 4) == 0))) {
            return failf("T10P777Q rtab");
        }
        for (long _i3658 = 0; _i3658 < _T10P777CQ_N; _i3658++) {
            b = _T10P777CQ[_i3658][0]; v = _T10P777CQ[_i3658][1];
            if (((pay[b])) != (v)) {
                return failf("T10P777Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P777Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232839: T10P777R: 256x92B sig multi(32) const, raw lencode exact l16, M7 b0,10,11,80,81,82,83 + R7 b56,57,58,84,85,86,87 by row */
    if ((287225) <= (n) && (n) <= (287480)) {
        off = (((n) - (287225)));
        if ((paylen) != (92)) {
            return failf("T10P777R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P777R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P777MR + (m) * 7), 7) == 0))) {
            return failf("T10P777R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P777RR + (q) * 7), 7) == 0))) {
            return failf("T10P777R rtab");
        }
        for (long _i3659 = 0; _i3659 < _T10P777CR_N; _i3659++) {
            b = _T10P777CR[_i3659][0]; v = _T10P777CR[_i3659][1];
            if (((pay[b])) != (v)) {
                return failf("T10P777R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P777R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232859: T10P7780 singleton 92B (sig 06000000) */
    if ((n) == (287481)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P778S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7780 const");
        }
        printf("CLOSED T10P7780 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T232864: T10P7781 singleton 92B (sig 680d0000) */
    if ((n) == (287482)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P778S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7781 const");
        }
        printf("CLOSED T10P7781 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T232869: T10P778A: 16x92B sig 88b40000 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((287483) <= (n) && (n) <= (287498)) {
        off = (((n) - (287483)));
        if ((paylen) != (92)) {
            return failf("T10P778A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P778A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P778MA + (off) * 8), 8) == 0))) {
            return failf("T10P778A mtab");
        }
        for (long _i3660 = 0; _i3660 < _T10P778CA_N; _i3660++) {
            b = _T10P778CA[_i3660][0]; v = _T10P778CA[_i3660][1];
            if (((pay[b])) != (v)) {
                return failf("T10P778A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P778A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232884: T10P778C: 10x92B sig 7a0b0000 const, raw lencode exact l16, M5 b16,88,89,90,91 */
    if ((287499) <= (n) && (n) <= (287508)) {
        off = (((n) - (287499)));
        if ((paylen) != (92)) {
            return failf("T10P778C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P778C lencode");
        }
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P778MC + (off) * 5), 5) == 0))) {
            return failf("T10P778C mtab");
        }
        for (long _i3661 = 0; _i3661 < _T10P778CC_N; _i3661++) {
            b = _T10P778CC[_i3661][0]; v = _T10P778CC[_i3661][1];
            if (((pay[b])) != (v)) {
                return failf("T10P778C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P778C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232899: T10P778Q: 64x92B sig 7ab60000 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((287509) <= (n) && (n) <= (287572)) {
        off = (((n) - (287509)));
        if ((paylen) != (92)) {
            return failf("T10P778Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P778Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P778MQ + (m) * 8), 8) == 0))) {
            return failf("T10P778Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P778RQ + (q) * 4), 4) == 0))) {
            return failf("T10P778Q rtab");
        }
        for (long _i3662 = 0; _i3662 < _T10P778CQ_N; _i3662++) {
            b = _T10P778CQ[_i3662][0]; v = _T10P778CQ[_i3662][1];
            if (((pay[b])) != (v)) {
                return failf("T10P778Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P778Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232918: T10P778R: 256x92B sig 7a660b00 const, raw lencode exact l16, M9 b32,33,34,35,36,84,85,86,87 + R8 b24,25,26,27,80,81,82,83 by row */
    if ((287573) <= (n) && (n) <= (287828)) {
        off = (((n) - (287573)));
        if ((paylen) != (92)) {
            return failf("T10P778R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P778R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P778MR + (m) * 9), 9) == 0))) {
            return failf("T10P778R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P778RR + (q) * 8), 8) == 0))) {
            return failf("T10P778R rtab");
        }
        for (long _i3663 = 0; _i3663 < _T10P778CR_N; _i3663++) {
            b = _T10P778CR[_i3663][0]; v = _T10P778CR[_i3663][1];
            if (((pay[b])) != (v)) {
                return failf("T10P778R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P778R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232939: T10P7790 singleton 92B (sig 0b000000) */
    if ((n) == (287829)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P779S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7790 const");
        }
        printf("CLOSED T10P7790 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T232944: T10P7791 singleton 92B (sig da160000) */
    if ((n) == (287830)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P779S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7791 const");
        }
        printf("CLOSED T10P7791 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T232949: T10P779A: 16x92B sig fa560100 const, raw lencode exact l16, M8 b32,33,34,39,84,85,86,87 */
    if ((287831) <= (n) && (n) <= (287846)) {
        off = (((n) - (287831)));
        if ((paylen) != (92)) {
            return failf("T10P779A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P779A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P779MA + (off) * 8), 8) == 0))) {
            return failf("T10P779A mtab");
        }
        for (long _i3664 = 0; _i3664 < _T10P779CA_N; _i3664++) {
            b = _T10P779CA[_i3664][0]; v = _T10P779CA[_i3664][1];
            if (((pay[b])) != (v)) {
                return failf("T10P779A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P779A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232964: T10P779C: 10x92B sig da160000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((287847) <= (n) && (n) <= (287856)) {
        off = (((n) - (287847)));
        if ((paylen) != (92)) {
            return failf("T10P779C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P779C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P779MC + (off) * 4), 4) == 0))) {
            return failf("T10P779C mtab");
        }
        for (long _i3665 = 0; _i3665 < _T10P779CC_N; _i3665++) {
            b = _T10P779CC[_i3665][0]; v = _T10P779CC[_i3665][1];
            if (((pay[b])) != (v)) {
                return failf("T10P779C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P779C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232978: T10P779Q: 64x92B sig 5a660100 const, raw lencode exact l16, M8 b44,45,46,47,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((287857) <= (n) && (n) <= (287920)) {
        off = (((n) - (287857)));
        if ((paylen) != (92)) {
            return failf("T10P779Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P779Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P779MQ + (m) * 8), 8) == 0))) {
            return failf("T10P779Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P779RQ + (q) * 4), 4) == 0))) {
            return failf("T10P779Q rtab");
        }
        for (long _i3666 = 0; _i3666 < _T10P779CQ_N; _i3666++) {
            b = _T10P779CQ[_i3666][0]; v = _T10P779CQ[_i3666][1];
            if (((pay[b])) != (v)) {
                return failf("T10P779Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P779Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T232997: T10P779R: 256x92B sig 5ae61600 const, raw lencode exact l16, M7 b52,53,55,84,85,86,87 + R8 b44,45,46,47,80,81,82,83 by row */
    if ((287921) <= (n) && (n) <= (288176)) {
        off = (((n) - (287921)));
        if ((paylen) != (92)) {
            return failf("T10P779R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P779R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[55]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P779MR + (m) * 7), 7) == 0))) {
            return failf("T10P779R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P779RR + (q) * 8), 8) == 0))) {
            return failf("T10P779R rtab");
        }
        for (long _i3667 = 0; _i3667 < _T10P779CR_N; _i3667++) {
            b = _T10P779CR[_i3667][0]; v = _T10P779CR[_i3667][1];
            if (((pay[b])) != (v)) {
                return failf("T10P779R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P779R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233017: T10P7800 singleton 92B (sig 0b000000) */
    if ((n) == (288177)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P780S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7800 const");
        }
        printf("CLOSED T10P7800 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T233022: T10P7801 singleton 92B (sig da160000) */
    if ((n) == (288178)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P780S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7801 const");
        }
        printf("CLOSED T10P7801 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T233027: T10P780A: 16x92B sig a06d0100 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 */
    if ((288179) <= (n) && (n) <= (288194)) {
        off = (((n) - (288179)));
        if ((paylen) != (92)) {
            return failf("T10P780A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P780A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P780MA + (off) * 8), 8) == 0))) {
            return failf("T10P780A mtab");
        }
        for (long _i3668 = 0; _i3668 < _T10P780CA_N; _i3668++) {
            b = _T10P780CA[_i3668][0]; v = _T10P780CA[_i3668][1];
            if (((pay[b])) != (v)) {
                return failf("T10P780A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P780A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233042: T10P780C: 10x92B sig 7e170000 const, raw lencode exact l16, M5 b56,88,89,90,91 */
    if ((288195) <= (n) && (n) <= (288204)) {
        off = (((n) - (288195)));
        if ((paylen) != (92)) {
            return failf("T10P780C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P780C lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P780MC + (off) * 5), 5) == 0))) {
            return failf("T10P780C mtab");
        }
        for (long _i3669 = 0; _i3669 < _T10P780CC_N; _i3669++) {
            b = _T10P780CC[_i3669][0]; v = _T10P780CC[_i3669][1];
            if (((pay[b])) != (v)) {
                return failf("T10P780C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P780C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233057: T10P780Q: 4x92B sig ff490100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((288205) <= (n) && (n) <= (288208)) {
        off = (((n) - (288205)));
        if ((paylen) != (92)) {
            return failf("T10P780Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P780Q lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P780MQ + (off) * 6), 6) == 0))) {
            return failf("T10P780Q mtab");
        }
        for (long _i3670 = 0; _i3670 < _T10P780CQ_N; _i3670++) {
            b = _T10P780CQ[_i3670][0]; v = _T10P780CQ[_i3670][1];
            if (((pay[b])) != (v)) {
                return failf("T10P780Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P780Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233072: T10P780Q2: 4x92B sig 0f4a0100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((288209) <= (n) && (n) <= (288212)) {
        off = (((n) - (288209)));
        if ((paylen) != (92)) {
            return failf("T10P780Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P780Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P780MQ2 + (off) * 6), 6) == 0))) {
            return failf("T10P780Q2 mtab");
        }
        for (long _i3671 = 0; _i3671 < _T10P780CQ2_N; _i3671++) {
            b = _T10P780CQ2[_i3671][0]; v = _T10P780CQ2[_i3671][1];
            if (((pay[b])) != (v)) {
                return failf("T10P780Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P780Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233087: T10P780Q3: IDENTICAL literal 92B (sig 8f700100) */
    if ((288213) <= (n) && (n) <= (288213)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P780SQ3);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P780Q3 const");
        }
        printf("CLOSED T10P780Q3 N=%ld off=%ld\n", (long)(n), (long)(((n) - (288213))));
        return 0;
    }

    /* T233092: T10P780Q4: 7x92B sig 9f700100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((288214) <= (n) && (n) <= (288220)) {
        off = (((n) - (288214)));
        if ((paylen) != (92)) {
            return failf("T10P780Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P780Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P780MQ4 + (off) * 6), 6) == 0))) {
            return failf("T10P780Q4 mtab");
        }
        for (long _i3672 = 0; _i3672 < _T10P780CQ4_N; _i3672++) {
            b = _T10P780CQ4[_i3672][0]; v = _T10P780CQ4[_i3672][1];
            if (((pay[b])) != (v)) {
                return failf("T10P780Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P780Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233107: T10P780Q5: 4x92B sig ff490100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((288221) <= (n) && (n) <= (288224)) {
        off = (((n) - (288221)));
        if ((paylen) != (92)) {
            return failf("T10P780Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P780Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P780MQ5 + (off) * 6), 6) == 0))) {
            return failf("T10P780Q5 mtab");
        }
        for (long _i3673 = 0; _i3673 < _T10P780CQ5_N; _i3673++) {
            b = _T10P780CQ5[_i3673][0]; v = _T10P780CQ5[_i3673][1];
            if (((pay[b])) != (v)) {
                return failf("T10P780Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P780Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233122: T10P780Q6: 4x92B sig 0f4a0100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((288225) <= (n) && (n) <= (288228)) {
        off = (((n) - (288225)));
        if ((paylen) != (92)) {
            return failf("T10P780Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P780Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P780MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P780Q6 mtab");
        }
        for (long _i3674 = 0; _i3674 < _T10P780CQ6_N; _i3674++) {
            b = _T10P780CQ6[_i3674][0]; v = _T10P780CQ6[_i3674][1];
            if (((pay[b])) != (v)) {
                return failf("T10P780Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P780Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233137: T10P780Q7: IDENTICAL literal 92B (sig 8f700100) */
    if ((288229) <= (n) && (n) <= (288229)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P780SQ7);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P780Q7 const");
        }
        printf("CLOSED T10P780Q7 N=%ld off=%ld\n", (long)(n), (long)(((n) - (288229))));
        return 0;
    }

    /* T233142: T10P780Q8: 7x92B sig 9f700100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((288230) <= (n) && (n) <= (288236)) {
        off = (((n) - (288230)));
        if ((paylen) != (92)) {
            return failf("T10P780Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P780Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P780MQ8 + (off) * 6), 6) == 0))) {
            return failf("T10P780Q8 mtab");
        }
        for (long _i3675 = 0; _i3675 < _T10P780CQ8_N; _i3675++) {
            b = _T10P780CQ8[_i3675][0]; v = _T10P780CQ8[_i3675][1];
            if (((pay[b])) != (v)) {
                return failf("T10P780Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P780Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233157: T10P780Q9: 4x92B sig ff490100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((288237) <= (n) && (n) <= (288240)) {
        off = (((n) - (288237)));
        if ((paylen) != (92)) {
            return failf("T10P780Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P780Q9 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P780MQ9 + (off) * 6), 6) == 0))) {
            return failf("T10P780Q9 mtab");
        }
        for (long _i3676 = 0; _i3676 < _T10P780CQ9_N; _i3676++) {
            b = _T10P780CQ9[_i3676][0]; v = _T10P780CQ9[_i3676][1];
            if (((pay[b])) != (v)) {
                return failf("T10P780Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P780Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233172: T10P780Q10: 4x92B sig 0f4a0100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((288241) <= (n) && (n) <= (288244)) {
        off = (((n) - (288241)));
        if ((paylen) != (92)) {
            return failf("T10P780Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P780Q10 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P780MQ10 + (off) * 6), 6) == 0))) {
            return failf("T10P780Q10 mtab");
        }
        for (long _i3677 = 0; _i3677 < _T10P780CQ10_N; _i3677++) {
            b = _T10P780CQ10[_i3677][0]; v = _T10P780CQ10[_i3677][1];
            if (((pay[b])) != (v)) {
                return failf("T10P780Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P780Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233187: T10P780Q11: IDENTICAL literal 92B (sig 8f700100) */
    if ((288245) <= (n) && (n) <= (288245)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P780SQ11);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P780Q11 const");
        }
        printf("CLOSED T10P780Q11 N=%ld off=%ld\n", (long)(n), (long)(((n) - (288245))));
        return 0;
    }

    /* T233192: T10P780Q12: 7x92B sig 9f700100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((288246) <= (n) && (n) <= (288252)) {
        off = (((n) - (288246)));
        if ((paylen) != (92)) {
            return failf("T10P780Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P780Q12 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P780MQ12 + (off) * 6), 6) == 0))) {
            return failf("T10P780Q12 mtab");
        }
        for (long _i3678 = 0; _i3678 < _T10P780CQ12_N; _i3678++) {
            b = _T10P780CQ12[_i3678][0]; v = _T10P780CQ12[_i3678][1];
            if (((pay[b])) != (v)) {
                return failf("T10P780Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P780Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233207: T10P780Q13: 4x92B sig ff490100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((288253) <= (n) && (n) <= (288256)) {
        off = (((n) - (288253)));
        if ((paylen) != (92)) {
            return failf("T10P780Q13 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P780Q13 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P780MQ13 + (off) * 6), 6) == 0))) {
            return failf("T10P780Q13 mtab");
        }
        for (long _i3679 = 0; _i3679 < _T10P780CQ13_N; _i3679++) {
            b = _T10P780CQ13[_i3679][0]; v = _T10P780CQ13[_i3679][1];
            if (((pay[b])) != (v)) {
                return failf("T10P780Q13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P780Q13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233222: T10P780Q14: 4x92B sig 0f4a0100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((288257) <= (n) && (n) <= (288260)) {
        off = (((n) - (288257)));
        if ((paylen) != (92)) {
            return failf("T10P780Q14 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P780Q14 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P780MQ14 + (off) * 6), 6) == 0))) {
            return failf("T10P780Q14 mtab");
        }
        for (long _i3680 = 0; _i3680 < _T10P780CQ14_N; _i3680++) {
            b = _T10P780CQ14[_i3680][0]; v = _T10P780CQ14[_i3680][1];
            if (((pay[b])) != (v)) {
                return failf("T10P780Q14 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P780Q14 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233237: T10P780Q15: IDENTICAL literal 92B (sig 8f700100) */
    if ((288261) <= (n) && (n) <= (288261)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P780SQ15);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P780Q15 const");
        }
        printf("CLOSED T10P780Q15 N=%ld off=%ld\n", (long)(n), (long)(((n) - (288261))));
        return 0;
    }

    /* T233242: T10P780Q16: 7x92B sig 9f700100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((288262) <= (n) && (n) <= (288268)) {
        off = (((n) - (288262)));
        if ((paylen) != (92)) {
            return failf("T10P780Q16 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P780Q16 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P780MQ16 + (off) * 6), 6) == 0))) {
            return failf("T10P780Q16 mtab");
        }
        for (long _i3681 = 0; _i3681 < _T10P780CQ16_N; _i3681++) {
            b = _T10P780CQ16[_i3681][0]; v = _T10P780CQ16[_i3681][1];
            if (((pay[b])) != (v)) {
                return failf("T10P780Q16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P780Q16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233257: T10P780R: 256x92B sig multi(4) const, raw lencode exact l16, M7 b16,17,18,84,85,86,87 + R8 b0,1,10,11,80,81,82,83 by row */
    if ((288269) <= (n) && (n) <= (288524)) {
        off = (((n) - (288269)));
        if ((paylen) != (92)) {
            return failf("T10P780R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P780R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P780MR + (m) * 7), 7) == 0))) {
            return failf("T10P780R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P780RR + (q) * 8), 8) == 0))) {
            return failf("T10P780R rtab");
        }
        for (long _i3682 = 0; _i3682 < _T10P780CR_N; _i3682++) {
            b = _T10P780CR[_i3682][0]; v = _T10P780CR[_i3682][1];
            if (((pay[b])) != (v)) {
                return failf("T10P780R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P780R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233277: T10P7810 singleton 92B (sig 0b000000) */
    if ((n) == (288525)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P781S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7810 const");
        }
        printf("CLOSED T10P7810 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T233282: T10P7811 singleton 92B (sig 68170000) */
    if ((n) == (288526)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P781S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7811 const");
        }
        printf("CLOSED T10P7811 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T233287: T10P781A: 16x92B sig c8770100 const, raw lencode exact l16, M10 b24,25,26,27,28,29,84,85,86,87 */
    if ((288527) <= (n) && (n) <= (288542)) {
        off = (((n) - (288527)));
        if ((paylen) != (92)) {
            return failf("T10P781A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P781A lencode");
        }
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
        if (!((memcmp(_s0, (_hg__T10P781MA + (off) * 10), 10) == 0))) {
            return failf("T10P781A mtab");
        }
        for (long _i3683 = 0; _i3683 < _T10P781CA_N; _i3683++) {
            b = _T10P781CA[_i3683][0]; v = _T10P781CA[_i3683][1];
            if (((pay[b])) != (v)) {
                return failf("T10P781A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P781A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233303: T10P781C: 10x92B sig 68170000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((288543) <= (n) && (n) <= (288552)) {
        off = (((n) - (288543)));
        if ((paylen) != (92)) {
            return failf("T10P781C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P781C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P781MC + (off) * 4), 4) == 0))) {
            return failf("T10P781C mtab");
        }
        for (long _i3684 = 0; _i3684 < _T10P781CC_N; _i3684++) {
            b = _T10P781CC[_i3684][0]; v = _T10P781CC[_i3684][1];
            if (((pay[b])) != (v)) {
                return failf("T10P781C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P781C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233317: T10P781Q: 64x92B sig c8770100 const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((288553) <= (n) && (n) <= (288616)) {
        off = (((n) - (288553)));
        if ((paylen) != (92)) {
            return failf("T10P781Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P781Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P781MQ + (m) * 7), 7) == 0))) {
            return failf("T10P781Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P781RQ + (q) * 4), 4) == 0))) {
            return failf("T10P781Q rtab");
        }
        for (long _i3685 = 0; _i3685 < _T10P781CQ_N; _i3685++) {
            b = _T10P781CQ[_i3685][0]; v = _T10P781CQ[_i3685][1];
            if (((pay[b])) != (v)) {
                return failf("T10P781Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P781Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233336: T10P781R: 256x92B sig multi(32) const, raw lencode exact l16, M9 b0,1,22,23,39,84,85,86,87 + R7 b32,33,34,80,81,82,83 by row */
    if ((288617) <= (n) && (n) <= (288872)) {
        off = (((n) - (288617)));
        if ((paylen) != (92)) {
            return failf("T10P781R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P781R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P781MR + (m) * 9), 9) == 0))) {
            return failf("T10P781R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P781RR + (q) * 7), 7) == 0))) {
            return failf("T10P781R rtab");
        }
        for (long _i3686 = 0; _i3686 < _T10P781CR_N; _i3686++) {
            b = _T10P781CR[_i3686][0]; v = _T10P781CR[_i3686][1];
            if (((pay[b])) != (v)) {
                return failf("T10P781R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P781R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233357: T10P7820 singleton 92B (sig 0b000000) */
    if ((n) == (288873)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P782S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7820 const");
        }
        printf("CLOSED T10P7820 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T233362: T10P7821 singleton 92B (sig 68170000) */
    if ((n) == (288874)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P782S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7821 const");
        }
        printf("CLOSED T10P7821 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T233367: T10P782A: 16x92B sig 88410100 const, raw lencode exact l16, M8 b44,45,46,47,84,85,86,87 */
    if ((288875) <= (n) && (n) <= (288890)) {
        off = (((n) - (288875)));
        if ((paylen) != (92)) {
            return failf("T10P782A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P782A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P782MA + (off) * 8), 8) == 0))) {
            return failf("T10P782A mtab");
        }
        for (long _i3687 = 0; _i3687 < _T10P782CA_N; _i3687++) {
            b = _T10P782CA[_i3687][0]; v = _T10P782CA[_i3687][1];
            if (((pay[b])) != (v)) {
                return failf("T10P782A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P782A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233382: T10P782C: 10x92B sig 68170000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((288891) <= (n) && (n) <= (288900)) {
        off = (((n) - (288891)));
        if ((paylen) != (92)) {
            return failf("T10P782C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P782C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P782MC + (off) * 4), 4) == 0))) {
            return failf("T10P782C mtab");
        }
        for (long _i3688 = 0; _i3688 < _T10P782CC_N; _i3688++) {
            b = _T10P782CC[_i3688][0]; v = _T10P782CC[_i3688][1];
            if (((pay[b])) != (v)) {
                return failf("T10P782C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P782C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233396: T10P782Q: 64x92B sig 88410100 const, raw lencode exact l16, M9 b42,52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((288901) <= (n) && (n) <= (288964)) {
        off = (((n) - (288901)));
        if ((paylen) != (92)) {
            return failf("T10P782Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P782Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P782MQ + (m) * 9), 9) == 0))) {
            return failf("T10P782Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P782RQ + (q) * 4), 4) == 0))) {
            return failf("T10P782Q rtab");
        }
        for (long _i3689 = 0; _i3689 < _T10P782CQ_N; _i3689++) {
            b = _T10P782CQ[_i3689][0]; v = _T10P782CQ[_i3689][1];
            if (((pay[b])) != (v)) {
                return failf("T10P782Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P782Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233416: T10P782R: 256x92B sig 86181400 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 + R9 b42,52,53,54,55,80,81,82,83 by row */
    if ((288965) <= (n) && (n) <= (289220)) {
        off = (((n) - (288965)));
        if ((paylen) != (92)) {
            return failf("T10P782R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P782R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P782MR + (m) * 8), 8) == 0))) {
            return failf("T10P782R mtab");
        }
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P782RR + (q) * 9), 9) == 0))) {
            return failf("T10P782R rtab");
        }
        for (long _i3690 = 0; _i3690 < _T10P782CR_N; _i3690++) {
            b = _T10P782CR[_i3690][0]; v = _T10P782CR[_i3690][1];
            if (((pay[b])) != (v)) {
                return failf("T10P782R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P782R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233437: T10P7830 singleton 92B (sig 0b000000) */
    if ((n) == (289221)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P783S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7830 const");
        }
        printf("CLOSED T10P7830 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T233442: T10P7831 singleton 92B (sig 56170000) */
    if ((n) == (289222)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P783S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7831 const");
        }
        printf("CLOSED T10P7831 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T233447: T10P783A: 2x92B sig 6f490100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((289223) <= (n) && (n) <= (289224)) {
        off = (((n) - (289223)));
        if ((paylen) != (92)) {
            return failf("T10P783A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P783A lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P783MA + (off) * 6), 6) == 0))) {
            return failf("T10P783A mtab");
        }
        for (long _i3691 = 0; _i3691 < _T10P783CA_N; _i3691++) {
            b = _T10P783CA[_i3691][0]; v = _T10P783CA[_i3691][1];
            if (((pay[b])) != (v)) {
                return failf("T10P783A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P783A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233462: T10P783A2: 6x92B sig 7f490100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((289225) <= (n) && (n) <= (289230)) {
        off = (((n) - (289225)));
        if ((paylen) != (92)) {
            return failf("T10P783A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P783A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P783MA2 + (off) * 6), 6) == 0))) {
            return failf("T10P783A2 mtab");
        }
        for (long _i3692 = 0; _i3692 < _T10P783CA2_N; _i3692++) {
            b = _T10P783CA2[_i3692][0]; v = _T10P783CA2[_i3692][1];
            if (((pay[b])) != (v)) {
                return failf("T10P783A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P783A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233477: T10P783A3: IDENTICAL literal 92B (sig 8f490100) */
    if ((289231) <= (n) && (n) <= (289231)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P783SA3);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P783A3 const");
        }
        printf("CLOSED T10P783A3 N=%ld off=%ld\n", (long)(n), (long)(((n) - (289231))));
        return 0;
    }

    /* T233482: T10P783A4: 5x92B sig 5f410100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((289232) <= (n) && (n) <= (289236)) {
        off = (((n) - (289232)));
        if ((paylen) != (92)) {
            return failf("T10P783A4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P783A4 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P783MA4 + (off) * 6), 6) == 0))) {
            return failf("T10P783A4 mtab");
        }
        for (long _i3693 = 0; _i3693 < _T10P783CA4_N; _i3693++) {
            b = _T10P783CA4[_i3693][0]; v = _T10P783CA4[_i3693][1];
            if (((pay[b])) != (v)) {
                return failf("T10P783A4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P783A4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233497: T10P783A5: 2x92B sig 6f410100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((289237) <= (n) && (n) <= (289238)) {
        off = (((n) - (289237)));
        if ((paylen) != (92)) {
            return failf("T10P783A5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P783A5 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P783MA5 + (off) * 6), 6) == 0))) {
            return failf("T10P783A5 mtab");
        }
        for (long _i3694 = 0; _i3694 < _T10P783CA5_N; _i3694++) {
            b = _T10P783CA5[_i3694][0]; v = _T10P783CA5[_i3694][1];
            if (((pay[b])) != (v)) {
                return failf("T10P783A5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P783A5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233512: T10P783C: 10x92B sig 4b170000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((289239) <= (n) && (n) <= (289248)) {
        off = (((n) - (289239)));
        if ((paylen) != (92)) {
            return failf("T10P783C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P783C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P783MC + (off) * 4), 4) == 0))) {
            return failf("T10P783C mtab");
        }
        for (long _i3695 = 0; _i3695 < _T10P783CC_N; _i3695++) {
            b = _T10P783CC[_i3695][0]; v = _T10P783CC[_i3695][1];
            if (((pay[b])) != (v)) {
                return failf("T10P783C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P783C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233526: T10P783Q: 13x92B sig 4b7c0100 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((289249) <= (n) && (n) <= (289261)) {
        off = (((n) - (289249)));
        if ((paylen) != (92)) {
            return failf("T10P783Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P783Q lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P783MQ + (off) * 7), 7) == 0))) {
            return failf("T10P783Q mtab");
        }
        for (long _i3696 = 0; _i3696 < _T10P783CQ_N; _i3696++) {
            b = _T10P783CQ[_i3696][0]; v = _T10P783CQ[_i3696][1];
            if (((pay[b])) != (v)) {
                return failf("T10P783Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P783Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233541: T10P783Q2: 3x92B sig 6b7c0100 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((289262) <= (n) && (n) <= (289264)) {
        off = (((n) - (289262)));
        if ((paylen) != (92)) {
            return failf("T10P783Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P783Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P783MQ2 + (off) * 6), 6) == 0))) {
            return failf("T10P783Q2 mtab");
        }
        for (long _i3697 = 0; _i3697 < _T10P783CQ2_N; _i3697++) {
            b = _T10P783CQ2[_i3697][0]; v = _T10P783CQ2[_i3697][1];
            if (((pay[b])) != (v)) {
                return failf("T10P783Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P783Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233556: T10P783Q3: 13x92B sig 4b7c0100 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((289265) <= (n) && (n) <= (289277)) {
        off = (((n) - (289265)));
        if ((paylen) != (92)) {
            return failf("T10P783Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P783Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P783MQ3 + (off) * 7), 7) == 0))) {
            return failf("T10P783Q3 mtab");
        }
        for (long _i3698 = 0; _i3698 < _T10P783CQ3_N; _i3698++) {
            b = _T10P783CQ3[_i3698][0]; v = _T10P783CQ3[_i3698][1];
            if (((pay[b])) != (v)) {
                return failf("T10P783Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P783Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233571: T10P783Q4: 3x92B sig 6b7c0100 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((289278) <= (n) && (n) <= (289280)) {
        off = (((n) - (289278)));
        if ((paylen) != (92)) {
            return failf("T10P783Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P783Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P783MQ4 + (off) * 6), 6) == 0))) {
            return failf("T10P783Q4 mtab");
        }
        for (long _i3699 = 0; _i3699 < _T10P783CQ4_N; _i3699++) {
            b = _T10P783CQ4[_i3699][0]; v = _T10P783CQ4[_i3699][1];
            if (((pay[b])) != (v)) {
                return failf("T10P783Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P783Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233586: T10P783Q5: 13x92B sig 4b7c0100 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((289281) <= (n) && (n) <= (289293)) {
        off = (((n) - (289281)));
        if ((paylen) != (92)) {
            return failf("T10P783Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P783Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P783MQ5 + (off) * 7), 7) == 0))) {
            return failf("T10P783Q5 mtab");
        }
        for (long _i3700 = 0; _i3700 < _T10P783CQ5_N; _i3700++) {
            b = _T10P783CQ5[_i3700][0]; v = _T10P783CQ5[_i3700][1];
            if (((pay[b])) != (v)) {
                return failf("T10P783Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P783Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233601: T10P783Q6: 3x92B sig 6b7c0100 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((289294) <= (n) && (n) <= (289296)) {
        off = (((n) - (289294)));
        if ((paylen) != (92)) {
            return failf("T10P783Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P783Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P783MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P783Q6 mtab");
        }
        for (long _i3701 = 0; _i3701 < _T10P783CQ6_N; _i3701++) {
            b = _T10P783CQ6[_i3701][0]; v = _T10P783CQ6[_i3701][1];
            if (((pay[b])) != (v)) {
                return failf("T10P783Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P783Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233616: T10P783Q7: 13x92B sig 4b7c0100 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((289297) <= (n) && (n) <= (289309)) {
        off = (((n) - (289297)));
        if ((paylen) != (92)) {
            return failf("T10P783Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P783Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P783MQ7 + (off) * 7), 7) == 0))) {
            return failf("T10P783Q7 mtab");
        }
        for (long _i3702 = 0; _i3702 < _T10P783CQ7_N; _i3702++) {
            b = _T10P783CQ7[_i3702][0]; v = _T10P783CQ7[_i3702][1];
            if (((pay[b])) != (v)) {
                return failf("T10P783Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P783Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233631: T10P783Q8: 3x92B sig 6b7c0100 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((289310) <= (n) && (n) <= (289312)) {
        off = (((n) - (289310)));
        if ((paylen) != (92)) {
            return failf("T10P783Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P783Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P783MQ8 + (off) * 6), 6) == 0))) {
            return failf("T10P783Q8 mtab");
        }
        for (long _i3703 = 0; _i3703 < _T10P783CQ8_N; _i3703++) {
            b = _T10P783CQ8[_i3703][0]; v = _T10P783CQ8[_i3703][1];
            if (((pay[b])) != (v)) {
                return failf("T10P783Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P783Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233646: T10P783R: 256x92B sig multi(2) const, raw lencode exact l16, M7 b20,21,22,84,85,86,87 + R9 b0,12,13,14,15,80,81,82,83 by row */
    if ((289313) <= (n) && (n) <= (289568)) {
        off = (((n) - (289313)));
        if ((paylen) != (92)) {
            return failf("T10P783R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P783R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P783MR + (m) * 7), 7) == 0))) {
            return failf("T10P783R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[12]));
        _s0[2] = (uint8_t)((pay[13]));
        _s0[3] = (uint8_t)((pay[14]));
        _s0[4] = (uint8_t)((pay[15]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P783RR + (q) * 9), 9) == 0))) {
            return failf("T10P783R rtab");
        }
        for (long _i3704 = 0; _i3704 < _T10P783CR_N; _i3704++) {
            b = _T10P783CR[_i3704][0]; v = _T10P783CR[_i3704][1];
            if (((pay[b])) != (v)) {
                return failf("T10P783R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P783R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233667: T10P7840 singleton 92B (sig 0b000000) */
    if ((n) == (289569)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P784S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7840 const");
        }
        printf("CLOSED T10P7840 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T233672: T10P7841 singleton 92B (sig 8a170000) */
    if ((n) == (289570)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P784S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7841 const");
        }
        printf("CLOSED T10P7841 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T233677: T10P784A: 16x92B sig 8a780100 const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 */
    if ((289571) <= (n) && (n) <= (289586)) {
        off = (((n) - (289571)));
        if ((paylen) != (92)) {
            return failf("T10P784A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P784A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P784MA + (off) * 7), 7) == 0))) {
            return failf("T10P784A mtab");
        }
        for (long _i3705 = 0; _i3705 < _T10P784CA_N; _i3705++) {
            b = _T10P784CA[_i3705][0]; v = _T10P784CA[_i3705][1];
            if (((pay[b])) != (v)) {
                return failf("T10P784A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P784A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233692: T10P784C: 10x92B sig 8a170000 const, raw lencode exact l16, M5 b32,88,89,90,91 */
    if ((289587) <= (n) && (n) <= (289596)) {
        off = (((n) - (289587)));
        if ((paylen) != (92)) {
            return failf("T10P784C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P784C lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P784MC + (off) * 5), 5) == 0))) {
            return failf("T10P784C mtab");
        }
        for (long _i3706 = 0; _i3706 < _T10P784CC_N; _i3706++) {
            b = _T10P784CC[_i3706][0]; v = _T10P784CC[_i3706][1];
            if (((pay[b])) != (v)) {
                return failf("T10P784C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P784C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233707: T10P784Q: 64x92B sig 8a600100 const, raw lencode exact l16, M7 b32,33,39,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((289597) <= (n) && (n) <= (289660)) {
        off = (((n) - (289597)));
        if ((paylen) != (92)) {
            return failf("T10P784Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P784Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P784MQ + (m) * 7), 7) == 0))) {
            return failf("T10P784Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P784RQ + (q) * 4), 4) == 0))) {
            return failf("T10P784Q rtab");
        }
        for (long _i3707 = 0; _i3707 < _T10P784CQ_N; _i3707++) {
            b = _T10P784CQ[_i3707][0]; v = _T10P784CQ[_i3707][1];
            if (((pay[b])) != (v)) {
                return failf("T10P784Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P784Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233726: T10P784R: 256x92B sig 8aa01700 const, raw lencode exact l16, M7 b44,45,46,80,81,82,83 + R6 b36,37,84,85,86,87 by row */
    if ((289661) <= (n) && (n) <= (289916)) {
        off = (((n) - (289661)));
        if ((paylen) != (92)) {
            return failf("T10P784R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P784R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P784MR + (m) * 7), 7) == 0))) {
            return failf("T10P784R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P784RR + (q) * 6), 6) == 0))) {
            return failf("T10P784R rtab");
        }
        for (long _i3708 = 0; _i3708 < _T10P784CR_N; _i3708++) {
            b = _T10P784CR[_i3708][0]; v = _T10P784CR[_i3708][1];
            if (((pay[b])) != (v)) {
                return failf("T10P784R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P784R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233746: T10P7850 singleton 92B (sig 0a000000) */
    if ((n) == (289917)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P785S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7850 const");
        }
        printf("CLOSED T10P7850 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T233751: T10P7851 singleton 92B (sig 8a170000) */
    if ((n) == (289918)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P785S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7851 const");
        }
        printf("CLOSED T10P7851 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T233756: T10P785A: 16x92B sig 0a440100 const, raw lencode exact l16, M7 b52,53,54,84,85,86,87 */
    if ((289919) <= (n) && (n) <= (289934)) {
        off = (((n) - (289919)));
        if ((paylen) != (92)) {
            return failf("T10P785A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P785A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P785MA + (off) * 7), 7) == 0))) {
            return failf("T10P785A mtab");
        }
        for (long _i3709 = 0; _i3709 < _T10P785CA_N; _i3709++) {
            b = _T10P785CA[_i3709][0]; v = _T10P785CA[_i3709][1];
            if (((pay[b])) != (v)) {
                return failf("T10P785A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P785A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233771: T10P785C: 10x92B sig 8a170000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((289935) <= (n) && (n) <= (289944)) {
        off = (((n) - (289935)));
        if ((paylen) != (92)) {
            return failf("T10P785C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P785C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P785MC + (off) * 4), 4) == 0))) {
            return failf("T10P785C mtab");
        }
        for (long _i3710 = 0; _i3710 < _T10P785CC_N; _i3710++) {
            b = _T10P785CC[_i3710][0]; v = _T10P785CC[_i3710][1];
            if (((pay[b])) != (v)) {
                return failf("T10P785C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P785C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233785: T10P785Q: 64x92B sig a5780100 const, raw lencode exact l16, M7 b56,57,58,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((289945) <= (n) && (n) <= (290008)) {
        off = (((n) - (289945)));
        if ((paylen) != (92)) {
            return failf("T10P785Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P785Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P785MQ + (m) * 7), 7) == 0))) {
            return failf("T10P785Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P785RQ + (q) * 4), 4) == 0))) {
            return failf("T10P785Q rtab");
        }
        for (long _i3711 = 0; _i3711 < _T10P785CQ_N; _i3711++) {
            b = _T10P785CQ[_i3711][0]; v = _T10P785CQ[_i3711][1];
            if (((pay[b])) != (v)) {
                return failf("T10P785Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P785Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233804: T10P785R: 256x92B sig multi(48) const, raw lencode exact l16, M9 b0,10,11,12,13,80,81,82,83 + R7 b56,57,58,84,85,86,87 by row */
    if ((290009) <= (n) && (n) <= (290264)) {
        off = (((n) - (290009)));
        if ((paylen) != (92)) {
            return failf("T10P785R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P785R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P785MR + (m) * 9), 9) == 0))) {
            return failf("T10P785R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P785RR + (q) * 7), 7) == 0))) {
            return failf("T10P785R rtab");
        }
        for (long _i3712 = 0; _i3712 < _T10P785CR_N; _i3712++) {
            b = _T10P785CR[_i3712][0]; v = _T10P785CR[_i3712][1];
            if (((pay[b])) != (v)) {
                return failf("T10P785R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P785R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233825: T10P7860 singleton 92B (sig 0e000000) */
    if ((n) == (290265)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P786S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7860 const");
        }
        printf("CLOSED T10P7860 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T233830: T10P7861 singleton 92B (sig ad1c0000) */
    if ((n) == (290266)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P786S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7861 const");
        }
        printf("CLOSED T10P7861 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T233835: T10P786A: 16x92B sig 6d860100 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((290267) <= (n) && (n) <= (290282)) {
        off = (((n) - (290267)));
        if ((paylen) != (92)) {
            return failf("T10P786A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P786A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P786MA + (off) * 8), 8) == 0))) {
            return failf("T10P786A mtab");
        }
        for (long _i3713 = 0; _i3713 < _T10P786CA_N; _i3713++) {
            b = _T10P786CA[_i3713][0]; v = _T10P786CA[_i3713][1];
            if (((pay[b])) != (v)) {
                return failf("T10P786A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P786A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233850: T10P786C: 10x92B sig 28180000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((290283) <= (n) && (n) <= (290292)) {
        off = (((n) - (290283)));
        if ((paylen) != (92)) {
            return failf("T10P786C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P786C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P786MC + (off) * 4), 4) == 0))) {
            return failf("T10P786C mtab");
        }
        for (long _i3714 = 0; _i3714 < _T10P786CC_N; _i3714++) {
            b = _T10P786CC[_i3714][0]; v = _T10P786CC[_i3714][1];
            if (((pay[b])) != (v)) {
                return failf("T10P786C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P786C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233864: T10P786Q: 64x92B sig e8830100 const, raw lencode exact l16, M7 b24,25,26,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((290293) <= (n) && (n) <= (290356)) {
        off = (((n) - (290293)));
        if ((paylen) != (92)) {
            return failf("T10P786Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P786Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P786MQ + (m) * 7), 7) == 0))) {
            return failf("T10P786Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P786RQ + (q) * 4), 4) == 0))) {
            return failf("T10P786Q rtab");
        }
        for (long _i3715 = 0; _i3715 < _T10P786CQ_N; _i3715++) {
            b = _T10P786CQ[_i3715][0]; v = _T10P786CQ[_i3715][1];
            if (((pay[b])) != (v)) {
                return failf("T10P786Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P786Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233883: T10P786R: 256x92B sig 083e1800 const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 + R7 b24,25,26,80,81,82,83 by row */
    if ((290357) <= (n) && (n) <= (290612)) {
        off = (((n) - (290357)));
        if ((paylen) != (92)) {
            return failf("T10P786R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P786R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P786MR + (m) * 7), 7) == 0))) {
            return failf("T10P786R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P786RR + (q) * 7), 7) == 0))) {
            return failf("T10P786R rtab");
        }
        for (long _i3716 = 0; _i3716 < _T10P786CR_N; _i3716++) {
            b = _T10P786CR[_i3716][0]; v = _T10P786CR[_i3716][1];
            if (((pay[b])) != (v)) {
                return failf("T10P786R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P786R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233903: T10P7870 singleton 92B (sig 0f000000) */
    if ((n) == (290613)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P787S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7870 const");
        }
        printf("CLOSED T10P7870 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T233908: T10P7871 singleton 92B (sig 28180000) */
    if ((n) == (290614)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P787S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7871 const");
        }
        printf("CLOSED T10P7871 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T233913: T10P787A: 16x92B sig 28ae0100 const, raw lencode exact l16, M8 b32,33,34,39,84,85,86,87 */
    if ((290615) <= (n) && (n) <= (290630)) {
        off = (((n) - (290615)));
        if ((paylen) != (92)) {
            return failf("T10P787A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P787A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P787MA + (off) * 8), 8) == 0))) {
            return failf("T10P787A mtab");
        }
        for (long _i3717 = 0; _i3717 < _T10P787CA_N; _i3717++) {
            b = _T10P787CA[_i3717][0]; v = _T10P787CA[_i3717][1];
            if (((pay[b])) != (v)) {
                return failf("T10P787A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P787A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233928: T10P787C: 10x92B sig 28180000 const, raw lencode exact l16, M6 b38,39,88,89,90,91 */
    if ((290631) <= (n) && (n) <= (290640)) {
        off = (((n) - (290631)));
        if ((paylen) != (92)) {
            return failf("T10P787C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P787C lencode");
        }
        _s0[0] = (uint8_t)((pay[38]));
        _s0[1] = (uint8_t)((pay[39]));
        _s0[2] = (uint8_t)((pay[88]));
        _s0[3] = (uint8_t)((pay[89]));
        _s0[4] = (uint8_t)((pay[90]));
        _s0[5] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P787MC + (off) * 6), 6) == 0))) {
            return failf("T10P787C mtab");
        }
        for (long _i3718 = 0; _i3718 < _T10P787CC_N; _i3718++) {
            b = _T10P787CC[_i3718][0]; v = _T10P787CC[_i3718][1];
            if (((pay[b])) != (v)) {
                return failf("T10P787C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P787C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233943: T10P787Q: 64x92B sig 28b30100 const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((290641) <= (n) && (n) <= (290704)) {
        off = (((n) - (290641)));
        if ((paylen) != (92)) {
            return failf("T10P787Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P787Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P787MQ + (m) * 9), 9) == 0))) {
            return failf("T10P787Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P787RQ + (q) * 4), 4) == 0))) {
            return failf("T10P787Q rtab");
        }
        for (long _i3719 = 0; _i3719 < _T10P787CQ_N; _i3719++) {
            b = _T10P787CQ[_i3719][0]; v = _T10P787CQ[_i3719][1];
            if (((pay[b])) != (v)) {
                return failf("T10P787Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P787Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233963: T10P787R: 256x92B sig 28331800 const, raw lencode exact l16, M8 b51,52,53,55,84,85,86,87 + R9 b44,45,46,47,48,80,81,82,83 by row */
    if ((290705) <= (n) && (n) <= (290960)) {
        off = (((n) - (290705)));
        if ((paylen) != (92)) {
            return failf("T10P787R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P787R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[51]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P787MR + (m) * 8), 8) == 0))) {
            return failf("T10P787R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P787RR + (q) * 9), 9) == 0))) {
            return failf("T10P787R rtab");
        }
        for (long _i3720 = 0; _i3720 < _T10P787CR_N; _i3720++) {
            b = _T10P787CR[_i3720][0]; v = _T10P787CR[_i3720][1];
            if (((pay[b])) != (v)) {
                return failf("T10P787R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P787R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T233984: T10P7880 singleton 92B (sig 0f000000) */
    if ((n) == (290961)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P788S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7880 const");
        }
        printf("CLOSED T10P7880 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T233989: T10P7881 singleton 92B (sig 28180000) */
    if ((n) == (290962)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P788S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7881 const");
        }
        printf("CLOSED T10P7881 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T233994: T10P788A: 16x92B sig 87820100 const, raw lencode exact l16, M7 b56,57,58,84,85,86,87 */
    if ((290963) <= (n) && (n) <= (290978)) {
        off = (((n) - (290963)));
        if ((paylen) != (92)) {
            return failf("T10P788A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P788A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P788MA + (off) * 7), 7) == 0))) {
            return failf("T10P788A mtab");
        }
        for (long _i3721 = 0; _i3721 < _T10P788CA_N; _i3721++) {
            b = _T10P788CA[_i3721][0]; v = _T10P788CA[_i3721][1];
            if (((pay[b])) != (v)) {
                return failf("T10P788A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P788A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234009: T10P788C: 10x92B sig ef1e0000 const, raw lencode exact l16, M5 b56,88,89,90,91 */
    if ((290979) <= (n) && (n) <= (290988)) {
        off = (((n) - (290979)));
        if ((paylen) != (92)) {
            return failf("T10P788C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P788C lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P788MC + (off) * 5), 5) == 0))) {
            return failf("T10P788C mtab");
        }
        for (long _i3722 = 0; _i3722 < _T10P788CC_N; _i3722++) {
            b = _T10P788CC[_i3722][0]; v = _T10P788CC[_i3722][1];
            if (((pay[b])) != (v)) {
                return failf("T10P788C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P788C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234024: T10P788Q: 2x92B sig dfd00100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((290989) <= (n) && (n) <= (290990)) {
        off = (((n) - (290989)));
        if ((paylen) != (92)) {
            return failf("T10P788Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P788Q lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P788MQ + (off) * 6), 6) == 0))) {
            return failf("T10P788Q mtab");
        }
        for (long _i3723 = 0; _i3723 < _T10P788CQ_N; _i3723++) {
            b = _T10P788CQ[_i3723][0]; v = _T10P788CQ[_i3723][1];
            if (((pay[b])) != (v)) {
                return failf("T10P788Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P788Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234039: T10P788Q2: 5x92B sig bfec0100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((290991) <= (n) && (n) <= (290995)) {
        off = (((n) - (290991)));
        if ((paylen) != (92)) {
            return failf("T10P788Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P788Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P788MQ2 + (off) * 6), 6) == 0))) {
            return failf("T10P788Q2 mtab");
        }
        for (long _i3724 = 0; _i3724 < _T10P788CQ2_N; _i3724++) {
            b = _T10P788CQ2[_i3724][0]; v = _T10P788CQ2[_i3724][1];
            if (((pay[b])) != (v)) {
                return failf("T10P788Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P788Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234054: T10P788Q3: 6x92B sig cfec0100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((290996) <= (n) && (n) <= (291001)) {
        off = (((n) - (290996)));
        if ((paylen) != (92)) {
            return failf("T10P788Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P788Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P788MQ3 + (off) * 6), 6) == 0))) {
            return failf("T10P788Q3 mtab");
        }
        for (long _i3725 = 0; _i3725 < _T10P788CQ3_N; _i3725++) {
            b = _T10P788CQ3[_i3725][0]; v = _T10P788CQ3[_i3725][1];
            if (((pay[b])) != (v)) {
                return failf("T10P788Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P788Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234069: T10P788Q4: IDENTICAL literal 92B (sig 5ff80100) */
    if ((291002) <= (n) && (n) <= (291002)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P788SQ4);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P788Q4 const");
        }
        printf("CLOSED T10P788Q4 N=%ld off=%ld\n", (long)(n), (long)(((n) - (291002))));
        return 0;
    }

    /* T234074: T10P788Q5: 2x92B sig 6ff80100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((291003) <= (n) && (n) <= (291004)) {
        off = (((n) - (291003)));
        if ((paylen) != (92)) {
            return failf("T10P788Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P788Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P788MQ5 + (off) * 6), 6) == 0))) {
            return failf("T10P788Q5 mtab");
        }
        for (long _i3726 = 0; _i3726 < _T10P788CQ5_N; _i3726++) {
            b = _T10P788CQ5[_i3726][0]; v = _T10P788CQ5[_i3726][1];
            if (((pay[b])) != (v)) {
                return failf("T10P788Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P788Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234089: T10P788Q6: 2x92B sig dfd00100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((291005) <= (n) && (n) <= (291006)) {
        off = (((n) - (291005)));
        if ((paylen) != (92)) {
            return failf("T10P788Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P788Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P788MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P788Q6 mtab");
        }
        for (long _i3727 = 0; _i3727 < _T10P788CQ6_N; _i3727++) {
            b = _T10P788CQ6[_i3727][0]; v = _T10P788CQ6[_i3727][1];
            if (((pay[b])) != (v)) {
                return failf("T10P788Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P788Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234104: T10P788Q7: 5x92B sig bfec0100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((291007) <= (n) && (n) <= (291011)) {
        off = (((n) - (291007)));
        if ((paylen) != (92)) {
            return failf("T10P788Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P788Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P788MQ7 + (off) * 6), 6) == 0))) {
            return failf("T10P788Q7 mtab");
        }
        for (long _i3728 = 0; _i3728 < _T10P788CQ7_N; _i3728++) {
            b = _T10P788CQ7[_i3728][0]; v = _T10P788CQ7[_i3728][1];
            if (((pay[b])) != (v)) {
                return failf("T10P788Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P788Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234119: T10P788Q8: 6x92B sig cfec0100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((291012) <= (n) && (n) <= (291017)) {
        off = (((n) - (291012)));
        if ((paylen) != (92)) {
            return failf("T10P788Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P788Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P788MQ8 + (off) * 6), 6) == 0))) {
            return failf("T10P788Q8 mtab");
        }
        for (long _i3729 = 0; _i3729 < _T10P788CQ8_N; _i3729++) {
            b = _T10P788CQ8[_i3729][0]; v = _T10P788CQ8[_i3729][1];
            if (((pay[b])) != (v)) {
                return failf("T10P788Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P788Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234134: T10P788Q9: IDENTICAL literal 92B (sig 5ff80100) */
    if ((291018) <= (n) && (n) <= (291018)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P788SQ9);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P788Q9 const");
        }
        printf("CLOSED T10P788Q9 N=%ld off=%ld\n", (long)(n), (long)(((n) - (291018))));
        return 0;
    }

    /* T234139: T10P788Q10: 2x92B sig 6ff80100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((291019) <= (n) && (n) <= (291020)) {
        off = (((n) - (291019)));
        if ((paylen) != (92)) {
            return failf("T10P788Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P788Q10 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P788MQ10 + (off) * 6), 6) == 0))) {
            return failf("T10P788Q10 mtab");
        }
        for (long _i3730 = 0; _i3730 < _T10P788CQ10_N; _i3730++) {
            b = _T10P788CQ10[_i3730][0]; v = _T10P788CQ10[_i3730][1];
            if (((pay[b])) != (v)) {
                return failf("T10P788Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P788Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234154: T10P788Q11: 2x92B sig dfd00100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((291021) <= (n) && (n) <= (291022)) {
        off = (((n) - (291021)));
        if ((paylen) != (92)) {
            return failf("T10P788Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P788Q11 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P788MQ11 + (off) * 6), 6) == 0))) {
            return failf("T10P788Q11 mtab");
        }
        for (long _i3731 = 0; _i3731 < _T10P788CQ11_N; _i3731++) {
            b = _T10P788CQ11[_i3731][0]; v = _T10P788CQ11[_i3731][1];
            if (((pay[b])) != (v)) {
                return failf("T10P788Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P788Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234169: T10P788Q12: 5x92B sig bfec0100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((291023) <= (n) && (n) <= (291027)) {
        off = (((n) - (291023)));
        if ((paylen) != (92)) {
            return failf("T10P788Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P788Q12 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P788MQ12 + (off) * 6), 6) == 0))) {
            return failf("T10P788Q12 mtab");
        }
        for (long _i3732 = 0; _i3732 < _T10P788CQ12_N; _i3732++) {
            b = _T10P788CQ12[_i3732][0]; v = _T10P788CQ12[_i3732][1];
            if (((pay[b])) != (v)) {
                return failf("T10P788Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P788Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234184: T10P788Q13: 6x92B sig cfec0100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((291028) <= (n) && (n) <= (291033)) {
        off = (((n) - (291028)));
        if ((paylen) != (92)) {
            return failf("T10P788Q13 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P788Q13 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P788MQ13 + (off) * 6), 6) == 0))) {
            return failf("T10P788Q13 mtab");
        }
        for (long _i3733 = 0; _i3733 < _T10P788CQ13_N; _i3733++) {
            b = _T10P788CQ13[_i3733][0]; v = _T10P788CQ13[_i3733][1];
            if (((pay[b])) != (v)) {
                return failf("T10P788Q13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P788Q13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234199: T10P788Q14: IDENTICAL literal 92B (sig 5ff80100) */
    if ((291034) <= (n) && (n) <= (291034)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P788SQ14);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P788Q14 const");
        }
        printf("CLOSED T10P788Q14 N=%ld off=%ld\n", (long)(n), (long)(((n) - (291034))));
        return 0;
    }

    /* T234204: T10P788Q15: 2x92B sig 6ff80100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((291035) <= (n) && (n) <= (291036)) {
        off = (((n) - (291035)));
        if ((paylen) != (92)) {
            return failf("T10P788Q15 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P788Q15 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P788MQ15 + (off) * 6), 6) == 0))) {
            return failf("T10P788Q15 mtab");
        }
        for (long _i3734 = 0; _i3734 < _T10P788CQ15_N; _i3734++) {
            b = _T10P788CQ15[_i3734][0]; v = _T10P788CQ15[_i3734][1];
            if (((pay[b])) != (v)) {
                return failf("T10P788Q15 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P788Q15 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234219: T10P788Q16: 2x92B sig dfd00100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((291037) <= (n) && (n) <= (291038)) {
        off = (((n) - (291037)));
        if ((paylen) != (92)) {
            return failf("T10P788Q16 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P788Q16 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P788MQ16 + (off) * 6), 6) == 0))) {
            return failf("T10P788Q16 mtab");
        }
        for (long _i3735 = 0; _i3735 < _T10P788CQ16_N; _i3735++) {
            b = _T10P788CQ16[_i3735][0]; v = _T10P788CQ16[_i3735][1];
            if (((pay[b])) != (v)) {
                return failf("T10P788Q16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P788Q16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234234: T10P788Q17: 5x92B sig bfec0100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((291039) <= (n) && (n) <= (291043)) {
        off = (((n) - (291039)));
        if ((paylen) != (92)) {
            return failf("T10P788Q17 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P788Q17 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P788MQ17 + (off) * 6), 6) == 0))) {
            return failf("T10P788Q17 mtab");
        }
        for (long _i3736 = 0; _i3736 < _T10P788CQ17_N; _i3736++) {
            b = _T10P788CQ17[_i3736][0]; v = _T10P788CQ17[_i3736][1];
            if (((pay[b])) != (v)) {
                return failf("T10P788Q17 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P788Q17 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234249: T10P788Q18: 6x92B sig cfec0100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((291044) <= (n) && (n) <= (291049)) {
        off = (((n) - (291044)));
        if ((paylen) != (92)) {
            return failf("T10P788Q18 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P788Q18 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P788MQ18 + (off) * 6), 6) == 0))) {
            return failf("T10P788Q18 mtab");
        }
        for (long _i3737 = 0; _i3737 < _T10P788CQ18_N; _i3737++) {
            b = _T10P788CQ18[_i3737][0]; v = _T10P788CQ18[_i3737][1];
            if (((pay[b])) != (v)) {
                return failf("T10P788Q18 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P788Q18 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234264: T10P788Q19: IDENTICAL literal 92B (sig 5ff80100) */
    if ((291050) <= (n) && (n) <= (291050)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P788SQ19);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P788Q19 const");
        }
        printf("CLOSED T10P788Q19 N=%ld off=%ld\n", (long)(n), (long)(((n) - (291050))));
        return 0;
    }

    /* T234269: T10P788Q20: 2x92B sig 6ff80100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((291051) <= (n) && (n) <= (291052)) {
        off = (((n) - (291051)));
        if ((paylen) != (92)) {
            return failf("T10P788Q20 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P788Q20 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P788MQ20 + (off) * 6), 6) == 0))) {
            return failf("T10P788Q20 mtab");
        }
        for (long _i3738 = 0; _i3738 < _T10P788CQ20_N; _i3738++) {
            b = _T10P788CQ20[_i3738][0]; v = _T10P788CQ20[_i3738][1];
            if (((pay[b])) != (v)) {
                return failf("T10P788Q20 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P788Q20 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234284: T10P788R: 256x92B sig multi(5) const, raw lencode exact l16, M8 b16,17,18,19,84,85,86,87 + R10 b0,1,10,11,12,13,80,81,82,83 by row */
    if ((291053) <= (n) && (n) <= (291308)) {
        off = (((n) - (291053)));
        if ((paylen) != (92)) {
            return failf("T10P788R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P788R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P788MR + (m) * 8), 8) == 0))) {
            return failf("T10P788R mtab");
        }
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
        if (!((memcmp(_s0, (_hg__T10P788RR + (q) * 10), 10) == 0))) {
            return failf("T10P788R rtab");
        }
        for (long _i3739 = 0; _i3739 < _T10P788CR_N; _i3739++) {
            b = _T10P788CR[_i3739][0]; v = _T10P788CR[_i3739][1];
            if (((pay[b])) != (v)) {
                return failf("T10P788R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P788R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234305: T10P7890 singleton 92B (sig 0f000000) */
    if ((n) == (291309)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P789S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7890 const");
        }
        printf("CLOSED T10P7890 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T234310: T10P7891 singleton 92B (sig f4180000) */
    if ((n) == (291310)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P789S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7891 const");
        }
        printf("CLOSED T10P7891 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T234315: T10P789A: 16x92B sig b48f0100 const, raw lencode exact l16, M7 b24,25,26,84,85,86,87 */
    if ((291311) <= (n) && (n) <= (291326)) {
        off = (((n) - (291311)));
        if ((paylen) != (92)) {
            return failf("T10P789A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P789A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P789MA + (off) * 7), 7) == 0))) {
            return failf("T10P789A mtab");
        }
        for (long _i3740 = 0; _i3740 < _T10P789CA_N; _i3740++) {
            b = _T10P789CA[_i3740][0]; v = _T10P789CA[_i3740][1];
            if (((pay[b])) != (v)) {
                return failf("T10P789A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P789A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234330: T10P789C: 10x92B sig f4180000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((291327) <= (n) && (n) <= (291336)) {
        off = (((n) - (291327)));
        if ((paylen) != (92)) {
            return failf("T10P789C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P789C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P789MC + (off) * 4), 4) == 0))) {
            return failf("T10P789C mtab");
        }
        for (long _i3741 = 0; _i3741 < _T10P789CC_N; _i3741++) {
            b = _T10P789CC[_i3741][0]; v = _T10P789CC[_i3741][1];
            if (((pay[b])) != (v)) {
                return failf("T10P789C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P789C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234344: T10P789Q: 64x92B sig b48f0100 const, raw lencode exact l16, M8 b32,33,34,35,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((291337) <= (n) && (n) <= (291400)) {
        off = (((n) - (291337)));
        if ((paylen) != (92)) {
            return failf("T10P789Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P789Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P789MQ + (m) * 8), 8) == 0))) {
            return failf("T10P789Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P789RQ + (q) * 4), 4) == 0))) {
            return failf("T10P789Q rtab");
        }
        for (long _i3742 = 0; _i3742 < _T10P789CQ_N; _i3742++) {
            b = _T10P789CQ[_i3742][0]; v = _T10P789CQ[_i3742][1];
            if (((pay[b])) != (v)) {
                return failf("T10P789Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P789Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234363: T10P789R: 256x92B sig multi(32) const, raw lencode exact l16, M10 b0,1,15,22,23,39,84,85,86,87 + R8 b32,33,34,35,80,81,82,83 by row */
    if ((291401) <= (n) && (n) <= (291656)) {
        off = (((n) - (291401)));
        if ((paylen) != (92)) {
            return failf("T10P789R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P789R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[39]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P789MR + (m) * 10), 10) == 0))) {
            return failf("T10P789R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P789RR + (q) * 8), 8) == 0))) {
            return failf("T10P789R rtab");
        }
        for (long _i3743 = 0; _i3743 < _T10P789CR_N; _i3743++) {
            b = _T10P789CR[_i3743][0]; v = _T10P789CR[_i3743][1];
            if (((pay[b])) != (v)) {
                return failf("T10P789R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P789R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234384: T10P7900 singleton 92B (sig 0e000000) */
    if ((n) == (291657)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P790S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7900 const");
        }
        printf("CLOSED T10P7900 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T234389: T10P7901 singleton 92B (sig f4180000) */
    if ((n) == (291658)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P790S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7901 const");
        }
        printf("CLOSED T10P7901 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T234394: T10P790A: 16x92B sig 74870100 const, raw lencode exact l16, M7 b44,45,46,84,85,86,87 */
    if ((291659) <= (n) && (n) <= (291674)) {
        off = (((n) - (291659)));
        if ((paylen) != (92)) {
            return failf("T10P790A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P790A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P790MA + (off) * 7), 7) == 0))) {
            return failf("T10P790A mtab");
        }
        for (long _i3744 = 0; _i3744 < _T10P790CA_N; _i3744++) {
            b = _T10P790CA[_i3744][0]; v = _T10P790CA[_i3744][1];
            if (((pay[b])) != (v)) {
                return failf("T10P790A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P790A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234409: T10P790C: 10x92B sig f4180000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((291675) <= (n) && (n) <= (291684)) {
        off = (((n) - (291675)));
        if ((paylen) != (92)) {
            return failf("T10P790C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P790C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P790MC + (off) * 4), 4) == 0))) {
            return failf("T10P790C mtab");
        }
        for (long _i3745 = 0; _i3745 < _T10P790CC_N; _i3745++) {
            b = _T10P790CC[_i3745][0]; v = _T10P790CC[_i3745][1];
            if (((pay[b])) != (v)) {
                return failf("T10P790C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P790C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234423: T10P790Q: 64x92B sig 74870100 const, raw lencode exact l16, M9 b42,52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((291685) <= (n) && (n) <= (291748)) {
        off = (((n) - (291685)));
        if ((paylen) != (92)) {
            return failf("T10P790Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P790Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P790MQ + (m) * 9), 9) == 0))) {
            return failf("T10P790Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P790RQ + (q) * 4), 4) == 0))) {
            return failf("T10P790Q rtab");
        }
        for (long _i3746 = 0; _i3746 < _T10P790CQ_N; _i3746++) {
            b = _T10P790CQ[_i3746][0]; v = _T10P790CQ[_i3746][1];
            if (((pay[b])) != (v)) {
                return failf("T10P790Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P790Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234443: T10P790R: 256x92B sig 48771800 const, raw lencode exact l16, M6 b56,57,84,85,86,87 + R9 b42,52,53,54,55,80,81,82,83 by row */
    if ((291749) <= (n) && (n) <= (292004)) {
        off = (((n) - (291749)));
        if ((paylen) != (92)) {
            return failf("T10P790R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P790R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P790MR + (m) * 6), 6) == 0))) {
            return failf("T10P790R mtab");
        }
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P790RR + (q) * 9), 9) == 0))) {
            return failf("T10P790R rtab");
        }
        for (long _i3747 = 0; _i3747 < _T10P790CR_N; _i3747++) {
            b = _T10P790CR[_i3747][0]; v = _T10P790CR[_i3747][1];
            if (((pay[b])) != (v)) {
                return failf("T10P790R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P790R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234464: T10P7910 singleton 92B (sig 0e000000) */
    if ((n) == (292005)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P791S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7910 const");
        }
        printf("CLOSED T10P7910 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T234469: T10P7911 singleton 92B (sig 941d0000) */
    if ((n) == (292006)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P791S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7911 const");
        }
        printf("CLOSED T10P7911 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T234474: T10P791A: IDENTICAL literal 92B (sig 4fe40100) */
    if ((292007) <= (n) && (n) <= (292007)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P791SA);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P791A const");
        }
        printf("CLOSED T10P791A N=%ld off=%ld\n", (long)(n), (long)(((n) - (292007))));
        return 0;
    }

    /* T234479: T10P791A2: 5x92B sig 5fe40100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((292008) <= (n) && (n) <= (292012)) {
        off = (((n) - (292008)));
        if ((paylen) != (92)) {
            return failf("T10P791A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P791A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P791MA2 + (off) * 6), 6) == 0))) {
            return failf("T10P791A2 mtab");
        }
        for (long _i3748 = 0; _i3748 < _T10P791CA2_N; _i3748++) {
            b = _T10P791CA2[_i3748][0]; v = _T10P791CA2[_i3748][1];
            if (((pay[b])) != (v)) {
                return failf("T10P791A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P791A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234494: T10P791A3: 2x92B sig 9fe90100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((292013) <= (n) && (n) <= (292014)) {
        off = (((n) - (292013)));
        if ((paylen) != (92)) {
            return failf("T10P791A3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P791A3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P791MA3 + (off) * 6), 6) == 0))) {
            return failf("T10P791A3 mtab");
        }
        for (long _i3749 = 0; _i3749 < _T10P791CA3_N; _i3749++) {
            b = _T10P791CA3[_i3749][0]; v = _T10P791CA3[_i3749][1];
            if (((pay[b])) != (v)) {
                return failf("T10P791A3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P791A3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234509: T10P791A4: 3x92B sig 1fd00100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((292015) <= (n) && (n) <= (292017)) {
        off = (((n) - (292015)));
        if ((paylen) != (92)) {
            return failf("T10P791A4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P791A4 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P791MA4 + (off) * 6), 6) == 0))) {
            return failf("T10P791A4 mtab");
        }
        for (long _i3750 = 0; _i3750 < _T10P791CA4_N; _i3750++) {
            b = _T10P791CA4[_i3750][0]; v = _T10P791CA4[_i3750][1];
            if (((pay[b])) != (v)) {
                return failf("T10P791A4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P791A4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234524: T10P791A5: 5x92B sig 2fd00100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((292018) <= (n) && (n) <= (292022)) {
        off = (((n) - (292018)));
        if ((paylen) != (92)) {
            return failf("T10P791A5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P791A5 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P791MA5 + (off) * 6), 6) == 0))) {
            return failf("T10P791A5 mtab");
        }
        for (long _i3751 = 0; _i3751 < _T10P791CA5_N; _i3751++) {
            b = _T10P791CA5[_i3751][0]; v = _T10P791CA5[_i3751][1];
            if (((pay[b])) != (v)) {
                return failf("T10P791A5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P791A5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234539: T10P791C: 10x92B sig 8f1d0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((292023) <= (n) && (n) <= (292032)) {
        off = (((n) - (292023)));
        if ((paylen) != (92)) {
            return failf("T10P791C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P791C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P791MC + (off) * 4), 4) == 0))) {
            return failf("T10P791C mtab");
        }
        for (long _i3752 = 0; _i3752 < _T10P791CC_N; _i3752++) {
            b = _T10P791CC[_i3752][0]; v = _T10P791CC[_i3752][1];
            if (((pay[b])) != (v)) {
                return failf("T10P791C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P791C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234553: T10P791Q: 2x92B sig 8f970100 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((292033) <= (n) && (n) <= (292034)) {
        off = (((n) - (292033)));
        if ((paylen) != (92)) {
            return failf("T10P791Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P791Q lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P791MQ + (off) * 6), 6) == 0))) {
            return failf("T10P791Q mtab");
        }
        for (long _i3753 = 0; _i3753 < _T10P791CQ_N; _i3753++) {
            b = _T10P791CQ[_i3753][0]; v = _T10P791CQ[_i3753][1];
            if (((pay[b])) != (v)) {
                return failf("T10P791Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P791Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234568: T10P791Q2: 14x92B sig 8f910100 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((292035) <= (n) && (n) <= (292048)) {
        off = (((n) - (292035)));
        if ((paylen) != (92)) {
            return failf("T10P791Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P791Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P791MQ2 + (off) * 8), 8) == 0))) {
            return failf("T10P791Q2 mtab");
        }
        for (long _i3754 = 0; _i3754 < _T10P791CQ2_N; _i3754++) {
            b = _T10P791CQ2[_i3754][0]; v = _T10P791CQ2[_i3754][1];
            if (((pay[b])) != (v)) {
                return failf("T10P791Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P791Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234583: T10P791Q3: 2x92B sig 8f970100 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((292049) <= (n) && (n) <= (292050)) {
        off = (((n) - (292049)));
        if ((paylen) != (92)) {
            return failf("T10P791Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P791Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P791MQ3 + (off) * 6), 6) == 0))) {
            return failf("T10P791Q3 mtab");
        }
        for (long _i3755 = 0; _i3755 < _T10P791CQ3_N; _i3755++) {
            b = _T10P791CQ3[_i3755][0]; v = _T10P791CQ3[_i3755][1];
            if (((pay[b])) != (v)) {
                return failf("T10P791Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P791Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234598: T10P791Q4: 14x92B sig 8f910100 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((292051) <= (n) && (n) <= (292064)) {
        off = (((n) - (292051)));
        if ((paylen) != (92)) {
            return failf("T10P791Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P791Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P791MQ4 + (off) * 8), 8) == 0))) {
            return failf("T10P791Q4 mtab");
        }
        for (long _i3756 = 0; _i3756 < _T10P791CQ4_N; _i3756++) {
            b = _T10P791CQ4[_i3756][0]; v = _T10P791CQ4[_i3756][1];
            if (((pay[b])) != (v)) {
                return failf("T10P791Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P791Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234613: T10P791Q5: 2x92B sig 8f970100 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((292065) <= (n) && (n) <= (292066)) {
        off = (((n) - (292065)));
        if ((paylen) != (92)) {
            return failf("T10P791Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P791Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P791MQ5 + (off) * 6), 6) == 0))) {
            return failf("T10P791Q5 mtab");
        }
        for (long _i3757 = 0; _i3757 < _T10P791CQ5_N; _i3757++) {
            b = _T10P791CQ5[_i3757][0]; v = _T10P791CQ5[_i3757][1];
            if (((pay[b])) != (v)) {
                return failf("T10P791Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P791Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234628: T10P791Q6: 14x92B sig 8f910100 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((292067) <= (n) && (n) <= (292080)) {
        off = (((n) - (292067)));
        if ((paylen) != (92)) {
            return failf("T10P791Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P791Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P791MQ6 + (off) * 8), 8) == 0))) {
            return failf("T10P791Q6 mtab");
        }
        for (long _i3758 = 0; _i3758 < _T10P791CQ6_N; _i3758++) {
            b = _T10P791CQ6[_i3758][0]; v = _T10P791CQ6[_i3758][1];
            if (((pay[b])) != (v)) {
                return failf("T10P791Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P791Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234643: T10P791Q7: 2x92B sig 8f970100 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((292081) <= (n) && (n) <= (292082)) {
        off = (((n) - (292081)));
        if ((paylen) != (92)) {
            return failf("T10P791Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P791Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P791MQ7 + (off) * 6), 6) == 0))) {
            return failf("T10P791Q7 mtab");
        }
        for (long _i3759 = 0; _i3759 < _T10P791CQ7_N; _i3759++) {
            b = _T10P791CQ7[_i3759][0]; v = _T10P791CQ7[_i3759][1];
            if (((pay[b])) != (v)) {
                return failf("T10P791Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P791Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234658: T10P791Q8: 14x92B sig 8f910100 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((292083) <= (n) && (n) <= (292096)) {
        off = (((n) - (292083)));
        if ((paylen) != (92)) {
            return failf("T10P791Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P791Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P791MQ8 + (off) * 8), 8) == 0))) {
            return failf("T10P791Q8 mtab");
        }
        for (long _i3760 = 0; _i3760 < _T10P791CQ8_N; _i3760++) {
            b = _T10P791CQ8[_i3760][0]; v = _T10P791CQ8[_i3760][1];
            if (((pay[b])) != (v)) {
                return failf("T10P791Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P791Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234673: T10P791R: 256x92B sig multi(2) const, raw lencode exact l16, M8 b20,21,22,23,84,85,86,87 + R10 b1,12,13,14,15,16,80,81,82,83 by row */
    if ((292097) <= (n) && (n) <= (292352)) {
        off = (((n) - (292097)));
        if ((paylen) != (92)) {
            return failf("T10P791R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P791R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P791MR + (m) * 8), 8) == 0))) {
            return failf("T10P791R mtab");
        }
        _s0[0] = (uint8_t)((pay[1]));
        _s0[1] = (uint8_t)((pay[12]));
        _s0[2] = (uint8_t)((pay[13]));
        _s0[3] = (uint8_t)((pay[14]));
        _s0[4] = (uint8_t)((pay[15]));
        _s0[5] = (uint8_t)((pay[16]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P791RR + (q) * 10), 10) == 0))) {
            return failf("T10P791R rtab");
        }
        for (long _i3761 = 0; _i3761 < _T10P791CR_N; _i3761++) {
            b = _T10P791CR[_i3761][0]; v = _T10P791CR[_i3761][1];
            if (((pay[b])) != (v)) {
                return failf("T10P791R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P791R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234694: T10P7920 singleton 92B (sig 0e000000) */
    if ((n) == (292353)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P792S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7920 const");
        }
        printf("CLOSED T10P7920 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T234699: T10P7921 singleton 92B (sig 14190000) */
    if ((n) == (292354)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P792S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7921 const");
        }
        printf("CLOSED T10P7921 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T234704: T10P792A: 16x92B sig 74900100 const, raw lencode exact l16, M9 b32,33,34,35,36,84,85,86,87 */
    if ((292355) <= (n) && (n) <= (292370)) {
        off = (((n) - (292355)));
        if ((paylen) != (92)) {
            return failf("T10P792A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P792A lencode");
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
        if (!((memcmp(_s0, (_hg__T10P792MA + (off) * 9), 9) == 0))) {
            return failf("T10P792A mtab");
        }
        for (long _i3762 = 0; _i3762 < _T10P792CA_N; _i3762++) {
            b = _T10P792CA[_i3762][0]; v = _T10P792CA[_i3762][1];
            if (((pay[b])) != (v)) {
                return failf("T10P792A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P792A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234720: T10P792C: 10x92B sig 14190000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((292371) <= (n) && (n) <= (292380)) {
        off = (((n) - (292371)));
        if ((paylen) != (92)) {
            return failf("T10P792C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P792C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P792MC + (off) * 4), 4) == 0))) {
            return failf("T10P792C mtab");
        }
        for (long _i3763 = 0; _i3763 < _T10P792CC_N; _i3763++) {
            b = _T10P792CC[_i3763][0]; v = _T10P792CC[_i3763][1];
            if (((pay[b])) != (v)) {
                return failf("T10P792C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P792C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234734: T10P792Q: 64x92B sig 74860100 const, raw lencode exact l16, M9 b32,33,34,35,39,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((292381) <= (n) && (n) <= (292444)) {
        off = (((n) - (292381)));
        if ((paylen) != (92)) {
            return failf("T10P792Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P792Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P792MQ + (m) * 9), 9) == 0))) {
            return failf("T10P792Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P792RQ + (q) * 4), 4) == 0))) {
            return failf("T10P792Q rtab");
        }
        for (long _i3764 = 0; _i3764 < _T10P792CQ_N; _i3764++) {
            b = _T10P792CQ[_i3764][0]; v = _T10P792CQ[_i3764][1];
            if (((pay[b])) != (v)) {
                return failf("T10P792Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P792Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234754: T10P792R: 256x92B sig 74061900 const, raw lencode exact l16, M9 b44,45,46,47,48,80,81,82,83 + R8 b36,37,38,39,84,85,86,87 by row */
    if ((292445) <= (n) && (n) <= (292700)) {
        off = (((n) - (292445)));
        if ((paylen) != (92)) {
            return failf("T10P792R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P792R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P792MR + (m) * 9), 9) == 0))) {
            return failf("T10P792R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P792RR + (q) * 8), 8) == 0))) {
            return failf("T10P792R rtab");
        }
        for (long _i3765 = 0; _i3765 < _T10P792CR_N; _i3765++) {
            b = _T10P792CR[_i3765][0]; v = _T10P792CR[_i3765][1];
            if (((pay[b])) != (v)) {
                return failf("T10P792R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P792R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234775: T10P7930 singleton 92B (sig 0e000000) */
    if ((n) == (292701)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P793S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7930 const");
        }
        printf("CLOSED T10P7930 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T234780: T10P7931 singleton 92B (sig 14190000) */
    if ((n) == (292702)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P793S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7931 const");
        }
        printf("CLOSED T10P7931 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T234785: T10P793A: 16x92B sig b4a40100 const, raw lencode exact l16, M10 b42,51,52,53,54,55,84,85,86,87 */
    if ((292703) <= (n) && (n) <= (292718)) {
        off = (((n) - (292703)));
        if ((paylen) != (92)) {
            return failf("T10P793A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P793A lencode");
        }
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[51]));
        _s0[2] = (uint8_t)((pay[52]));
        _s0[3] = (uint8_t)((pay[53]));
        _s0[4] = (uint8_t)((pay[54]));
        _s0[5] = (uint8_t)((pay[55]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P793MA + (off) * 10), 10) == 0))) {
            return failf("T10P793A mtab");
        }
        for (long _i3766 = 0; _i3766 < _T10P793CA_N; _i3766++) {
            b = _T10P793CA[_i3766][0]; v = _T10P793CA[_i3766][1];
            if (((pay[b])) != (v)) {
                return failf("T10P793A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P793A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234801: T10P793C: 10x92B sig 14190000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((292719) <= (n) && (n) <= (292728)) {
        off = (((n) - (292719)));
        if ((paylen) != (92)) {
            return failf("T10P793C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P793C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P793MC + (off) * 4), 4) == 0))) {
            return failf("T10P793C mtab");
        }
        for (long _i3767 = 0; _i3767 < _T10P793CC_N; _i3767++) {
            b = _T10P793CC[_i3767][0]; v = _T10P793CC[_i3767][1];
            if (((pay[b])) != (v)) {
                return failf("T10P793C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P793C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234815: T10P793Q: 64x92B sig 43910100 const, raw lencode exact l16, M7 b56,57,58,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((292729) <= (n) && (n) <= (292792)) {
        off = (((n) - (292729)));
        if ((paylen) != (92)) {
            return failf("T10P793Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P793Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P793MQ + (m) * 7), 7) == 0))) {
            return failf("T10P793Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P793RQ + (q) * 4), 4) == 0))) {
            return failf("T10P793Q rtab");
        }
        for (long _i3768 = 0; _i3768 < _T10P793CQ_N; _i3768++) {
            b = _T10P793CQ[_i3768][0]; v = _T10P793CQ[_i3768][1];
            if (((pay[b])) != (v)) {
                return failf("T10P793Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P793Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234834: T10P793R: 256x92B sig multi(48) const, raw lencode exact l16, M9 b0,10,11,12,13,80,81,82,83 + R7 b56,57,58,84,85,86,87 by row */
    if ((292793) <= (n) && (n) <= (293048)) {
        off = (((n) - (292793)));
        if ((paylen) != (92)) {
            return failf("T10P793R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P793R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P793MR + (m) * 9), 9) == 0))) {
            return failf("T10P793R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P793RR + (q) * 7), 7) == 0))) {
            return failf("T10P793R rtab");
        }
        for (long _i3769 = 0; _i3769 < _T10P793CR_N; _i3769++) {
            b = _T10P793CR[_i3769][0]; v = _T10P793CR[_i3769][1];
            if (((pay[b])) != (v)) {
                return failf("T10P793R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P793R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234855: T10P7940 singleton 92B (sig 0e000000) */
    if ((n) == (293049)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P794S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7940 const");
        }
        printf("CLOSED T10P7940 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T234860: T10P7941 singleton 92B (sig 521c0000) */
    if ((n) == (293050)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P794S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7941 const");
        }
        printf("CLOSED T10P7941 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T234865: T10P794A: 16x92B sig 72990100 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((293051) <= (n) && (n) <= (293066)) {
        off = (((n) - (293051)));
        if ((paylen) != (92)) {
            return failf("T10P794A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P794A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P794MA + (off) * 8), 8) == 0))) {
            return failf("T10P794A mtab");
        }
        for (long _i3770 = 0; _i3770 < _T10P794CA_N; _i3770++) {
            b = _T10P794CA[_i3770][0]; v = _T10P794CA[_i3770][1];
            if (((pay[b])) != (v)) {
                return failf("T10P794A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P794A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234880: T10P794C: 10x92B sig da190000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((293067) <= (n) && (n) <= (293076)) {
        off = (((n) - (293067)));
        if ((paylen) != (92)) {
            return failf("T10P794C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P794C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P794MC + (off) * 4), 4) == 0))) {
            return failf("T10P794C mtab");
        }
        for (long _i3771 = 0; _i3771 < _T10P794CC_N; _i3771++) {
            b = _T10P794CC[_i3771][0]; v = _T10P794CC[_i3771][1];
            if (((pay[b])) != (v)) {
                return failf("T10P794C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P794C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234894: T10P794Q: 64x92B sig 7a9c0100 const, raw lencode exact l16, M9 b24,25,26,27,28,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((293077) <= (n) && (n) <= (293140)) {
        off = (((n) - (293077)));
        if ((paylen) != (92)) {
            return failf("T10P794Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P794Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P794MQ + (m) * 9), 9) == 0))) {
            return failf("T10P794Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P794RQ + (q) * 4), 4) == 0))) {
            return failf("T10P794Q rtab");
        }
        for (long _i3772 = 0; _i3772 < _T10P794CQ_N; _i3772++) {
            b = _T10P794CQ[_i3772][0]; v = _T10P794CQ[_i3772][1];
            if (((pay[b])) != (v)) {
                return failf("T10P794Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P794Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234914: T10P794R: 256x92B sig fac71900 const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 + R9 b24,25,26,27,28,80,81,82,83 by row */
    if ((293141) <= (n) && (n) <= (293396)) {
        off = (((n) - (293141)));
        if ((paylen) != (92)) {
            return failf("T10P794R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P794R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P794MR + (m) * 7), 7) == 0))) {
            return failf("T10P794R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[28]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P794RR + (q) * 9), 9) == 0))) {
            return failf("T10P794R rtab");
        }
        for (long _i3773 = 0; _i3773 < _T10P794CR_N; _i3773++) {
            b = _T10P794CR[_i3773][0]; v = _T10P794CR[_i3773][1];
            if (((pay[b])) != (v)) {
                return failf("T10P794R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P794R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234935: T10P7950 singleton 92B (sig 0f000000) */
    if ((n) == (293397)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P795S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7950 const");
        }
        printf("CLOSED T10P7950 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T234940: T10P7951 singleton 92B (sig da190000) */
    if ((n) == (293398)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P795S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7951 const");
        }
        printf("CLOSED T10P7951 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T234945: T10P795A: 16x92B sig dabf0100 const, raw lencode exact l16, M9 b32,33,34,35,39,84,85,86,87 */
    if ((293399) <= (n) && (n) <= (293414)) {
        off = (((n) - (293399)));
        if ((paylen) != (92)) {
            return failf("T10P795A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P795A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P795MA + (off) * 9), 9) == 0))) {
            return failf("T10P795A mtab");
        }
        for (long _i3774 = 0; _i3774 < _T10P795CA_N; _i3774++) {
            b = _T10P795CA[_i3774][0]; v = _T10P795CA[_i3774][1];
            if (((pay[b])) != (v)) {
                return failf("T10P795A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P795A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234961: T10P795C: 10x92B sig da190000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((293415) <= (n) && (n) <= (293424)) {
        off = (((n) - (293415)));
        if ((paylen) != (92)) {
            return failf("T10P795C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P795C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P795MC + (off) * 4), 4) == 0))) {
            return failf("T10P795C mtab");
        }
        for (long _i3775 = 0; _i3775 < _T10P795CC_N; _i3775++) {
            b = _T10P795CC[_i3775][0]; v = _T10P795CC[_i3775][1];
            if (((pay[b])) != (v)) {
                return failf("T10P795C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P795C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234975: T10P795Q: 64x92B sig 3a940100 const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((293425) <= (n) && (n) <= (293488)) {
        off = (((n) - (293425)));
        if ((paylen) != (92)) {
            return failf("T10P795Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P795Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P795MQ + (m) * 9), 9) == 0))) {
            return failf("T10P795Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P795RQ + (q) * 4), 4) == 0))) {
            return failf("T10P795Q rtab");
        }
        for (long _i3776 = 0; _i3776 < _T10P795CQ_N; _i3776++) {
            b = _T10P795CQ[_i3776][0]; v = _T10P795CQ[_i3776][1];
            if (((pay[b])) != (v)) {
                return failf("T10P795Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P795Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T234995: T10P795R: 256x92B sig 3ad41900 const, raw lencode exact l16, M9 b51,52,53,54,55,84,85,86,87 + R9 b44,45,46,47,48,80,81,82,83 by row */
    if ((293489) <= (n) && (n) <= (293744)) {
        off = (((n) - (293489)));
        if ((paylen) != (92)) {
            return failf("T10P795R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P795R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[51]));
        _s0[1] = (uint8_t)((pay[52]));
        _s0[2] = (uint8_t)((pay[53]));
        _s0[3] = (uint8_t)((pay[54]));
        _s0[4] = (uint8_t)((pay[55]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P795MR + (m) * 9), 9) == 0))) {
            return failf("T10P795R mtab");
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
        if (!((memcmp(_s0, (_hg__T10P795RR + (q) * 9), 9) == 0))) {
            return failf("T10P795R rtab");
        }
        for (long _i3777 = 0; _i3777 < _T10P795CR_N; _i3777++) {
            b = _T10P795CR[_i3777][0]; v = _T10P795CR[_i3777][1];
            if (((pay[b])) != (v)) {
                return failf("T10P795R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P795R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235017: T10P7960 singleton 92B (sig 0f000000) */
    if ((n) == (293745)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P796S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7960 const");
        }
        printf("CLOSED T10P7960 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T235022: T10P7961 singleton 92B (sig da190000) */
    if ((n) == (293746)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P796S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7961 const");
        }
        printf("CLOSED T10P7961 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T235027: T10P796A: 16x92B sig a99d0100 const, raw lencode exact l16, M9 b6,56,57,58,59,84,85,86,87 */
    if ((293747) <= (n) && (n) <= (293762)) {
        off = (((n) - (293747)));
        if ((paylen) != (92)) {
            return failf("T10P796A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796A lencode");
        }
        _s0[0] = (uint8_t)((pay[6]));
        _s0[1] = (uint8_t)((pay[56]));
        _s0[2] = (uint8_t)((pay[57]));
        _s0[3] = (uint8_t)((pay[58]));
        _s0[4] = (uint8_t)((pay[59]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P796MA + (off) * 9), 9) == 0))) {
            return failf("T10P796A mtab");
        }
        for (long _i3778 = 0; _i3778 < _T10P796CA_N; _i3778++) {
            b = _T10P796CA[_i3778][0]; v = _T10P796CA[_i3778][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235043: T10P796C: 10x92B sig b61e0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((293763) <= (n) && (n) <= (293772)) {
        off = (((n) - (293763)));
        if ((paylen) != (92)) {
            return failf("T10P796C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P796MC + (off) * 4), 4) == 0))) {
            return failf("T10P796C mtab");
        }
        for (long _i3779 = 0; _i3779 < _T10P796CC_N; _i3779++) {
            b = _T10P796CC[_i3779][0]; v = _T10P796CC[_i3779][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235057: T10P796Q: 2x92B sig 1fe40100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293773) <= (n) && (n) <= (293774)) {
        off = (((n) - (293773)));
        if ((paylen) != (92)) {
            return failf("T10P796Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P796MQ + (off) * 6), 6) == 0))) {
            return failf("T10P796Q mtab");
        }
        for (long _i3780 = 0; _i3780 < _T10P796CQ_N; _i3780++) {
            b = _T10P796CQ[_i3780][0]; v = _T10P796CQ[_i3780][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235072: T10P796Q2: 6x92B sig 2fe40100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293775) <= (n) && (n) <= (293780)) {
        off = (((n) - (293775)));
        if ((paylen) != (92)) {
            return failf("T10P796Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P796MQ2 + (off) * 6), 6) == 0))) {
            return failf("T10P796Q2 mtab");
        }
        for (long _i3781 = 0; _i3781 < _T10P796CQ2_N; _i3781++) {
            b = _T10P796CQ2[_i3781][0]; v = _T10P796CQ2[_i3781][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235087: T10P796Q3: 5x92B sig 3fe40100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293781) <= (n) && (n) <= (293785)) {
        off = (((n) - (293781)));
        if ((paylen) != (92)) {
            return failf("T10P796Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P796MQ3 + (off) * 6), 6) == 0))) {
            return failf("T10P796Q3 mtab");
        }
        for (long _i3782 = 0; _i3782 < _T10P796CQ3_N; _i3782++) {
            b = _T10P796CQ3[_i3782][0]; v = _T10P796CQ3[_i3782][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235102: T10P796Q4: 3x92B sig ffed0100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293786) <= (n) && (n) <= (293788)) {
        off = (((n) - (293786)));
        if ((paylen) != (92)) {
            return failf("T10P796Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P796MQ4 + (off) * 6), 6) == 0))) {
            return failf("T10P796Q4 mtab");
        }
        for (long _i3783 = 0; _i3783 < _T10P796CQ4_N; _i3783++) {
            b = _T10P796CQ4[_i3783][0]; v = _T10P796CQ4[_i3783][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235117: T10P796Q5: 2x92B sig 1fe40100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293789) <= (n) && (n) <= (293790)) {
        off = (((n) - (293789)));
        if ((paylen) != (92)) {
            return failf("T10P796Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P796MQ5 + (off) * 6), 6) == 0))) {
            return failf("T10P796Q5 mtab");
        }
        for (long _i3784 = 0; _i3784 < _T10P796CQ5_N; _i3784++) {
            b = _T10P796CQ5[_i3784][0]; v = _T10P796CQ5[_i3784][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235132: T10P796Q6: 6x92B sig 2fe40100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293791) <= (n) && (n) <= (293796)) {
        off = (((n) - (293791)));
        if ((paylen) != (92)) {
            return failf("T10P796Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P796MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P796Q6 mtab");
        }
        for (long _i3785 = 0; _i3785 < _T10P796CQ6_N; _i3785++) {
            b = _T10P796CQ6[_i3785][0]; v = _T10P796CQ6[_i3785][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235147: T10P796Q7: 5x92B sig 3fe40100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293797) <= (n) && (n) <= (293801)) {
        off = (((n) - (293797)));
        if ((paylen) != (92)) {
            return failf("T10P796Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P796MQ7 + (off) * 6), 6) == 0))) {
            return failf("T10P796Q7 mtab");
        }
        for (long _i3786 = 0; _i3786 < _T10P796CQ7_N; _i3786++) {
            b = _T10P796CQ7[_i3786][0]; v = _T10P796CQ7[_i3786][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235162: T10P796Q8: 3x92B sig ffed0100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293802) <= (n) && (n) <= (293804)) {
        off = (((n) - (293802)));
        if ((paylen) != (92)) {
            return failf("T10P796Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P796MQ8 + (off) * 6), 6) == 0))) {
            return failf("T10P796Q8 mtab");
        }
        for (long _i3787 = 0; _i3787 < _T10P796CQ8_N; _i3787++) {
            b = _T10P796CQ8[_i3787][0]; v = _T10P796CQ8[_i3787][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235177: T10P796Q9: 2x92B sig 1fe40100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293805) <= (n) && (n) <= (293806)) {
        off = (((n) - (293805)));
        if ((paylen) != (92)) {
            return failf("T10P796Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q9 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P796MQ9 + (off) * 6), 6) == 0))) {
            return failf("T10P796Q9 mtab");
        }
        for (long _i3788 = 0; _i3788 < _T10P796CQ9_N; _i3788++) {
            b = _T10P796CQ9[_i3788][0]; v = _T10P796CQ9[_i3788][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235192: T10P796Q10: 6x92B sig 2fe40100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293807) <= (n) && (n) <= (293812)) {
        off = (((n) - (293807)));
        if ((paylen) != (92)) {
            return failf("T10P796Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q10 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P796MQ10 + (off) * 6), 6) == 0))) {
            return failf("T10P796Q10 mtab");
        }
        for (long _i3789 = 0; _i3789 < _T10P796CQ10_N; _i3789++) {
            b = _T10P796CQ10[_i3789][0]; v = _T10P796CQ10[_i3789][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235207: T10P796Q11: 5x92B sig 3fe40100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293813) <= (n) && (n) <= (293817)) {
        off = (((n) - (293813)));
        if ((paylen) != (92)) {
            return failf("T10P796Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q11 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P796MQ11 + (off) * 6), 6) == 0))) {
            return failf("T10P796Q11 mtab");
        }
        for (long _i3790 = 0; _i3790 < _T10P796CQ11_N; _i3790++) {
            b = _T10P796CQ11[_i3790][0]; v = _T10P796CQ11[_i3790][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235222: T10P796Q12: 3x92B sig ffed0100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293818) <= (n) && (n) <= (293820)) {
        off = (((n) - (293818)));
        if ((paylen) != (92)) {
            return failf("T10P796Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q12 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P796MQ12 + (off) * 6), 6) == 0))) {
            return failf("T10P796Q12 mtab");
        }
        for (long _i3791 = 0; _i3791 < _T10P796CQ12_N; _i3791++) {
            b = _T10P796CQ12[_i3791][0]; v = _T10P796CQ12[_i3791][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235237: T10P796Q13: 2x92B sig 1fe40100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293821) <= (n) && (n) <= (293822)) {
        off = (((n) - (293821)));
        if ((paylen) != (92)) {
            return failf("T10P796Q13 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q13 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P796MQ13 + (off) * 6), 6) == 0))) {
            return failf("T10P796Q13 mtab");
        }
        for (long _i3792 = 0; _i3792 < _T10P796CQ13_N; _i3792++) {
            b = _T10P796CQ13[_i3792][0]; v = _T10P796CQ13[_i3792][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235252: T10P796Q14: 6x92B sig 2fe40100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293823) <= (n) && (n) <= (293828)) {
        off = (((n) - (293823)));
        if ((paylen) != (92)) {
            return failf("T10P796Q14 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q14 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P796MQ14 + (off) * 6), 6) == 0))) {
            return failf("T10P796Q14 mtab");
        }
        for (long _i3793 = 0; _i3793 < _T10P796CQ14_N; _i3793++) {
            b = _T10P796CQ14[_i3793][0]; v = _T10P796CQ14[_i3793][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q14 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q14 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235267: T10P796Q15: 5x92B sig 3fe40100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293829) <= (n) && (n) <= (293833)) {
        off = (((n) - (293829)));
        if ((paylen) != (92)) {
            return failf("T10P796Q15 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q15 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P796MQ15 + (off) * 6), 6) == 0))) {
            return failf("T10P796Q15 mtab");
        }
        for (long _i3794 = 0; _i3794 < _T10P796CQ15_N; _i3794++) {
            b = _T10P796CQ15[_i3794][0]; v = _T10P796CQ15[_i3794][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q15 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q15 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235282: T10P796Q16: 3x92B sig ffed0100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((293834) <= (n) && (n) <= (293836)) {
        off = (((n) - (293834)));
        if ((paylen) != (92)) {
            return failf("T10P796Q16 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796Q16 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P796MQ16 + (off) * 6), 6) == 0))) {
            return failf("T10P796Q16 mtab");
        }
        for (long _i3795 = 0; _i3795 < _T10P796CQ16_N; _i3795++) {
            b = _T10P796CQ16[_i3795][0]; v = _T10P796CQ16[_i3795][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796Q16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796Q16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235297: T10P796R: 256x92B sig multi(4) const, raw lencode exact l16, M9 b16,17,18,19,20,84,85,86,87 + R9 b0,1,10,11,12,80,81,82,83 by row */
    if ((293837) <= (n) && (n) <= (294092)) {
        off = (((n) - (293837)));
        if ((paylen) != (92)) {
            return failf("T10P796R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P796R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[19]));
        _s0[4] = (uint8_t)((pay[20]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P796MR + (m) * 9), 9) == 0))) {
            return failf("T10P796R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[10]));
        _s0[3] = (uint8_t)((pay[11]));
        _s0[4] = (uint8_t)((pay[12]));
        _s0[5] = (uint8_t)((pay[80]));
        _s0[6] = (uint8_t)((pay[81]));
        _s0[7] = (uint8_t)((pay[82]));
        _s0[8] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P796RR + (q) * 9), 9) == 0))) {
            return failf("T10P796R rtab");
        }
        for (long _i3796 = 0; _i3796 < _T10P796CR_N; _i3796++) {
            b = _T10P796CR[_i3796][0]; v = _T10P796CR[_i3796][1];
            if (((pay[b])) != (v)) {
                return failf("T10P796R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P796R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235319: T10P7970 singleton 92B (sig 0f000000) */
    if ((n) == (294093)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P797S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7970 const");
        }
        printf("CLOSED T10P7970 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T235324: T10P7971 singleton 92B (sig 9e1a0000) */
    if ((n) == (294094)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P797S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7971 const");
        }
        printf("CLOSED T10P7971 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T235329: T10P797A: 16x92B sig fea80100 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 */
    if ((294095) <= (n) && (n) <= (294110)) {
        off = (((n) - (294095)));
        if ((paylen) != (92)) {
            return failf("T10P797A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P797A lencode");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P797MA + (off) * 8), 8) == 0))) {
            return failf("T10P797A mtab");
        }
        for (long _i3797 = 0; _i3797 < _T10P797CA_N; _i3797++) {
            b = _T10P797CA[_i3797][0]; v = _T10P797CA[_i3797][1];
            if (((pay[b])) != (v)) {
                return failf("T10P797A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P797A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235344: T10P797C: 10x92B sig 9e1a0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((294111) <= (n) && (n) <= (294120)) {
        off = (((n) - (294111)));
        if ((paylen) != (92)) {
            return failf("T10P797C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P797C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P797MC + (off) * 4), 4) == 0))) {
            return failf("T10P797C mtab");
        }
        for (long _i3798 = 0; _i3798 < _T10P797CC_N; _i3798++) {
            b = _T10P797CC[_i3798][0]; v = _T10P797CC[_i3798][1];
            if (((pay[b])) != (v)) {
                return failf("T10P797C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P797C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235358: T10P797Q: 64x92B sig fea80100 const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((294121) <= (n) && (n) <= (294184)) {
        off = (((n) - (294121)));
        if ((paylen) != (92)) {
            return failf("T10P797Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P797Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P797MQ + (m) * 7), 7) == 0))) {
            return failf("T10P797Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P797RQ + (q) * 4), 4) == 0))) {
            return failf("T10P797Q rtab");
        }
        for (long _i3799 = 0; _i3799 < _T10P797CQ_N; _i3799++) {
            b = _T10P797CQ[_i3799][0]; v = _T10P797CQ[_i3799][1];
            if (((pay[b])) != (v)) {
                return failf("T10P797Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P797Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235377: T10P797R: 256x92B sig multi(32) const, raw lencode exact l16, M9 b0,15,22,23,39,84,85,86,87 + R7 b32,33,34,80,81,82,83 by row */
    if ((294185) <= (n) && (n) <= (294440)) {
        off = (((n) - (294185)));
        if ((paylen) != (92)) {
            return failf("T10P797R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P797R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[15]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[39]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P797MR + (m) * 9), 9) == 0))) {
            return failf("T10P797R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P797RR + (q) * 7), 7) == 0))) {
            return failf("T10P797R rtab");
        }
        for (long _i3800 = 0; _i3800 < _T10P797CR_N; _i3800++) {
            b = _T10P797CR[_i3800][0]; v = _T10P797CR[_i3800][1];
            if (((pay[b])) != (v)) {
                return failf("T10P797R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P797R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235398: T10P7980 singleton 92B (sig 0d000000) */
    if ((n) == (294441)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P798S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7980 const");
        }
        printf("CLOSED T10P7980 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T235403: T10P7981 singleton 92B (sig 9e1a0000) */
    if ((n) == (294442)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P798S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7981 const");
        }
        printf("CLOSED T10P7981 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T235408: T10P798A: 16x92B sig 3eb50100 const, raw lencode exact l16, M7 b44,45,46,84,85,86,87 */
    if ((294443) <= (n) && (n) <= (294458)) {
        off = (((n) - (294443)));
        if ((paylen) != (92)) {
            return failf("T10P798A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P798A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P798MA + (off) * 7), 7) == 0))) {
            return failf("T10P798A mtab");
        }
        for (long _i3801 = 0; _i3801 < _T10P798CA_N; _i3801++) {
            b = _T10P798CA[_i3801][0]; v = _T10P798CA[_i3801][1];
            if (((pay[b])) != (v)) {
                return failf("T10P798A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P798A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235423: T10P798C: 10x92B sig 9e1a0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((294459) <= (n) && (n) <= (294468)) {
        off = (((n) - (294459)));
        if ((paylen) != (92)) {
            return failf("T10P798C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P798C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P798MC + (off) * 4), 4) == 0))) {
            return failf("T10P798C mtab");
        }
        for (long _i3802 = 0; _i3802 < _T10P798CC_N; _i3802++) {
            b = _T10P798CC[_i3802][0]; v = _T10P798CC[_i3802][1];
            if (((pay[b])) != (v)) {
                return failf("T10P798C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P798C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235437: T10P798Q: 64x92B sig 3eb50100 const, raw lencode exact l16, M11 b42,43,51,52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((294469) <= (n) && (n) <= (294532)) {
        off = (((n) - (294469)));
        if ((paylen) != (92)) {
            return failf("T10P798Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P798Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[43]));
        _s0[2] = (uint8_t)((pay[51]));
        _s0[3] = (uint8_t)((pay[52]));
        _s0[4] = (uint8_t)((pay[53]));
        _s0[5] = (uint8_t)((pay[54]));
        _s0[6] = (uint8_t)((pay[55]));
        _s0[7] = (uint8_t)((pay[84]));
        _s0[8] = (uint8_t)((pay[85]));
        _s0[9] = (uint8_t)((pay[86]));
        _s0[10] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P798MQ + (m) * 11), 11) == 0))) {
            return failf("T10P798Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P798RQ + (q) * 4), 4) == 0))) {
            return failf("T10P798Q rtab");
        }
        for (long _i3803 = 0; _i3803 < _T10P798CQ_N; _i3803++) {
            b = _T10P798CQ[_i3803][0]; v = _T10P798CQ[_i3803][1];
            if (((pay[b])) != (v)) {
                return failf("T10P798Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P798Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235457: T10P798R: 256x92B sig e8531b00 const, raw lencode exact l16, M6 b56,57,84,85,86,87 + R11 b42,43,51,52,53,54,55,80,81,82,83 by row */
    if ((294533) <= (n) && (n) <= (294788)) {
        off = (((n) - (294533)));
        if ((paylen) != (92)) {
            return failf("T10P798R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P798R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P798MR + (m) * 6), 6) == 0))) {
            return failf("T10P798R mtab");
        }
        _s0[0] = (uint8_t)((pay[42]));
        _s0[1] = (uint8_t)((pay[43]));
        _s0[2] = (uint8_t)((pay[51]));
        _s0[3] = (uint8_t)((pay[52]));
        _s0[4] = (uint8_t)((pay[53]));
        _s0[5] = (uint8_t)((pay[54]));
        _s0[6] = (uint8_t)((pay[55]));
        _s0[7] = (uint8_t)((pay[80]));
        _s0[8] = (uint8_t)((pay[81]));
        _s0[9] = (uint8_t)((pay[82]));
        _s0[10] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P798RR + (q) * 11), 11) == 0))) {
            return failf("T10P798R rtab");
        }
        for (long _i3804 = 0; _i3804 < _T10P798CR_N; _i3804++) {
            b = _T10P798CR[_i3804][0]; v = _T10P798CR[_i3804][1];
            if (((pay[b])) != (v)) {
                return failf("T10P798R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P798R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235478: T10P7990 singleton 92B (sig 0d000000) */
    if ((n) == (294789)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P799S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7990 const");
        }
        printf("CLOSED T10P7990 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T235483: T10P7991 singleton 92B (sig 481b0000) */
    if ((n) == (294790)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P799S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P7991 const");
        }
        printf("CLOSED T10P7991 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T235488: T10P799A: IDENTICAL literal 92B (sig 7f990100) */
    if ((294791) <= (n) && (n) <= (294791)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P799SA);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P799A const");
        }
        printf("CLOSED T10P799A N=%ld off=%ld\n", (long)(n), (long)(((n) - (294791))));
        return 0;
    }

    /* T235493: T10P799A2: 5x92B sig 8f990100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((294792) <= (n) && (n) <= (294796)) {
        off = (((n) - (294792)));
        if ((paylen) != (92)) {
            return failf("T10P799A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P799A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P799MA2 + (off) * 6), 6) == 0))) {
            return failf("T10P799A2 mtab");
        }
        for (long _i3805 = 0; _i3805 < _T10P799CA2_N; _i3805++) {
            b = _T10P799CA2[_i3805][0]; v = _T10P799CA2[_i3805][1];
            if (((pay[b])) != (v)) {
                return failf("T10P799A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P799A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235508: T10P799A3: 7x92B sig 4f950100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((294797) <= (n) && (n) <= (294803)) {
        off = (((n) - (294797)));
        if ((paylen) != (92)) {
            return failf("T10P799A3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P799A3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P799MA3 + (off) * 6), 6) == 0))) {
            return failf("T10P799A3 mtab");
        }
        for (long _i3806 = 0; _i3806 < _T10P799CA3_N; _i3806++) {
            b = _T10P799CA3[_i3806][0]; v = _T10P799CA3[_i3806][1];
            if (((pay[b])) != (v)) {
                return failf("T10P799A3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P799A3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235523: T10P799A4: 3x92B sig 5f950100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((294804) <= (n) && (n) <= (294806)) {
        off = (((n) - (294804)));
        if ((paylen) != (92)) {
            return failf("T10P799A4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P799A4 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P799MA4 + (off) * 6), 6) == 0))) {
            return failf("T10P799A4 mtab");
        }
        for (long _i3807 = 0; _i3807 < _T10P799CA4_N; _i3807++) {
            b = _T10P799CA4[_i3807][0]; v = _T10P799CA4[_i3807][1];
            if (((pay[b])) != (v)) {
                return failf("T10P799A4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P799A4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235538: T10P799C: 10x92B sig 541b0000 const, raw lencode exact l16, M5 b56,88,89,90,91 */
    if ((294807) <= (n) && (n) <= (294816)) {
        off = (((n) - (294807)));
        if ((paylen) != (92)) {
            return failf("T10P799C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P799C lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P799MC + (off) * 5), 5) == 0))) {
            return failf("T10P799C mtab");
        }
        for (long _i3808 = 0; _i3808 < _T10P799CC_N; _i3808++) {
            b = _T10P799CC[_i3808][0]; v = _T10P799CC[_i3808][1];
            if (((pay[b])) != (v)) {
                return failf("T10P799C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P799C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235553: T10P799Q: 64x92B sig 14ad0100 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((294817) <= (n) && (n) <= (294880)) {
        off = (((n) - (294817)));
        if ((paylen) != (92)) {
            return failf("T10P799Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P799Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P799MQ + (m) * 8), 8) == 0))) {
            return failf("T10P799Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P799RQ + (q) * 4), 4) == 0))) {
            return failf("T10P799Q rtab");
        }
        for (long _i3809 = 0; _i3809 < _T10P799CQ_N; _i3809++) {
            b = _T10P799CQ[_i3809][0]; v = _T10P799CQ[_i3809][1];
            if (((pay[b])) != (v)) {
                return failf("T10P799Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P799Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235572: T10P799R: 256x92B sig 149d1a00 const, raw lencode exact l16, M8 b20,21,22,23,84,85,86,87 + R8 b12,13,14,15,80,81,82,83 by row + XRAW b6 per-row */
    if ((294881) <= (n) && (n) <= (295136)) {
        off = (((n) - (294881)));
        if ((paylen) != (92)) {
            return failf("T10P799R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P799R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P799MR + (m) * 8), 8) == 0))) {
            return failf("T10P799R mtab");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P799RR + (q) * 8), 8) == 0))) {
            return failf("T10P799R rtab");
        }
        _s0[0] = (uint8_t)((pay[6]));
        if (!((memcmp(_s0, (_hg__T10P799XR + (off) * 1), 1) == 0))) {
            return failf("T10P799R xtab");
        }
        for (long _i3810 = 0; _i3810 < _T10P799CR_N; _i3810++) {
            b = _T10P799CR[_i3810][0]; v = _T10P799CR[_i3810][1];
            if (((pay[b])) != (v)) {
                return failf("T10P799R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P799R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235594: T10P8000 singleton 92B (sig 0d000000) */
    if ((n) == (295137)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P800S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8000 const");
        }
        printf("CLOSED T10P8000 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T235599: T10P8001 singleton 92B (sig 901a0000) */
    if ((n) == (295138)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P800S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8001 const");
        }
        printf("CLOSED T10P8001 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T235604: T10P800A: 16x92B sig b0a90100 const, raw lencode exact l16, M10 b32,33,34,35,36,37,84,85,86,87 */
    if ((295139) <= (n) && (n) <= (295154)) {
        off = (((n) - (295139)));
        if ((paylen) != (92)) {
            return failf("T10P800A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P800A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[37]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P800MA + (off) * 10), 10) == 0))) {
            return failf("T10P800A mtab");
        }
        for (long _i3811 = 0; _i3811 < _T10P800CA_N; _i3811++) {
            b = _T10P800CA[_i3811][0]; v = _T10P800CA[_i3811][1];
            if (((pay[b])) != (v)) {
                return failf("T10P800A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P800A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235620: T10P800C: 10x92B sig 901a0000 const, raw lencode exact l16, M5 b32,88,89,90,91 */
    if ((295155) <= (n) && (n) <= (295164)) {
        off = (((n) - (295155)));
        if ((paylen) != (92)) {
            return failf("T10P800C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P800C lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P800MC + (off) * 5), 5) == 0))) {
            return failf("T10P800C mtab");
        }
        for (long _i3812 = 0; _i3812 < _T10P800CC_N; _i3812++) {
            b = _T10P800CC[_i3812][0]; v = _T10P800CC[_i3812][1];
            if (((pay[b])) != (v)) {
                return failf("T10P800C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P800C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235635: T10P800Q: 64x92B sig 308c0100 const, raw lencode exact l16, M8 b32,33,34,39,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((295165) <= (n) && (n) <= (295228)) {
        off = (((n) - (295165)));
        if ((paylen) != (92)) {
            return failf("T10P800Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P800Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P800MQ + (m) * 8), 8) == 0))) {
            return failf("T10P800Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P800RQ + (q) * 4), 4) == 0))) {
            return failf("T10P800Q rtab");
        }
        for (long _i3813 = 0; _i3813 < _T10P800CQ_N; _i3813++) {
            b = _T10P800CQ[_i3813][0]; v = _T10P800CQ[_i3813][1];
            if (((pay[b])) != (v)) {
                return failf("T10P800Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P800Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235654: T10P800R: 256x92B sig 308c1a00 const, raw lencode exact l16, M8 b44,45,46,47,80,81,82,83 + R7 b36,37,38,84,85,86,87 by row */
    if ((295229) <= (n) && (n) <= (295484)) {
        off = (((n) - (295229)));
        if ((paylen) != (92)) {
            return failf("T10P800R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P800R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P800MR + (m) * 8), 8) == 0))) {
            return failf("T10P800R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P800RR + (q) * 7), 7) == 0))) {
            return failf("T10P800R rtab");
        }
        for (long _i3814 = 0; _i3814 < _T10P800CR_N; _i3814++) {
            b = _T10P800CR[_i3814][0]; v = _T10P800CR[_i3814][1];
            if (((pay[b])) != (v)) {
                return failf("T10P800R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P800R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235674: T10P8010 singleton 92B (sig 0c000000) */
    if ((n) == (295485)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P801S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8010 const");
        }
        printf("CLOSED T10P8010 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T235679: T10P8011 singleton 92B (sig 901a0000) */
    if ((n) == (295486)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P801S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8011 const");
        }
        printf("CLOSED T10P8011 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T235684: T10P801A: 16x92B sig 30910100 const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 */
    if ((295487) <= (n) && (n) <= (295502)) {
        off = (((n) - (295487)));
        if ((paylen) != (92)) {
            return failf("T10P801A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P801A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P801MA + (off) * 8), 8) == 0))) {
            return failf("T10P801A mtab");
        }
        for (long _i3815 = 0; _i3815 < _T10P801CA_N; _i3815++) {
            b = _T10P801CA[_i3815][0]; v = _T10P801CA[_i3815][1];
            if (((pay[b])) != (v)) {
                return failf("T10P801A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P801A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235699: T10P801C: 10x92B sig 901a0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((295503) <= (n) && (n) <= (295512)) {
        off = (((n) - (295503)));
        if ((paylen) != (92)) {
            return failf("T10P801C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P801C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P801MC + (off) * 4), 4) == 0))) {
            return failf("T10P801C mtab");
        }
        for (long _i3816 = 0; _i3816 < _T10P801CC_N; _i3816++) {
            b = _T10P801CC[_i3816][0]; v = _T10P801CC[_i3816][1];
            if (((pay[b])) != (v)) {
                return failf("T10P801C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P801C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235713: T10P801Q: 64x92B sig 0aa90100 const, raw lencode exact l16, M6 b56,57,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((295513) <= (n) && (n) <= (295576)) {
        off = (((n) - (295513)));
        if ((paylen) != (92)) {
            return failf("T10P801Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P801Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P801MQ + (m) * 6), 6) == 0))) {
            return failf("T10P801Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P801RQ + (q) * 4), 4) == 0))) {
            return failf("T10P801Q rtab");
        }
        for (long _i3817 = 0; _i3817 < _T10P801CQ_N; _i3817++) {
            b = _T10P801CQ[_i3817][0]; v = _T10P801CQ[_i3817][1];
            if (((pay[b])) != (v)) {
                return failf("T10P801Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P801Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235732: T10P801R: 256x92B sig multi(64) const, raw lencode exact l16, M10 b0,10,11,12,13,14,80,81,82,83 + R6 b56,57,84,85,86,87 by row */
    if ((295577) <= (n) && (n) <= (295832)) {
        off = (((n) - (295577)));
        if ((paylen) != (92)) {
            return failf("T10P801R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P801R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[10]));
        _s0[2] = (uint8_t)((pay[11]));
        _s0[3] = (uint8_t)((pay[12]));
        _s0[4] = (uint8_t)((pay[13]));
        _s0[5] = (uint8_t)((pay[14]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P801MR + (m) * 10), 10) == 0))) {
            return failf("T10P801R mtab");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P801RR + (q) * 6), 6) == 0))) {
            return failf("T10P801R rtab");
        }
        for (long _i3818 = 0; _i3818 < _T10P801CR_N; _i3818++) {
            b = _T10P801CR[_i3818][0]; v = _T10P801CR[_i3818][1];
            if (((pay[b])) != (v)) {
                return failf("T10P801R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P801R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235753: T10P8020 singleton 92B (sig 0c000000) */
    if ((n) == (295833)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P802S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8020 const");
        }
        printf("CLOSED T10P8020 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T235758: T10P8021 singleton 92B (sig 37180000) */
    if ((n) == (295834)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P802S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8021 const");
        }
        printf("CLOSED T10P8021 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T235763: T10P802A: 16x92B sig b7b40100 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((295835) <= (n) && (n) <= (295850)) {
        off = (((n) - (295835)));
        if ((paylen) != (92)) {
            return failf("T10P802A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P802A lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P802MA + (off) * 8), 8) == 0))) {
            return failf("T10P802A mtab");
        }
        for (long _i3819 = 0; _i3819 < _T10P802CA_N; _i3819++) {
            b = _T10P802CA[_i3819][0]; v = _T10P802CA[_i3819][1];
            if (((pay[b])) != (v)) {
                return failf("T10P802A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P802A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235778: T10P802C: 10x92B sig 681b0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((295851) <= (n) && (n) <= (295860)) {
        off = (((n) - (295851)));
        if ((paylen) != (92)) {
            return failf("T10P802C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P802C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P802MC + (off) * 4), 4) == 0))) {
            return failf("T10P802C mtab");
        }
        for (long _i3820 = 0; _i3820 < _T10P802CC_N; _i3820++) {
            b = _T10P802CC[_i3820][0]; v = _T10P802CC[_i3820][1];
            if (((pay[b])) != (v)) {
                return failf("T10P802C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P802C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235792: T10P802Q: 64x92B sig 88b60100 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((295861) <= (n) && (n) <= (295924)) {
        off = (((n) - (295861)));
        if ((paylen) != (92)) {
            return failf("T10P802Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P802Q lencode");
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
        if (!((memcmp(_s0, (_hg__T10P802MQ + (m) * 8), 8) == 0))) {
            return failf("T10P802Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P802RQ + (q) * 4), 4) == 0))) {
            return failf("T10P802Q rtab");
        }
        for (long _i3821 = 0; _i3821 < _T10P802CQ_N; _i3821++) {
            b = _T10P802CQ[_i3821][0]; v = _T10P802CQ[_i3821][1];
            if (((pay[b])) != (v)) {
                return failf("T10P802Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P802Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235811: T10P802R: 256x92B sig 08681b00 const, raw lencode exact l16, M7 b32,33,34,80,81,82,83 + R8 b24,25,26,27,84,85,86,87 by row */
    if ((295925) <= (n) && (n) <= (296180)) {
        off = (((n) - (295925)));
        if ((paylen) != (92)) {
            return failf("T10P802R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P802R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P802MR + (m) * 7), 7) == 0))) {
            return failf("T10P802R mtab");
        }
        _s0[0] = (uint8_t)((pay[24]));
        _s0[1] = (uint8_t)((pay[25]));
        _s0[2] = (uint8_t)((pay[26]));
        _s0[3] = (uint8_t)((pay[27]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P802RR + (q) * 8), 8) == 0))) {
            return failf("T10P802R rtab");
        }
        for (long _i3822 = 0; _i3822 < _T10P802CR_N; _i3822++) {
            b = _T10P802CR[_i3822][0]; v = _T10P802CR[_i3822][1];
            if (((pay[b])) != (v)) {
                return failf("T10P802R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P802R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235831: T10P8030 singleton 92B (sig 0d000000) */
    if ((n) == (296181)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P803S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8030 const");
        }
        printf("CLOSED T10P8030 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T235836: T10P8031 singleton 92B (sig 681b0000) */
    if ((n) == (296182)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P803S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8031 const");
        }
        printf("CLOSED T10P8031 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T235841: T10P803A: 16x92B sig c8bb0100 const, raw lencode exact l16, M7 b32,33,39,84,85,86,87 */
    if ((296183) <= (n) && (n) <= (296198)) {
        off = (((n) - (296183)));
        if ((paylen) != (92)) {
            return failf("T10P803A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P803A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[39]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P803MA + (off) * 7), 7) == 0))) {
            return failf("T10P803A mtab");
        }
        for (long _i3823 = 0; _i3823 < _T10P803CA_N; _i3823++) {
            b = _T10P803CA[_i3823][0]; v = _T10P803CA[_i3823][1];
            if (((pay[b])) != (v)) {
                return failf("T10P803A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P803A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235856: T10P803C: 10x92B sig 681b0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((296199) <= (n) && (n) <= (296208)) {
        off = (((n) - (296199)));
        if ((paylen) != (92)) {
            return failf("T10P803C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P803C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P803MC + (off) * 4), 4) == 0))) {
            return failf("T10P803C mtab");
        }
        for (long _i3824 = 0; _i3824 < _T10P803CC_N; _i3824++) {
            b = _T10P803CC[_i3824][0]; v = _T10P803CC[_i3824][1];
            if (((pay[b])) != (v)) {
                return failf("T10P803C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P803C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235870: T10P803Q: 64x92B sig 08ad0100 const, raw lencode exact l16, M8 b44,45,46,47,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((296209) <= (n) && (n) <= (296272)) {
        off = (((n) - (296209)));
        if ((paylen) != (92)) {
            return failf("T10P803Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P803Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P803MQ + (m) * 8), 8) == 0))) {
            return failf("T10P803Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P803RQ + (q) * 4), 4) == 0))) {
            return failf("T10P803Q rtab");
        }
        for (long _i3825 = 0; _i3825 < _T10P803CQ_N; _i3825++) {
            b = _T10P803CQ[_i3825][0]; v = _T10P803CQ[_i3825][1];
            if (((pay[b])) != (v)) {
                return failf("T10P803Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P803Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235889: T10P803R: 256x92B sig 086d1b00 const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 + R8 b44,45,46,47,80,81,82,83 by row */
    if ((296273) <= (n) && (n) <= (296528)) {
        off = (((n) - (296273)));
        if ((paylen) != (92)) {
            return failf("T10P803R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P803R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P803MR + (m) * 8), 8) == 0))) {
            return failf("T10P803R mtab");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P803RR + (q) * 8), 8) == 0))) {
            return failf("T10P803R rtab");
        }
        for (long _i3826 = 0; _i3826 < _T10P803CR_N; _i3826++) {
            b = _T10P803CR[_i3826][0]; v = _T10P803CR[_i3826][1];
            if (((pay[b])) != (v)) {
                return failf("T10P803R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P803R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235909: T10P8040 singleton 92B (sig 0d000000) */
    if ((n) == (296529)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P804S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8040 const");
        }
        printf("CLOSED T10P8040 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T235914: T10P8041 singleton 92B (sig 681b0000) */
    if ((n) == (296530)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P804S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8041 const");
        }
        printf("CLOSED T10P8041 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T235919: T10P804A: 16x92B sig 83b60100 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 */
    if ((296531) <= (n) && (n) <= (296546)) {
        off = (((n) - (296531)));
        if ((paylen) != (92)) {
            return failf("T10P804A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804A lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[57]));
        _s0[2] = (uint8_t)((pay[58]));
        _s0[3] = (uint8_t)((pay[59]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P804MA + (off) * 8), 8) == 0))) {
            return failf("T10P804A mtab");
        }
        for (long _i3827 = 0; _i3827 < _T10P804CA_N; _i3827++) {
            b = _T10P804CA[_i3827][0]; v = _T10P804CA[_i3827][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235934: T10P804C: 10x92B sig a91b0000 const, raw lencode exact l16, M5 b56,88,89,90,91 */
    if ((296547) <= (n) && (n) <= (296556)) {
        off = (((n) - (296547)));
        if ((paylen) != (92)) {
            return failf("T10P804C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804C lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P804MC + (off) * 5), 5) == 0))) {
            return failf("T10P804C mtab");
        }
        for (long _i3828 = 0; _i3828 < _T10P804CC_N; _i3828++) {
            b = _T10P804CC[_i3828][0]; v = _T10P804CC[_i3828][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235949: T10P804Q: 4x92B sig 9fa00100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((296557) <= (n) && (n) <= (296560)) {
        off = (((n) - (296557)));
        if ((paylen) != (92)) {
            return failf("T10P804Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804Q lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P804MQ + (off) * 6), 6) == 0))) {
            return failf("T10P804Q mtab");
        }
        for (long _i3829 = 0; _i3829 < _T10P804CQ_N; _i3829++) {
            b = _T10P804CQ[_i3829][0]; v = _T10P804CQ[_i3829][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235964: T10P804Q2: 6x92B sig afa00100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((296561) <= (n) && (n) <= (296566)) {
        off = (((n) - (296561)));
        if ((paylen) != (92)) {
            return failf("T10P804Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P804MQ2 + (off) * 6), 6) == 0))) {
            return failf("T10P804Q2 mtab");
        }
        for (long _i3830 = 0; _i3830 < _T10P804CQ2_N; _i3830++) {
            b = _T10P804CQ2[_i3830][0]; v = _T10P804CQ2[_i3830][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235979: T10P804Q3: IDENTICAL literal 92B (sig bfa00100) */
    if ((296567) <= (n) && (n) <= (296567)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P804SQ3);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P804Q3 const");
        }
        printf("CLOSED T10P804Q3 N=%ld off=%ld\n", (long)(n), (long)(((n) - (296567))));
        return 0;
    }

    /* T235984: T10P804Q4: 5x92B sig 6fa80100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((296568) <= (n) && (n) <= (296572)) {
        off = (((n) - (296568)));
        if ((paylen) != (92)) {
            return failf("T10P804Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P804MQ4 + (off) * 6), 6) == 0))) {
            return failf("T10P804Q4 mtab");
        }
        for (long _i3831 = 0; _i3831 < _T10P804CQ4_N; _i3831++) {
            b = _T10P804CQ4[_i3831][0]; v = _T10P804CQ4[_i3831][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T235999: T10P804Q5: 4x92B sig 9fa00100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((296573) <= (n) && (n) <= (296576)) {
        off = (((n) - (296573)));
        if ((paylen) != (92)) {
            return failf("T10P804Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P804MQ5 + (off) * 6), 6) == 0))) {
            return failf("T10P804Q5 mtab");
        }
        for (long _i3832 = 0; _i3832 < _T10P804CQ5_N; _i3832++) {
            b = _T10P804CQ5[_i3832][0]; v = _T10P804CQ5[_i3832][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236014: T10P804Q6: 6x92B sig afa00100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((296577) <= (n) && (n) <= (296582)) {
        off = (((n) - (296577)));
        if ((paylen) != (92)) {
            return failf("T10P804Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P804MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P804Q6 mtab");
        }
        for (long _i3833 = 0; _i3833 < _T10P804CQ6_N; _i3833++) {
            b = _T10P804CQ6[_i3833][0]; v = _T10P804CQ6[_i3833][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236029: T10P804Q7: IDENTICAL literal 92B (sig bfa00100) */
    if ((296583) <= (n) && (n) <= (296583)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P804SQ7);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P804Q7 const");
        }
        printf("CLOSED T10P804Q7 N=%ld off=%ld\n", (long)(n), (long)(((n) - (296583))));
        return 0;
    }

    /* T236034: T10P804Q8: 5x92B sig 6fa80100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((296584) <= (n) && (n) <= (296588)) {
        off = (((n) - (296584)));
        if ((paylen) != (92)) {
            return failf("T10P804Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P804MQ8 + (off) * 6), 6) == 0))) {
            return failf("T10P804Q8 mtab");
        }
        for (long _i3834 = 0; _i3834 < _T10P804CQ8_N; _i3834++) {
            b = _T10P804CQ8[_i3834][0]; v = _T10P804CQ8[_i3834][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236049: T10P804Q9: 4x92B sig 9fa00100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((296589) <= (n) && (n) <= (296592)) {
        off = (((n) - (296589)));
        if ((paylen) != (92)) {
            return failf("T10P804Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804Q9 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P804MQ9 + (off) * 6), 6) == 0))) {
            return failf("T10P804Q9 mtab");
        }
        for (long _i3835 = 0; _i3835 < _T10P804CQ9_N; _i3835++) {
            b = _T10P804CQ9[_i3835][0]; v = _T10P804CQ9[_i3835][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236064: T10P804Q10: 6x92B sig afa00100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((296593) <= (n) && (n) <= (296598)) {
        off = (((n) - (296593)));
        if ((paylen) != (92)) {
            return failf("T10P804Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804Q10 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P804MQ10 + (off) * 6), 6) == 0))) {
            return failf("T10P804Q10 mtab");
        }
        for (long _i3836 = 0; _i3836 < _T10P804CQ10_N; _i3836++) {
            b = _T10P804CQ10[_i3836][0]; v = _T10P804CQ10[_i3836][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236079: T10P804Q11: IDENTICAL literal 92B (sig bfa00100) */
    if ((296599) <= (n) && (n) <= (296599)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P804SQ11);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P804Q11 const");
        }
        printf("CLOSED T10P804Q11 N=%ld off=%ld\n", (long)(n), (long)(((n) - (296599))));
        return 0;
    }

    /* T236084: T10P804Q12: 5x92B sig 6fa80100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((296600) <= (n) && (n) <= (296604)) {
        off = (((n) - (296600)));
        if ((paylen) != (92)) {
            return failf("T10P804Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804Q12 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P804MQ12 + (off) * 6), 6) == 0))) {
            return failf("T10P804Q12 mtab");
        }
        for (long _i3837 = 0; _i3837 < _T10P804CQ12_N; _i3837++) {
            b = _T10P804CQ12[_i3837][0]; v = _T10P804CQ12[_i3837][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236099: T10P804Q13: 4x92B sig 9fa00100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((296605) <= (n) && (n) <= (296608)) {
        off = (((n) - (296605)));
        if ((paylen) != (92)) {
            return failf("T10P804Q13 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804Q13 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P804MQ13 + (off) * 6), 6) == 0))) {
            return failf("T10P804Q13 mtab");
        }
        for (long _i3838 = 0; _i3838 < _T10P804CQ13_N; _i3838++) {
            b = _T10P804CQ13[_i3838][0]; v = _T10P804CQ13[_i3838][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804Q13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804Q13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236114: T10P804Q14: 6x92B sig afa00100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((296609) <= (n) && (n) <= (296614)) {
        off = (((n) - (296609)));
        if ((paylen) != (92)) {
            return failf("T10P804Q14 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804Q14 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P804MQ14 + (off) * 6), 6) == 0))) {
            return failf("T10P804Q14 mtab");
        }
        for (long _i3839 = 0; _i3839 < _T10P804CQ14_N; _i3839++) {
            b = _T10P804CQ14[_i3839][0]; v = _T10P804CQ14[_i3839][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804Q14 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804Q14 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236129: T10P804Q15: IDENTICAL literal 92B (sig bfa00100) */
    if ((296615) <= (n) && (n) <= (296615)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P804SQ15);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P804Q15 const");
        }
        printf("CLOSED T10P804Q15 N=%ld off=%ld\n", (long)(n), (long)(((n) - (296615))));
        return 0;
    }

    /* T236134: T10P804Q16: 5x92B sig 6fa80100 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((296616) <= (n) && (n) <= (296620)) {
        off = (((n) - (296616)));
        if ((paylen) != (92)) {
            return failf("T10P804Q16 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804Q16 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P804MQ16 + (off) * 6), 6) == 0))) {
            return failf("T10P804Q16 mtab");
        }
        for (long _i3840 = 0; _i3840 < _T10P804CQ16_N; _i3840++) {
            b = _T10P804CQ16[_i3840][0]; v = _T10P804CQ16[_i3840][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804Q16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804Q16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236149: T10P804R: 256x92B sig multi(4) const, raw lencode exact l16, M7 b16,17,18,84,85,86,87 + R10 b0,1,10,11,12,13,80,81,82,83 by row */
    if ((296621) <= (n) && (n) <= (296876)) {
        off = (((n) - (296621)));
        if ((paylen) != (92)) {
            return failf("T10P804R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P804R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[16]));
        _s0[1] = (uint8_t)((pay[17]));
        _s0[2] = (uint8_t)((pay[18]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P804MR + (m) * 7), 7) == 0))) {
            return failf("T10P804R mtab");
        }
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
        if (!((memcmp(_s0, (_hg__T10P804RR + (q) * 10), 10) == 0))) {
            return failf("T10P804R rtab");
        }
        for (long _i3841 = 0; _i3841 < _T10P804CR_N; _i3841++) {
            b = _T10P804CR[_i3841][0]; v = _T10P804CR[_i3841][1];
            if (((pay[b])) != (v)) {
                return failf("T10P804R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P804R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236170: T10P8050 singleton 92B (sig 0d000000) */
    if ((n) == (296877)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P805S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8050 const");
        }
        printf("CLOSED T10P8050 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T236175: T10P8051 singleton 92B (sig 341c0000) */
    if ((n) == (296878)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P805S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8051 const");
        }
        printf("CLOSED T10P8051 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T236180: T10P805A: 16x92B sig d4c30100 const, raw lencode exact l16, M10 b24,25,26,27,28,29,84,85,86,87 */
    if ((296879) <= (n) && (n) <= (296894)) {
        off = (((n) - (296879)));
        if ((paylen) != (92)) {
            return failf("T10P805A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P805A lencode");
        }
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
        if (!((memcmp(_s0, (_hg__T10P805MA + (off) * 10), 10) == 0))) {
            return failf("T10P805A mtab");
        }
        for (long _i3842 = 0; _i3842 < _T10P805CA_N; _i3842++) {
            b = _T10P805CA[_i3842][0]; v = _T10P805CA[_i3842][1];
            if (((pay[b])) != (v)) {
                return failf("T10P805A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P805A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236196: T10P805C: 10x92B sig 341c0000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((296895) <= (n) && (n) <= (296904)) {
        off = (((n) - (296895)));
        if ((paylen) != (92)) {
            return failf("T10P805C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P805C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P805MC + (off) * 4), 4) == 0))) {
            return failf("T10P805C mtab");
        }
        for (long _i3843 = 0; _i3843 < _T10P805CC_N; _i3843++) {
            b = _T10P805CC[_i3843][0]; v = _T10P805CC[_i3843][1];
            if (((pay[b])) != (v)) {
                return failf("T10P805C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P805C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236210: T10P805Q: 64x92B sig d4c30100 const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((296905) <= (n) && (n) <= (296968)) {
        off = (((n) - (296905)));
        if ((paylen) != (92)) {
            return failf("T10P805Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P805Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P805MQ + (m) * 7), 7) == 0))) {
            return failf("T10P805Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P805RQ + (q) * 4), 4) == 0))) {
            return failf("T10P805Q rtab");
        }
        for (long _i3844 = 0; _i3844 < _T10P805CQ_N; _i3844++) {
            b = _T10P805CQ[_i3844][0]; v = _T10P805CQ[_i3844][1];
            if (((pay[b])) != (v)) {
                return failf("T10P805Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P805Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236229: T10P805R: 256x92B sig multi(32) const, raw lencode exact l16, M10 b0,1,15,22,23,39,84,85,86,87 + R7 b32,33,34,80,81,82,83 by row */
    if ((296969) <= (n) && (n) <= (297224)) {
        off = (((n) - (296969)));
        if ((paylen) != (92)) {
            return failf("T10P805R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P805R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[15]));
        _s0[3] = (uint8_t)((pay[22]));
        _s0[4] = (uint8_t)((pay[23]));
        _s0[5] = (uint8_t)((pay[39]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P805MR + (m) * 10), 10) == 0))) {
            return failf("T10P805R mtab");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P805RR + (q) * 7), 7) == 0))) {
            return failf("T10P805R rtab");
        }
        for (long _i3845 = 0; _i3845 < _T10P805CR_N; _i3845++) {
            b = _T10P805CR[_i3845][0]; v = _T10P805CR[_i3845][1];
            if (((pay[b])) != (v)) {
                return failf("T10P805R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P805R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236250: T10P8060 singleton 92B (sig 0d000000) */
    if ((n) == (297225)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P806S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8060 const");
        }
        printf("CLOSED T10P8060 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T236255: T10P8061 singleton 92B (sig 341c0000) */
    if ((n) == (297226)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P806S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8061 const");
        }
        printf("CLOSED T10P8061 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T236260: T10P806A: 16x92B sig 34f90100 const, raw lencode exact l16, M10 b44,45,46,47,48,49,84,85,86,87 */
    if ((297227) <= (n) && (n) <= (297242)) {
        off = (((n) - (297227)));
        if ((paylen) != (92)) {
            return failf("T10P806A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P806A lencode");
        }
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[49]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P806MA + (off) * 10), 10) == 0))) {
            return failf("T10P806A mtab");
        }
        for (long _i3846 = 0; _i3846 < _T10P806CA_N; _i3846++) {
            b = _T10P806CA[_i3846][0]; v = _T10P806CA[_i3846][1];
            if (((pay[b])) != (v)) {
                return failf("T10P806A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P806A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236276: T10P806C: 10x92B sig 74380000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((297243) <= (n) && (n) <= (297252)) {
        off = (((n) - (297243)));
        if ((paylen) != (92)) {
            return failf("T10P806C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P806C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P806MC + (off) * 4), 4) == 0))) {
            return failf("T10P806C mtab");
        }
        for (long _i3847 = 0; _i3847 < _T10P806CC_N; _i3847++) {
            b = _T10P806CC[_i3847][0]; v = _T10P806CC[_i3847][1];
            if (((pay[b])) != (v)) {
                return failf("T10P806C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P806C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236290: T10P806Q: 64x92B sig 34b90300 const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((297253) <= (n) && (n) <= (297316)) {
        off = (((n) - (297253)));
        if ((paylen) != (92)) {
            return failf("T10P806Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P806Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P806MQ + (m) * 8), 8) == 0))) {
            return failf("T10P806Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P806RQ + (q) * 4), 4) == 0))) {
            return failf("T10P806Q rtab");
        }
        for (long _i3848 = 0; _i3848 < _T10P806CQ_N; _i3848++) {
            b = _T10P806CQ[_i3848][0]; v = _T10P806CQ[_i3848][1];
            if (((pay[b])) != (v)) {
                return failf("T10P806Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P806Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236309: T10P806R: 256x92B sig 4a933b00 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 + R8 b52,53,54,55,80,81,82,83 by row */
    if ((297317) <= (n) && (n) <= (297572)) {
        off = (((n) - (297317)));
        if ((paylen) != (92)) {
            return failf("T10P806R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P806R lencode");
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
        if (!((memcmp(_s0, (_hg__T10P806MR + (m) * 8), 8) == 0))) {
            return failf("T10P806R mtab");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[55]));
        _s0[4] = (uint8_t)((pay[80]));
        _s0[5] = (uint8_t)((pay[81]));
        _s0[6] = (uint8_t)((pay[82]));
        _s0[7] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P806RR + (q) * 8), 8) == 0))) {
            return failf("T10P806R rtab");
        }
        for (long _i3849 = 0; _i3849 < _T10P806CR_N; _i3849++) {
            b = _T10P806CR[_i3849][0]; v = _T10P806CR[_i3849][1];
            if (((pay[b])) != (v)) {
                return failf("T10P806R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P806R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236329: T10P8070 singleton 92B (sig 1d000000) */
    if ((n) == (297573)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P807S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8070 const");
        }
        printf("CLOSED T10P8070 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T236334: T10P8071 singleton 92B (sig 8f3b0000) */
    if ((n) == (297574)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P807S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8071 const");
        }
        printf("CLOSED T10P8071 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T236339: T10P807A: 2x92B sig 3fac0300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((297575) <= (n) && (n) <= (297576)) {
        off = (((n) - (297575)));
        if ((paylen) != (92)) {
            return failf("T10P807A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807A lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P807MA + (off) * 6), 6) == 0))) {
            return failf("T10P807A mtab");
        }
        for (long _i3850 = 0; _i3850 < _T10P807CA_N; _i3850++) {
            b = _T10P807CA[_i3850][0]; v = _T10P807CA[_i3850][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236354: T10P807A2: 4x92B sig 8f890300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((297577) <= (n) && (n) <= (297580)) {
        off = (((n) - (297577)));
        if ((paylen) != (92)) {
            return failf("T10P807A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807A2 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P807MA2 + (off) * 6), 6) == 0))) {
            return failf("T10P807A2 mtab");
        }
        for (long _i3851 = 0; _i3851 < _T10P807CA2_N; _i3851++) {
            b = _T10P807CA2[_i3851][0]; v = _T10P807CA2[_i3851][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236369: T10P807A3: 5x92B sig 9f890300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((297581) <= (n) && (n) <= (297585)) {
        off = (((n) - (297581)));
        if ((paylen) != (92)) {
            return failf("T10P807A3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807A3 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P807MA3 + (off) * 6), 6) == 0))) {
            return failf("T10P807A3 mtab");
        }
        for (long _i3852 = 0; _i3852 < _T10P807CA3_N; _i3852++) {
            b = _T10P807CA3[_i3852][0]; v = _T10P807CA3[_i3852][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807A3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807A3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236384: T10P807A4: 4x92B sig 5fb50300 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((297586) <= (n) && (n) <= (297589)) {
        off = (((n) - (297586)));
        if ((paylen) != (92)) {
            return failf("T10P807A4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807A4 lencode");
        }
        _s0[0] = (uint8_t)((pay[10]));
        _s0[1] = (uint8_t)((pay[11]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P807MA4 + (off) * 6), 6) == 0))) {
            return failf("T10P807A4 mtab");
        }
        for (long _i3853 = 0; _i3853 < _T10P807CA4_N; _i3853++) {
            b = _T10P807CA4[_i3853][0]; v = _T10P807CA4[_i3853][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807A4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807A4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236399: T10P807A5: IDENTICAL literal 92B (sig 8fa10300) */
    if ((297590) <= (n) && (n) <= (297590)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P807SA5);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P807A5 const");
        }
        printf("CLOSED T10P807A5 N=%ld off=%ld\n", (long)(n), (long)(((n) - (297590))));
        return 0;
    }

    /* T236404: T10P807C: 10x92B sig 9a3b0000 const, raw lencode exact l16, M5 b56,88,89,90,91 */
    if ((297591) <= (n) && (n) <= (297600)) {
        off = (((n) - (297591)));
        if ((paylen) != (92)) {
            return failf("T10P807C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807C lencode");
        }
        _s0[0] = (uint8_t)((pay[56]));
        _s0[1] = (uint8_t)((pay[88]));
        _s0[2] = (uint8_t)((pay[89]));
        _s0[3] = (uint8_t)((pay[90]));
        _s0[4] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P807MC + (off) * 5), 5) == 0))) {
            return failf("T10P807C mtab");
        }
        for (long _i3854 = 0; _i3854 < _T10P807CC_N; _i3854++) {
            b = _T10P807CC[_i3854][0]; v = _T10P807CC[_i3854][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236419: T10P807Q: 13x92B sig 5a890300 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((297601) <= (n) && (n) <= (297613)) {
        off = (((n) - (297601)));
        if ((paylen) != (92)) {
            return failf("T10P807Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807Q lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P807MQ + (off) * 8), 8) == 0))) {
            return failf("T10P807Q mtab");
        }
        for (long _i3855 = 0; _i3855 < _T10P807CQ_N; _i3855++) {
            b = _T10P807CQ[_i3855][0]; v = _T10P807CQ[_i3855][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236434: T10P807Q2: 3x92B sig fa8b0300 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((297614) <= (n) && (n) <= (297616)) {
        off = (((n) - (297614)));
        if ((paylen) != (92)) {
            return failf("T10P807Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807Q2 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P807MQ2 + (off) * 6), 6) == 0))) {
            return failf("T10P807Q2 mtab");
        }
        for (long _i3856 = 0; _i3856 < _T10P807CQ2_N; _i3856++) {
            b = _T10P807CQ2[_i3856][0]; v = _T10P807CQ2[_i3856][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236449: T10P807Q3: 13x92B sig 5a890300 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((297617) <= (n) && (n) <= (297629)) {
        off = (((n) - (297617)));
        if ((paylen) != (92)) {
            return failf("T10P807Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807Q3 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P807MQ3 + (off) * 8), 8) == 0))) {
            return failf("T10P807Q3 mtab");
        }
        for (long _i3857 = 0; _i3857 < _T10P807CQ3_N; _i3857++) {
            b = _T10P807CQ3[_i3857][0]; v = _T10P807CQ3[_i3857][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236464: T10P807Q4: 3x92B sig fa8b0300 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((297630) <= (n) && (n) <= (297632)) {
        off = (((n) - (297630)));
        if ((paylen) != (92)) {
            return failf("T10P807Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807Q4 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P807MQ4 + (off) * 6), 6) == 0))) {
            return failf("T10P807Q4 mtab");
        }
        for (long _i3858 = 0; _i3858 < _T10P807CQ4_N; _i3858++) {
            b = _T10P807CQ4[_i3858][0]; v = _T10P807CQ4[_i3858][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236479: T10P807Q5: 13x92B sig 5a890300 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((297633) <= (n) && (n) <= (297645)) {
        off = (((n) - (297633)));
        if ((paylen) != (92)) {
            return failf("T10P807Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807Q5 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P807MQ5 + (off) * 8), 8) == 0))) {
            return failf("T10P807Q5 mtab");
        }
        for (long _i3859 = 0; _i3859 < _T10P807CQ5_N; _i3859++) {
            b = _T10P807CQ5[_i3859][0]; v = _T10P807CQ5[_i3859][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236494: T10P807Q6: 3x92B sig fa8b0300 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((297646) <= (n) && (n) <= (297648)) {
        off = (((n) - (297646)));
        if ((paylen) != (92)) {
            return failf("T10P807Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807Q6 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P807MQ6 + (off) * 6), 6) == 0))) {
            return failf("T10P807Q6 mtab");
        }
        for (long _i3860 = 0; _i3860 < _T10P807CQ6_N; _i3860++) {
            b = _T10P807CQ6[_i3860][0]; v = _T10P807CQ6[_i3860][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236509: T10P807Q7: 13x92B sig 5a890300 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((297649) <= (n) && (n) <= (297661)) {
        off = (((n) - (297649)));
        if ((paylen) != (92)) {
            return failf("T10P807Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807Q7 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[14]));
        _s0[3] = (uint8_t)((pay[15]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P807MQ7 + (off) * 8), 8) == 0))) {
            return failf("T10P807Q7 mtab");
        }
        for (long _i3861 = 0; _i3861 < _T10P807CQ7_N; _i3861++) {
            b = _T10P807CQ7[_i3861][0]; v = _T10P807CQ7[_i3861][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236524: T10P807Q8: 3x92B sig fa8b0300 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((297662) <= (n) && (n) <= (297664)) {
        off = (((n) - (297662)));
        if ((paylen) != (92)) {
            return failf("T10P807Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807Q8 lencode");
        }
        _s0[0] = (uint8_t)((pay[12]));
        _s0[1] = (uint8_t)((pay[13]));
        _s0[2] = (uint8_t)((pay[84]));
        _s0[3] = (uint8_t)((pay[85]));
        _s0[4] = (uint8_t)((pay[86]));
        _s0[5] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P807MQ8 + (off) * 6), 6) == 0))) {
            return failf("T10P807Q8 mtab");
        }
        for (long _i3862 = 0; _i3862 < _T10P807CQ8_N; _i3862++) {
            b = _T10P807CQ8[_i3862][0]; v = _T10P807CQ8[_i3862][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236539: T10P807R: 256x92B sig multi(2) const, raw lencode exact l16, M10 b20,21,22,23,24,25,84,85,86,87 + R10 b0,1,12,13,14,15,80,81,82,83 by row */
    if ((297665) <= (n) && (n) <= (297920)) {
        off = (((n) - (297665)));
        if ((paylen) != (92)) {
            return failf("T10P807R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P807R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[20]));
        _s0[1] = (uint8_t)((pay[21]));
        _s0[2] = (uint8_t)((pay[22]));
        _s0[3] = (uint8_t)((pay[23]));
        _s0[4] = (uint8_t)((pay[24]));
        _s0[5] = (uint8_t)((pay[25]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P807MR + (m) * 10), 10) == 0))) {
            return failf("T10P807R mtab");
        }
        _s0[0] = (uint8_t)((pay[0]));
        _s0[1] = (uint8_t)((pay[1]));
        _s0[2] = (uint8_t)((pay[12]));
        _s0[3] = (uint8_t)((pay[13]));
        _s0[4] = (uint8_t)((pay[14]));
        _s0[5] = (uint8_t)((pay[15]));
        _s0[6] = (uint8_t)((pay[80]));
        _s0[7] = (uint8_t)((pay[81]));
        _s0[8] = (uint8_t)((pay[82]));
        _s0[9] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P807RR + (q) * 10), 10) == 0))) {
            return failf("T10P807R rtab");
        }
        for (long _i3863 = 0; _i3863 < _T10P807CR_N; _i3863++) {
            b = _T10P807CR[_i3863][0]; v = _T10P807CR[_i3863][1];
            if (((pay[b])) != (v)) {
                return failf("T10P807R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P807R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236561: T10P8080 singleton 92B (sig 1d000000) */
    if ((n) == (297921)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P808S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8080 const");
        }
        printf("CLOSED T10P8080 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T236566: T10P8081 singleton 92B (sig 8e380000) */
    if ((n) == (297922)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P808S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8081 const");
        }
        printf("CLOSED T10P8081 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T236571: T10P808A: 16x92B sig 6e890300 const, raw lencode exact l16, M10 b32,33,34,35,36,37,84,85,86,87 */
    if ((297923) <= (n) && (n) <= (297938)) {
        off = (((n) - (297923)));
        if ((paylen) != (92)) {
            return failf("T10P808A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P808A lencode");
        }
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[35]));
        _s0[4] = (uint8_t)((pay[36]));
        _s0[5] = (uint8_t)((pay[37]));
        _s0[6] = (uint8_t)((pay[84]));
        _s0[7] = (uint8_t)((pay[85]));
        _s0[8] = (uint8_t)((pay[86]));
        _s0[9] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P808MA + (off) * 10), 10) == 0))) {
            return failf("T10P808A mtab");
        }
        for (long _i3864 = 0; _i3864 < _T10P808CA_N; _i3864++) {
            b = _T10P808CA[_i3864][0]; v = _T10P808CA[_i3864][1];
            if (((pay[b])) != (v)) {
                return failf("T10P808A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P808A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236587: T10P808C: 10x92B sig 8e380000 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((297939) <= (n) && (n) <= (297948)) {
        off = (((n) - (297939)));
        if ((paylen) != (92)) {
            return failf("T10P808C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P808C lencode");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P808MC + (off) * 4), 4) == 0))) {
            return failf("T10P808C mtab");
        }
        for (long _i3865 = 0; _i3865 < _T10P808CC_N; _i3865++) {
            b = _T10P808CC[_i3865][0]; v = _T10P808CC[_i3865][1];
            if (((pay[b])) != (v)) {
                return failf("T10P808C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P808C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236601: T10P808Q: 64x92B sig ae810300 const, raw lencode exact l16, M8 b32,33,34,39,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((297949) <= (n) && (n) <= (298012)) {
        off = (((n) - (297949)));
        if ((paylen) != (92)) {
            return failf("T10P808Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P808Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[32]));
        _s0[1] = (uint8_t)((pay[33]));
        _s0[2] = (uint8_t)((pay[34]));
        _s0[3] = (uint8_t)((pay[39]));
        _s0[4] = (uint8_t)((pay[84]));
        _s0[5] = (uint8_t)((pay[85]));
        _s0[6] = (uint8_t)((pay[86]));
        _s0[7] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P808MQ + (m) * 8), 8) == 0))) {
            return failf("T10P808Q mtab");
        }
        _s0[0] = (uint8_t)((pay[88]));
        _s0[1] = (uint8_t)((pay[89]));
        _s0[2] = (uint8_t)((pay[90]));
        _s0[3] = (uint8_t)((pay[91]));
        if (!((memcmp(_s0, (_hg__T10P808RQ + (q) * 4), 4) == 0))) {
            return failf("T10P808Q rtab");
        }
        for (long _i3866 = 0; _i3866 < _T10P808CQ_N; _i3866++) {
            b = _T10P808CQ[_i3866][0]; v = _T10P808CQ[_i3866][1];
            if (((pay[b])) != (v)) {
                return failf("T10P808Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P808Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236620: T10P808R: 256x92B sig ae813800 const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 + R7 b36,37,38,80,81,82,83 by row */
    if ((298013) <= (n) && (n) <= (298268)) {
        off = (((n) - (298013)));
        if ((paylen) != (92)) {
            return failf("T10P808R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P808R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        _s0[0] = (uint8_t)((pay[44]));
        _s0[1] = (uint8_t)((pay[45]));
        _s0[2] = (uint8_t)((pay[46]));
        _s0[3] = (uint8_t)((pay[47]));
        _s0[4] = (uint8_t)((pay[48]));
        _s0[5] = (uint8_t)((pay[84]));
        _s0[6] = (uint8_t)((pay[85]));
        _s0[7] = (uint8_t)((pay[86]));
        _s0[8] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P808MR + (m) * 9), 9) == 0))) {
            return failf("T10P808R mtab");
        }
        _s0[0] = (uint8_t)((pay[36]));
        _s0[1] = (uint8_t)((pay[37]));
        _s0[2] = (uint8_t)((pay[38]));
        _s0[3] = (uint8_t)((pay[80]));
        _s0[4] = (uint8_t)((pay[81]));
        _s0[5] = (uint8_t)((pay[82]));
        _s0[6] = (uint8_t)((pay[83]));
        if (!((memcmp(_s0, (_hg__T10P808RR + (q) * 7), 7) == 0))) {
            return failf("T10P808R rtab");
        }
        for (long _i3867 = 0; _i3867 < _T10P808CR_N; _i3867++) {
            b = _T10P808CR[_i3867][0]; v = _T10P808CR[_i3867][1];
            if (((pay[b])) != (v)) {
                return failf("T10P808R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P808R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T236641: T10P8090 singleton 92B (sig 1d000000) */
    if ((n) == (298269)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P809S0);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8090 const");
        }
        printf("CLOSED T10P8090 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T236646: T10P8091 singleton 92B (sig 8e380000) */
    if ((n) == (298270)) {
        hex_of(pay, paylen, _s0);
        strcpy(_s1, _T10P809S1);
        if ((paylen) != (92) || !((strcmp(_s0, _s1) == 0))) {
            return failf("T10P8091 const");
        }
        printf("CLOSED T10P8091 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T236651: T10P809A: 16x92B sig aea40300 const, raw lencode exact l16, M7 b52,53,54,84,85,86,87 */
    if ((298271) <= (n) && (n) <= (298286)) {
        off = (((n) - (298271)));
        if ((paylen) != (92)) {
            return failf("T10P809A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P809A lencode");
        }
        _s0[0] = (uint8_t)((pay[52]));
        _s0[1] = (uint8_t)((pay[53]));
        _s0[2] = (uint8_t)((pay[54]));
        _s0[3] = (uint8_t)((pay[84]));
        _s0[4] = (uint8_t)((pay[85]));
        _s0[5] = (uint8_t)((pay[86]));
        _s0[6] = (uint8_t)((pay[87]));
        if (!((memcmp(_s0, (_hg__T10P809MA + (off) * 7), 7) == 0))) {
            return failf("T10P809A mtab");
        }
        for (long _i3868 = 0; _i3868 < _T10P809CA_N; _i3868++) {
            b = _T10P809CA[_i3868][0]; v = _T10P809CA[_i3868][1];
            if (((pay[b])) != (v)) {
                return failf("T10P809A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P809A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
