#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80074E04(s8, s32, s8);                     /* extern */
M2C_UNK func_8007C234(s8, s8, s16, s16);            /* extern */
M2C_UNK func_80089430(s16);                         /* extern */
M2C_UNK func_80089BA4(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_80089D20(s16);                         /* extern */
M2C_UNK func_8008C6E0(s16);                         /* extern */
M2C_UNK func_8008C924(s32);                         /* extern */
u8 *func_800982F4(s16, s16);                        /* extern */
s32 func_80098354(s16, s16);                        /* extern */
s32 func_800983DC(s16, s16);                        /* extern */
s32 func_80098494(s16, s16);                        /* extern */
M2C_UNK func_800985C8(s16, s16, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_80098624(s16, s16, s32);               /* extern */
M2C_UNK func_800B8AD0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
s8 func_800CEBD4(s32, M2C_UNK, M2C_UNK);            /* extern */
s16 func_800CEC5C(s32);                             /* extern */
M2C_UNK func_800E1F24(void *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK D_8010C878;
extern M2C_UNK D_8010CC68;
extern M2C_UNK D_8010D280;
extern M2C_UNK D_8010D289;
extern M2C_UNK D_8010D28C;
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8011769E;
extern M2C_UNK D_801176A0;
extern M2C_UNK D_801176FA;
extern M2C_UNK D_801177CF;
extern M2C_UNK D_8011A262;
extern u8 D_8011A275;
extern M2C_UNK D_8011A282;
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;
extern M2C_UNK D_8011AC3C;
extern M2C_UNK D_8011AC6C;
extern s32 D_8011ACB4;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern s32 D_80158860;
extern void *D_80158864;
extern M2C_UNK D_80158EF8;

s16 func_8008CA58(s16 arg0, s16 arg1, s8 arg2) {
    register s16 temp_s0_3 __asm__("$18");
    s16 temp_s0_4;
    s16 temp_s1;
    s16 temp_s1_2;
    s16 var_v0;
    register u16 temp_s0 __asm__("$16");
    s32 temp_s0_2;
    s32 temp_v0_2;
    s32 temp_v0_5;
    register s32 var_s0 __asm__("$17");
    s32 var_s0_2;
    register s32 var_s0_3 __asm__("$17");
    register s32 var_s2 __asm__("$24");
    s32 var_s2_2;
    register u32 var_s3 __asm__("$19");
    s32 var_s3_2;
    s32 var_v0_2;
    register s32 var_v0_3 __asm__("$22");
    s32 var_v1;
    u16 var_v1_2;
    s32 var_v1_3;
    s8 temp_a0;
    s8 var_s1;
    u32 temp_v0;
    u8 *temp_v0_3;
    u8 *temp_v0_4;
    u8 *temp_v1;
    register M2C_UNK var_s5 __asm__("$21");
    register M2C_UNK var_s4 __asm__("$20");
    register M2C_UNK var_s6 __asm__("$21");
    var_s5 = arg0;
    var_s6 = arg1;
    var_s4 = arg2;

    if (M2C_FIELD(&D_8011A282, s16 *, 0) >= 0x7F) {
        var_v0 = -1;
        if (var_s4 == D_8011ACB4) {
            func_800B8AD0(&D_80158EF8, 0x60, 0, 0, 0, 0, 0);
            return -1;
        }
        /* Duplicate return node #61. Try simplifying control flow for better match */
        return var_v0;
    }
    temp_v0 = (u16) M2C_FIELD(&D_8011A282, s16 *, 0);
    M2C_FIELD(&D_8011A282, s16 *, 0) = (s16) (temp_v0 + 1);
    temp_v0_2 = var_s4 * 0x578;
    *(&D_801176FA + temp_v0_2) = *(&D_801176FA + temp_v0_2) + 1;
    *(&D_801176A0 + temp_v0_2) = M2C_FIELD(&D_8011A282, u16 *, -0x20);
    func_800985C8(var_s5, var_s6, 2, 1);
    func_800985C8(var_s5, var_s6, 0x40, 0);
    func_80089430((s16) temp_v0);
    M2C_FIELD(D_80158864, s16 *, 0) = var_s5;
    M2C_FIELD(D_80158864, s16 *, 2) = var_s6;
    M2C_FIELD(D_80158864, s8 *, 8) = var_s4;
    M2C_FIELD(D_80158864, s8 *, 0xA) = var_s4;
    M2C_FIELD(D_80158864, s8 *, 0xB) = 0;
    M2C_FIELD(D_80158864, s32 *, 4) = 0x20000;
    M2C_FIELD(D_80158864, s8 *, 9) = 1;
    if (M2C_FIELD(&D_8011A282, s16 *, 0xF2) >= 0) {
        M2C_FIELD(D_80158864, s8 *, 0xC) = -1;
        var_s0 = 0;
        do {
            M2C_FIELD((D_80158864 + var_s0), s8 *, 0xD) = 1;
            var_s0 += 1;
        } while (var_s0 < 8);
        M2C_FIELD(func_800982F4(var_s5, var_s6), s8 *, 4) = 0xFF;
        var_s0_2 = 1;
        do {
            func_80098624(var_s5, var_s6, var_s0_2);
            var_s0_2 += 1;
        } while (var_s0_2 < 8);
    } else {
        M2C_FIELD(D_80158864, s8 *, 0xC) = 0;
        var_s0_3 = 0;
        do {
            M2C_FIELD((D_80158864 + var_s0_3), s8 *, 0xD) = 0;
            var_s0_3 += 1;
        } while (var_s0_3 < 8);
    }
    M2C_FIELD(D_80158864, s32 *, 0x18) = 0;
    M2C_FIELD(D_80158864, s8 *, 0x3D) = 0;
    var_s2 = 0;
    var_s1 = 2;
    var_v0_2 = 2 * 4;
    do {
        temp_s0 = (var_v0_2 + var_s1) * 4;
        if ((*(&D_8010D28E + temp_s0) == 1) && (func_80074E04(var_s4, D_80158860, var_s1) != 0)) {
            var_v1 = (s32) (*(&D_8010D289 + temp_s0) * 8) / (s8) *(&D_8010D28C + temp_s0);
            var_v0_3 = var_v1 < var_s2;
            if (*(&D_8010D280 + temp_s0) & 0x400) {
                var_v1 += 1;
                var_v0_3 = var_v1 < var_s2;
            }
            if (var_v0_3 == 0) {
                var_s2 = var_v1;
                M2C_FIELD(D_80158864, s8 *, 0x3D) = var_s1;
            }
        }
        var_s1 += 1;
        var_v0_2 = var_s1 * 4;
    } while (var_s1 < 0x36);
    temp_s0_2 = var_s4 * 0x578;
    temp_v1 = temp_s0_2 + &D_801177CF + M2C_FIELD(D_80158864, s8 *, 0x3D);
    *temp_v1 += 1;
    M2C_FIELD(D_80158864, s16 *, 0x1C) = 0;
    M2C_FIELD(D_80158864, s16 *, 0x1E) = 0;
    M2C_FIELD(D_80158864, s16 *, 0x20) = 0;
    M2C_FIELD(D_80158864, s8 *, 0x22) = 0;
    func_8008C6E0((s16) temp_v0);
    M2C_FIELD(D_80158864, s32 *, 0x34) = 0;
    func_800E1F24(D_80158864 + 0x38, 0, 5);
    if ((*(&D_801176FA + temp_s0_2) == 1) && (func_80089BA4(D_80158860, 1, 1), *(&D_8011769E + temp_s0_2) = var_s5, var_s3 = 0, ((((s32) D_8011A275 >> var_s4) & 1) == 0))) {
loop_22:
        if (var_s3 < 0x14) {
            temp_s1 = func_800CEC5C(var_s5 + *(&D_8011AC3C + var_s3));
            temp_s0_3 = var_s6 + *(&D_8011AC6C + var_s3);
            var_v1_2 = 0;
            if ((temp_s0_3 >= 0) && (temp_s0_3 < D_8011C30A) && (temp_s1 >= 0)) {
                var_v1_2 = temp_s1 < D_8011C308;
            }
            if (var_v1_2 != 0) {
                temp_v0_3 = func_800982F4(temp_s1, temp_s0_3);
                M2C_FIELD(temp_v0_3, u8 *, 4) = (u8) (M2C_FIELD(temp_v0_3, u8 *, 4) | (1 << var_s4));
                if ((M2C_FIELD(&D_8011A262, s16 *, 0) >= 0x28) && (var_s3 < 8) && !(M2C_FIELD(func_800982F4(temp_s1, temp_s0_3), u8 *, 4) & M2C_FIELD(&D_8011A262, u8 *, 0x13)) && (*(&D_8010C878 + ((func_80098354(temp_s1, temp_s0_3) & 0xFF) * 0x14)) == -2)) {
                    temp_v0_4 = func_800982F4(temp_s1, temp_s0_3);
                    M2C_FIELD(temp_v0_4, u8 *, 1) = (u8) (M2C_FIELD(temp_v0_4, u8 *, 1) | 4);
                }
            }
            var_s3 += 1;
            goto loop_22;
        }
        if (M2C_FIELD(&D_8011A262, s16 *, 0) >= 0x29) {
            if (!(M2C_FIELD(func_800982F4(var_s5, var_s6), u8 *, 4) & M2C_FIELD(&D_8011A262, u8 *, 0x13))) {
                M2C_FIELD(D_80158864, s8 *, 9) = func_800CEBD4((M2C_FIELD(&D_8011A262, s16 *, 0) - 0x14) / 20, 2, 0xA);
                func_80089BA4(D_80158860, 4, 1);
                func_80089BA4(D_80158860, 5, 1);
                func_80089BA4(D_80158860, 6, 1);
            }
            if (M2C_FIELD(&D_8011A262, s16 *, 0) >= 0x29) {
                temp_a0 = M2C_FIELD(D_80158864, s8 *, 0x3D);
                if (temp_a0 != 0) {
                    func_8007C234(temp_a0, var_s4, var_s5, var_s6);
                }
            }
        }
    }
    M2C_FIELD(D_80158864, s8 *, 0x3E) = 0;
    func_800E1F24(D_80158864 + 0x48, 0, 3);
    func_800E1F24(D_80158864 + 0x45, 0, 3);
    var_s3_2 = 0;
loop_42:
    if (var_s3_2 < 9) {
        temp_s1_2 = func_800CEC5C(var_s5 + *(&D_8011AC24 + var_s3_2));
        temp_s0_4 = var_s6 + *(&D_8011AC30 + var_s3_2);
        var_v1_3 = 0;
        if ((temp_s0_4 >= 0) && (temp_s0_4 < D_8011C30A) && (temp_s1_2 >= 0)) {
            var_v1_3 = temp_s1_2 < D_8011C308;
        }
        if (var_v1_3 != 0) {
            if (func_800983DC(temp_s1_2, temp_s0_4) != 0) {
                temp_v0_5 = func_80098494(temp_s1_2, temp_s0_4);
                if ((*(&D_8010CC68 + (temp_v0_5 * 0x10)) >= 2) && ((temp_v0_5 < 0x3F) || (M2C_FIELD(D_80158864, s32 *, 4) & 0x80))) {
                    M2C_FIELD(D_80158864, s32 *, 4) = (s32) (M2C_FIELD(D_80158864, s32 *, 4) | 0x200000);
                }
                M2C_FIELD(D_80158864, s32 *, 4) = (s32) (M2C_FIELD(D_80158864, s32 *, 4) | 0x80);
            }
            var_s2_2 = 0;
            if ((*func_800982F4(temp_s1_2, temp_s0_4) & 0x80) || ((func_80098354(temp_s1_2, temp_s0_4) & 0xFF) == 5)) {
                var_s2_2 = 1;
            }
            if (var_s2_2 != 0) {
                M2C_FIELD(D_80158864, s32 *, 4) = (s32) (M2C_FIELD(D_80158864, s32 *, 4) | 0x800);
            }
        }
        var_s3_2 += 1;
        goto loop_42;
    }
    func_8008C924(D_80158860);
    func_80089D20((s16) temp_v0);
    M2C_FIELD(D_80158864, s16 *, 0x4E) = 0;
    M2C_FIELD(D_80158864, s16 *, 0x50) = 0;
    M2C_FIELD(D_80158864, s16 *, 0x52) = 0;
    M2C_FIELD(D_80158864, s8 *, 0x54) = 0;
    M2C_FIELD(D_80158864, s8 *, 0x55) = 0;
    M2C_FIELD(D_80158864, s8 *, 0x56) = 0;
    M2C_FIELD(D_80158864, s8 *, 0x57) = 0;
    var_v0 = (s16) temp_v0;
    return var_v0;
}

