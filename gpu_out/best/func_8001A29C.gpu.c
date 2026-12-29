#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern M2C_UNK D_8012A0F4;
extern M2C_UNK D_8012A0F5;
extern M2C_UNK D_8012A0F6;
extern M2C_UNK D_80172E98;
extern M2C_UNK D_80172E99;
extern M2C_UNK D_80172E9A;

void func_8001A29C(void) {
    s8 temp_v0;
    s16 temp_v0_3;
    s16 var_a0;
    register s16 var_a0_2 __asm__("$21");
    register s32 temp_v0_2 __asm__("$23");
    s32 temp_v0_4;
    s32 var_v1;

    var_a0 = 0;
    var_v1 = 0 << 0x10;
    do {
        temp_v0_2 = (var_v1 >> 0x10) * 0x24;
        *(&D_8012A0F4 + temp_v0_2) = 0;
        *(&D_8012A0F5 + temp_v0_2) = 0;
        *(&D_8012A0F6 + temp_v0_2) = 0;
        temp_v0 = var_a0 + 1;
        var_a0 = temp_v0;
        var_v1 = var_a0 << 0x10;
    } while (temp_v0 < 0x700);
    var_a0_2 = 0;
    do {
        temp_v0_4 = var_a0_2 * 0x24;
        *(&D_80172E98 + temp_v0_4) = 0;
        *(&D_80172E99 + temp_v0_4) = 0;
        *(&D_80172E9A + temp_v0_4) = 0;
        temp_v0_3 = var_a0_2 + 1;
        var_a0_2 = temp_v0_3;
    } while (temp_v0_3 < 4);
}

