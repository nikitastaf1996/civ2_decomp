#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800983DC(s32, s32);                        /* extern */
s32 func_80098494(s32, s32);                        /* extern */
s32 func_800CEC5C(s32);                             /* extern */
extern M2C_UNK D_8010CC68;
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;
extern s16 D_8011C308;
extern s16 D_8011C30A;

s32 func_8008F5CC(u8 arg0, s32 *arg1, s32 *arg2) {
    s16 temp_s5;
    register s16 temp_s6 __asm__("$22");
    register s32 var_s4 __asm__("$21");
    u16 var_v1_2;
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_v0 __asm__("$18");
    u16 var_s1;
    register s32 var_s3 __asm__("$16");
    register u16 var_v0 __asm__("$23");
    register u8 var_v1 __asm__("$16");
    register M2C_UNK var_s6 __asm__("$18");

    var_s3 = saved_reg_s3;
    temp_v0 = var_s6 * 0x58;
    var_s4 = 0;
    temp_s6 = (u32)(*(&D_80113ED0 + temp_v0));
    temp_s5 = (u32)(*(&D_80113ED2 + temp_v0));
    var_s1 = 0;
loop_1:
    if (var_s1 < 8) {
        temp_s2 = func_800CEC5C(temp_s6 + *(&D_8011AC24 + var_s1));
        temp_s0 = (s32)(temp_s5 + *(&D_8011AC30 + var_s1));
        var_v1 = 0;
        if ((temp_s0 >= 0) && (temp_s0 < D_8011C30A) && (temp_s2 >= 0)) {
            var_v1 = temp_s2 < D_8011C308;
        }
        if ((var_v1 != 0) && (func_800983DC(temp_s2, temp_s0) != 0)) {
            var_v0 = var_v1_2 < var_s4;
            var_s3 = func_80098494(temp_s2, temp_s0);
            var_v1_2 = (u32)(*(&D_8010CC68 + (var_s3 * 0x10)));
            if (var_s3 >= 0x3F) {
                var_v1_2 = (u32)(1);
                var_v0 = var_s4 > 1;
            }
            if (var_v0 == 0) {
                var_s4 = var_v1_2;
            }
            var_s1 = (var_s1 + 2) - (var_s1 & 1);
        }
        var_s1 += 1;
        goto loop_1;
    }
    if (arg1 != NULL) {
        *arg1 = (s32) var_s4;
    }
    if (arg2 != NULL) {
        *arg2 = var_s1;
    }
    return var_s3;
}

