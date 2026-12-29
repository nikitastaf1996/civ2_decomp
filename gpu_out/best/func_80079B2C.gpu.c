#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void *func_800982F4(s16, s16);                      /* extern */
s32 func_80098354(s16, s16);                        /* extern */
s32 func_800983DC(s16, s16);                        /* extern */
s32 func_80098494(s16, s16);                        /* extern */
s32 func_800985A4(s16, s16);                        /* extern */
M2C_UNK func_80098624(s16, s16, s8, s32);           /* extern */
s32 func_80098A7C(s16, s16);                        /* extern */
s16 func_800CEC5C(s32);                             /* extern */
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_8011AC3C;
extern M2C_UNK D_8011AC6C;
extern s16 D_8011C308;
extern s16 D_8011C30A;

void func_80079B2C(s32 arg0, s32 arg1) {
    s16 sp10;
    u8 sp18;
    s32 sp20;
    register s32 sp28 __asm__("$17");
    register s16 temp_fp __asm__("$17");
    s16 temp_s2;
    u16 temp_s2_2;
    register s16 temp_s3 __asm__("$19");
    u32 temp_s3_2;
    register s16 temp_s3_3 __asm__("$20");
    s32 temp_v0_2;
    register s32 temp_s0 __asm__("$16");
    s32 temp_s1;
    u32 temp_s1_2;
    register s32 temp_s1_3 __asm__("$19");
    register s32 temp_s5 __asm__("$24");
    s32 temp_v0;
    s32 var_s0;
    register s8 var_s4 __asm__("$21");
    s32 var_s4_2;
    s32 var_s5;
    s16 var_s6;
    s32 var_v0;
    register u16 var_v0_2 __asm__("$23");
    s32 var_v1;
    s16 var_v1_2;
    u8 temp_a0;
    void *temp_v0_3;
    void *temp_v0_4;
    register M2C_UNK var_s7 __asm__("$22");
    var_s7 = arg0;
    sp10 = arg1;

    temp_v0 = var_s7 * 0x58;
    sp20 = (s32) *(&D_80113ED0 + temp_v0);
    temp_fp = *(&D_80113ED2 + temp_v0);
    sp18 = 0;
    sp28 = var_s7 * 0xC;
    sp28 = var_s7 * 0xB;
loop_1:
    var_s6 = 0;
    if (sp18 < sp10) {
        var_s5 = -1;
        var_s4 = 0;
loop_3:
        if (var_s4 < 0x14) {
            temp_s2 = func_800CEC5C(sp20 + *(&D_8011AC3C + var_s4));
            temp_s3 = temp_fp + *(&D_8011AC6C + var_s4);
            var_v1 = 0;
            if ((temp_s3 >= 0) && (temp_s3 < D_8011C30A) && (temp_s2 >= 0)) {
                var_v1 = temp_s2 < D_8011C308;
            }
            if (var_v1 != 0) {
                var_s0 = 0;
                if (func_800985A4(temp_s2, temp_s3) == 0) {
                    temp_s1 = func_80098354(temp_s2, temp_s3) & 0xFF;
                    switch (temp_s1) {              /* irregular */
                    case 2:
                        var_s0 = 3;
                        if ((((u32) ((temp_s2 * 7) + (((s32) (temp_s3 + temp_s2) >> 1) * 0xB)) >> 1) ^ 1) & 1) {
                            var_s0 = 5;
                        }
                        break;
                    case 1:
                        var_s0 = 4;
                        break;
                    case 4:
                        var_s0 = 2;
                        break;
                    case 0:
                        var_s0 = 1;
                        break;
                    }
                    if (var_s0 != 0) {
                        if (var_s4 < 8) {
                            var_s0 += 1;
                        }
                        var_v0 = var_s6 < var_s0;
                        if (func_80098A7C(temp_s2, temp_s3) != 0) {
                            var_s0 += 3;
                            var_v0 = var_s6 < var_s0;
                        }
                        if (var_v0 != 0) {
                            var_s6 = var_s0;
                            var_s5 = var_s4;
                        }
                    }
                }
            }
            var_s4 += 1;
            goto loop_3;
        }
        var_v0_2 = var_s7 * 2;
        if (var_s5 >= 0) {
            temp_v0_2 = func_800CEC5C(sp20 + *(&D_8011AC3C + var_s5));
            temp_s3_2 = temp_fp + *(&D_8011AC6C + var_s5);
            temp_s1_2 = func_80098354(temp_v0_2, temp_s3_2) & 0xFF;
            temp_v0_3 = func_800982F4(temp_v0_2, temp_s3_2);
            temp_a0 = M2C_FIELD(temp_v0_3, u8 *, 1);
            M2C_FIELD(temp_v0_3, u8 *, 1) = (u8) (temp_a0 | 0x10);
            if (temp_s1_2 == 4) {
                M2C_FIELD(temp_v0_3, u8 *, 1) = (u8) (temp_a0 | 0x18);
            } else {
                M2C_FIELD(temp_v0_3, u8 *, 1) = (u8) (M2C_FIELD(temp_v0_3, u8 *, 1) | 4);
            }
            func_80098624(temp_v0_2, temp_s3_2, *(&D_80113ED8 + (sp28 * 8)), sp28);
            sp18 += 1;
            goto loop_1;
        }
    } else {
        var_v0_2 = var_s7 * 2;
    }
    temp_s5 = (1 << *(&D_80113ED8 + ((((var_v0_2 + var_s7) * 4) - var_s7) * 8))) & 0xFF;
    var_s4_2 = 0;
    temp_s1_3 = var_s7 * 0x58;
loop_37:
    if (var_s4_2 < 0x2D) {
        temp_s2_2 = func_800CEC5C(sp20 + *(&D_8011AC3C + var_s4_2));
        temp_s3_3 = temp_fp + *(&D_8011AC6C + var_s4_2);
        var_v1_2 = 0;
        if ((temp_s3_3 >= 0) && (temp_s3_3 < D_8011C30A) && (temp_s2_2 >= 0)) {
            var_v1_2 = temp_s2_2 < D_8011C308;
        }
        if ((var_v1_2 != 0) && (func_800983DC(temp_s2_2, temp_s3_3) == 0)) {
            temp_s0 = func_80098494(temp_s2_2, temp_s3_3);
            if (temp_s0 == func_80098494(*(&D_80113ED0 + temp_s1_3), *(&D_80113ED2 + temp_s1_3))) {
                temp_v0_4 = func_800982F4(temp_s2_2, temp_s3_3);
                M2C_FIELD(temp_v0_4, u8 *, 4) = (u8) (M2C_FIELD(temp_v0_4, u8 *, 4) | temp_s5);
            }
        }
        var_s4_2 += 1;
        goto loop_37;
    }
}

