#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80089878(s32, s32);                        /* extern */
void *func_800982F4(s32, s32);                      /* extern */
s32 func_800983DC(s32, s32);                        /* extern */
s32 func_800985A4(s32, s32);                        /* extern */
M2C_UNK func_80098624(s32, s32, s32);               /* extern */
M2C_UNK func_80098CB8(s32, s32);                    /* extern */
M2C_UNK func_8009BC2C(s32, s32, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_8009BD08(s32, s32);                    /* extern */
s32 func_800CEC5C(s32);                             /* extern */
s32 func_800FA798(s32);                             /* extern */
extern M2C_UNK D_80113ED9;
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;
extern s32 D_8011ACB4;
extern s16 D_8011C308;
extern s16 D_8011C30A;

void func_80098D4C(s32 arg0, s32 arg1) {
    s32 temp_s2;
    register s32 temp_s3 __asm__("$19");
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s4;
    register s32 var_v1 __asm__("$20");
    register u8 *temp_s1 __asm__("$17");
    u8 temp_a0;
    s8 var_v0;
    void *temp_s0;

    var_s4 = 0;
loop_1:
    if (var_s4 < 9) {
        temp_s3 = func_800CEC5C(arg0 + *(&D_8011AC24 + var_s4));
        temp_s2 = arg1 + *(&D_8011AC30 + var_s4);
        var_v1 = 0;
        if ((temp_s2 >= 0) && (temp_s2 < D_8011C30A) && (temp_s3 >= 0)) {
            var_v1 = temp_s3 < D_8011C308;
        }
        if (var_v1 != 0) {
            temp_v0 = func_80089878(temp_s3, temp_s2);
            if (temp_v0 >= 0) {
                temp_v1 = temp_v0 * 0x58;
                temp_a0 = *(&D_80113ED9 + temp_v1);
                *(&D_80113ED9 + temp_v1) = temp_a0 - ((s32) (temp_a0 << 0x18) >> 0x19);
                func_8009BC2C(temp_s3, temp_s2, 0, D_8011ACB4, 1);
                var_s4 += 1;
            } else {
                if (func_800983DC(temp_s3, temp_s2) == 0) {
                    temp_s0 = func_800982F4(temp_s3, temp_s2);
                    temp_s1 = temp_s0 + 1;
                    if ((func_800985A4(temp_s3, temp_s2) & 0x42) == 0x40) {
                        M2C_FIELD(temp_s0, u8 *, 1) = (u8) (M2C_FIELD(temp_s0, u8 *, 1) & 0xBF);
                    }
                    if (func_800FA798() & 1) {
                        *temp_s1 &= 0xDF;
                    }
                    if ((*temp_s1 & 0xC) == 0xC) {
                        var_s0 = 1;
                        if (func_800FA798() & 1) {
                            var_v0 = *temp_s1 & 0xF7;
                            goto block_21;
                        }
                    } else {
                        if (func_800FA798() & 1) {
                            *temp_s1 &= 0xF7;
                        }
                        var_s0 = 1;
                        if (func_800FA798() & 1) {
                            var_v0 = *temp_s1 & 0xFB;
block_21:
                            *temp_s1 = var_v0;
                            var_s0 = 1;
                        }
                    }
                    do {
                        func_80098624(temp_s3, temp_s2, var_s0);
                        var_s0 += 1;
                    } while (var_s0 < 8);
                    if (((func_800FA798(temp_s3) % 3) << 0x10) != 0) {
                        func_80098CB8(temp_s3, temp_s2);
                    }
                    func_8009BD08(temp_s3, temp_s2);
                }
                goto block_27;
            }
        } else {
block_27:
            var_s4 += 1;
        }
        goto loop_1;
    }
}

