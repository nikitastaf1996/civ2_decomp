#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8002E7F4(s16, M2C_UNK);                /* extern */
M2C_UNK func_8007BB9C(s16, M2C_UNK, M2C_UNK);       /* extern */
s8 func_80089980(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800B8C60(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_800B918C(s32, M2C_UNK, M2C_UNK, s16);  /* extern */
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6B8;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6BC;
extern M2C_UNK D_8010D6BD;
extern M2C_UNK D_8010D6BE;
extern M2C_UNK D_8010D6BF;
extern M2C_UNK D_8010D6C0;
extern M2C_UNK D_8010D6C1;
extern M2C_UNK D_8010D6C2;
extern M2C_UNK D_8010D6C3;
extern M2C_UNK D_8010D6C4;
extern M2C_UNK D_8010D6C6;
extern M2C_UNK D_8010D6C8;
extern M2C_UNK D_8010D6CA;
extern M2C_UNK D_8010D6CC;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_801176F8;
extern M2C_UNK D_80117763;
extern s32 D_8011A254;
extern u16 D_8011A25E;
extern M2C_UNK D_8011A262;
extern M2C_UNK D_8011A275;
extern s16 D_8011A280;
extern M2C_UNK D_80135B98;
extern s32 D_8015885C;
extern M2C_UNK D_80158EF0;

s16 func_8007C234(s8 arg0, s8 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    register s16 var_s2 __asm__("$23");
    s16 var_v0;
    register s32 temp_s0 __asm__("$24");
    register s32 temp_v0_2 __asm__("$19");
    s32 temp_v0_4;
    s32 var_v0_2;
    s32 var_v0_3;
    s8 temp_a0;
    u16 temp_v0;
    u8 *temp_v0_3;
    register M2C_UNK var_s4 __asm__("$21");
    register M2C_UNK var_s5 __asm__("$17");
    var_s4 = arg2;
    var_s5 = arg3;

    var_s2 = -1;
    if ((((s32) M2C_FIELD(&D_8011A275, u8 *, 0) >> arg1) & 1) || (var_v0 = -1, ((M2C_FIELD(&D_8011A275, s16 *, 0xB) < 0x3F8) != 0))) {
        if ((D_8011A280 >= 0x400) || (*(&D_801176F8 + (arg1 * 0x578)) >= 0x39D)) {
            if (((s32) M2C_FIELD(&D_8011A275, u8 *, 0) >> arg1) & 1) {
                func_800B8C60(&D_80158EF0, 0x39CF, 0, &D_80135B98, 0);
                return -1;
            }
            goto block_36;
        }
        temp_v0 = (u16) D_8011A280;
        D_8011A280 = temp_v0 + 1;
        var_s2 = (s16) temp_v0;
        if (*(&D_8010D28E + (arg0 * 0x14)) < 5) {
            temp_v0_2 = arg1 * 0x578;
            *(&D_801176F8 + temp_v0_2) = *(&D_801176F8 + temp_v0_2) + 1;
        }
        temp_v0_3 = (arg1 * 0x578) + &D_80117763 + arg0;
        *temp_v0_3 += 1;
        temp_s0 = var_s2 * 0x1A;
        *(&D_8010D6BA + temp_s0) = arg0;
        *(&D_8010D6BB + temp_s0) = arg1;
        *(&D_8010D6BC + temp_s0) = 0;
        *(&D_8010D6BE + temp_s0) = 0;
        *(&D_8010D6C0 + temp_s0) = 0x58;
        *(&D_8010D6B8 + temp_s0) = 0;
        *(&D_8010D6BD + temp_s0) = 0;
        *(&D_8010D6C3 + temp_s0) = -1;
        *(&D_8010D6C4 + temp_s0) = -1;
        temp_a0 = func_80089980(var_s4, var_s5, -1, -1, -1);
        if ((arg1 != 0) && (temp_a0 >= 0)) {
            var_v0_2 = var_s2 * 2;
            if (*(&D_80113ED8 + (temp_a0 * 0x58)) == (arg1 & 0xFF)) {
                *(&D_8010D6C4 + temp_s0) = temp_a0;
                goto block_12;
            }
        } else {
block_12:
            var_v0_2 = var_s2 * 2;
        }
        temp_v0_4 = (((var_v0_2 + var_s2) * 4) + var_s2) * 2;
        *(&D_8010D6C1 + temp_v0_4) = 0;
        *(&D_8010D6C2 + temp_v0_4) = 0;
        *(&D_8010D6BF + temp_v0_4) = -1;
        *(&D_8010D6CA + temp_v0_4) = -1;
        *(&D_8010D6CC + temp_v0_4) = -1;
        *(&D_8010D6B4 + temp_v0_4) = -1;
        *(&D_8010D6B6 + temp_v0_4) = -1;
        *(&D_8010D6C6 + temp_v0_4) = -1;
        *(&D_8010D6C8 + temp_v0_4) = -1;
        func_8007BB9C(var_s2, var_s4, var_s5);
        func_8002E7F4(var_s2, 1);
        var_v0 = var_s2;
        if (M2C_FIELD(&D_8011A262, s16 *, 0) != 0) {
            if (((s32) M2C_FIELD(&D_8011A262, u8 *, 0x13) >> arg1) & 1) {
                if (*(&D_8010D285 + (arg0 * 0x14)) == 2) {
                    var_v0 = var_s2;
                    if (!(M2C_FIELD(&D_8011A262, u16 *, -4) & 4)) {
                        if (M2C_FIELD(&D_8011A262, s32 *, -0xE) & 0x100) {
                            func_800B918C(D_8015885C, 0x1BC9, 0, var_s2);
                        }
                        M2C_FIELD(&D_8011A25E, u16 *, 0) |= 4;
                        goto block_36;
                    }
                } else if (*(&D_8010D285 + (arg0 * 0x14)) == 1) {
                    var_v0 = var_s2;
                    if (!(M2C_FIELD(&D_8011A25E, u16 *, 0) & 2)) {
                        if (M2C_FIELD(&D_8011A25E, s32 *, -0xA) & 0x100) {
                            func_800B918C(D_8015885C, 0x20F8, 0, var_s2);
                        }
                        M2C_FIELD(&D_8011A25E, u16 *, 0) |= 2;
                        goto block_36;
                    }
                } else if (*(&D_8010D28E + (arg0 * 0x14)) == 7) {
                    var_v0 = var_s2;
                    if (!(M2C_FIELD(&D_8011A25E, u16 *, 0) & 0x10)) {
                        if (M2C_FIELD(&D_8011A25E, s32 *, -0xA) & 0x100) {
                            func_800B918C(D_8015885C, 0x293B, 0, var_s2);
                        }
                        M2C_FIELD(&D_8011A25E, u16 *, 0) |= 0x10;
                        goto block_36;
                    }
                } else if ((D_8011A254 & 0x100) && (*(&D_8010D28E + (arg0 * 0x14)) < 5)) {
                    var_v0_3 = arg1 * 2;
                    if (*(&D_801176F8 + (arg1 * 0x578)) == 1) {
                        func_800B918C(D_8015885C, 0x50E, 0, var_s2);
                        var_v0_3 = arg1 * 2;
                    }
                    var_v0 = var_s2;
                    if (*(&D_801176F8 + ((((((var_v0_3 + arg1) * 4) - arg1) * 0x10) - arg1) * 8)) == 2) {
                        func_800B918C(D_8015885C, 0x64D, 0, var_s2);
                        goto block_36;
                    }
                } else {
                    goto block_36;
                }
            } else {
block_36:
                var_v0 = var_s2;
            }
        }
        /* Duplicate return node #37. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

