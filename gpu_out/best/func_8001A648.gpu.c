#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern M2C_UNK D_8012A0F4;
extern M2C_UNK D_8012A0F5;
extern M2C_UNK D_8012A0F6;
extern M2C_UNK D_80172E98;
extern M2C_UNK D_80172E99;
extern M2C_UNK D_80172E9A;

s32 func_8001A648(s32 arg0) {
    s16 temp_v0_4;
    s16 temp_v0_6;
    s16 var_a1;
    s16 var_a1_2;
    s16 var_a1_3;
    register s8 var_a1_4 __asm__("$19");
    s16 var_v0_3;
    u8 var_v0_5;
    u16 temp_v0;
    register s32 temp_v0_2 __asm__("$16");
    s32 temp_v0_3;
    s32 temp_v0_5;
    register u32 temp_v1 __asm__("$20");
    s32 temp_v1_2;
    s8 var_v0;
    s32 var_v0_2;
    s8 var_v0_4;
    s32 var_v1;
    s32 var_v1_2;

    var_a1 = 0;
    var_v0_2 = 0 << 0x10;
    do {
        temp_v1 = (var_v0_2 >> 0x10) * 0x24;
        if (((arg0 & 0xFF) - 1) < (s32) *(&D_8012A0F4 + temp_v1)) {
            *(&D_8012A0F4 + temp_v1) = *(&D_8012A0F4 + temp_v1) - arg0;
            *(&D_8012A0F5 + temp_v1) = *(&D_8012A0F5 + temp_v1) - arg0;
            *(&D_8012A0F6 + temp_v1) = *(&D_8012A0F6 + temp_v1) - arg0;
            var_v0_3 = var_a1 + 1;
        } else {
            temp_v0 = var_a1 * 0x24;
            *(&D_8012A0F4 + temp_v0) = 0;
            *(&D_8012A0F5 + temp_v0) = 0;
            *(&D_8012A0F6 + temp_v0) = 0;
            var_v0_3 = var_a1 + 1;
        }
        var_a1 = var_v0_3;
        var_v0_2 = var_a1 << 0x10;
    } while (var_v0_3 < 0x700);
    var_a1_2 = 0;
    var_v0_4 = 0 << 0x10;
    do {
        temp_v1_2 = (var_v0_4 >> 0x10) * 0x24;
        if (((arg0 & 0xFF) - 1) < (s32) *(&D_80172E98 + temp_v1_2)) {
            *(&D_80172E98 + temp_v1_2) = *(&D_80172E98 + temp_v1_2) - arg0;
            *(&D_80172E99 + temp_v1_2) = *(&D_80172E99 + temp_v1_2) - arg0;
            *(&D_80172E9A + temp_v1_2) = *(&D_80172E9A + temp_v1_2) - arg0;
            var_v0_5 = var_a1_2 + 1;
        } else {
            temp_v0_2 = var_a1_2 * 0x24;
            *(&D_80172E98 + temp_v0_2) = 0;
            *(&D_80172E99 + temp_v0_2) = 0;
            *(&D_80172E9A + temp_v0_2) = 0;
            var_v0_5 = var_a1_2 + 1;
        }
        var_a1_2 = var_v0_5;
        var_v0_4 = var_a1_2 << 0x10;
    } while (var_v0_5 < 4);
    var_a1_3 = 0;
    var_v1 = 0 << 0x10;
loop_11:
    temp_v0_3 = (var_v1 >> 0x10) * 0x24;
    var_v0 = 0;
    if ((*(&D_8012A0F4 + temp_v0_3) + *(&D_8012A0F5 + temp_v0_3) + *(&D_8012A0F6 + temp_v0_3)) == 0) {
        temp_v0_4 = var_a1_3 + 1;
        var_a1_3 = temp_v0_4;
        var_v1 = var_a1_3 << 0x10;
        if (temp_v0_4 >= 0x700) {
            var_a1_4 = 0;
            var_v1_2 = 0 << 0x10;
loop_14:
            temp_v0_5 = (var_v1_2 >> 0x10) * 0x24;
            var_v0 = 0;
            if ((*(&D_80172E98 + temp_v0_5) + *(&D_80172E99 + temp_v0_5) + *(&D_80172E9A + temp_v0_5)) == 0) {
                temp_v0_6 = var_a1_4 + 1;
                var_a1_4 = temp_v0_6;
                var_v1_2 = var_a1_4 << 0x10;
                if (temp_v0_6 >= 4) {
                    var_v0 = 1;
                } else {
                    goto loop_14;
                }
            }
        } else {
            goto loop_11;
        }
    }
    return var_v0;
}

