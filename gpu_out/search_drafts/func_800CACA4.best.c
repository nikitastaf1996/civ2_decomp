#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80072A28(s32, M2C_UNK);                    /* extern */
s32 func_80077D2C(s32);                             /* extern */
s32 func_800CAC4C();                                /* extern */
s32 func_800CEBD4(s32, M2C_UNK, M2C_UNK);           /* extern */
extern M2C_UNK D_8010D068;
extern M2C_UNK D_80117A7C;
extern u16 D_8011A25A;
extern u8 D_8011A272;
extern u8 D_8011A275;

s32 func_800CACA4(s32 arg0) {
    u32 temp_a3;
    register s32 temp_a3_2 __asm__("$19");
    register s32 temp_s0 __asm__("$21");
    u16 temp_s0_2;
    register s32 var_s1 __asm__("$20");
    s32 var_s1_2;
    u32 var_s2;
    s32 var_s2_2;
    register s32 var_s3 __asm__("$19");
    register s32 var_s6 __asm__("$22");
    register s32 var_v0 __asm__("$18");
    register M2C_UNK var_s5 __asm__("$21");

    var_v0 = (u32)(0);
    if (func_800CAC4C() != 0) {
        var_v0 = 0;
        if (func_80077D2C(var_s5) == 0) {
            var_v0 = 0;
            if (!(D_8011A25A & 2)) {
                var_v0 = 0;
                if (D_8011A272 != 0) {
                    var_s1 = 1;
                    if (((s32) D_8011A275 >> var_s5) & 1) {
                        return 0;
                    }
loop_6:
                    if (!(((s32) D_8011A275 >> var_s1) & 1) || (var_v0 = 1, (func_80077D2C(var_s1) == 0))) {
                        var_s1 += 1;
                        var_s6 = 0;
                        if (var_s1 >= 8) {
                            var_s2 = 0;
                            do {
                                temp_s0 = var_s2 + 1;
                                temp_a3 = *((var_s2 * 2) + ((var_s5 * 0x578) + &D_80117A7C)) * *(&D_8010D068 + ((func_800CEBD4(temp_s0 / 2, 0, 2) + 0x23) * 8));
                                var_s2 = (u32)(temp_s0);
                                var_s6 += temp_a3;
                            } while (var_s2 < 6);
                            var_s1_2 = (s32)(1);
loop_12:
                            if ((((s32) D_8011A275 >> var_s1_2) & 1) && (func_80072A28(var_s1_2, 0x4C) != 0) && (var_s3 = 0, (var_s1_2 != var_s5))) {
                                var_s2_2 = (u32)(0);
                                do {
                                    temp_s0_2 = var_s2_2 + 1;
                                    temp_a3_2 = *((var_s2_2 * 2) + ((var_s1_2 * 0x578) + &D_80117A7C)) * *(&D_8010D068 + ((func_800CEBD4(temp_s0_2 / 2, 0, 2) + 0x23) * 8));
                                    var_s2_2 = temp_s0_2;
                                    var_s3 += temp_a3_2;
                                } while (var_s2_2 < 6);
                                var_v0 = 1;
                                if (var_s3 < var_s6) {
                                    goto block_18;
                                }
                            } else {
block_18:
                                var_s1_2 += 1;
                                var_v0 = 0;
                                if (var_s1_2 < 8) {
                                    goto loop_12;
                                }
                            }
                        } else {
                            goto loop_6;
                        }
                    }
                    /* Duplicate return node #19. Try simplifying control flow for better match */
                    return var_v0;
                }
            }
        }
    }
    return var_v0;
}

