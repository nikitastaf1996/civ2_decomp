#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8001DBA4(M2C_UNK, s32);                /* extern */
extern M2C_UNK D_8012A0E4;
extern M2C_UNK D_8012A0E6;
extern M2C_UNK D_8012A0E8;
extern M2C_UNK D_8012A0EA;
extern M2C_UNK D_8012A0EE;
extern M2C_UNK D_8012A0EF;
extern M2C_UNK D_8012A0F4;
extern M2C_UNK D_8012A0F5;
extern M2C_UNK D_8012A0F6;
extern M2C_UNK D_8012A0FC;
extern M2C_UNK D_8012A0FE;

void func_8002736C(s32 arg0, s32 arg1) {
    s16 temp_v0;
    s16 temp_v0_2;
    register s16 var_s1 __asm__("$18");
    register s8 var_s1_2 __asm__("$16");
    register s32 temp_a1 __asm__("$19");
    register s32 temp_s0 __asm__("$21");
    s32 temp_s0_2;
    s32 temp_s2;
    s32 var_a1;

    var_a1 = arg1;
    temp_s2 = (arg0 & 0xFFFF) + 0x11E;
    var_s1 = 0;
    temp_s0 = temp_s2 * 0x24;
    do {
        *(&D_8012A0F4 + temp_s0) = *(&D_8012A0F4 + temp_s0) - 8;
        *(&D_8012A0F5 + temp_s0) = *(&D_8012A0F5 + temp_s0) - 8;
        *(&D_8012A0F6 + temp_s0) = *(&D_8012A0F6 + temp_s0) - 8;
        func_8001DBA4(1, var_a1);
        temp_v0 = var_s1 + 1;
        var_s1 = temp_v0;
        var_a1 = temp_s2 * 8;
    } while (temp_v0 < 0x10);
    temp_a1 = temp_s2 * 0x24;
    *(&D_8012A0E4 + temp_a1) = 0x1D;
    *(&D_8012A0E6 + temp_a1) = 0x7C;
    *(&D_8012A0E8 + temp_a1) = 0x50;
    *(&D_8012A0EA + temp_a1) = 0x14;
    *(&D_8012A0EE + temp_a1) = (((arg0 & 0xFFFF) / 12) & 0xFFFF) * 0x50;
    *(&D_8012A0EF + temp_a1) = (((arg0 & 0xFFFF) % 12) & 0xFFFF) * 0x14;
    *(&D_8012A0FC + temp_a1) = 0xE00;
    *(&D_8012A0FE + temp_a1) = 0xD80;
    var_s1_2 = 0;
    temp_s0_2 = temp_s2 * 0x24;
    do {
        *(&D_8012A0F4 + temp_s0_2) = *(&D_8012A0F4 + temp_s0_2) + 8;
        *(&D_8012A0F5 + temp_s0_2) = *(&D_8012A0F5 + temp_s0_2) + 8;
        *(&D_8012A0F6 + temp_s0_2) = *(&D_8012A0F6 + temp_s0_2) + 8;
        func_8001DBA4(1);
        temp_v0_2 = var_s1_2 + 1;
        var_s1_2 = temp_v0_2;
    } while (temp_v0_2 < 0x10);
    func_8001DBA4(1);
}

