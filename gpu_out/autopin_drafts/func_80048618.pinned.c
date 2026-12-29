#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8007B91C(s16);                         /* extern */
s32 func_8007D7DC(s16, M2C_UNK);                    /* extern */
s32 func_800983DC(s16, s16);                        /* extern */
s32 func_80098848(s16, s16);                        /* extern */
M2C_UNK func_800B8AD0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
s16 func_800CEC5C(s32);                             /* extern */
extern M2C_UNK D_8010D280;
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern s16 D_8011A268;
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern s8 D_80158872;
extern M2C_UNK D_80158EF0;

void func_80048618(void) {
    s16 temp_a0;
    s16 temp_a1;
    s16 temp_s1;
    register s16 temp_s4 __asm__("$16");
    s16 temp_s5;
    s32 temp_s0;
    s32 var_s0;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s3;
    s32 var_v0;
    s32 var_v1;
    register M2C_UNK var_s4 __asm__("$20");

    D_80158872 = 0;
    temp_s1 = D_8011A268;
    temp_s0 = temp_s1 * 0x1A;
    temp_s5 = *(&D_8010D6B4 + temp_s0);
    temp_s4 = *(&D_8010D6B6 + temp_s0);
    var_v0 = temp_s1 * 2;
    if (*(&D_8010D285 + (*(&D_8010D6BA + temp_s0) * 0x14)) == 1) {
        var_s2 = 0;
        var_s3 = 0;
        if (func_800983DC(temp_s5, temp_s4) != 0) {
            if ((func_8007D7DC(temp_s1, 9) != 0) || ((*(&D_8010D280 + (*(&D_8010D6BA + temp_s0) * 0x14)) & 0x1000) && (func_8007D7DC(temp_s1, 0xA) != 0))) {
                var_s3 = 1;
            }
            if (var_s3 != 0) {
                var_s2 = 1;
            }
        }
        var_v0 = temp_s1 * 2;
        if ((var_s2 != 0) || (var_v0 = temp_s1 * 2, (func_80098848(temp_s5, temp_s4) >= 0))) {
            goto block_10;
        }
        goto block_22;
    }
block_10:
    var_s2_2 = 0;
    if (*(&D_8010D280 + (*(&D_8010D6BA + ((((var_v0 + temp_s1) * 4) + temp_s1) * 2)) * 0x14)) & 0x20) {
        var_s0 = 0;
loop_12:
        if (var_s0 < 9) {
            temp_a0 = func_800CEC5C(temp_s5 + *(&D_8011AC24 + var_s0));
            temp_a1 = temp_s4 + *(&D_8011AC30 + var_s0);
            var_v1 = 0;
            if ((temp_a1 >= 0) && (temp_a1 < D_8011C30A) && (temp_a0 >= 0)) {
                var_v1 = temp_a0 < D_8011C308;
            }
            if ((var_v1 != 0) && (func_800983DC(temp_a0, temp_a1) == 0)) {
                var_s2_2 = 1;
            }
            var_s0 += 1;
            goto loop_12;
        }
        if (var_s2_2 == 0) {
block_22:
            func_800B8AD0(&D_80158EF0, 0x1DCE, 0, 0, 0, 0, 0);
            return;
        }
        goto block_23;
    }
block_23:
    func_8007B91C(temp_s1);
}

