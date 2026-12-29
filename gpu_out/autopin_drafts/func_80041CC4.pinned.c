#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80041B8C();                            /* extern */
s32 func_8007B6A0(s16);                             /* extern */
s32 func_8007CF34(s16, s16, s8);                    /* extern */
s32 func_8007D7DC(s16, M2C_UNK);                    /* extern */
s32 func_8007E7B4(s16);                             /* extern */
M2C_UNK func_8007EAF8(s16);                         /* extern */
s32 func_800983DC(s16, s16);                        /* extern */
M2C_UNK func_80107ACC();                            /* extern */
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D28D;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6BD;
extern M2C_UNK D_8010D6C3;
extern u16 D_8011A25A;
extern s16 D_8011A262;
extern M2C_UNK D_8011A268;
extern s8 D_8011A26F;
extern u8 D_8011A275;
extern s16 D_8011A280;
extern s16 D_8011A390;
extern s16 D_8011A3EA;

void func_80041CC4(void) {
    s16 temp_s0;
    register s16 var_s2 __asm__("$18");
    register s32 var_fp __asm__("$21");
    s32 var_s0;
    s32 var_s3;
    register s32 var_s4 __asm__("$20");
    s32 var_s5;
    register s8 temp_s6 __asm__("$22");
    register M2C_UNK var_s1 __asm__("$17");
    register M2C_UNK var_s1 __asm__("$17");

    temp_s6 = D_8011A26F;
    var_fp = 0;
    if ((D_8011A25A & 0x80) && (D_8011A390 & 0x8000)) {
        var_s5 = 0;
        if (D_8011A262 == 1) {
            var_fp = temp_s6 == D_8011A3EA;
            goto block_4;
        }
    } else {
block_4:
        var_s5 = 0;
    }
    do {
        var_s2 = D_8011A280 - 1;
        if (var_s2 >= 0) {
            var_s4 = var_s2 * 0x1A;
            do {
                if (*(&D_8010D6BB + var_s4) == temp_s6) {
                    var_s3 = 0;
                    if (var_fp != 0) {
                        if (var_s5 == 0) {
                            if (*(&D_8010D285 + (*(&D_8010D6BA + var_s4) * 0x14)) == 1) {
                                goto block_12;
                            }
                        } else {
                            goto loop_13;
                        }
                    } else {
block_12:
loop_13:
                        if (func_8007E7B4(var_s2) != 0) {
                            temp_s0 = M2C_FIELD(&D_8011A268, s16 *, 0x18);
                            M2C_FIELD(&D_8011A268, s16 *, 0) = var_s2;
                            func_80041B8C();
                            if (temp_s0 == M2C_FIELD(&D_8011A268, s16 *, 0x18)) {
                                if ((*(&D_8010D6C3 + var_s4) != 0xB) && (*(&D_8010D285 + (*(&D_8010D6BA + var_s4) * 0x14)) != 1)) {
                                    var_s3 += 1;
                                }
                                var_s3 += 1;
                                if (var_s3 >= 0x15) {
                                    func_8007EAF8(var_s2);
                                } else {
                                    var_s0 = 0;
                                    if ((var_s5 == 0) && (temp_s6 != 0) && (*(&D_8010D28D + (*(&D_8010D6BA + var_s4) * 0x14)) != 0) && (func_8007B6A0(var_s2) == 0) && (func_800983DC(*(&D_8010D6B4 + var_s4), *(&D_8010D6B6 + var_s4)) != 0)) {
                                        var_s0 = func_8007D7DC(var_s2, 2) >= 2;
                                    }
                                    if ((var_s0 != 0) && ((D_8011A275 & *(&D_8010D6BD + var_s4)) || (func_8007CF34(*(&D_8010D6B4 + var_s4), *(&D_8010D6B6 + var_s4), temp_s6) != 0))) {
                                        func_80041B8C();
                                    }
                                    goto loop_13;
                                }
                            }
                        }
                        func_80107ACC();
                    }
                }
                var_s2 -= 1;
                var_s4 -= 0x1A;
            } while (var_s2 >= 0);
        }
        var_s5 += 1;
    } while (var_s5 < 2);
}

