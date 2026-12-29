#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80072B6C(s32, s32);                        /* extern */
s32 func_80074D5C(s32, s32);                        /* extern */
s16 func_800FA798();                                /* extern */
extern M2C_UNK D_801176A2;
extern M2C_UNK D_8011A275;

s32 func_80075714(s32 arg0) {
    register s16 temp_s0_2 __asm__("$23");
    s32 temp_s0;
    s32 var_s0;
    s32 var_s1;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 var_v0;
    u8 temp_a0;

    var_s4 = -1;
    var_s5 = -1;
    var_s3 = 0;
    var_s1 = 0;
    do {
        if ((func_80074D5C(arg0, var_s1) != 0) && (!(((s32) M2C_FIELD(&D_8011A275, u8 *, 0) >> arg0) & 1) || (var_s3 == 0) || (M2C_FIELD(&D_8011A275, u8 *, -3) == 0) || (temp_a0 = *(&D_801176A2 + (arg0 * 0x578)), ((var_s1 - temp_a0) != (((var_s1 - temp_a0) / 3) * 3))))) {
            var_s3 += 1;
            if (((s32) M2C_FIELD(&D_8011A275, u8 *, 0) >> arg0) & 1) {
                temp_s0 = func_80072B6C(arg0, var_s1);
                var_s0 = (temp_s0 + (s16) (func_800FA798() % 3)) - 1;
                goto block_10;
            }
            var_s0 = 0;
            if ((func_80072B6C(arg0, var_s1) - 1) > 0) {
                temp_s0_2 = func_800FA798();
                var_s0 = temp_s0_2 % func_80072B6C(arg0, var_s1);
                var_v0 = var_s4 < var_s0;
            } else {
block_10:
                var_v0 = var_s4 < var_s0;
            }
            if (var_v0 != 0) {
                var_s4 = var_s0;
                var_s5 = var_s1;
            }
        }
        var_s1 += 1;
    } while (var_s1 < 0x5D);
    return var_s5;
}

