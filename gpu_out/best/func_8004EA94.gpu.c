#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8002FE7C(M2C_UNK);                     /* extern */
M2C_UNK func_80049FD0(s32, s32, M2C_UNK);           /* extern */
s32 func_8004C5E0(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_8004C9A0();                            /* extern */
M2C_UNK func_8004E4E0(s32, s32, s32);               /* extern */
s32 func_80095174(s32);                             /* extern */
s32 func_800B8C60(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
s32 func_800CEBD4(s32, M2C_UNK, s32, s32);          /* extern */
M2C_UNK func_800DDD68(s32, s32);                    /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_80117694;
extern M2C_UNK D_801176B4;
extern M2C_UNK D_801176FA;
extern M2C_UNK D_80117886;
extern M2C_UNK D_80117906;
extern u8 D_8011A272;
extern u8 D_8011A275;
extern s8 D_8011A2F4;
extern s32 D_8011ACB4;
extern M2C_UNK D_8011FD48;
extern s32 D_8011FF28;
extern M2C_UNK D_80135A70;
extern M2C_UNK D_80135B04;
extern s32 D_80158654;
extern M2C_UNK D_80158EF0;

void func_8004EA94(s32 arg0, s32 arg1) {
    register M2C_UNK *var_a3 __asm__("$17");
    M2C_UNK *var_a3_3;
    M2C_UNK *var_a3_4;
    s16 temp_a0;
    register s32 temp_s1 __asm__("$23");
    register s32 temp_s2 __asm__("$17");
    s32 temp_v0;
    s16 temp_v0_3;
    s8 temp_v0_4;
    register s32 var_a2 __asm__("$22");
    s32 var_a3_2;
    register u32 var_s4 __asm__("$20");
    u8 var_v0;
    s32 var_v0_2;
    s16 temp_a0_2;
    u16 temp_v1;
    s8 temp_v0_2;
    register M2C_UNK var_s3 __asm__("$16");
    register M2C_UNK var_s0 __asm__("$16");
    var_s0 = arg0;
    var_s3 = arg1;

    temp_s1 = D_8011ACB4;
    if ((((s32) D_8011A275 >> temp_s1) & 1) && (*((temp_s1 * 4) + ((var_s0 * 0x578) + &D_801176B4)) & 8) && !(*((var_s3 * 4) + ((temp_s1 * 0x578) + &D_801176B4)) & 0x2008)) {
        if (func_8004C5E0(temp_s1, var_s0, -1, -1) != 0) {
            func_800E1E94(&D_8011FD48, func_80095174(var_s3));
            var_a3 = &D_80135A70;
            if (D_8011A2F4 != 0) {
                var_a3 = &D_80135B04;
            }
            var_s4 = func_800B8C60(&D_80158EF0, 0x36CC, 0, var_a3, 0);
            var_a3_2 = 0;
            if (var_s4 != 1) {
                var_a2 = 1;
                temp_v0 = var_s0 * 0x578;
                do {
                    temp_v0_2 = *(temp_v0 + &D_80117906 + var_a2);
                    if (*(&D_801176FA + temp_v0) >= 2) {
                        var_v0 = (s32) temp_v0_2 >= 2;
                    } else {
                        var_v0 = temp_v0_2 != 0;
                    }
                    temp_a0 = var_a2 * 2;
                    if (var_v0 != 0) {
                        temp_v1 = *(temp_a0 + ((var_s3 * 0x578) + &D_80117886));
                        temp_a0_2 = *(temp_a0 + ((var_s0 * 0x578) + (&D_80117886 - 0x80)));
                        if (temp_a0_2 < temp_v1) {
                            if (D_8011A272 != 0) {
                                var_v0_2 = temp_v1 * 2;
                            } else {
                                var_v0_2 = temp_v1 * 4;
                            }
                            var_a3_2 += var_v0_2 / (s32) (temp_a0_2 + 1);
                        }
                    }
                    var_a2 += 1;
                } while (var_a2 < 0x3F);
                if (var_a3_2 != 0) {
                    temp_s2 = func_800CEBD4(var_a3_2, 0, *(&D_80117694 + (var_s0 * 0x578)) / 50, var_a3_2) * 0x32;
                    if (temp_s2 != 0) {
                        D_8011FF28 = temp_s2;
                        var_a3_3 = &D_80135A70;
                        if (D_8011A2F4 != 0) {
                            var_a3_3 = &D_80135B04;
                        }
                        var_s4 = func_800B8C60(&D_80158EF0, 0x37BD, 0, var_a3_3, 0);
                        if (var_s4 == 1) {
                            temp_v0_3 = var_s0 * 0x578;
                            *(&D_80117694 + temp_v0_3) = *(&D_80117694 + temp_v0_3) - temp_s2;
                            temp_v0_4 = temp_s1 * 0x578;
                            *(&D_80117694 + temp_v0_4) = temp_s2 + *(&D_80117694 + temp_v0_4);
                            func_8002FE7C(1);
                            goto block_24;
                        }
                        goto block_27;
                    }
                    goto block_25;
                }
block_24:
block_25:
                if (var_s4 == 1) {
                    goto block_26;
                }
block_27:
                var_a3_4 = &D_80135A70;
                if (D_8011A2F4 != 0) {
                    var_a3_4 = &D_80135B04;
                }
                func_800B8C60(&D_80158EF0, 0x386F, 0, var_a3_4, 0);
                if (D_80158654 >= 0x33) {
                    func_800DDD68(temp_s1, var_s0);
                } else {
                    goto block_31;
                }
            } else {
block_26:
                func_8004E4E0(temp_s1, var_s3, var_s0);
            }
        } else {
block_31:
            func_80049FD0(var_s0, temp_s1, 0x64);
        }
        func_8004C9A0();
    }
}

