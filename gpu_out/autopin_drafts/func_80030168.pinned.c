#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800983DC(s32, s32, s32);                   /* extern */
s32 func_800987D8(s32, s32);                        /* extern */
s32 func_80098848(s32, s32);                        /* extern */
s32 func_800988E8(s32, s32, s32);                   /* extern */
s32 func_800CEC5C(s32);                             /* extern */
s32 func_800DD908(s32, s32);                        /* extern */
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_801176B4;
extern u8 D_8011A275;
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;
extern s16 D_8011C308;
extern s16 D_8011C30A;

s32 func_80030168(s32 arg0) {
    s32 sp10;
    s32 sp18;
    s32 sp20;
    s32 sp28;
    s32 sp30;
    s32 sp38;
    s32 sp40;
    s32 temp_fp;
    s32 temp_s2;
    s32 temp_s3;
    register s32 temp_s7 __asm__("$23");
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_a0;
    s32 var_a0_2;
    register s32 var_s1 __asm__("$17");
    register s32 var_s4 __asm__("$20");
    s32 var_s5;
    s32 var_s6;
    s8 temp_a2;
    register M2C_UNK var_s7 __asm__("$23");

    sp10 = -1;
    temp_v0 = arg0 * 0x1A;
    sp18 = -1;
    sp20 = (s32) *(&D_8010D6B4 + temp_v0);
    temp_a2 = *(&D_8010D6BB + temp_v0);
    sp30 = (s32) temp_a2;
    var_s6 = 0;
    sp28 = (s32) *(&D_8010D6B6 + temp_v0);
    sp38 = temp_a2 * 0xB;
loop_1:
    if (var_s6 < 9) {
        var_a0 = 0;
        temp_s7 = sp28 + *(&D_8011AC30 + var_s6);
        temp_fp = func_800CEC5C(sp20 + *(&D_8011AC24 + var_s6));
        if ((temp_s7 >= 0) && (temp_s7 < D_8011C30A) && (temp_fp >= 0)) {
            var_a0 = temp_fp < D_8011C308;
        }
        if ((var_a0 != 0) && (func_800983DC(temp_fp, temp_s7, sp28) != 0) && ((var_s6 == 8) || (func_800988E8(temp_fp, temp_s7) < 0))) {
            var_s5 = 0;
            var_s4 = 0;
            sp40 = ((sp38 * 0x10) - sp30) * 8;
loop_11:
            if (var_s4 < 8) {
                var_a0_2 = 0;
                temp_s3 = temp_s7 + *(&D_8011AC30 + var_s4);
                temp_s2 = func_800CEC5C(temp_fp + *(&D_8011AC24 + var_s4));
                if ((temp_s3 >= 0) && (temp_s3 < D_8011C30A) && (temp_s2 >= 0)) {
                    var_a0_2 = temp_s2 < D_8011C308;
                }
                if ((var_a0_2 != 0) && (func_800983DC(temp_s2, temp_s3) == 0) && (func_800988E8(temp_s2, temp_s3) < 0) && ((temp_v0_2 = func_800987D8(temp_s2, temp_s3), ((temp_v0_2 < 8) == 0)) || !(((s32) D_8011A275 >> temp_v0_2) & 1) || !(*((temp_v0_2 * 4) + (sp40 + &D_801176B4)) & 6))) {
                    temp_v0_3 = func_80098848(temp_s2, temp_s3);
                    if (temp_v0_3 >= 0) {
                        var_s1 = 0;
                        if ((temp_v0_3 != sp30) && (func_800988E8(temp_s2, temp_s3, sp30) < 0)) {
                            var_s1 = func_800DD908(sp30, temp_v0_3) != 0;
                        }
                        if ((var_s1 != 0) && (var_s6 == 8)) {
                            var_s5 += 0xC;
                        }
                    }
                    var_s5 += 1;
                }
                var_s4 += 1;
                goto loop_11;
            }
            if (var_s5 >= sp10) {
                sp10 = var_s5;
                sp18 = var_s6;
            }
        }
        var_s6 += 1;
        goto loop_1;
    }
    return sp18;
}

