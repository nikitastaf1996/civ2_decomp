#include "common.h"
#include "m2c_macros.h"
void *memcpy();
u8 *func_800982F4(s32, s32);                        /* extern */
u8 *func_80098324(s32, s32, s32);                   /* extern */
s32 func_80098354(s32, s32);                        /* extern */
s32 func_800983DC(s32, s32);                        /* extern */
s32 func_80098404(s32, s32);                        /* extern */
M2C_UNK func_80098440(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_80098624(s32, s32, s32);               /* extern */
s32 func_80098684(s32, s32, s32);                   /* extern */
M2C_UNK func_8009BD08(s32, s32);                    /* extern */
M2C_UNK func_800B8C60(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
s32 func_800CEC5C(s32);                             /* extern */
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;
extern s32 D_8011ACB4;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern s16 D_8011C30C;
extern M2C_UNK D_80135B98;
extern M2C_UNK D_80158EF0;

void func_80067A3C(s8 arg0) {
    u32 temp_a0;
    u32 temp_a1;
    s16 temp_s4;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    u32 var_s2;
    register s32 var_s3 __asm__("$22");
    register s32 var_s5 __asm__("$23");
    register s32 var_v1 __asm__("$20");
    register u8 *temp_v0 __asm__("$23");
    u8 *temp_v0_2;
    register u16 temp_a0_2 __asm__("$23");
    u8 var_v0;
    register M2C_UNK var_s6 __asm__("$22");
    var_s6 = (u32)(arg0);

    func_800B8C60(&D_80158EF0, 0xE073, 0, &D_80135B98, 0);
    var_s2 = (s32)(0);
    var_s1 = (u32)(0);
    var_s5 = (u32)(0);
loop_1:
    if (var_s5 < D_8011C30C) {
        temp_s4 = (s32)(func_80098354(var_s1, var_s2) & 0xFF);
        var_s3 = 0;
        if (temp_s4 < 4) {
            var_s0 = 0;
loop_4:
            if (var_s0 < 0x14) {
                temp_a0 = (s8)(func_800CEC5C(var_s1 + *(&D_8011AC24 + var_s0)));
                temp_a1 = (u32)(var_s2 + *(&D_8011AC30 + var_s0));
                var_v1 = 0;
                if ((temp_a1 >= 0) && (temp_a1 < D_8011C30A) && (temp_a0 >= 0)) {
                    var_v1 = temp_a0 < D_8011C308;
                }
                if ((var_v1 != 0) && (func_800983DC(temp_a0, temp_a1) != 0)) {
                    var_s3 += 1;
                }
                var_s0 += 1;
                goto loop_4;
            }
            if (var_s3 >= (7 - var_s6)) {
                if (func_80098404(var_s1, var_s2) < 0) {
                    func_80098440(var_s1, var_s2, 0);
                }
                temp_v0 = (u32)(func_800982F4(var_s1, var_s2));
                temp_a0_2 = (u32)(M2C_FIELD(temp_v0, u8 *, 0) & 0xF0);
                M2C_FIELD(temp_v0, u8 *, 0) = temp_a0_2;
                if (temp_s4 == 3) {
                    var_v0 = (s32)(temp_a0_2 | 9);
                } else {
                    var_v0 = (u8)(M2C_FIELD(temp_v0, u8 *, 0) | 8);
                }
                M2C_FIELD(temp_v0, u8 *, 0) = var_v0;
                M2C_FIELD(temp_v0, u8 *, 1) = (u8) (M2C_FIELD(temp_v0, u8 *, 1) & 0xF3);
                var_s0_2 = 1;
                do {
                    if ((func_80098684(var_s1, var_s2, var_s0_2) != 0) && (*func_80098324(var_s1, var_s2, var_s0_2) & 0xC)) {
                        func_80098624(var_s1, var_s2, var_s0_2);
                        if (var_s0_2 == D_8011ACB4) {
                            func_8009BD08(var_s1, var_s2);
                        }
                    }
                    var_s0_2 += 1;
                } while (var_s0_2 < 8);
                var_s1 = var_s1 + 2;
            } else {
                if ((((var_s1 * 0xB) + (var_s2 * 0xD)) & 7) == var_s6) {
                    if (func_80098404(var_s1, var_s2) < 0) {
                        func_80098440(var_s1, var_s2, 0);
                    }
                    temp_v0_2 = func_800982F4(var_s1, var_s2);
                    *temp_v0_2 &= 0xF0;
                    if (temp_s4 < 2) {
                    } else {
                        *temp_v0_2 |= 1;
                    }
                    if (func_80098684(var_s1, var_s2, D_8011ACB4) != 0) {
                        func_8009BD08(var_s1, var_s2);
                    }
                }
                goto block_34;
            }
        } else {
block_34:
            var_s1 += 2;
        }
        if (var_s1 >= D_8011C308) {
            var_s2 += 1;
            var_s1 = var_s2 & 1;
        }
        var_s5 += 1;
        goto loop_1;
    }
}

