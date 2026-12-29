#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800988E8(s32, s32);                        /* extern */
s32 func_800CEC5C(s32);                             /* extern */
extern M2C_UNK D_801176B4;
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern s32 D_801587E0;

u32 func_8007D110(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v0;
    register s32 var_s0 __asm__("$16");
    u32 var_v1;

    D_801587E0 = -1;
    var_s0 = 0;
loop_1:
    if ((D_801587E0 < 0) && (var_s0 < 8)) {
        temp_a0 = func_800CEC5C(arg0 + *(&D_8011AC24 + var_s0));
        temp_a1 = arg1 + *(&D_8011AC30 + var_s0);
        var_v1 = 0;
        if ((temp_a1 >= 0) && (temp_a1 < D_8011C30A) && (temp_a0 >= 0)) {
            var_v1 = temp_a0 < D_8011C308;
        }
        if (var_v1 != 0) {
            temp_v0 = func_800988E8(temp_a0, temp_a1);
            if ((temp_v0 >= 0) && (temp_v0 != arg2) && !(*((temp_v0 * 4) + ((arg2 * 0x578) + &D_801176B4)) & 8)) {
                D_801587E0 = temp_v0;
            }
        }
        var_s0 += 1;
        goto loop_1;
    }
    return (u32) ~D_801587E0 >> 0x1F;
}

