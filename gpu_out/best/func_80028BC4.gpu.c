#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8001DBA4(M2C_UNK);                     /* extern */
extern M2C_UNK D_8012A0E0;
extern M2C_UNK D_8012A0E4;
extern M2C_UNK D_8012A0E6;
extern M2C_UNK D_8012A0F8;
extern M2C_UNK D_8012A0FA;
extern M2C_UNK D_8012A0FC;
extern M2C_UNK D_8012A0FE;
extern s32 D_8012C648;
extern s32 D_8012C66C;
extern s32 D_8012C690;
extern s32 D_8012C6B4;
extern s16 D_8012C6B8;
extern s16 D_8012C6BA;
extern s16 D_8012C6CC;
extern s16 D_8012C6CE;
extern M2C_UNK D_8012C6D0;
extern s32 D_8012C6D8;

void func_80028BC4(void) {
    s16 temp_v0;
    s32 temp_v0_2;
    s16 temp_v0_3;
    register s16 temp_v0_4 __asm__("$20");
    s16 temp_v0_5;
    s16 temp_v0_6;
    register s16 temp_v0_7 __asm__("$21");
    s16 var_a0;
    u16 var_a0_2;
    register s16 var_s0 __asm__("$16");
    u8 var_s0_2;
    s16 var_s0_3;
    s16 var_s0_4;
    s16 var_s0_5;
    register s32 temp_v1 __asm__("$22");
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_v0;
    register s32 var_v0_2 __asm__("$23");
    s32 var_v0_3;
    register s32 var_v0_4 __asm__("$19");

    D_8012C6B8 = 0x60;
    D_8012C6BA = 0x90;
    D_8012C6CC = 0x2C;
    D_8012C6CE = 8;
    var_s0 = 0;
    do {
        M2C_FIELD(&D_8012C6D0, u16 *, 0) = (u16) (M2C_FIELD(&D_8012C6D0, u16 *, 0) - 0x80);
        M2C_FIELD(&D_8012C6D0, u16 *, 2) = (u16) (M2C_FIELD(&D_8012C6D0, u16 *, 2) - 0x80);
        func_8001DBA4(1);
        temp_v0 = var_s0 + 1;
        var_s0 = temp_v0;
    } while (temp_v0 < 0x20);
    func_8001DBA4(1);
    D_8012C6B4 |= 0x80000000;
    D_8012C6D8 |= 0x80000000;
    var_s0_2 = 0;
    var_v0 = 0 << 0x10;
    do {
        temp_v1 = ((var_v0 >> 0x10) + 0x10F) * 0x24;
        *(&D_8012A0E4 + temp_v1) = *(&D_8012A0E4 + temp_v1) + 8;
        *(&D_8012A0E6 + temp_v1) = *(&D_8012A0E6 + temp_v1) + 8;
        *(&D_8012A0F8 + temp_v1) = 8;
        *(&D_8012A0FA + temp_v1) = 8;
        temp_v0_2 = var_s0_2 + 1;
        var_s0_2 = temp_v0_2;
        var_v0 = var_s0_2 << 0x10;
    } while (temp_v0_2 < 4);
    var_s0_3 = 0;
    var_a0 = 0;
    do {
        var_v0_2 = 0 << 0x10;
loop_6:
        temp_v1_2 = ((var_v0_2 >> 0x10) + 0x10F) * 0x24;
        *(&D_8012A0FC + temp_v1_2) = *(&D_8012A0FC + temp_v1_2) - 0x80;
        *(&D_8012A0FE + temp_v1_2) = *(&D_8012A0FE + temp_v1_2) - 0x80;
        temp_v0_4 = var_a0 + 1;
        var_a0 = temp_v0_4;
        var_v0_2 = var_a0 << 0x10;
        if (temp_v0_4 < 4) {
            goto loop_6;
        }
        func_8001DBA4(1);
        temp_v0_3 = var_s0_3 + 1;
        var_s0_3 = temp_v0_3;
        var_a0 = 0;
    } while (temp_v0_3 < 0x20);
    func_8001DBA4(1);
    var_s0_4 = 0;
    var_v0_3 = 0 << 0x10;
    do {
        temp_v1_3 = ((var_v0_3 >> 0x10) + 0x10F) * 0x24;
        *(&D_8012A0E0 + temp_v1_3) = *(&D_8012A0E0 + temp_v1_3) | 0x80000000;
        temp_v0_5 = var_s0_4 + 1;
        var_s0_4 = temp_v0_5;
        var_v0_3 = var_s0_4 << 0x10;
    } while (temp_v0_5 < 4);
    var_s0_5 = 0;
    var_a0_2 = 0;
    do {
        var_v0_4 = 0 << 0x10;
loop_12:
        temp_v1_4 = ((var_v0_4 >> 0x10) + 0x10A) * 0x24;
        *(&D_8012A0FE + temp_v1_4) = *(&D_8012A0FE + temp_v1_4) - 0x80;
        temp_v0_7 = var_a0_2 + 1;
        var_a0_2 = temp_v0_7;
        var_v0_4 = var_a0_2 << 0x10;
        if (temp_v0_7 < 3) {
            goto loop_12;
        }
        func_8001DBA4(1);
        temp_v0_6 = var_s0_5 + 1;
        var_s0_5 = temp_v0_6;
        var_a0_2 = 0;
    } while (temp_v0_6 < 0x20);
    func_8001DBA4(1);
    D_8012C648 |= 0x80000000;
    D_8012C66C |= 0x80000000;
    D_8012C690 |= 0x80000000;
}

