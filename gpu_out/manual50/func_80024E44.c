#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8001B074();
M2C_UNK func_8001DBA4();
M2C_UNK func_8001E20C();
extern u8 D_80016C9C;
extern u8 D_80016C9E;
extern u8 D_80016CA8;
extern u8 D_80016CAA;
extern u8 D_80016CB4;
extern u8 D_80016CB6;
extern u8 D_80016CDC;
extern u8 D_80016CDE;
extern u8 D_8012A0E0;
extern u8 D_8012A0E4;
extern u8 D_8012A0E6;
extern u8 D_8012A0E8;
extern u8 D_8012A0EA;
extern u8 D_8012A0EE;
extern u8 D_8012A0EF;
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
extern u8 D_8014C1A0;
extern u8 D_8014C228;

void func_80024E44(s32 arg0, s32 arg1) {
    s32 var_a0;
    s32 var_a1;
    s16 temp_v0;
    s16 temp_v0_10;
    s16 temp_v0_11;
    s16 temp_v0_12;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_5;
    s16 temp_v0_6;
    s16 temp_v0_7;
    s16 temp_v0_8;
    s16 temp_v0_9;
    s16 var_s2;
    s16 var_s2_10;
    s16 var_s2_11;
    s16 var_s2_2;
    s16 var_s2_3;
    s16 var_s2_4;
    s16 var_s2_5;
    s16 var_s2_6;
    s16 var_s2_7;
    s16 var_s2_8;
    s16 var_s2_9;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_s0_7;
    s32 temp_s0_8;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_s1_4;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 temp_v1_9;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;

    func_8001B074(&D_8012A0E0, &D_8014C228, 0x10E);
    D_8012C6DC = 0x38;
    D_8012C6DE = 0x84;
    D_8012C6E0 = 0x50;
    D_8012C6E2 = 0x18;
    D_8012C6E6 = 0xA0;
    D_8012C6E7 = (arg0 & 0xFFFF) * 0x18;
    D_8012C6F4 = 0;
    if (arg1 == 0x2000) {
        D_8012C6DC = 0x88;
        D_8012C6F0 = 0x50;
        var_s2 = 0;
loop_2:
        D_8012C6D0 -= 0x100;
        D_8012C6F4 += 0x100;
        func_8001DBA4(1);
        temp_v0 = var_s2 + 1;
        var_s2 = temp_v0;
        if (temp_v0 < 0x10) {
            goto loop_2;
        }
    } else {
        D_8012C6B8 = 0x88;
        D_8012C6CC = 0x50;
        var_s2_2 = 0;
        do {
            D_8012C6D0 -= 0x100;
            D_8012C6F4 += 0x100;
            func_8001DBA4(1);
            temp_v0_2 = var_s2_2 + 1;
            var_s2_2 = temp_v0_2;
        } while (temp_v0_2 < 0x10);
    }
    func_8001DBA4(2);
    var_s2_3 = 0;
    var_v0 = 0 << 0x10;
    do {
        temp_v0_4 = var_v0 >> 0x10;
        *(&D_8012A0E0 + 0x25D4 + temp_v0_4) = *(&D_8012A0E0 + 0x25F8 + temp_v0_4);
        temp_v0_3 = var_s2_3 + 1;
        var_s2_3 = temp_v0_3;
        var_v0 = var_s2_3 << 0x10;
    } while (temp_v0_3 < 0x24);
    D_8012C6D8 |= 0x80000000;
    D_8012C6B8 = 0x38;
    D_8012C6CC = 0;
    temp_v1 = arg0 & 0xFFFF;
    if (temp_v1 != 1) {
        if (temp_v1 < 2) {
            var_s2_4 = 0;
            if (temp_v1 != 0) {
                return;
            }
            var_v0_2 = 0 << 0x10;
            do {
                temp_v1_2 = ((var_v0_2 >> 0x10) + 0x112) * 0x24;
                *(s16 *)((u8 *)&D_8012A0E0 + temp_v1_2) = *(s16 *)((u8 *)&D_8012A0E0 + temp_v1_2) | 0x80000000;
                temp_v0_5 = var_s2_4 + 1;
                var_s2_4 = temp_v0_5;
                var_v0_2 = var_s2_4 << 0x10;
            } while (temp_v0_5 < 0x12);
            var_s2_5 = 0;
            var_s0 = 0 << 0x10;
            do {
                temp_s0 = var_s0 >> 0x10;
                temp_s1 = temp_s0 + 0x10F;
                func_8001B074(&D_8012A0E0, &D_8014C1A0, temp_s1);
                temp_v1_3 = temp_s1 * 0x24;
                temp_s0_2 = temp_s0 * 4;
                *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_3) = *(s16 *)((u8 *)&D_80016C9C + temp_s0_2);
                *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_3) = *(s16 *)((u8 *)&D_80016C9E + temp_s0_2);
                *(s16 *)((u8 *)&D_8012A0E8 + temp_v1_3) = 0x10;
                *(s16 *)((u8 *)&D_8012A0EA + temp_v1_3) = 0x10;
                *(s16 *)((u8 *)&D_8012A0EE + temp_v1_3) = 0xD8;
                *(s16 *)((u8 *)&D_8012A0EF + temp_v1_3) = 0xB0;
                temp_v0_6 = var_s2_5 + 1;
                var_s2_5 = temp_v0_6;
                var_s0 = var_s2_5 << 0x10;
            } while (temp_v0_6 < 3);
            var_a0 = 0x59;
            var_a1 = 4;
            goto block_36;
        }
        if (temp_v1 != 2) {
            var_s2_6 = 0;
            if (temp_v1 != 3) {
                return;
            }
            var_v0_3 = 0 << 0x10;
            do {
                temp_v1_4 = ((var_v0_3 >> 0x10) + 0x112) * 0x24;
                *(s16 *)((u8 *)&D_8012A0E0 + temp_v1_4) = *(s16 *)((u8 *)&D_8012A0E0 + temp_v1_4) | 0x80000000;
                temp_v0_7 = var_s2_6 + 1;
                var_s2_6 = temp_v0_7;
                var_v0_3 = var_s2_6 << 0x10;
            } while (temp_v0_7 < 0x12);
            var_s2_7 = 0;
            var_s0_2 = 0 << 0x10;
            do {
                temp_s0_3 = var_s0_2 >> 0x10;
                temp_s1_2 = temp_s0_3 + 0x112;
                func_8001B074(&D_8012A0E0, &D_8014C1A0, temp_s1_2);
                temp_v1_5 = temp_s1_2 * 0x24;
                temp_s0_4 = temp_s0_3 * 4;
                *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_5) = *(s16 *)((u8 *)&D_80016CDC + temp_s0_4);
                *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_5) = *(s16 *)((u8 *)&D_80016CDE + temp_s0_4);
                *(s16 *)((u8 *)&D_8012A0E8 + temp_v1_5) = 0x10;
                *(s16 *)((u8 *)&D_8012A0EA + temp_v1_5) = 0x10;
                *(s16 *)((u8 *)&D_8012A0EE + temp_v1_5) = 0xE8;
                *(s16 *)((u8 *)&D_8012A0EF + temp_v1_5) = 0xB0;
                temp_v0_8 = var_s2_7 + 1;
                var_s2_7 = temp_v0_8;
                var_s0_2 = var_s2_7 << 0x10;
            } while (temp_v0_8 < 0x12);
            var_a0 = 0x65;
            goto block_35;
        }
        var_s2_8 = 0;
        var_v0_4 = 0 << 0x10;
        do {
            temp_v1_6 = ((var_v0_4 >> 0x10) + 0x112) * 0x24;
            *(s16 *)((u8 *)&D_8012A0E0 + temp_v1_6) = *(s16 *)((u8 *)&D_8012A0E0 + temp_v1_6) | 0x80000000;
            temp_v0_9 = var_s2_8 + 1;
            var_s2_8 = temp_v0_9;
            var_v0_4 = var_s2_8 << 0x10;
        } while (temp_v0_9 < 0x12);
        var_s2_9 = 0;
        var_s0_3 = 0 << 0x10;
        do {
            temp_s0_5 = var_s0_3 >> 0x10;
            temp_s1_3 = temp_s0_5 + 0x112;
            func_8001B074(&D_8012A0E0, &D_8014C1A0, temp_s1_3);
            temp_v1_7 = temp_s1_3 * 0x24;
            temp_s0_6 = temp_s0_5 * 4;
            *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_7) = *(s16 *)((u8 *)&D_80016CB4 + temp_s0_6);
            *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_7) = *(s16 *)((u8 *)&D_80016CB6 + temp_s0_6);
            *(s16 *)((u8 *)&D_8012A0E8 + temp_v1_7) = 0x10;
            *(s16 *)((u8 *)&D_8012A0EA + temp_v1_7) = 0x10;
            *(s16 *)((u8 *)&D_8012A0EE + temp_v1_7) = 0xE8;
            *(s16 *)((u8 *)&D_8012A0EF + temp_v1_7) = 0xB0;
            temp_v0_10 = var_s2_9 + 1;
            var_s2_9 = temp_v0_10;
            var_s0_3 = var_s2_9 << 0x10;
        } while (temp_v0_10 < 0xA);
        var_a0 = 0x62;
        var_a1 = 3;
        goto block_36;
    }
    var_s2_10 = 0;
    var_v0_5 = 0 << 0x10;
    do {
        temp_v1_8 = ((var_v0_5 >> 0x10) + 0x112) * 0x24;
        *(s16 *)((u8 *)&D_8012A0E0 + temp_v1_8) = *(s16 *)((u8 *)&D_8012A0E0 + temp_v1_8) | 0x80000000;
        temp_v0_11 = var_s2_10 + 1;
        var_s2_10 = temp_v0_11;
        var_v0_5 = var_s2_10 << 0x10;
    } while (temp_v0_11 < 0x12);
    var_s2_11 = 0;
    var_s0_4 = 0 << 0x10;
    do {
        temp_s0_7 = var_s0_4 >> 0x10;
        temp_s1_4 = temp_s0_7 + 0x112;
        func_8001B074(&D_8012A0E0, &D_8014C1A0, temp_s1_4);
        temp_v1_9 = temp_s1_4 * 0x24;
        temp_s0_8 = temp_s0_7 * 4;
        *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_9) = *(s16 *)((u8 *)&D_80016CA8 + temp_s0_8);
        *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_9) = *(s16 *)((u8 *)&D_80016CAA + temp_s0_8);
        *(s16 *)((u8 *)&D_8012A0E8 + temp_v1_9) = 0x10;
        *(s16 *)((u8 *)&D_8012A0EA + temp_v1_9) = 0x10;
        *(s16 *)((u8 *)&D_8012A0EE + temp_v1_9) = 0xE8;
        *(s16 *)((u8 *)&D_8012A0EF + temp_v1_9) = 0xB0;
        temp_v0_12 = var_s2_11 + 1;
        var_s2_11 = temp_v0_12;
        var_s0_4 = var_s2_11 << 0x10;
    } while (temp_v0_12 < 3);
    var_a0 = 0x5D;
block_35:
    var_a1 = 5;
block_36:
    func_8001E20C(var_a0, var_a1, 0);
}
