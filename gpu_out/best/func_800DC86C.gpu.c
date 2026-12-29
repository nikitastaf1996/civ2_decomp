#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80072A28(s32, s8);                         /* extern */
s32 func_80089B20(s32, s32);                        /* extern */
u32 func_800CEC2C(u8);                              /* extern */
extern M2C_UNK D_8010D06A;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113F0E;
extern M2C_UNK D_801176A2;
extern M2C_UNK D_801176A5;
extern M2C_UNK D_801176A7;
extern M2C_UNK D_80117793;
extern M2C_UNK D_80117794;
extern u8 D_8011A274;
extern s16 D_8011A282;

s32 func_800DC86C(s32 arg0, s32 arg1) {
    register u32 temp_a0 __asm__("$18");
    register s32 temp_v0 __asm__("$21");
    s32 temp_v1;
    u16 var_a0;
    register u32 var_s0 __asm__("$16");
    register s32 var_s2 __asm__("$24");
    register s32 var_s3 __asm__("$19");
    register s32 var_s4 __asm__("$20");
    register s32 var_s5 __asm__("$16");
    register u32 var_s6 __asm__("$22");
    s32 var_v0;
    register s32 var_v0_2 __asm__("$17");
    s32 var_v0_3;
    u32 temp_v0_2;
    register M2C_UNK var_s1 __asm__("$17");
    var_s1 = arg0;

    var_s6 = 0;
    var_a0 = 1;
    do {
        if ((var_s1 != var_a0) && ((u8) *(&D_801176A2 + (var_a0 * 0x578)) >= (u8) *(&D_801176A2 + (var_s1 * 0x578)))) {
            var_s6 += 1;
        }
        var_a0 += 1;
    } while (var_a0 < 8);
    if (var_s6 == 0) {
        return 7;
    }
    temp_v1 = var_s1 * 0x578;
    if ((u8) *(&D_801176A7 + temp_v1) >= 5U) {
        var_v0_2 = (u8) *(&D_801176A5 + temp_v1) < 4U;
        goto block_11;
    }
    temp_a0 = var_s1 * 0x578;
    var_s3 = 0;
    if (*(&D_801176A7 + temp_a0) != 4) {
        var_v0_2 = (u8) *(&D_801176A5 + temp_a0) < 6U;
block_11:
        var_v0 = 2;
        if (var_v0_2 == 0) {
            var_s3 = 0;
            goto block_13;
        }
        /* Duplicate return node #31. Try simplifying control flow for better match */
        return var_v0;
    }
block_13:
    var_s5 = 0;
    temp_v0 = var_s1 * 0x578;
    var_s2 = *(&D_80117793 + temp_v0) + *(&D_80117794 + temp_v0);
    if (arg1 == 0) {
        var_s4 = 6;
    } else {
        var_s4 = 0x1A;
        if (arg1 == 1) {
            var_s4 = 0xC;
        }
    }
    var_s0 = 0;
    if (D_8011A282 > 0) {
        var_v0_3 = 0 * 2;
        do {
            if (*(&D_80113ED8 + ((((var_v0_3 + var_s0) * 4) - var_s0) * 8)) == var_s1) {
                var_s3 += 1;
                if (func_80089B20(var_s0, var_s4) != 0) {
                    var_s5 += 1;
                }
                var_s2 += *(&D_80113F0E + (var_s0 * 0x58));
            }
            var_s0 += 1;
            var_v0_3 = var_s0 * 2;
        } while (var_s0 < D_8011A282);
    }
    if ((func_80072A28(var_s1, *(&D_8010D06A + (var_s4 * 8))) == 0) || (var_v0 = 3, ((var_s5 < (var_s3 / 2)) == 0))) {
        if ((func_80072A28(var_s1, 0x54) != 0) && (var_s2 < (var_s3 / 4))) {
            return 4;
        }
        temp_v0_2 = func_800CEC2C(D_8011A274);
        var_v0 = 5;
        if (var_s6 >= ((s32) ((temp_v0_2 >> 0x1F) + temp_v0_2) >> 1)) {
            var_v0 = 1;
        }
        /* Duplicate return node #31. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

