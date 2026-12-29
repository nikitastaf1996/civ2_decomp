#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800D8DB4(M2C_UNK *, s32, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800F82A4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800F89D8(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_80013210;
extern u8 D_80136978;
extern s32 D_80136994;
extern M2C_UNK D_80136E18;
extern M2C_UNK D_80136EAC;
extern M2C_UNK D_80136F40;
extern M2C_UNK D_80136FD4;
extern M2C_UNK D_80137068;
extern M2C_UNK D_801370FC;
extern M2C_UNK D_80137190;
extern M2C_UNK D_80137224;
extern M2C_UNK D_801372B8;
extern M2C_UNK D_8013734C;
extern M2C_UNK D_801373E0;
extern M2C_UNK D_80137474;
extern u8 D_80138098;
extern M2C_UNK D_8015EE88;

s32 func_800DA388(void) {
    s32 temp_a1;
    s32 var_a0;
    s32 var_a1;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_v0;

    var_v0 = -1;
    if (D_80136994 == 0) {
        func_800F89D8(&D_8015EE88, &D_80013210, 0xA, 0xC0);
        var_s0 = 0;
        var_a1 = 0 * 8;
        do {
            temp_a1 = (var_a1 + var_s0) * 4;
            func_800D8DB4(((temp_a1 + var_s0) * 4) + &D_80136978, temp_a1 + 0x18, 0, 0x24, 0xE);
            var_s0 += 1;
            var_a1 = var_s0 * 8;
        } while (var_s0 < 8);
        func_800D8DB4(&D_80136E18, 0x18, 0xE, 0x120, 0x13);
        func_800D8DB4(&D_80136EAC, 0x20, 0x22, 0x20, 0x18);
        func_800D8DB4(&D_80136F40, 0x40, 0x22, 0x20, 0x18);
        func_800D8DB4(&D_80136FD4, 0x60, 0x22, 0x20, 0x18);
        func_800D8DB4(&D_80137068, 0x80, 0x22, 0x20, 0x18);
        func_800D8DB4(&D_801370FC, 0xA0, 0x22, 0x20, 0x18);
        func_800D8DB4(&D_80137190, 0, 0x42, 0xF6, 0x13);
        func_800D8DB4(&D_80137224, 0, 0x55, 0x12, 0x48);
        func_800D8DB4(&D_801372B8, 0x12, 0x55, 0x13, 0x40);
        func_800D8DB4(&D_8013734C, 0x25, 0x55, 0x13, 0x40);
        func_800D8DB4(&D_801373E0, 0x38, 0x55, 0x80, 0x13);
        func_800D8DB4(&D_80137474, 0x38, 0x68, 0xA0, 0x13);
        var_s0_2 = 0;
        var_a0 = 0 * 8;
        do {
            func_800D8DB4(((((var_a0 + var_s0_2) * 4) + var_s0_2) * 4) + &D_80138098, (var_s0_2 * 0x10) + 0x38, 0x7B, 0x10, 0x10);
            var_s0_2 += 1;
            var_a0 = var_s0_2 * 8;
        } while (var_s0_2 < 0xB);
        func_800F82A4(&D_8015EE88, 0, 0);
        var_v0 = 0;
    }
    return var_v0;
}

