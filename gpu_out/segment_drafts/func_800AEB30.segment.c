#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8007B6FC(s32);                             /* extern */
s32 func_8007B798(s32);                             /* extern */
M2C_UNK func_800983DC(s16, s16);                    /* extern */
s32 func_80098898(s16, s16);                        /* extern */
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern s16 D_8011A268;
extern u8 D_8011ACB4;
extern s16 D_8011C308;
extern s16 D_8011C30A;

s32 func_800AEB30(s32 arg0) {
    register s16 temp_s2 __asm__("$16");
    register s16 temp_s3 __asm__("$16");
    s32 temp_v0;
    register s32 var_s0 __asm__("$17");
    register s32 var_s1 __asm__("$17");
    register s32 var_s4 __asm__("$16");
    register s32 var_s5 __asm__("$16");
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;
    register M2C_UNK var_s3 __asm__("$19");
    var_s3 = arg0;

    var_s5 = -1;
    var_s4 = -1;
    if (var_s3 >= 0) {
        temp_v0 = var_s3 * 0x1A;
        temp_s3 = *(&D_8010D6B4 + temp_v0);
        temp_s2 = *(&D_8010D6B6 + temp_v0);
        var_v1 = 0;
        if ((temp_s2 >= 0) && (temp_s2 < D_8011C30A) && (temp_s3 >= 0)) {
            var_v1 = temp_s3 < D_8011C308;
        }
        if (var_v1 != 0) {
            func_800983DC(temp_s3, temp_s2);
        }
        var_s0 = func_8007B798(var_s3);
        var_v0 = -1;
        if (var_s0 >= 0) {
            var_v0_2 = var_s0 * 2;
            do {
                var_s1 = 1;
                if (*(&D_8010D285 + (*(&D_8010D6BA + ((((var_v0_2 + var_s0) * 4) + var_s0) * 2)) * 0x14)) != 0) {
                    var_s1 = 2;
                }
                var_v0_3 = var_s0 * 2;
                if (var_s0 == D_8011A268) {
                    var_v0_3 = var_s0 * 2;
                    if (*(&D_8010D6BB + (var_s0 * 0x1A)) == D_8011ACB4) {
                        var_s1 = 4;
                    }
                }
                var_v0_4 = var_s4 < var_s1;
                if (*(&D_8010D285 + (*(&D_8010D6BA + ((((var_v0_3 + var_s0) * 4) + var_s0) * 2)) * 0x14)) == 1) {
                    var_v0_4 = var_s4 < var_s1;
                    if (func_80098898(temp_s3, temp_s2) >= 0) {
                        var_s1 = -1;
                        var_v0_4 = var_s4 < -1;
                    }
                }
                if (var_v0_4 != 0) {
                    var_s4 = var_s1;
                    var_s5 = var_s0;
                }
                var_s0 = func_8007B6FC(var_s0);
                var_v0_2 = var_s0 * 2;
            } while (var_s0 >= 0);
            goto block_20;
        }
    } else {
block_20:
        var_v0 = var_s5;
    }
    return var_v0;
}

