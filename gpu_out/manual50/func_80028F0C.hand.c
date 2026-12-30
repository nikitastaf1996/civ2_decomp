#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8001B074();
M2C_UNK func_8001DBA4();
M2C_UNK func_8001E20C();
extern u8 D_80017112;
extern u8 D_8012A0E0;
extern u8 D_8012A0E6;
extern u8 D_8012A0EA;
extern u8 D_8012A0EE;
extern s16 D_8012C6B8;
extern s16 D_8012C6CC;
extern u16 D_8012C6D0;
extern s32 D_8012C6D8;
extern s16 D_8012C6DC;
extern s16 D_8012C6DE;
extern s16 D_8012C6E0;
extern s16 D_8012C6E2;
extern u8 D_8012C6E6;
extern u8 D_8012C6E7;
extern s16 D_8012C6F0;
extern u16 D_8012C6F4;
extern u16 D_8012C706;
extern u8 D_8014C1A0;
extern u8 D_8014C228;

void func_80028F0C(s32 arg0, s32 arg1) {
    register s32 var_s6 __asm__("$22");
    s32 var_s7;
    s32 var_a0;
    s32 var_a1;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s16 temp_v0_6;
    s16 temp_v0_7;
    register s16 var_s2 __asm__("$18");
    register s16 var_s2_2 __asm__("$18");
    register s16 var_s3 __asm__("$19");
    register s16 var_s3_2 __asm__("$19");
    s16 var_s3_3;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_s1_4;
    s32 temp_v0_8;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    u8 *temp_a0p;
    u8 *temp_a1p;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;

    var_s6 = arg1;
    var_s7 = arg0;
    func_8001B074(&D_8012A0E0, &D_8014C228, 0x10E);
    D_8012C6DC = 0x34;
    D_8012C6DE = 0x88;
    D_8012C6E0 = 0x58;
    D_8012C6E2 = 0x10;
    D_8012C6E6 = 0xA0;
    D_8012C6E7 = ((var_s7 & 0xFFFF) * 0x10) + 0x60;
    D_8012C6F4 = 0;
    if (var_s6 == 0x2000) {
        D_8012C6DC = 0x8C;
        D_8012C6F0 = 0x58;
        var_s3 = 0;
        do {
            var_v0 = var_s3 << 0x10;
            if (var_s6 != 0xFF) {
                D_8012C6D0 -= 0x80;
                D_8012C6F4 += 0x80;
                var_v0 = var_s3 << 0x10;
            }
            var_s2 = 0;
            __asm__("" ::: "memory");
            if ((var_v0 >> 0x10) < 0x10) {
                if (D_8012C706 != 0) {
                    var_s0 = var_s2 << 0x10;
                    do {
                        temp_s0 = var_s0 >> 0x10;
                        temp_s1 = temp_s0 + 0x10F;
                        func_8001B074(&D_8012A0E0, &D_8014C1A0, temp_s1);
                        temp_v1 = temp_s1 * 0x24;
                        *(s16 *)((u8 *)&D_8012A0E6 + temp_v1) = var_s3 + (*(u16 *)((temp_s0 * 4) + &D_80017112) + 1);
                        *(s16 *)((u8 *)&D_8012A0EA + temp_v1) = 0xF - var_s3;
                        temp_v0_2 = var_s2 + 1;
                        var_s2 = temp_v0_2;
                        __asm__("" : "=r"(var_s2) : "0"(var_s2));
                        var_s0 = var_s2 << 0x10;
                    } while (temp_v0_2 < 4);
                }
            } else {
                var_s0_2 = var_s2 << 0x10;
                do {
                    temp_s0_2 = var_s0_2 >> 0x10;
                    temp_s1_2 = temp_s0_2 + 0x10F;
                    func_8001B074(&D_8012A0E0, &D_8014C1A0, temp_s1_2);
                    temp_v1_2 = temp_s1_2 * 0x24;
                    *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_2) = (*(u16 *)((temp_s0_2 * 4) + &D_80017112) + 0x1F) - var_s3;
                    *(s16 *)((u8 *)&D_8012A0EA + temp_v1_2) = var_s3 - 0xF;
                    *(u8 *)((u8 *)&D_8012A0EE + temp_v1_2) = ((var_s7 & 0xFFFF) * 0x10) - 0x48;
                    temp_v0_3 = var_s2 + 1;
                    var_s2 = temp_v0_3;
                    __asm__("" : "=r"(var_s2) : "0"(var_s2));
                    var_s0_2 = var_s2 << 0x10;
                } while (temp_v0_3 < 4);
            }
            func_8001DBA4(1);
            temp_v0 = var_s3 + 1;
            var_s3 = temp_v0;
        } while (temp_v0 < 0x20);
    } else {
        D_8012C6B8 = 0x8C;
        D_8012C6CC = 0x58;
        var_s3_2 = 0;
        do {
            var_v0_2 = var_s3_2 << 0x10;
            if (var_s6 != 0xFF) {
                D_8012C6D0 -= 0x80;
                D_8012C6F4 += 0x80;
                var_v0_2 = var_s3_2 << 0x10;
            }
            var_s2_2 = 0;
            __asm__("" ::: "memory");
            if ((var_v0_2 >> 0x10) < 0x10) {
                if (D_8012C706 != 0) {
                    var_s0_3 = var_s2_2 << 0x10;
                    do {
                        temp_s0_3 = var_s0_3 >> 0x10;
                        temp_s1_3 = temp_s0_3 + 0x10F;
                        func_8001B074(&D_8012A0E0, &D_8014C1A0, temp_s1_3);
                        temp_v1_3 = temp_s1_3 * 0x24;
                        *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_3) = var_s3_2 + (*(u16 *)((temp_s0_3 * 4) + &D_80017112) + 1);
                        *(s16 *)((u8 *)&D_8012A0EA + temp_v1_3) = 0xF - var_s3_2;
                        temp_v0_5 = var_s2_2 + 1;
                        var_s2_2 = temp_v0_5;
                        __asm__("" : "=r"(var_s2_2) : "0"(var_s2_2));
                        var_s0_3 = var_s2_2 << 0x10;
                    } while (temp_v0_5 < 4);
                }
            } else {
                var_s0_4 = var_s2_2 << 0x10;
                do {
                    temp_s0_4 = var_s0_4 >> 0x10;
                    temp_s1_4 = temp_s0_4 + 0x10F;
                    func_8001B074(&D_8012A0E0, &D_8014C1A0, temp_s1_4);
                    temp_v1_4 = temp_s1_4 * 0x24;
                    *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_4) = (*(u16 *)((temp_s0_4 * 4) + &D_80017112) + 0x1F) - var_s3_2;
                    *(s16 *)((u8 *)&D_8012A0EA + temp_v1_4) = var_s3_2 - 0xF;
                    *(u8 *)((u8 *)&D_8012A0EE + temp_v1_4) = ((var_s7 & 0xFFFF) * 0x10) - 0x48;
                    temp_v0_6 = var_s2_2 + 1;
                    var_s2_2 = temp_v0_6;
                    __asm__("" : "=r"(var_s2_2) : "0"(var_s2_2));
                    var_s0_4 = var_s2_2 << 0x10;
                } while (temp_v0_6 < 4);
            }
            func_8001DBA4(1);
            temp_v0_4 = var_s3_2 + 1;
            var_s3_2 = temp_v0_4;
        } while (temp_v0_4 < 0x20);
    }
    func_8001DBA4(2);
    if (var_s6 != 0xFF) {
        temp_a1p = &D_8012A0E0 + 0x25F8;
        temp_a0p = &D_8012A0E0 + 0x25D4;
        var_s3_3 = 0;
        var_v0_3 = 0 << 0x10;
        do {
            temp_v0_8 = var_v0_3 >> 0x10;
            *(temp_a0p + temp_v0_8) = *(temp_a1p + temp_v0_8);
            temp_v0_7 = var_s3_3 + 1;
            var_s3_3 = temp_v0_7;
            var_v0_3 = var_s3_3 << 0x10;
        } while (temp_v0_7 < 0x24);
    }
    D_8012C6D8 |= 0x80000000;
    D_8012C6B8 = 0x34;
    D_8012C6CC = 0;
    temp_a0 = var_s7 & 0xFFFF;
    switch (temp_a0) {
    case 0:
        var_a0 = 0x414;
        var_a1 = 5;
        break;
    case 1:
        var_a0 = 0x419;
        var_a1 = 5;
        break;
    case 2:
        var_a0 = 0x41E;
        var_a1 = 4;
        break;
    case 3:
        var_a0 = 0x422;
        var_a1 = 4;
        break;
    default:
        return;
    }
    func_8001E20C(var_a0, var_a1, 0);
}
