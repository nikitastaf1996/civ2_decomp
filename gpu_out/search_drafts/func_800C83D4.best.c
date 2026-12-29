#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s16 func_800CEBD4(s16, M2C_UNK, s32);               /* extern */
extern M2C_UNK D_80117A7C;
extern u8 D_8011A275;
extern M2C_UNK D_80121B42;

s16 func_800C83D4(s32 arg0, s32 arg1) {
    s16 var_a0;
    u16 var_a0_2;
    s16 var_v0;
    u8 var_v1;
    s32 var_v1_2;
    u32 temp_a2;

    var_a0 = *(&D_80121B42 + (arg1 * 6));
    temp_a2 = arg1 - 1;
    if (temp_a2 < 2U) {
        var_v1 = *(&D_80117A7C + (arg0 * 0x578)) - ((temp_a2 * 2) - 1);
        if (var_v1 < 0) {
            var_v1 += 3;
        }
        var_a0 = func_800CEBD4(var_a0, 0, var_v1 >> 2);
        goto block_11;
    }
    if (arg1 != 0) {
        var_v1_2 = *(&D_80117A7C + (arg0 * 0x578)) - ((arg1 * 4) - 0xD);
        if (var_v1_2 < 0) {
            var_v1_2 += 7;
        }
        var_a0_2 = func_800CEBD4(var_a0, 0, var_v1_2 >> 3);
        if (!(((s32) D_8011A275 >> arg0) & 1)) {
            var_a0_2 = func_800CEBD4(var_a0_2, 0, 1);
        }
        var_v0 = var_a0_2;
        if (var_a0_2 < 0) {
            var_a0 = 0;
            goto block_11;
        }
    } else {
block_11:
        var_v0 = var_a0;
    }
    return var_v0;
}

