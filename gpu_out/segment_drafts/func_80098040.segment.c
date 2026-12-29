#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80070600(M2C_UNK *, s16, M2C_UNK, s32);    /* extern */
extern M2C_UNK D_8010CB38;
extern M2C_UNK D_8010CB8C;
extern M2C_UNK D_8011C2E8;
extern M2C_UNK D_8011C308;
extern s16 D_8011C30C;
extern M2C_UNK *D_801589B0;

s32 func_80098040(u16 arg0, s32 arg1) {
    register s32 var_s0 __asm__("$17");
    register s32 var_s3 __asm__("$19");
    register s32 var_v0 __asm__("$17");
    register s32 var_v0_2 __asm__("$18");
    M2C_UNK var_s1;
    var_s1 = arg0;

    var_s3 = 1;
    if (func_80070600(&D_8011C308, 0x10, 1, var_s1) != 0) {
        if (arg1 != 0) {
            if (func_80070600(&D_8010CB38, 0x54, 1, var_s1) != 0) {
                var_v0 = 1;
                if (func_80070600(&D_8010CB8C, 0x54, 1, var_s1) != 0) {
                    goto block_8;
                }
            } else {
                goto block_10;
            }
        } else {
            var_s0 = 1;
            var_v0_2 = 1 * 4;
loop_6:
            var_v0 = 1;
            if (func_80070600(*(var_v0_2 + &D_8011C2E8), D_8011C30C, 1, var_s1) != 0) {
                var_s0 += 1;
                var_v0_2 = var_s0 * 4;
                if (var_s0 >= 8) {
block_8:
                    var_v0 = 1;
                    if (func_80070600(D_801589B0, D_8011C30C * 6, 1, var_s1) != 0) {
                        var_s3 = 0;
                        goto block_10;
                    }
                } else {
                    goto loop_6;
                }
            }
        }
    } else {
block_10:
        var_v0 = var_s3;
    }
    return var_v0;
}

