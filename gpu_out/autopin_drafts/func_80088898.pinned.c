#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80088788(s32, s32, s32 *, s32 *, s32);     /* extern */
s32 func_800A5B40(s32, s32, s32, s32, s32, s32);    /* extern */
s32 func_800CEC5C(s32);                             /* extern */
s32 func_800CECB8(s32);                             /* extern */
M2C_UNK func_800E1F24(s32, M2C_UNK, s32);           /* extern */
extern M2C_UNK D_8011AC9C;
extern M2C_UNK D_8011ACA8;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern M2C_UNK D_8011C312;
extern s16 D_8011C314;
extern s32 D_801589B4;
extern s32 D_801589B8;
extern s32 D_80158AC0;

void func_80088898(void) {
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_s6;
    register s32 temp_s7 __asm__("$21");
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s0;
    register s32 var_s1 __asm__("$17");
    s32 var_s2;
    s32 var_s3;
    register s32 var_s4 __asm__("$20");
    s32 var_v1;
    u8 *temp_a0_2;
    u8 *temp_v1;

    D_80158AC0 = 1;
    sp28 = 0;
loop_1:
    if (sp28 < 2) {
        var_s3 = 1;
        if (sp28 != 0) {
            var_s4 = D_801589B8;
        } else {
            var_s4 = D_801589B4;
            var_s3 = 0;
        }
        func_800E1F24(var_s4, 0, M2C_FIELD(&D_8011C312, s16 *, 0) * M2C_FIELD(&D_8011C312, s16 *, 2));
        var_s2 = 0;
loop_6:
        var_s1 = 0;
        if (var_s2 < M2C_FIELD(&D_8011C312, s16 *, 0)) {
loop_7:
            if (var_s1 < D_8011C314) {
                temp_s7 = (var_s2 * 4) + 1;
                temp_s6 = (var_s1 * 4) + 1;
                temp_v0 = func_80088788(temp_s7, temp_s6, &sp18, &sp1C, var_s3);
                var_s0 = 0;
                if (temp_v0 >= 0) {
loop_9:
                    if (var_s0 < 4) {
                        temp_a0 = func_800CEC5C(temp_s7 + (*(&D_8011AC9C + var_s0) * 4));
                        temp_a1 = temp_s6 + (*(&D_8011ACA8 + var_s0) * 4);
                        var_v1 = 0;
                        if ((temp_a1 >= 0) && (temp_a1 < D_8011C30A) && (temp_a0 >= 0)) {
                            var_v1 = temp_a0 < D_8011C308;
                        }
                        if ((var_v1 != 0) && (func_80088788(temp_a0, temp_a1, &sp20, &sp24, var_s3) == temp_v0) && ((u32) (func_800A5B40(sp18, sp1C, sp20, sp24, var_s3, 5) - 1) < 4U)) {
                            temp_v1 = var_s4 + var_s2 + (var_s1 * M2C_FIELD(&D_8011C312, s16 *, 0));
                            *temp_v1 |= 1 << var_s0;
                            temp_v0_2 = func_800CECB8(var_s2 + *(&D_8011AC9C + var_s0));
                            temp_a1_2 = var_s1 + *(&D_8011ACA8 + var_s0);
                            if ((temp_v0_2 >= 0) && (temp_a1_2 >= 0) && (temp_v0_2 < M2C_FIELD(&D_8011C312, s16 *, 0)) && (temp_a1_2 < M2C_FIELD(&D_8011C312, s16 *, 2))) {
                                temp_a0_2 = var_s4 + temp_v0_2 + (temp_a1_2 * M2C_FIELD(&D_8011C312, s16 *, 0));
                                *temp_a0_2 |= 1 << ((var_s0 + 4) & 7);
                            }
                        }
                        var_s0 += 1;
                        goto loop_9;
                    }
                }
                var_s1 += 1;
                goto loop_7;
            }
            var_s2 += 1;
            goto loop_6;
        }
        sp28 += 1;
        goto loop_1;
    }
    D_80158AC0 = 0;
}

