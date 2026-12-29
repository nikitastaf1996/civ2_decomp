#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80046688(M2C_UNK, M2C_UNK *, u32, s32); /* extern */
s32 func_80072A28(s8, M2C_UNK);                     /* extern */
s32 func_80074E04(s8, M2C_UNK, M2C_UNK);            /* extern */
s32 func_80089878(s16, s16);                        /* extern */
u8 *func_800982F4(s16, s16);                        /* extern */
s32 func_80098354(s16, s16);                        /* extern */
s32 func_800983DC(s16, s16);                        /* extern */
s32 func_800985A4(s16, s16);                        /* extern */
u32 func_80098848(s16, s16);                        /* extern */
s32 func_80098898(s16, s16);                        /* extern */
M2C_UNK func_800A29BC(M2C_UNK *, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_800A2A68(M2C_UNK *, M2C_UNK, u32, s32); /* extern */
M2C_UNK func_800A2B0C(M2C_UNK *, M2C_UNK, s32);     /* extern */
M2C_UNK func_800A2BB8(M2C_UNK *, M2C_UNK, s32);     /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800C6D94(M2C_UNK *, s16);              /* extern */
s16 func_800CEC5C(s32);                             /* extern */
s32 func_800E1EB4(M2C_UNK *);                       /* extern */
extern M2C_UNK D_8010BC94;
extern M2C_UNK D_8010C870;
extern M2C_UNK D_8010C877;
extern M2C_UNK D_8010C878;
extern M2C_UNK D_8010C879;
extern M2C_UNK D_8010D280;
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D288;
extern M2C_UNK D_8010D28D;
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_80113ED9;
extern M2C_UNK D_801176A7;
extern u32 D_8011A254;
extern u16 D_8011A25A;
extern s16 D_8011A268;
extern u16 D_8011A390;
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;
extern s32 D_8011ACB4;
extern s32 D_8011ACBC;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern M2C_UNK D_80121340;
extern M2C_UNK D_80121346;

void func_80046774(void) {
    s32 sp10;
    M2C_UNK *var_a1_3;
    M2C_UNK var_a1;
    M2C_UNK var_a1_2;
    s16 temp_a0;
    s16 temp_a1;
    register s16 temp_s3 __asm__("$19");
    register s16 temp_s4 __asm__("$20");
    register s16 temp_s5 __asm__("$21");
    s32 temp_fp;
    s32 temp_s0;
    s32 temp_s0_6;
    s32 temp_s7;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_6;
    s32 var_s0_7;
    s32 var_s0_8;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    s8 temp_s0_3;
    s8 temp_s0_4;
    s8 temp_s0_5;
    s8 temp_s6;
    u32 temp_s0_2;
    u32 var_a2;
    u32 var_a2_2;
    u32 var_a2_3;
    u32 var_a2_4;
    u32 var_a2_5;
    u32 var_s0_10;
    u32 var_s0_11;
    u32 var_s0_5;
    u32 var_s0_9;
    register M2C_UNK var_s0 __asm__("$16");

    func_800A2A68(&D_8010BC94, 0x302, D_8011ACBC == 0);
    func_800A2A68(&D_8010BC94, 0x301, D_8011ACBC == 1);
    var_a2 = 0;
    if (((D_8011A25A & 0x80) && (D_8011A390 & 0x10)) || (*(&D_801176A7 + (D_8011ACB4 * 0x578)) == 0)) {
        var_a2 = 1;
    }
    func_800A2A68(&D_8010BC94, 0x220, var_a2);
    if (D_8011ACBC == 0) {
        func_800A2BB8(&D_8010BC94, 4, 1);
        var_a1 = 0x460;
        var_a2_2 = 0;
        goto block_99;
    }
    temp_s5 = D_8011A268;
    temp_s0 = temp_s5 * 0x1A;
    temp_s4 = *(&D_8010D6B4 + temp_s0);
    temp_s3 = *(&D_8010D6B6 + temp_s0);
    temp_s6 = *(&D_8010D6BB + temp_s0);
    temp_fp = func_80098354(temp_s4, temp_s3) & 0xFF;
    temp_s7 = temp_fp == 0xA;
    sp10 = (s32) *(&D_8010D28E + (*(&D_8010D6BA + temp_s0) * 0x14));
    func_800A2BB8(&D_8010BC94, 4, 0);
    temp_s0_2 = sp10 != 5;
    func_80046688(0x401, "Build New City", temp_s0_2, sp10);
    func_80046688(0x410, "Build Road", temp_s0_2);
    func_80046688(0x411, "Build Irrigation", temp_s0_2);
    func_80046688(0x412, "Build Mines", temp_s0_2);
    func_800A29BC(&D_8010BC94, 0x450, sp10 == 5);
    var_s0 = 0;
    if ((sp10 != 5) || (func_80072A28(temp_s6, 0x12) == 0)) {
        var_s0 = 1;
    }
    func_800A29BC(&D_8010BC94, 0x418, var_s0);
    var_s0_2 = 0;
    if ((sp10 != 5) || (func_80072A28(temp_s6, 0x42) == 0)) {
        var_s0_2 = 1;
    }
    func_800A29BC(&D_8010BC94, 0x417, var_s0_2);
    func_800A29BC(&D_8010BC94, 0x430, sp10 == 5, sp10);
    func_800A29BC(&D_8010BC94, 0x41B, 1);
    func_800A29BC(&D_8010BC94, 0x468, 1);
    var_s0_3 = 0;
    if (func_80072A28(temp_s6, 0xD) == 0) {
        var_s0_3 = (*(&D_8010D280 + (*(&D_8010D6BA + (temp_s5 * 0x1A)) * 0x14)) & 0x100) == 0;
    }
    func_800A29BC(&D_8010BC94, 0x441, var_s0_3);
    func_800A2A68(&D_8010BC94, 0x441, (((u32) *(&D_8010D280 + (*(&D_8010D6BA + (temp_s5 * 0x1A)) * 0x14)) >> 8) ^ 1) & 1);
    func_800A29BC(&D_8010BC94, 0x442, func_80072A28(temp_s6, 0x42) == 0);
    func_800A2A68(&D_8010BC94, 0x442, func_80098848(temp_s4, temp_s3) >> 0x1F);
    if (sp10 != 5) {
        func_800A2A68(&D_8010BC94, 0x413, 1U, sp10);
        func_800A2A68(&D_8010BC94, 0x418, 1U);
        var_a1_2 = 0x420;
        goto block_92;
    }
    var_s2 = 1;
    var_s0_4 = 0;
loop_17:
    if (var_s0_4 < 8) {
        temp_a0 = func_800CEC5C(temp_s4 + *(&D_8011AC24 + var_s0_4));
        temp_a1 = temp_s3 + *(&D_8011AC30 + var_s0_4);
        var_v1 = 0;
        if ((temp_a1 >= 0) && (temp_a1 < D_8011C30A) && (temp_a0 >= 0)) {
            var_v1 = temp_a0 < D_8011C308;
        }
        if ((var_v1 != 0) && (func_80098848(temp_a0, temp_a1) >= 0)) {
            var_s2 = 0;
        }
        var_s0_4 += 1;
        goto loop_17;
    }
    temp_v0 = func_80089878(temp_s4, temp_s3);
    if (temp_v0 >= 0) {
        func_80046688(0x401, "Join City", *(&D_80113ED9 + (temp_v0 * 0x58)) >= 0xA);
    } else {
        var_s0_5 = 0;
        if ((func_800983DC(temp_s4, temp_s3) != 0) || (var_s2 == 0)) {
            var_s0_5 = 1;
        }
        func_800A2A68(&D_8010BC94, 0x401, var_s0_5);
    }
    var_s0_6 = 0;
    if (!(func_800985A4(temp_s4, temp_s3) & 0x80)) {
        func_800A2A68(&D_8010BC94, 0x420, 1U);
        var_s0_6 = 0;
    }
    if (((func_800985A4(temp_s4, temp_s3) & 0x42) == 0x40) || (func_80098898(temp_s4, temp_s3) >= 0)) {
        var_s0_6 = 1;
    }
    if ((var_s0_6 != 0) || (temp_s7 != 0) || (var_s0_7 = 0, (temp_v0 >= 0))) {
        func_800A2A68(&D_8010BC94, 0x418, 1U);
        var_s0_7 = 0;
    }
    if (((func_800985A4(temp_s4, temp_s3) & 0x42) == 0x40) || (func_80098898(temp_s4, temp_s3) >= 0)) {
        var_s0_7 = 1;
    }
    if ((var_s0_7 != 0) || (temp_s7 != 0) || (var_s0_8 = 0, (temp_v0 >= 0))) {
        func_800A2A68(&D_8010BC94, 0x417, 1U);
        var_s0_8 = 0;
    }
    if (func_800985A4(temp_s4, temp_s3) & 0x10) {
        var_s0_8 = func_80072A28(temp_s6, 0x43) != 0;
    }
    if (var_s0_8 != 0) {
        var_s0_9 = 0;
        if ((func_800985A4(temp_s4, temp_s3) & 0x20) || (temp_v0 >= 0) || (temp_s7 != 0)) {
            var_s0_9 = 1;
        }
        func_80046688(0x410, "Railroad", var_s0_9);
        var_v0 = temp_fp * 4;
    } else {
        var_s0_10 = 0;
        if ((temp_s7 != 0) || (temp_v0 >= 0) || (func_800985A4(temp_s4, temp_s3) & 0x10) || ((*func_800982F4(temp_s4, temp_s3) & 0x80) && (func_80072A28(temp_s6, 7) == 0))) {
            var_s0_10 = 1;
        }
        func_800A2A68(&D_8010BC94, 0x410, var_s0_10);
        var_v0 = temp_fp * 4;
    }
    temp_s0_3 = *(&D_8010C878 + ((var_v0 + temp_fp) * 4));
    if (temp_s0_3 >= 0) {
        func_800C6B2C(&D_80121340);
        func_800C6D94(&D_80121340, *(&D_8010C870 + (temp_s0_3 * 0x14)));
        if (func_800E1EB4(&D_80121340) == 4) {
            M2C_FIELD(&D_80121346, u8 *, 0) = (u8) M2C_FIELD(&D_80121346, u8 *, -4);
            M2C_FIELD(&D_80121346, u8 *, 1) = (u8) M2C_FIELD(&D_80121346, u8 *, -3);
            M2C_FIELD(&D_80121346, s8 *, -1) = 0x20;
            M2C_FIELD(&D_80121346, s8 *, -2) = 0x20;
            M2C_FIELD(&D_80121346, u8 *, -3) = 0x20U;
            M2C_FIELD(&D_80121346, u8 *, -4) = 0x20U;
            M2C_FIELD(&D_80121346, s8 *, 2) = 0;
        }
        func_80046688(0x411, &D_80121340, 0U);
        var_v0_2 = temp_fp * 4;
    } else if (func_800985A4(temp_s4, temp_s3) & 4) {
        var_s0_11 = 0;
        if ((func_80072A28(temp_s6, 0x46) == 0) || (temp_s7 != 0) || (temp_v0 >= 0)) {
            var_s0_11 = 1;
        }
        func_80046688(0x411, "Build Farm", var_s0_11);
        var_v0_2 = temp_fp * 4;
    } else {
        var_a2_3 = 0;
        if ((temp_s0_3 == -1) || (temp_s7 != 0) || (temp_v0 >= 0)) {
            var_a2_3 = 1;
        }
        func_800A2A68(&D_8010BC94, 0x411, var_a2_3);
        var_v0_2 = temp_fp * 4;
    }
    temp_s0_4 = *(&D_8010C879 + ((var_v0_2 + temp_fp) * 4));
    if (temp_s0_4 >= 0) {
        func_800C6B2C(&D_80121340);
        func_800C6D94(&D_80121340, *(&D_8010C870 + (temp_s0_4 * 0x14)));
        if (func_800E1EB4(&D_80121340) == 4) {
            M2C_FIELD(&D_80121346, u8 *, 0) = (u8) M2C_FIELD(&D_80121346, u8 *, -4);
            M2C_FIELD(&D_80121346, u8 *, 1) = (u8) M2C_FIELD(&D_80121346, u8 *, -3);
            M2C_FIELD(&D_80121346, s8 *, -1) = 0x20;
            M2C_FIELD(&D_80121346, s8 *, -2) = 0x20;
            M2C_FIELD(&D_80121346, u8 *, -3) = 0x20U;
            M2C_FIELD(&D_80121346, u8 *, -4) = 0x20U;
            M2C_FIELD(&D_80121346, s8 *, 2) = 0;
        }
        func_80046688(0x412, &D_80121340, 0U);
    } else {
        var_a2_4 = 0;
        if ((temp_s0_4 == -1) || (temp_s7 != 0) || (temp_v0 >= 0)) {
            var_a2_4 = 1;
        }
        func_800A2A68(&D_8010BC94, 0x412, var_a2_4);
    }
    func_800A29BC(&D_8010BC94, 0x413, func_80074E04(temp_s6, -1, 1) == 0);
    temp_s0_5 = *(&D_8010C877 + (temp_fp * 0x14));
    var_a1_2 = 0x413;
    if (temp_s0_5 >= 0) {
        func_800C6B2C(&D_80121340, 0x413);
        func_800C6D94(&D_80121340, *(&D_8010C870 + (temp_s0_5 * 0x14)));
        var_v0_3 = temp_s5 * 2;
        if (func_800E1EB4(&D_80121340) == 4) {
            M2C_FIELD(&D_80121346, u8 *, 0) = (u8) M2C_FIELD(&D_80121346, u8 *, -4);
            M2C_FIELD(&D_80121346, u8 *, 1) = (u8) M2C_FIELD(&D_80121346, u8 *, -3);
            M2C_FIELD(&D_80121346, s8 *, -1) = 0x20;
            M2C_FIELD(&D_80121346, s8 *, -2) = 0x20;
            M2C_FIELD(&D_80121346, u8 *, -3) = 0x20U;
            M2C_FIELD(&D_80121346, u8 *, -4) = 0x20U;
            M2C_FIELD(&D_80121346, s8 *, 2) = 0;
            var_v0_3 = temp_s5 * 2;
        }
        func_80046688(0x413, &D_80121340, *(&D_8010D6BA + ((((var_v0_3 + temp_s5) * 4) + temp_s5) * 2)) != 1);
    } else {
block_92:
        func_800A2A68(&D_8010BC94, var_a1_2, 1U);
    }
    if (func_80098848(temp_s4, temp_s3) >= 0) {
        var_a1_3 = "Set home city";
        var_a2_5 = func_80098848(temp_s4, temp_s3) >> 0x1F;
    } else {
        var_a1_3 = "Go To Nearest City";
        var_a2_5 = 0;
    }
    func_80046688(0x445, var_a1_3, var_a2_5);
    temp_s0_6 = temp_s5 * 0x1A;
    func_800A2A68(&D_8010BC94, 0x430, *(&D_8010D28D + (*(&D_8010D6BA + temp_s0_6) * 0x14)) == 0);
    func_800A29BC(&D_8010BC94, 0x421, sp10 == 5, sp10);
    temp_v1 = *(&D_8010D6BA + temp_s0_6) * 0x14;
    if ((*(&D_8010D288 + temp_v1) == 0) || (*(&D_8010D285 + temp_v1) != 0)) {
        var_a1 = 0x421;
        var_a2_2 = 1;
block_99:
        func_800A2A68(&D_8010BC94, var_a1, var_a2_2);
    }
    func_800A2B0C(&D_8010BC94, 0x701, D_8011A254 & 0x8000);
    func_800A2BB8(&D_8010BC94, 7, (((u32) D_8011A254 >> 0xF) ^ 1) & 1);
    func_800A2A68(&D_8010BC94, 0x701, 0U);
}

