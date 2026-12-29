#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800983DC(s32, s32);                        /* extern */
s32 func_800988E8(s32, s32);                        /* extern */
s32 func_800CEC5C(s32);                             /* extern */
extern M2C_UNK D_801176B4;
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern s32 D_801587E0;

u32 func_8007D264(s32 arg0, s32 arg1, s32 arg2) {
    register s32 temp_fp __asm__("$20");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_v0 __asm__("$16");
    register s32 var_s3 __asm__("$23");
    register s32 var_v1 __asm__("$20");

    D_801587E0 = -1;
    temp_fp = func_800983DC();
    var_s3 = 0;
loop_1:
    if ((D_801587E0 < 0) && (var_s3 < 8)) {
        temp_s2 = func_800CEC5C(arg0 + *(&D_8011AC24 + var_s3));
        temp_s1 = arg1 + *(&D_8011AC30 + var_s3);
        var_v1 = 0;
        if ((temp_s1 >= 0) && (temp_s1 < D_8011C30A) && (temp_s2 >= 0)) {
            var_v1 = temp_s2 < D_8011C308;
        }
        if (var_v1 != 0) {
            temp_v0 = func_800988E8(temp_s2, temp_s1);
            if ((temp_v0 >= 0) && (temp_v0 != arg2) && (func_800983DC(temp_s2, temp_s1) == temp_fp) && !(*((temp_v0 * 4) + ((arg2 * 0x578) + &D_801176B4)) & 8)) {
                D_801587E0 = temp_v0;
            }
        }
        var_s3 += 1;
        goto loop_1;
    }
    return (u32) ~D_801587E0 >> 0x1F;
}

