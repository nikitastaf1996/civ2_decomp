#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8009EF4C(M2C_UNK *, s16, s32);         /* extern */
s32 func_8009F824(s16, s32);                        /* extern */
s16 func_800CEC5C(s32);                             /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
extern u32 D_8011A254;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern M2C_UNK D_8011E72C;
extern M2C_UNK D_8011EA98;
extern M2C_UNK D_8011EAA4;
extern M2C_UNK D_8011EAB0;
extern s16 D_80158886;
extern u16 D_80158888;
extern s32 D_801589F4;
extern s32 D_80158A54;

void func_800A0020(s32 arg0, s32 arg1) {
    register s32 var_s1 __asm__("$16");
    register s32 temp_s0 __asm__("$16");
    u8 var_a0;
    s32 var_v1;
    s8 temp_v0;
    s8 var_v0;

    if (((((u32) D_8011A254 >> 0x16) & 1) | (arg1 == 0)) != 0) {
        temp_v0 = *(&D_8011EA98 + arg0);
        if (temp_v0 != 0) {
            var_s1 = func_800CEC5C(D_80158886 + temp_v0);
            D_80158A54 = D_80158888 & 1;
        } else {
            if (D_80158A54 == 0) {
                if (!(D_80158888 & 1)) {
                    var_a0 = D_80158886 + 1;
                } else {
                    goto block_8;
                }
            } else if (D_80158888 & 1) {
                var_a0 = D_80158886 + 1;
            } else {
block_8:
                var_a0 = D_80158886 - 1;
            }
            var_s1 = func_800CEC5C(var_a0);
        }
        var_v0 = *(&D_8011EAA4 + arg0);
    } else {
        var_s1 = func_800CEC5C(D_80158886 + (s8)(*(&D_8011EA98 + arg0)));
        var_v0 = *(&D_8011EAB0 + arg0);
    }
    temp_s0 = (s16) D_80158888 + var_v0;
    if (arg1 != 0) {
        if (func_8009F824(var_s1, temp_s0) != 0) {
            func_8009EF4C(&D_8011E72C, var_s1, temp_s0);
        }
        if (D_801589F4 != 0) {
            func_80104794(D_801589F4);
            D_801589F4 = 0;
        }
    } else {
        var_v1 = 0;
        if ((temp_s0 >= 0) && (temp_s0 < D_8011C30A) && (var_s1 >= 0)) {
            var_v1 = var_s1 < D_8011C308;
        }
        if (var_v1 != 0) {
            D_80158886 = var_s1;
            D_80158888 = (u16) temp_s0;
        }
    }
}

