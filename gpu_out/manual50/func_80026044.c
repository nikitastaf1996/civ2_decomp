#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8001B074();
M2C_UNK func_8001B738();
M2C_UNK func_8001DBA4();
extern u8 D_8012A0E0;
extern u8 D_8012A0E4;
extern u8 D_8012A0E6;
extern u8 D_8012A0E8;
extern u8 D_8012A0EA;
extern u8 D_8012A0EE;
extern u8 D_8012A0EF;
extern u8 D_8012A0F8;
extern u8 D_8012A0FA;
extern u8 D_8012A0FC;
extern u8 D_8012A0FE;
extern u8 D_8012A100;
extern u8 D_8012C91C;
extern u8 D_8014C228;

void func_80026044(void) {
    s16 temp_v0;
    s16 temp_v0_10;
    s16 temp_v0_12;
    s16 temp_v0_14;
    s16 temp_v0_15;
    s16 temp_v0_16;
    s16 temp_v0_17;
    s16 temp_v0_18;
    s16 temp_v0_19;
    s16 temp_v0_20;
    s16 temp_v0_21;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s16 temp_v0_6;
    s16 temp_v0_7;
    s16 temp_v0_8;
    s16 temp_v0_9;
    s16 var_s0;
    s16 var_s2;
    s16 var_s2_10;
    s16 var_s2_2;
    s16 var_s2_3;
    s16 var_s2_4;
    s16 var_s2_5;
    s16 var_s2_6;
    s16 var_s2_7;
    s16 var_s2_8;
    s16 var_s2_9;
    s16 var_s3;
    s16 var_s3_2;
    s16 var_s3_3;
    s16 var_s3_4;
    s16 var_s3_5;
    s16 var_s3_6;
    s16 var_s3_7;
    s16 var_s3_8;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_a0_7;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_s0_7;
    s32 temp_s1;
    s32 temp_v0_11;
    s32 temp_v0_13;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_a0;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_v0;

    var_s1 = 0x10A;
    var_s3 = 0;
    do {
        func_8001B074(&D_8012A0E0, &D_8014C228, var_s1);
        temp_a0 = var_s1 * 0x24;
        *(s16 *)((u8 *)&D_8012A0E4 + temp_a0) = (var_s3 * 0x48) + 0x34;
        *(s16 *)((u8 *)&D_8012A0E6 + temp_a0) = 0x2B;
        *(s16 *)((u8 *)&D_8012A0E8 + temp_a0) = 0x48;
        *(s16 *)((u8 *)&D_8012A0EA + temp_a0) = 0x36;
        *(s16 *)((u8 *)&D_8012A0EE + temp_a0) = 0x50;
        *(s16 *)((u8 *)&D_8012A0EF + temp_a0) = 0xC8;
        *(s16 *)((u8 *)&D_8012A0F8 + temp_a0) = 0x24;
        *(s16 *)((u8 *)&D_8012A0FA + temp_a0) = 0x1B;
        *(s16 *)((u8 *)&D_8012A0FC + temp_a0) = 0;
        *(s16 *)((u8 *)&D_8012A0FE + temp_a0) = 0;
        *(s16 *)((u8 *)&D_8012A100 + temp_a0) = 0;
        var_s2 = 0;
        temp_s0 = var_s1 * 0x24;
loop_2:
        *(s16 *)((u8 *)&D_8012A0FC + temp_s0) = *(s16 *)((u8 *)&D_8012A0FC + temp_s0) + 0x200;
        *(s16 *)((u8 *)&D_8012A0FE + temp_s0) = *(s16 *)((u8 *)&D_8012A0FE + temp_s0) + 0x200;
        *(s16 *)((u8 *)&D_8012A100 + temp_s0) = *(s16 *)((u8 *)&D_8012A100 + temp_s0) + 0x2D000;
        func_8001DBA4(1);
        temp_v0_2 = var_s2 + 1;
        var_s2 = temp_v0_2;
        if (temp_v0_2 < 8) {
            goto loop_2;
        }
        *(&D_8012A100 + (var_s1 * 0x24)) = 0;
        func_8001B738(0);
        temp_v0 = var_s3 + 1;
        var_s3 = temp_v0;
        var_s1 += 1;
    } while (temp_v0 < 4);
    var_s3_2 = 1;
    do {
        func_8001B074(&D_8012A0E0, &D_8014C228, var_s1);
        temp_a0_2 = var_s1 * 0x24;
        *(s16 *)((u8 *)&D_8012A0E4 + temp_a0_2) = 0x10C;
        *(s16 *)((u8 *)&D_8012A0E6 + temp_a0_2) = (var_s3_2 * 0x36) + 0x2B;
        *(s16 *)((u8 *)&D_8012A0E8 + temp_a0_2) = 0x48;
        *(s16 *)((u8 *)&D_8012A0EA + temp_a0_2) = 0x36;
        *(s16 *)((u8 *)&D_8012A0EE + temp_a0_2) = 0x50;
        *(s16 *)((u8 *)&D_8012A0EF + temp_a0_2) = 0xC8;
        *(s16 *)((u8 *)&D_8012A0F8 + temp_a0_2) = 0x24;
        *(s16 *)((u8 *)&D_8012A0FA + temp_a0_2) = 0x1B;
        *(s16 *)((u8 *)&D_8012A0FC + temp_a0_2) = 0;
        *(s16 *)((u8 *)&D_8012A0FE + temp_a0_2) = 0;
        *(s16 *)((u8 *)&D_8012A100 + temp_a0_2) = 0;
        var_s2_2 = 0;
        temp_s0_2 = var_s1 * 0x24;
loop_6:
        *(s16 *)((u8 *)&D_8012A0FC + temp_s0_2) = *(s16 *)((u8 *)&D_8012A0FC + temp_s0_2) + 0x200;
        *(s16 *)((u8 *)&D_8012A0FE + temp_s0_2) = *(s16 *)((u8 *)&D_8012A0FE + temp_s0_2) + 0x200;
        *(s16 *)((u8 *)&D_8012A100 + temp_s0_2) = *(s16 *)((u8 *)&D_8012A100 + temp_s0_2) + 0x2D000;
        func_8001DBA4(1);
        temp_v0_4 = var_s2_2 + 1;
        var_s2_2 = temp_v0_4;
        if (temp_v0_4 < 8) {
            goto loop_6;
        }
        *(&D_8012A100 + (var_s1 * 0x24)) = 0;
        func_8001B738(0);
        temp_v0_3 = var_s3_2 + 1;
        var_s3_2 = temp_v0_3;
        var_s1 += 1;
    } while (temp_v0_3 < 4);
    var_s3_3 = 2;
    do {
        func_8001B074(&D_8012A0E0, &D_8014C228, var_s1);
        temp_a0_3 = var_s1 * 0x24;
        *(s16 *)((u8 *)&D_8012A0E4 + temp_a0_3) = (var_s3_3 * 0x48) + 0x34;
        *(s16 *)((u8 *)&D_8012A0E6 + temp_a0_3) = 0xCD;
        *(s16 *)((u8 *)&D_8012A0E8 + temp_a0_3) = 0x48;
        *(s16 *)((u8 *)&D_8012A0EA + temp_a0_3) = 0x36;
        *(s16 *)((u8 *)&D_8012A0EE + temp_a0_3) = 0x50;
        *(s16 *)((u8 *)&D_8012A0EF + temp_a0_3) = 0xC8;
        *(s16 *)((u8 *)&D_8012A0F8 + temp_a0_3) = 0x24;
        *(s16 *)((u8 *)&D_8012A0FA + temp_a0_3) = 0x1B;
        *(s16 *)((u8 *)&D_8012A0FC + temp_a0_3) = 0;
        *(s16 *)((u8 *)&D_8012A0FE + temp_a0_3) = 0;
        *(s16 *)((u8 *)&D_8012A100 + temp_a0_3) = 0;
        var_s2_3 = 0;
        temp_s0_3 = var_s1 * 0x24;
loop_10:
        *(s16 *)((u8 *)&D_8012A0FC + temp_s0_3) = *(s16 *)((u8 *)&D_8012A0FC + temp_s0_3) + 0x200;
        *(s16 *)((u8 *)&D_8012A0FE + temp_s0_3) = *(s16 *)((u8 *)&D_8012A0FE + temp_s0_3) + 0x200;
        *(s16 *)((u8 *)&D_8012A100 + temp_s0_3) = *(s16 *)((u8 *)&D_8012A100 + temp_s0_3) + 0x2D000;
        func_8001DBA4(1);
        temp_v0_6 = var_s2_3 + 1;
        var_s2_3 = temp_v0_6;
        if (temp_v0_6 < 8) {
            goto loop_10;
        }
        *(&D_8012A100 + (var_s1 * 0x24)) = 0;
        func_8001B738(0);
        temp_v0_5 = var_s3_3 - 1;
        var_s3_3 = temp_v0_5;
        var_s1 += 1;
    } while (!(temp_v0_5 & 0x8000));
    var_s3_4 = 2;
    do {
        func_8001B074(&D_8012A0E0, &D_8014C228, var_s1);
        temp_a0_4 = var_s1 * 0x24;
        *(s16 *)((u8 *)&D_8012A0E4 + temp_a0_4) = 0x34;
        *(s16 *)((u8 *)&D_8012A0E6 + temp_a0_4) = (var_s3_4 * 0x36) + 0x2B;
        *(s16 *)((u8 *)&D_8012A0E8 + temp_a0_4) = 0x48;
        *(s16 *)((u8 *)&D_8012A0EA + temp_a0_4) = 0x36;
        *(s16 *)((u8 *)&D_8012A0EE + temp_a0_4) = 0x50;
        *(s16 *)((u8 *)&D_8012A0EF + temp_a0_4) = 0xC8;
        *(s16 *)((u8 *)&D_8012A0F8 + temp_a0_4) = 0x24;
        *(s16 *)((u8 *)&D_8012A0FA + temp_a0_4) = 0x1B;
        *(s16 *)((u8 *)&D_8012A0FC + temp_a0_4) = 0;
        *(s16 *)((u8 *)&D_8012A0FE + temp_a0_4) = 0;
        *(s16 *)((u8 *)&D_8012A100 + temp_a0_4) = 0;
        var_s2_4 = 0;
        temp_s0_4 = var_s1 * 0x24;
loop_14:
        *(s16 *)((u8 *)&D_8012A0FC + temp_s0_4) = *(s16 *)((u8 *)&D_8012A0FC + temp_s0_4) + 0x200;
        *(s16 *)((u8 *)&D_8012A0FE + temp_s0_4) = *(s16 *)((u8 *)&D_8012A0FE + temp_s0_4) + 0x200;
        *(s16 *)((u8 *)&D_8012A100 + temp_s0_4) = *(s16 *)((u8 *)&D_8012A100 + temp_s0_4) + 0x2D000;
        func_8001DBA4(1);
        temp_v0_8 = var_s2_4 + 1;
        var_s2_4 = temp_v0_8;
        if (temp_v0_8 < 8) {
            goto loop_14;
        }
        *(&D_8012A100 + (var_s1 * 0x24)) = 0;
        func_8001B738(0);
        temp_v0_7 = var_s3_4 - 1;
        var_s3_4 = temp_v0_7;
        var_s1 += 1;
    } while ((temp_v0_7 << 0x10) > 0);
    var_s3_5 = 1;
    do {
        func_8001B074(&D_8012A0E0, &D_8014C228, var_s1);
        temp_a0_5 = var_s1 * 0x24;
        *(s16 *)((u8 *)&D_8012A0E4 + temp_a0_5) = (var_s3_5 * 0x48) + 0x34;
        *(s16 *)((u8 *)&D_8012A0E6 + temp_a0_5) = 0x61;
        *(s16 *)((u8 *)&D_8012A0E8 + temp_a0_5) = 0x48;
        *(s16 *)((u8 *)&D_8012A0EA + temp_a0_5) = 0x36;
        *(s16 *)((u8 *)&D_8012A0EE + temp_a0_5) = 0x50;
        *(s16 *)((u8 *)&D_8012A0EF + temp_a0_5) = 0xC8;
        *(s16 *)((u8 *)&D_8012A0F8 + temp_a0_5) = 0x24;
        *(s16 *)((u8 *)&D_8012A0FA + temp_a0_5) = 0x1B;
        *(s16 *)((u8 *)&D_8012A0FC + temp_a0_5) = 0;
        *(s16 *)((u8 *)&D_8012A0FE + temp_a0_5) = 0;
        *(s16 *)((u8 *)&D_8012A100 + temp_a0_5) = 0;
        var_s2_5 = 0;
        temp_s0_5 = var_s1 * 0x24;
loop_18:
        *(s16 *)((u8 *)&D_8012A0FC + temp_s0_5) = *(s16 *)((u8 *)&D_8012A0FC + temp_s0_5) + 0x200;
        *(s16 *)((u8 *)&D_8012A0FE + temp_s0_5) = *(s16 *)((u8 *)&D_8012A0FE + temp_s0_5) + 0x200;
        *(s16 *)((u8 *)&D_8012A100 + temp_s0_5) = *(s16 *)((u8 *)&D_8012A100 + temp_s0_5) + 0x2D000;
        func_8001DBA4(1);
        temp_v0_10 = var_s2_5 + 1;
        var_s2_5 = temp_v0_10;
        if (temp_v0_10 < 8) {
            goto loop_18;
        }
        *(&D_8012A100 + (var_s1 * 0x24)) = 0;
        func_8001B738(0);
        temp_v0_9 = var_s3_5 + 1;
        var_s3_5 = temp_v0_9;
        var_s1 += 1;
    } while (temp_v0_9 < 3);
    func_8001B074(&D_8012A0E0, &D_8014C228, var_s1);
    temp_v0_11 = var_s1 * 0x24;
    *(s16 *)((u8 *)&D_8012A0E4 + temp_v0_11) = 0xC4;
    *(s16 *)((u8 *)&D_8012A0E6 + temp_v0_11) = 0x97;
    *(s16 *)((u8 *)&D_8012A0E8 + temp_v0_11) = 0x48;
    *(s16 *)((u8 *)&D_8012A0EA + temp_v0_11) = 0x36;
    *(s16 *)((u8 *)&D_8012A0EE + temp_v0_11) = 0x50;
    *(s16 *)((u8 *)&D_8012A0EF + temp_v0_11) = 0xC8;
    *(s16 *)((u8 *)&D_8012A0F8 + temp_v0_11) = 0x24;
    *(s16 *)((u8 *)&D_8012A0FA + temp_v0_11) = 0x1B;
    *(s16 *)((u8 *)&D_8012A0FC + temp_v0_11) = 0;
    *(s16 *)((u8 *)&D_8012A0FE + temp_v0_11) = 0;
    *(s16 *)((u8 *)&D_8012A100 + temp_v0_11) = 0;
    var_s2_6 = 0;
    temp_s0_6 = var_s1 * 0x24;
    do {
        *(s16 *)((u8 *)&D_8012A0FC + temp_s0_6) = *(s16 *)((u8 *)&D_8012A0FC + temp_s0_6) + 0x200;
        *(s16 *)((u8 *)&D_8012A0FE + temp_s0_6) = *(s16 *)((u8 *)&D_8012A0FE + temp_s0_6) + 0x200;
        *(s16 *)((u8 *)&D_8012A100 + temp_s0_6) = *(s16 *)((u8 *)&D_8012A100 + temp_s0_6) + 0x2D000;
        func_8001DBA4(1);
        temp_v0_12 = var_s2_6 + 1;
        var_s2_6 = temp_v0_12;
    } while (temp_v0_12 < 8);
    *(&D_8012A100 + (var_s1 * 0x24)) = 0;
    func_8001B738(0);
    temp_s1 = var_s1 + 1;
    func_8001B074(&D_8012A0E0, &D_8014C228, temp_s1);
    temp_v0_13 = temp_s1 * 0x24;
    *(s16 *)((u8 *)&D_8012A0E4 + temp_v0_13) = 0x7C;
    *(s16 *)((u8 *)&D_8012A0E6 + temp_v0_13) = 0x97;
    *(s16 *)((u8 *)&D_8012A0E8 + temp_v0_13) = 0x48;
    *(s16 *)((u8 *)&D_8012A0EA + temp_v0_13) = 0x36;
    *(s16 *)((u8 *)&D_8012A0EE + temp_v0_13) = 0x50;
    *(s16 *)((u8 *)&D_8012A0EF + temp_v0_13) = 0xC8;
    *(s16 *)((u8 *)&D_8012A0F8 + temp_v0_13) = 0x24;
    *(s16 *)((u8 *)&D_8012A0FA + temp_v0_13) = 0x1B;
    *(s16 *)((u8 *)&D_8012A0FC + temp_v0_13) = 0;
    *(s16 *)((u8 *)&D_8012A0FE + temp_v0_13) = 0;
    *(s16 *)((u8 *)&D_8012A100 + temp_v0_13) = 0;
    var_s2_7 = 0;
    temp_s0_7 = temp_s1 * 0x24;
    do {
        *(s16 *)((u8 *)&D_8012A0FC + temp_s0_7) = *(s16 *)((u8 *)&D_8012A0FC + temp_s0_7) + 0x200;
        *(s16 *)((u8 *)&D_8012A0FE + temp_s0_7) = *(s16 *)((u8 *)&D_8012A0FE + temp_s0_7) + 0x200;
        *(s16 *)((u8 *)&D_8012A100 + temp_s0_7) = *(s16 *)((u8 *)&D_8012A100 + temp_s0_7) + 0x2D000;
        func_8001DBA4(1);
        temp_v0_14 = var_s2_7 + 1;
        var_s2_7 = temp_v0_14;
    } while (temp_v0_14 < 8);
    *(&D_8012A100 + (temp_s1 * 0x24)) = 0;
    func_8001B738(0);
    var_s1_2 = 0x11E;
    var_s3_6 = 0;
    var_s2_8 = 0;
    do {
loop_26:
        func_8001B074(&D_8012A0E0, &D_8014C228, var_s1_2);
        temp_a1 = var_s1_2 * 0x24;
        *(s16 *)((u8 *)&D_8012A0E4 + temp_a1) = (var_s3_6 * 0x58) + 0x20;
        *(s16 *)((u8 *)&D_8012A0E6 + temp_a1) = -0x14;
        *(s16 *)((u8 *)&D_8012A0E8 + temp_a1) = 0x50;
        *(s16 *)((u8 *)&D_8012A0EA + temp_a1) = 0x14;
        temp_a0_6 = var_s3_6 * 7;
        *(s16 *)((u8 *)&D_8012A0EE + temp_a1) = ((temp_a0_6 + var_s2_8) / 12) * 0x50;
        *(s16 *)((u8 *)&D_8012A0EF + temp_a1) = ((temp_a0_6 + var_s2_8) % 12) * 0x14;
        temp_v0_16 = var_s2_8 + 1;
        var_s2_8 = temp_v0_16;
        var_s1_2 += 1;
        if (temp_v0_16 < 7) {
            goto loop_26;
        }
        temp_v0_15 = var_s3_6 + 1;
        var_s3_6 = temp_v0_15;
        var_s2_8 = 0;
    } while (temp_v0_15 < 3);
    var_s3_7 = 0;
    do {
        var_s2_9 = 0;
        var_v0 = 0 << 0x10;
loop_30:
        temp_v1 = ((var_v0 >> 0x10) + 0x11E) * 0x24;
        *(s16 *)((u8 *)&D_8012A0E6 + temp_v1) = *(s16 *)((u8 *)&D_8012A0E6 + temp_v1) + 2;
        temp_v0_18 = var_s2_9 + 1;
        var_s2_9 = temp_v0_18;
        var_v0 = var_s2_9 << 0x10;
        if (temp_v0_18 < 0x15) {
            goto loop_30;
        }
        func_8001DBA4(1);
        temp_v0_17 = var_s3_7 + 1;
        var_s3_7 = temp_v0_17;
    } while (temp_v0_17 < 0x1E);
    var_s3_8 = 1;
    do {
        var_s0 = 0;
loop_34:
        var_s2_10 = var_s3_8;
        if (var_s3_8 < 7) {
            var_a0 = var_s2_10 << 0x10;
            do {
                temp_a0_7 = var_a0 >> 0x10;
                temp_v1_2 = (temp_a0_7 + 0x11E) * 0x24;
                *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_2) = *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_2) + 2;
                temp_v1_3 = (temp_a0_7 + 0x125) * 0x24;
                *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_3) = *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_3) + 2;
                temp_v1_4 = (temp_a0_7 + 0x12C) * 0x24;
                *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_4) = *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_4) + 2;
                temp_v0_20 = var_s2_10 + 1;
                var_s2_10 = temp_v0_20;
                var_a0 = var_s2_10 << 0x10;
            } while (temp_v0_20 < 7);
        }
        func_8001DBA4(1);
        temp_v0_21 = var_s0 + 1;
        var_s0 = temp_v0_21;
        temp_v0_19 = var_s3_8 + 1;
        if (temp_v0_21 < 0xC) {
            goto loop_34;
        }
        var_s3_8 = temp_v0_19;
    } while (temp_v0_19 < 7);
    func_8001DBA4(1);
    M2C_FIELD(&D_8012C91C, s32 *, 0x0) = (u16) (M2C_FIELD(&D_8012C91C, s32 *, 0x0) - 4);
    M2C_FIELD(&D_8012C91C, s32 *, 0x2) = (u16) (M2C_FIELD(&D_8012C91C, s32 *, 0x2) - 4);
}
