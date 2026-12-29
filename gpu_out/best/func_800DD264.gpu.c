#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80018C30(M2C_UNK);                     /* extern */
M2C_UNK func_80089430(s32);                         /* extern */
extern M2C_UNK D_80113ED4;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113F26;
extern M2C_UNK D_80113F27;
extern M2C_UNK D_801176A5;
extern M2C_UNK D_801176A6;
extern M2C_UNK D_801176A7;
extern M2C_UNK D_8011A258;
extern s16 D_8011A282;

s32 func_800DD264(s32 arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    u16 temp_s7;
    s32 temp_v0;
    s32 temp_v0_2;
    register s32 var_s0 __asm__("$17");
    register s32 var_s2 __asm__("$18");
    register s32 var_s3 __asm__("$19");
    s32 var_s4;
    register s32 var_s5 __asm__("$16");
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    register s32 var_v0_4 __asm__("$19");
    register s32 var_v1 __asm__("$23");
    register M2C_UNK var_s1 __asm__("$17");
    var_s1 = arg0;

    temp_s7 = M2C_FIELD(&D_8011A258, u16 *, 0) & 4;
    M2C_FIELD(&D_8011A258, u16 *, 0) = (u16) (M2C_FIELD(&D_8011A258, u16 *, 0) & 0xFFFB);
    var_s3 = 0;
    var_s5 = 0;
    var_s4 = 0;
    var_s0 = 0;
    var_s2 = 0;
    if (M2C_FIELD(&D_8011A258, s16 *, 0x2A) > 0) {
        var_v0_2 = 0 * 2;
        do {
            if (*(&D_80113ED8 + ((((var_v0_2 + var_s0) * 4) - var_s0) * 8)) == var_s1) {
                func_80089430(var_s0);
                var_v0_3 = var_s0 * 2;
                if (temp_s7 != 0) {
                    var_v0_3 = var_s0 * 2;
                    if ((u8) *(&D_801176A7 + (var_s1 * 0x578)) >= 5U) {
                        func_80018C30(1);
                        var_v0_3 = var_s0 * 2;
                    }
                }
                temp_a0 = (((var_v0_3 + var_s0) * 4) - var_s0) * 8;
                if (*(&D_80113F26 + temp_a0) < *(&D_80113F27 + temp_a0)) {
                    var_s4 += 1;
                    if (*(&D_80113ED4 + temp_a0) & 1) {
                        var_s5 += 1;
                    }
                    goto block_11;
                }
                temp_v0 = var_s0 * 0x58;
                var_v0_4 = var_s0 * 2;
                if (*(&D_80113F27 + temp_v0) == *(&D_80113F26 + temp_v0)) {
                    var_s3 += 1;
block_11:
                    var_v0_4 = var_s0 * 2;
                }
                if (*(&D_80113ED4 + ((((var_v0_4 + var_s0) * 4) - var_s0) * 8)) & 2) {
                    var_s2 += 1;
                }
            }
            var_s0 += 1;
            var_v0_2 = var_s0 * 2;
        } while (var_s0 < D_8011A282);
    }
    temp_a0_2 = var_s1 * 0x578;
    if ((u8) *(&D_801176A7 + temp_a0_2) >= 5U) {
        var_v1 = (*(&D_801176A6 + temp_a0_2) + *(&D_801176A5 + temp_a0_2)) < 9;
        goto block_21;
    }
    var_v1 = 1;
    if (var_s4 == 0) {
        if ((var_s3 != 0) && (var_s2 == 0)) {
            temp_v0_2 = var_s1 * 0x578;
            var_v1 = (*(&D_801176A6 + temp_v0_2) + *(&D_801176A5 + temp_v0_2)) != 0xA;
        }
block_21:
        if (var_s4 != 0) {
            goto block_22;
        }
        if (var_v1 == 0) {
            return 4;
        }
        var_v0 = 6;
        if (var_s2 == 0) {
            var_v0 = 5;
        }
        /* Duplicate return node #31. Try simplifying control flow for better match */
        return var_v0;
    }
block_22:
    if (var_v1 == 0) {
        return 2;
    }
    var_v0 = 3;
    if ((var_s5 != 0) && (*(&D_801176A7 + (var_s1 * 0x578)) == 6)) {
        return 1;
    }
    return var_v0;
}

