#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8005FF90(s32, s32);                        /* extern */
M2C_UNK func_80060314(s32, s32);                    /* extern */
s32 func_800FA798();                                /* extern */
extern M2C_UNK D_801176A2;
extern M2C_UNK D_801176A7;
extern M2C_UNK D_80117A48;
extern M2C_UNK D_80117A52;
extern M2C_UNK D_80117A54;
extern M2C_UNK D_8011A25A;
extern M2C_UNK D_8011A37E;
extern u16 D_8011A390;

void func_80062B54(s32 arg0, s32 arg1) {
    s32 temp_v1_3;
    s16 var_s2;
    register s32 temp_a0 __asm__("$21");
    register s32 temp_v1 __asm__("$18");
    u8 temp_v1_2;
    s32 var_s0;
    u8 var_s3;
    register s32 var_s4 __asm__("$20");
    s8 var_v0;
    s32 var_v0_2;
    s32 var_v0_2_c1;

    if (!(M2C_FIELD(&D_8011A25A, u16 *, 0) & 0x80) || !(D_8011A390 & 0x10) || (*(&D_801176A7 + (arg0 * 0x578)) == 0)) {
        var_s4 = 6;
        if (arg1 != 0) {
            var_s4 = 5;
            if (((func_800FA798() % 3) << 0x10) != 0) {
                var_s4 = 4;
            }
        }
        var_v0 = arg0 * 2;
        if (M2C_FIELD(&D_8011A25A, u16 *, 0) & 1) {
            temp_a0 = arg0 * 0x578;
            temp_v1 = *(&D_801176A2 + (M2C_FIELD(&D_8011A25A, s8 *, 0x13) * 0x578)) - *(&D_801176A2 + temp_a0);
            if ((u8) *(&D_8011A37E + arg0) < 6U) {
                var_v0_2 = temp_v1 < 9;
                if (temp_v1 >= 7) {
                    *(&D_80117A54 + temp_a0) = -2;
                    var_v0_2 = temp_v1 < 9;
    var_v0_2_c1 = var_v0_2;
                }
                var_v0 = arg0 * 2;
                if (var_v0_2_c1 == 0) {
                    *(&D_80117A52 + (arg0 * 0x578)) = -1;
                    goto block_12;
                }
            } else {
block_12:
                var_v0 = arg0 * 2;
            }
        }
        temp_v1_2 = (((((var_v0 + arg0) * 4) - arg0) * 0x10) - arg0) * 8;
        var_s2 = -0x3E7;
        if (*(&D_80117A48 + temp_v1_2) > 0) {
            var_s4 = 3;
            if ((u8) *(&D_801176A7 + temp_v1_2) < 6U) {
                var_s4 = 1;
                var_s2 = -0x3E7;
            }
        }
        var_s3 = 1;
        var_s0 = 1;
        if (var_s4 != 0) {
            do {
                if (func_8005FF90(arg0, var_s0) != 0) {
                    temp_v1_3 = *((var_s0 * 2) + ((arg0 * 0x578) + &D_80117A48));
                    if (temp_v1_3 >= var_s2) {
                        var_s3 = var_s0;
                        var_s2 = temp_v1_3;
                    }
                }
                var_s0 += 1;
            } while (var_s4 >= var_s0);
        }
        func_80060314(arg0, var_s3);
    }
}

