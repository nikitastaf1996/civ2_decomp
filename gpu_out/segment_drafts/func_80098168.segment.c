#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800706F8(M2C_UNK *, s16, M2C_UNK, s32);    /* extern */
M2C_UNK func_80097B54();                            /* extern */
M2C_UNK func_80097DBC();                            /* extern */
M2C_UNK func_800E1F14(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_8010CB38;
extern M2C_UNK D_8010CB8C;
extern M2C_UNK D_8011C2E8;
extern M2C_UNK D_8011C308;
extern s16 D_8011C30C;
extern M2C_UNK *D_801589B0;

s32 func_80098168(s32 arg0, s32 arg1) {
    M2C_UNK sp10;
    register s32 var_s0 __asm__("$18");
    register s32 var_s0_2 __asm__("$21");
    s32 var_s3;
    s32 var_v0;
    register s32 var_v0_2 __asm__("$18");
    register s32 var_v0_3 __asm__("$21");
    register M2C_UNK var_s2 __asm__("$18");
    var_s2 = arg1;

    var_s3 = 1;
    if (func_800706F8(&sp10, 0x10, 1, arg0) != 0) {
        if (var_s2 != 0) {
            if (func_800706F8(&D_8010CB38, 0x54, 1, arg0) != 0) {
                var_v0 = 1;
                if (func_800706F8(&D_8010CB8C, 0x54, 1, arg0) != 0) {
                    goto block_7;
                }
            } else {
                goto block_13;
            }
        } else {
            var_s0 = 0;
            var_v0_2 = 0 * 4;
            do {
                *(var_v0_2 + &D_8010CB38) = -1;
                *(var_v0_2 + &D_8010CB8C) = -1;
                var_s0 += 1;
                var_v0_2 = (s32)(var_s0 * 2 * 2);
            } while (var_s0 < 0x15);
block_7:
            func_80097DBC();
            func_800E1F14(&D_8011C308, &sp10, 0x10);
            func_80097B54();
            if (var_s2 == 0) {
                var_v0_3 = 1 * 4;
                var_s0_2 = 1;
loop_9:
                var_v0 = 1;
                if (func_800706F8(*(var_v0_3 + &D_8011C2E8), D_8011C30C, 1, arg0) != 0) {
                    var_s0_2 += 1;
                    var_v0_3 = var_s0_2 * 4;
                    if (var_s0_2 >= 8) {
                        goto block_11;
                    }
                    goto loop_9;
                }
            } else {
block_11:
                var_v0 = 1;
                if (func_800706F8(D_801589B0, D_8011C30C * 6, 1, arg0) != 0) {
                    var_s3 = 0;
                    goto block_13;
                }
            }
        }
    } else {
block_13:
        var_v0 = var_s3;
    }
    return var_v0;
}

