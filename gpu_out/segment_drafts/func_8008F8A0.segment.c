#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8008F4A8(M2C_UNK, s32);                    /* extern */
s32 func_800983DC(s32, s32);                        /* extern */
s32 func_80098494(s32, s32);                        /* extern */
s32 func_800CEC5C(s32);                             /* extern */
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;
extern s16 D_8011C308;
extern s16 D_8011C30A;

s32 func_8008F8A0(s32 arg0, M2C_UNK arg1) {
    register s32 temp_s0 __asm__("$18");
    register s32 temp_s1 __asm__("$20");
    register s32 temp_s3 __asm__("$19");
    s32 temp_v0;
    register s32 var_s2 __asm__("$18");
    register s32 var_s4 __asm__("$20");
    s32 var_v0;
    s32 var_v1;

    var_s4 = -1;
    var_s2 = 0;
    temp_s3 = arg0 * 0x58;
loop_1:
    var_v0 = 0;
    if (var_s2 < 8) {
        temp_s1 = func_800CEC5C(*(&D_80113ED0 + temp_s3) + *(&D_8011AC24 + var_s2));
        temp_s0 = *(&D_80113ED2 + temp_s3) + *(&D_8011AC30 + var_s2);
        var_v1 = 0;
        if ((temp_s0 >= 0) && (temp_s0 < D_8011C30A) && (temp_s1 >= 0)) {
            var_v1 = temp_s1 < D_8011C308;
        }
        if ((var_v1 == 0) || (func_800983DC(temp_s1, temp_s0) == 0) || (temp_v0 = func_80098494(temp_s1, temp_s0), (temp_v0 == var_s4)) || (var_s4 = temp_v0, var_v0 = 1, (func_8008F4A8(arg1, temp_v0) == 0))) {
            var_s2 += 1;
            goto loop_1;
        }
    }
    return var_v0;
}

