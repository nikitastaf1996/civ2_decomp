#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80092770(void *, s16);                 /* extern */
M2C_UNK func_800D0788();                            /* extern */

void func_800D6144(void *arg0) {
    register s16 temp_a0 __asm__("$16");
    register s16 temp_a1 __asm__("$16");
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0xCC);
    temp_a1 = M2C_FIELD(arg0, s16 *, 2);
    temp_a0 = M2C_FIELD(arg0, s16 *, 0);
    M2C_FIELD(arg0, s32 *, 0xEE4) = 2;
    var_v0 = temp_v1 + 0x1BC;
    if (temp_a1 >= (temp_v1 + 0x29A)) {
        var_v0 = temp_v1 + 0x1BC;
        if (temp_a0 >= ((temp_v1 * 2) + 0x3B9)) {
            M2C_FIELD(arg0, s32 *, 0xEE4) = 3;
            var_v0 = temp_v1 + 0x1BC;
        }
    }
    if ((temp_a1 < var_v0) || (temp_a0 < ((temp_v1 * 2) + 0x27B))) {
        M2C_FIELD(arg0, s32 *, 0xEE4) = 1;
    }
    var_v0_2 = 0x12;
    if (M2C_FIELD(arg0, s32 *, 0xEE4) >= 2) {
        var_v0_2 = 0x18;
    }
    M2C_FIELD(arg0, s32 *, 0xC8) = var_v0_2;
    func_80092770(arg0, temp_a1);
    M2C_FIELD(arg0, s32 *, 0xECC) = (s32) M2C_FIELD(arg0, s32 *, 0xDC);
    M2C_FIELD(arg0, s32 *, 0xED0) = (s32) M2C_FIELD(arg0, s32 *, 0xE0);
    func_800D0788();
    temp_v1_2 = M2C_FIELD(arg0, s32 *, 0xECC);
    if (temp_v1_2 > 0x27C) {
        var_v0_3 = (s32) (temp_v1_2 - 0x27C) >> 1;
    } else {
        var_v0_3 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xED4) = var_v0_3;
    temp_v1_3 = M2C_FIELD(arg0, s32 *, 0xED0);
    if (temp_v1_3 > 0x1A5) {
        var_v0_4 = (s32) (temp_v1_3 - 0x1A5) >> 1;
    } else {
        var_v0_4 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xED8) = var_v0_4;
    M2C_FIELD(arg0, s32 *, 0xEDC) = (s32) M2C_FIELD(arg0, s32 *, 0xED4);
    M2C_FIELD(arg0, s32 *, 0xEE0) = (s32) M2C_FIELD(arg0, s32 *, 0xED8);
}

