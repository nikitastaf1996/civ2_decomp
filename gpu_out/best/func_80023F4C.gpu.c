#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8001B074(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK func_8001DBA4(M2C_UNK);                     /* extern */
extern M2C_UNK D_80016C88;
extern M2C_UNK D_80016C8A;
extern M2C_UNK D_8012A0E0;
extern M2C_UNK D_8012A0E4;
extern M2C_UNK D_8012A0E6;
extern M2C_UNK D_8012A0E8;
extern M2C_UNK D_8012A0EA;
extern M2C_UNK D_8012A0EE;
extern M2C_UNK D_8012A0EF;
extern s16 D_8012C6B8;
extern s16 D_8012C6CC;
extern u16 D_8012C6D0;
extern s32 D_8012C6D8;
extern s16 D_8012C6DC;
extern s16 D_8012C6DE;
extern s16 D_8012C6E0;
extern s16 D_8012C6E2;
extern s8 D_8012C6E6;
extern s8 D_8012C6E7;
extern s16 D_8012C6F0;
extern u16 D_8012C6F4;
extern M2C_UNK D_8014C1A0;
extern M2C_UNK D_8014C228;

void func_80023F4C(s32 arg0, s32 arg1) {
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_5;
    s16 temp_v0_6;
    u16 temp_v0_9;
    register s32 var_s1 __asm__("$16");
    s16 var_s1_2;
    s16 var_s1_3;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s0_2;
    register s32 temp_v0_10 __asm__("$17");
    register s32 temp_v0_3 __asm__("$24");
    s32 temp_v0_4;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v1;
    s32 var_s2;
    u8 var_v0;
    s32 var_v0_2;
    s32 var_v1;

    var_s2 = 0;
    temp_s0 = (s16) (arg0 + 2) + 0x10F;
    func_8001B074(&D_8012A0E0, &D_8014C1A0, temp_s0);
    temp_v1 = temp_s0 * 0x24;
    temp_s0_2 = arg0 & 0xFFFF;
    temp_a0 = temp_s0_2 * 4;
    *(&D_8012A0E4 + temp_v1) = *(&D_80016C88 + temp_a0);
    *(&D_8012A0E6 + temp_v1) = *(&D_80016C8A + temp_a0);
    *(&D_8012A0E8 + temp_v1) = 8;
    *(&D_8012A0EA + temp_v1) = 8;
    *(&D_8012A0EE + temp_v1) = (temp_s0_2 + 2) * 8;
    *(&D_8012A0EF + temp_v1) = 0xF8;
    func_8001B074(&D_8012A0E0, &D_8014C228, 0x10E);
    D_8012C6DC = 0x44;
    D_8012C6DE = 0x88;
    D_8012C6E0 = 0x38;
    D_8012C6E2 = 0x10;
    D_8012C6E6 = 0xA0;
    D_8012C6E7 = (temp_s0_2 * 0x10) - 0x60;
    D_8012C6F4 = 0;
    if (arg1 == 0x2000) {
        D_8012C6DC = 0x7C;
        D_8012C6F0 = 0x38;
        var_s1 = 0;
        temp_v0 = arg0 + 2;
        do {
            D_8012C6D0 -= 0x100;
            D_8012C6F4 += 0x100;
            if (!(var_s1 & 1)) {
                if (!(var_s2 & 0xFF)) {
                    temp_v0_3 = (temp_v0 + 0x10F) * 0x24;
                    *(&D_8012A0E0 + temp_v0_3) = *(&D_8012A0E0 + temp_v0_3) | 0x80000000;
                    var_s2 = 1;
                } else {
                    temp_v0_4 = (temp_v0 + 0x10F) * 0x24;
                    *(&D_8012A0E0 + temp_v0_4) = *(&D_8012A0E0 + temp_v0_4) & 0x7FFFFFFF;
                    var_s2 = 0;
                }
            }
            func_8001DBA4(1);
            temp_v0_2 = var_s1 + 1;
            var_s1 = temp_v0_2;
        } while (temp_v0_2 < 0x10);
        var_v1 = ((s16) (arg0 + 2) + 0x10F) * 0x24;
        var_v0 = *(&D_8012A0E0 + var_v1) & 0x7FFFFFFF;
    } else {
        D_8012C6B8 = 0x7C;
        D_8012C6CC = 0x38;
        var_s1_2 = 0;
        temp_v0_5 = arg0 + 3;
        do {
            D_8012C6D0 -= 0x100;
            D_8012C6F4 += 0x100;
            if ((s16) (var_s1_2 - (((s32) (var_s1_2 + ((u32) (var_s1_2 << 0x10) >> 0x1F)) >> 1) * 2)) == 4) {
                if (!(var_s2 & 0xFF)) {
                    temp_v0_7 = (temp_v0_5 + 0x10F) * 0x24;
                    *(&D_8012A0E0 + temp_v0_7) = *(&D_8012A0E0 + temp_v0_7) | 0x80000000;
                    var_s2 = 1;
                } else {
                    temp_v0_8 = (temp_v0_5 + 0x10F) * 0x24;
                    *(&D_8012A0E0 + temp_v0_8) = *(&D_8012A0E0 + temp_v0_8) & 0x7FFFFFFF;
                    var_s2 = 0;
                }
            }
            func_8001DBA4(1);
            temp_v0_6 = var_s1_2 + 1;
            var_s1_2 = temp_v0_6;
        } while (temp_v0_6 < 0x10);
        var_v1 = ((s16) (arg0 + 3) + 0x10F) * 0x24;
        var_v0 = *(&D_8012A0E0 + var_v1) | 0x80000000;
    }
    *(&D_8012A0E0 + var_v1) = var_v0;
    var_s1_3 = 0;
    var_v0_2 = 0 << 0x10;
    do {
        temp_v0_10 = var_v0_2 >> 0x10;
        *(&D_8012A0E0 + 0x25D4 + temp_v0_10) = *(&D_8012A0E0 + 0x25F8 + temp_v0_10);
        temp_v0_9 = var_s1_3 + 1;
        var_s1_3 = temp_v0_9;
        var_v0_2 = var_s1_3 << 0x10;
    } while (temp_v0_9 < 0x24);
    D_8012C6D8 |= 0x80000000;
    D_8012C6B8 = 0x44;
    D_8012C6CC = 0;
}

