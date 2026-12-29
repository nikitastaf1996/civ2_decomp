#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80088B78(s32, s32);                    /* extern */
s32 func_800983DC(s32, s32);                        /* extern */
s32 func_80098494(s32, s32);                        /* extern */
s32 func_800CEC5C(s32);                             /* extern */
extern s8 D_8010CC6B;
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;
extern s16 D_8011C308;
extern s16 D_8011C30A;

void func_80088BD8(void) {
    s32 temp_s1;
    register s32 temp_s2 __asm__("$18");
    s32 temp_s5;
    register s32 var_s0 __asm__("$16");
    register s32 var_s0_2 __asm__("$16");
    register s32 var_s3 __asm__("$19");
    register s32 var_s4 __asm__("$20");
    register s32 var_s5 __asm__("$21");
    s32 var_v1;
    s8 *temp_v1;
    register s8 *var_v0 __asm__("$19");

    var_s5 = 0;
    do {
        var_s0 = 0;
        temp_v1 = (var_s5 * 0x10) + &D_8010CC6B;
        var_v0 = temp_v1;
loop_2:
        *var_v0 = 0;
        var_s0 += 1;
        var_v0 = temp_v1 + var_s0;
        if (var_s0 < 8) {
            goto loop_2;
        }
        var_s5 += 1;
        var_s4 = 0;
    } while (var_s5 < 0x40);
loop_4:
    var_s3 = var_s4 & 1;
    if (var_s4 < D_8011C30A) {
loop_5:
        if (var_s3 < D_8011C308) {
            if (func_800983DC(var_s3, var_s4) == 0) {
                temp_s5 = func_80098494(var_s3, var_s4);
                var_s0_2 = 0;
loop_8:
                if (var_s0_2 < 8) {
                    temp_s2 = func_800CEC5C(var_s3 + (s8)(*(&D_8011AC24 + var_s0_2)));
                    temp_s1 = var_s4 + (s8)(*(&D_8011AC30 + var_s0_2));
                    var_v1 = 0;
                    if ((temp_s1 >= 0) && (temp_s1 < D_8011C30A) && (temp_s2 >= 0)) {
                        var_v1 = temp_s2 < D_8011C308;
                    }
                    if ((var_v1 != 0) && (func_800983DC(temp_s2, temp_s1) != 0)) {
                        func_80088B78(temp_s5, func_80098494(temp_s2, temp_s1));
                        var_s0_2 = (var_s0_2 + 2) - (var_s0_2 & 1);
                    }
                    var_s0_2 += 1;
                    goto loop_8;
                }
            }
            var_s3 += 2;
            goto loop_5;
        }
        var_s4 += 1;
        goto loop_4;
    }
}

