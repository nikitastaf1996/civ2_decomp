#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8005FB60(s32, s32);                        /* extern */
s32 func_80095174(s32);                             /* extern */
s32 func_80095228(s32, M2C_UNK);                    /* extern */
s32 func_800B8C60(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
s32 func_800DEF04(s32, M2C_UNK);                    /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_801176A7;
extern M2C_UNK D_801176B0;
extern M2C_UNK D_801176B4;
extern s8 D_8011A2F4;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_8011FD48;
extern M2C_UNK D_80135008;
extern M2C_UNK D_801358B4;
extern M2C_UNK D_80135948;
extern M2C_UNK D_801359DC;
extern M2C_UNK D_80135A70;
extern M2C_UNK D_80135B04;
extern M2C_UNK D_80158EF0;

s32 func_800264F0(s32 arg0, s32 arg1, s32 arg2) {
    register M2C_UNK *var_a3 __asm__("$17");
    M2C_UNK *var_a3_2;
    register M2C_UNK var_a1 __asm__("$19");
    M2C_UNK var_a1_2;
    M2C_UNK var_a1_3;
    register s32 temp_a0 __asm__("$17");
    register s32 temp_s1 __asm__("$20");
    s32 temp_v1;
    register s32 var_a3_3 __asm__("$16");
    s32 var_v0;
    register M2C_UNK var_s2 __asm__("$18");
    var_s2 = arg1;

    var_v0 = 0;
    if (!(*((var_s2 * 4) + ((arg0 * 0x578) + &D_801176B4)) & 0x2000)) {
        var_v0 = 0;
        if (arg2 & *((var_s2 * 4) + ((arg0 * 0x578) + &D_801176B4))) {
            func_800E1E94(&D_8011FD48, func_80095174(var_s2));
            if (*((var_s2 * 4) + ((arg0 * 0x578) + &D_801176B4)) & 8) {
                var_a3 = &D_80135A70;
                if (D_8011A2F4 != 0) {
                    var_a3 = &D_80135B04;
                }
                var_a1 = 0xBFE5;
                goto block_16;
            }
            var_a1_2 = 0xC132;
            if (*((var_s2 * 4) + ((arg0 * 0x578) + &D_801176B4)) & 4) {
                var_a3_2 = &D_80135948;
            } else {
                temp_v1 = *((var_s2 * 4) + ((arg0 * 0x578) + &D_801176B4));
                if (temp_v1 & 2) {
                    var_a1_2 = 0xC1EC;
                    if (temp_v1 & 0x40000) {
                        var_a3_2 = &D_801358B4;
                    } else {
                        var_a1_2 = 0xC2AF;
                        var_a3_2 = &D_801358B4;
                    }
                } else {
                    var_a1_2 = 0xC365;
                    var_a3_2 = &D_801359DC;
                }
            }
            var_v0 = 1;
            if (func_800B8C60(&D_80158EF0, var_a1_2, 0, var_a3_2) == 1) {
                if (func_8005FB60(arg0, var_s2) != 0) {
                    var_a1 = 0xC3DE;
                    var_a3 = (*(&D_801176A7 + (arg0 * 0x578)) * 0x94) + &D_80135008;
block_16:
                    func_800B8C60(&D_80158EF0, var_a1, 0, var_a3);
                    return 1;
                }
                temp_s1 = arg0 * 0x578;
                var_v0 = 0;
                if ((u8) *(&D_801176A7 + temp_s1) >= 5U) {
                    if (func_800DEF04(var_s2, 0x18) != 0) {
                        var_a3_3 = *(&D_801176A7 + temp_s1) * 0x94;
                        var_a1_3 = 0x10378;
                    } else {
                        temp_a0 = var_s2 * 0x578;
                        if ((*((arg0 * 4) + (temp_a0 + &D_801176B4)) & 0x1000) || (*(&D_801176B0 + temp_a0) != 0)) {
                            func_800E1E94(&D_8011FCF8, func_80095228(var_s2, 0x10000));
                            var_a3_3 = *(&D_801176A7 + (arg0 * 0x578)) * 0x94;
                            var_a1_3 = 0x1040B;
                        } else {
                            var_a3_3 = *(&D_801176A7 + (arg0 * 0x578)) * 0x94;
                            var_a1_3 = 0x10496;
                        }
                    }
                    func_800B8C60(&D_80158EF0, var_a1_3, 0, var_a3_3 + &D_80135008);
                    var_v0 = 0;
                }
                /* Duplicate return node #25. Try simplifying control flow for better match */
                return var_v0;
            }
            /* Duplicate return node #25. Try simplifying control flow for better match */
            return var_v0;
        }
    }
    return var_v0;
}

