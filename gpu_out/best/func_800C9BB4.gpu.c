#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80072A28(s32, s8);                         /* extern */
s32 func_80077D2C(s32);                             /* extern */
s32 func_800C83D4(s32, M2C_UNK);                    /* extern */
s32 func_800C855C(s32, s32);                        /* extern */
s32 func_800C85FC(s32);                             /* extern */
s32 func_800C8658(s32, s32);                        /* extern */
s32 func_800C8720(s32, s32);                        /* extern */
M2C_UNK func_800C8810(s32, M2C_UNK);                /* extern */
extern M2C_UNK D_8010D06A;
extern s8 D_8010D18A;
extern M2C_UNK D_80117A76;
extern M2C_UNK D_80117A7E;
extern M2C_UNK D_80117A80;
extern s16 D_8011A264;
extern u8 D_8011A275;
extern s32 D_8015918C;

s32 func_800C9BB4(s32 arg0, s32 arg1) {
    s16 temp_s0_10;
    s16 temp_s0_11;
    u32 temp_v1;
    u8 temp_v1_2;
    s16 var_a0;
    s32 temp_s0;
    u32 temp_s0_12;
    s32 temp_s0_13;
    s32 temp_s0_2;
    register s32 temp_s0_3 __asm__("$24");
    u32 temp_s0_4;
    register s32 temp_s0_5 __asm__("$22");
    s32 temp_s0_6;
    s32 temp_s0_7;
    s32 temp_s0_8;
    u8 temp_s0_9;
    u16 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    register u8 var_s1_4 __asm__("$23");
    s32 var_s1_5;
    register s16 var_s1_6 __asm__("$20");
    register u8 var_s2 __asm__("$18");
    s16 var_s2_2;
    s32 var_s2_3;
    register s32 var_s4 __asm__("$21");
    register u16 var_s5 __asm__("$16");
    register s8 var_v0 __asm__("$17");
    register u8 var_v0_2 __asm__("$18");
    register M2C_UNK var_s3 __asm__("$19");
    var_s3 = arg0;
    var_s4 = arg1;

    func_800C8810(var_s3, 0);
    var_v0 = -1;
    if (func_80077D2C(var_s3) == 0) {
        var_a0 = 0x270F;
        var_s1 = 1;
        var_v0_2 = (s32) D_8011A275 >> 1;
        do {
            if (var_v0_2 & 1) {
                temp_v1 = *(&D_80117A76 + (var_s1 * 0x578));
                if ((temp_v1 > 0) && (temp_v1 < var_a0)) {
                    var_a0 = temp_v1;
                }
            }
            var_s1 += 1;
            var_v0_2 = (s32) D_8011A275 >> var_s1;
        } while (var_s1 < 8);
        temp_v1_2 = *(&D_80117A76 + (var_s3 * 0x578));
        var_s5 = 0;
        if ((temp_v1_2 != 0) && ((temp_v1_2 - D_8011A264) < 0xF)) {
            var_s5 = temp_v1_2 < var_a0;
        }
        var_s1_2 = 0;
        if (var_s4 == 0) {
            temp_s0 = func_800C8720(var_s3, 2);
            if (temp_s0 < func_800C855C(var_s3, 2)) {
                var_s1_2 = 1;
            } else if (var_s5 == 0) {
                temp_s0_2 = func_800C8720(var_s3, 1);
                if (temp_s0_2 < func_800C855C(var_s3, 1)) {
                    var_s1_2 = 1;
                }
            }
        }
        var_s2 = 0;
        if ((var_s1_2 == 0) && ((var_s4 != 1) || (var_s5 == 0)) && (temp_s0_3 = func_800C8720(var_s3, var_s4), var_s1_3 = 0, ((temp_s0_3 < func_800C855C(var_s3, var_s4)) != 0))) {
            temp_s0_4 = func_800C8658(var_s3, var_s4);
            if (temp_s0_4 >= func_800C855C(var_s3, var_s4)) {
                if (func_800C8658(var_s3, var_s4) == 0) {
                    goto block_25;
                }
            } else {
block_25:
                temp_s0_5 = func_800C8658(var_s3, var_s4);
                if ((temp_s0_5 < func_800C85FC(var_s4)) && (func_80072A28(var_s3, *(&D_8010D06A + ((var_s4 + 0x23) * 8))) != 0)) {
                    var_s1_3 = 1;
                }
            }
            if (var_s1_3 == 0) {
                goto block_29;
            }
        } else {
block_29:
            var_s2 = 1;
        }
        var_s1_4 = 2;
        if (var_s2 != 0) {
loop_31:
            if (var_s4 == 0) {
                var_s2_2 = 0;
                if (var_s1_4 <= 0) {
                } else {
                    goto block_35;
                }
            } else {
                var_s2_2 = 0;
                if (var_s1_4 >= 0) {
block_35:
                    temp_s0_6 = func_800C8658(var_s3, var_s1_4);
                    if (temp_s0_6 >= func_800C855C(var_s3, var_s1_4)) {
                        if (func_800C8658(var_s3, var_s1_4) == 0) {
                            goto block_38;
                        }
                    } else {
block_38:
                        temp_s0_7 = func_800C8658(var_s3, var_s1_4);
                        if ((temp_s0_7 < func_800C85FC(var_s1_4)) && (func_80072A28(var_s3, *(&D_8010D06A + ((var_s1_4 + 0x23) * 8))) != 0)) {
                            var_s2_2 = 1;
                        }
                    }
                    if ((var_s2_2 == 0) || ((var_s1_4 == 1) && (var_s5 != 0)) || (temp_s0_8 = func_800C8720(var_s3, var_s1_4), ((temp_s0_8 < func_800C855C(var_s3, var_s1_4)) == 0))) {
                        var_s1_4 -= 1;
                        goto loop_31;
                    }
                    var_s4 = var_s1_4;
                }
            }
        }
        var_s1_5 = 0;
        if (var_s4 == 0) {
            var_s1_6 = 1;
loop_48:
            if (var_s1_6 < 8) {
                if ((((s32) D_8011A275 >> var_s1_6) & 1) && (func_80077D2C(var_s1_6) != 0)) {
                    var_s2_3 = 0;
                    if (D_8015918C >= *(&D_80117A76 + (var_s1_6 * 0x578))) {
                        temp_s0_9 = func_800C8658(var_s3, 1);
                        if (temp_s0_9 < func_800C85FC(1)) {
                            var_s2_3 = func_80072A28(var_s3, D_8010D18A) != 0;
                        }
                        if (var_s2_3 != 0) {
                            temp_s0_10 = *(&D_80117A7E + (var_s3 * 0x578));
                            if (func_800C83D4(var_s3, 1) < temp_s0_10) {
                                temp_s0_11 = *(&D_80117A80 + (var_s3 * 0x578));
                                var_v0 = 1;
                                if (func_800C83D4(var_s3, 2) < temp_s0_11) {
                                    goto block_57;
                                }
                                /* Duplicate return node #67. Try simplifying control flow for better match */
                                return var_v0;
                            }
                            return 1;
                        }
                        goto block_57;
                    }
                }
block_57:
                var_s1_6 += 1;
                goto loop_48;
            }
            var_s1_5 = 0;
            goto block_59;
        }
block_59:
        temp_s0_12 = func_800C8658(var_s3, var_s4);
        if (temp_s0_12 >= func_800C855C(var_s3, var_s4)) {
            if (func_800C8658(var_s3, var_s4) == 0) {
                goto block_62;
            }
        } else {
block_62:
            temp_s0_13 = func_800C8658(var_s3, var_s4);
            if ((temp_s0_13 < func_800C85FC(var_s4)) && (func_80072A28(var_s3, *(&D_8010D06A + ((var_s4 + 0x23) * 8))) != 0)) {
                var_s1_5 = 1;
            }
        }
        var_v0 = -2;
        if (var_s1_5 != 0) {
            var_v0 = var_s4;
        }
        /* Duplicate return node #67. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

