#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8001B074(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK func_8001DBA4(M2C_UNK);                     /* extern */
M2C_UNK func_8001E20C(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern M2C_UNK D_80017112;
extern M2C_UNK D_8012A0E0;
extern M2C_UNK D_8012A0E6;
extern M2C_UNK D_8012A0EA;
extern M2C_UNK D_8012A0EE;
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
extern u16 D_8012C706;
extern M2C_UNK D_8014C1A0;
extern M2C_UNK D_8014C228;

void func_80028F0C(s32 arg0, s32 arg1) {
    M2C_UNK var_a0;
    M2C_UNK var_a1;
    s16 temp_v0;
    s32 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s16 temp_v0_6;
    s16 temp_v0_7;
    register s16 var_s2 __asm__("$21");
    register s16 var_s2_2 __asm__("$19");
    register s16 var_s3 __asm__("$20");
    register s16 var_s3_2 __asm__("$24");
    s16 var_s3_3;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    register s32 temp_s0_4 __asm__("$23");
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_s1_4;
    s32 temp_v0_8;
    s32 temp_v1;
    register s32 temp_v1_2 __asm__("$18");
    s32 temp_v1_3;
    s32 temp_v1_4;
    register s32 var_s0 __asm__("$22");
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;

    func_8001B074(&D_8012A0E0, &D_8014C228, 0x10E);
    D_8012C6DC = 0x34;
    D_8012C6DE = 0x88;
    D_8012C6E0 = 0x58;
    D_8012C6E2 = 0x10;
    D_8012C6E6 = 0xA0;
    D_8012C6E7 = ((arg0 & 0xFFFF) * 0x10) + 0x60;
    D_8012C6F4 = 0;
    if (arg1 == 0x2000) {
        D_8012C6DC = 0x8C;
        D_8012C6F0 = 0x58;
        var_s3 = 0;
        do {
            var_v0 = var_s3 << 0x10;
            if (arg1 != 0xFF) {
                D_8012C6D0 -= 0x80;
                D_8012C6F4 += 0x80;
                var_v0 = var_s3 << 0x10;
            }
            var_s2 = 0;
            if ((var_v0 >> 0x10) < 0x10) {
                if (D_8012C706 != 0) {
                    var_s0 = 0 << 0x10;
                    do {
                        temp_s0 = var_s0 >> 0x10;
                        temp_s1 = temp_s0 + 0x10F;
                        func_8001B074(&D_8012A0E0, &D_8014C1A0, temp_s1);
                        temp_v1 = temp_s1 * 0x24;
                        *(&D_8012A0E6 + temp_v1) = var_s3 + (*((temp_s0 * 4) + &D_80017112) + 1);
                        *(&D_8012A0EA + temp_v1) = 0xF - var_s3;
                        temp_v0_2 = var_s2 + 1;
                        var_s2 = temp_v0_2;
                        var_s0 = var_s2 << 0x10;
                    } while (temp_v0_2 < 4);
                }
            } else {
                var_s0_2 = 0 << 0x10;
                do {
                    temp_s0_2 = var_s0_2 >> 0x10;
                    temp_s1_2 = temp_s0_2 + 0x10F;
                    func_8001B074(&D_8012A0E0, &D_8014C1A0, temp_s1_2);
                    temp_v1_2 = temp_s1_2 * 0x24;
                    *(&D_8012A0E6 + temp_v1_2) = (*((temp_s0_2 * 4) + &D_80017112) + 0x1F) - var_s3;
                    *(&D_8012A0EA + temp_v1_2) = var_s3 - 0xF;
                    *(&D_8012A0EE + temp_v1_2) = ((arg0 & 0xFFFF) * 0x10) - 0x48;
                    temp_v0_3 = var_s2 + 1;
                    var_s2 = temp_v0_3;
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
            if (arg1 != 0xFF) {
                D_8012C6D0 -= 0x80;
                D_8012C6F4 += 0x80;
                var_v0_2 = var_s3_2 << 0x10;
            }
            var_s2_2 = 0;
            if ((var_v0_2 >> 0x10) < 0x10) {
                if (D_8012C706 != 0) {
                    var_s0_3 = 0 << 0x10;
                    do {
                        temp_s0_3 = var_s0_3 >> 0x10;
                        temp_s1_3 = temp_s0_3 + 0x10F;
                        func_8001B074(&D_8012A0E0, &D_8014C1A0, temp_s1_3);
                        temp_v1_3 = temp_s1_3 * 0x24;
                        *(&D_8012A0E6 + temp_v1_3) = var_s3_2 + (*((temp_s0_3 * 4) + &D_80017112) + 1);
                        *(&D_8012A0EA + temp_v1_3) = 0xF - var_s3_2;
                        temp_v0_5 = var_s2_2 + 1;
                        var_s2_2 = temp_v0_5;
                        var_s0_3 = var_s2_2 << 0x10;
                    } while (temp_v0_5 < 4);
                }
            } else {
                var_s0_4 = 0 << 0x10;
                do {
                    temp_s0_4 = var_s0_4 >> 0x10;
                    temp_s1_4 = temp_s0_4 + 0x10F;
                    func_8001B074(&D_8012A0E0, &D_8014C1A0, temp_s1_4);
                    temp_v1_4 = temp_s1_4 * 0x24;
                    *(&D_8012A0E6 + temp_v1_4) = (*((temp_s0_4 * 4) + &D_80017112) + 0x1F) - var_s3_2;
                    *(&D_8012A0EA + temp_v1_4) = var_s3_2 - 0xF;
                    *(&D_8012A0EE + temp_v1_4) = ((arg0 & 0xFFFF) * 0x10) - 0x48;
                    temp_v0_6 = var_s2_2 + 1;
                    var_s2_2 = temp_v0_6;
                    var_s0_4 = var_s2_2 << 0x10;
                } while (temp_v0_6 < 4);
            }
            func_8001DBA4(1);
            temp_v0_4 = var_s3_2 + 1;
            var_s3_2 = temp_v0_4;
        } while (temp_v0_4 < 0x20);
    }
    func_8001DBA4(2);
    if (arg1 != 0xFF) {
        var_s3_3 = 0;
        var_v0_3 = 0 << 0x10;
        do {
            temp_v0_8 = var_v0_3 >> 0x10;
            *(&D_8012A0E0 + 0x25D4 + temp_v0_8) = *(&D_8012A0E0 + 0x25F8 + temp_v0_8);
            temp_v0_7 = var_s3_3 + 1;
            var_s3_3 = temp_v0_7;
            var_v0_3 = var_s3_3 << 0x10;
        } while (temp_v0_7 < 0x24);
    }
    D_8012C6D8 |= 0x80000000;
    D_8012C6B8 = 0x34;
    D_8012C6CC = 0;
    temp_a0 = arg0 & 0xFFFF;
    if (temp_a0 != 1) {
        if (temp_a0 < 2) {
            var_a0 = 0x414;
            if (temp_a0 != 0) {
                return;
            }
            var_a1 = 5;
            goto block_38;
        }
        if (temp_a0 != 2) {
            var_a0 = 0x422;
            if (temp_a0 != 3) {
                return;
            }
            goto block_37;
        }
        var_a0 = 0x41E;
block_37:
        var_a1 = 4;
        goto block_38;
    }
    var_a0 = 0x419;
    var_a1 = 5;
block_38:
    func_8001E20C(var_a0, var_a1, 0);
}

