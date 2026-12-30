#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s8 D_8011AC24;
extern s8 D_8011AC30;

s32 func_800A4A4C(s32 arg0, s32 arg1) {
    s32 var_a2;
    s32 var_v1;
    s8 temp_v0;
    s8 temp_v0_2;

    var_a2 = 8;
    if (arg0 <= 0) {
        arg0 = arg0 >> 0x1F;
    } else {
        arg0 = 1;
    }
    if (arg1 > 0) {
        arg1 = 1;
    } else {
        arg1 = arg1 >> 0x1F;
    }
    var_v1 = 0;
    do {
        temp_v0 = *(&D_8011AC24 + var_v1);
        if (temp_v0 <= 0) {
            if (temp_v0 < 0) {
                if (arg0 != -1) {
                    var_v1 += 1;
                } else {
                    goto block_13;
                }
            } else if (arg0 != 0) {
                var_v1 += 1;
            } else {
                goto block_13;
            }
        } else if (arg0 == 1) {
block_13:
            temp_v0_2 = *(&D_8011AC30 + var_v1);
            if (temp_v0_2 <= 0) {
                if (temp_v0_2 < 0) {
                    if (arg1 != -1) {
                        var_v1 += 1;
                    } else {
                        goto block_20;
                    }
                } else {
                    if (arg1 == 0) {
                        var_a2 = var_v1;
                    }
                    goto block_21;
                }
            } else {
                if (arg1 == 1) {
block_20:
                    var_a2 = var_v1;
                }
                goto block_21;
            }
        } else {
block_21:
            var_v1 += 1;
        }
    } while (var_v1 < 8);
    return var_a2;
}
