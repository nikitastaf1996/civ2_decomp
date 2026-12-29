#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800983DC(s16, s16);                        /* extern */
s32 func_80098494(s16, s16);                        /* extern */
s32 func_80099004(s32, s32);                        /* extern */
s16 func_800CEC5C(s32);                             /* extern */
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;
extern s16 D_8011C308;
extern s16 D_8011C30A;

s32 func_8008F758(s32 arg0, u32 arg1) {
    register u32 temp_s1 __asm__("$18");
    register u8 temp_s2 __asm__("$23");
    s16 temp_s3;
    register u16 temp_s4 __asm__("$23");
    register s32 temp_v0 __asm__("$20");
    register s32 temp_s3_c1 __asm__("$17");
    register s32 var_s0 __asm__("$16");
    register s32 var_v1 __asm__("$16");
    register M2C_UNK var_s5 __asm__("$21");
    var_s5 = arg1;

    temp_v0 = arg0 * 0x58;
    temp_s4 = *(&D_80113ED0 + temp_v0);
    var_s0 = (s32)(0);
    temp_s3 = (s32)(*(&D_80113ED2 + temp_v0));
    temp_s3_c1 = temp_s3;
    if (var_s5 == func_80098494(temp_s4, temp_s3_c1)) {
        goto block_1;
    }
loop_2:
    if (var_s0 < 8) {
        temp_s1 = temp_s3_c1 + *(&D_8011AC30 + var_s0);
        var_v1 = 0;
        temp_s2 = (u16)(func_800CEC5C(temp_s4 + *(&D_8011AC24 + var_s0)));
        if ((temp_s1 >= 0) && (temp_s1 < D_8011C30A) && (temp_s2 >= 0)) {
            var_v1 = (u32)(temp_s2 < D_8011C308);
        }
        if ((var_v1 != 0) && (func_800983DC(temp_s2, temp_s1) != 0)) {
            if (func_80099004(var_s5, func_80098494(temp_s2, temp_s1)) == 0) {
                var_s0 = (var_s0 + 2) - (var_s0 & 1);
                goto block_11;
            }
block_1:
            return 1;
        }
block_11:
        var_s0 += 1;
        goto loop_2;
    }
    return 0;
}

