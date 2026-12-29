#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80072A28(s32, s8, M2C_UNK *);              /* extern */
extern M2C_UNK D_8010D06A;
extern M2C_UNK D_8011A25A;
extern M2C_UNK D_8011A342;
extern u16 D_8011A390;

s32 func_80075228(s16 arg0, s32 arg1) {
    register s32 var_s0 __asm__("$16");
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_2_c1;

    var_s0 = 0;
    if (M2C_FIELD(&D_8011A25A, u16 *, 0) & 0x80) {
        var_v0_2 = arg1 * 2;
    var_v0_2_c1 = var_v0_2;
        if ((D_8011A390 & 4) && (var_v0_2_c1 = arg1 * 2, (M2C_FIELD(&D_8011A25A, u8 *, 0x17) == 0))) {
            if (D_8011A390 & 0x8000) {
                var_v0 = 0;
                if (arg1 == 0x17) {
                    goto block_5;
                }
            } else {
                goto block_9;
            }
        } else {
            goto block_6;
        }
    } else {
block_5:
        var_v0_2_c1 = arg1 * 2;
block_6:
        var_v0 = 0;
        if ((s16)(*(&D_8011A342 + var_v0_2)) == -1) {
            var_v0 = 0;
            if (func_80072A28(arg0, *(&D_8010D06A + ((arg1 + 0x27) * 8)), &D_8011A25A) != 0) {
                var_s0 = 1;
block_9:
                var_v0 = var_s0;
            }
        }
    }
    return var_v0;
}

