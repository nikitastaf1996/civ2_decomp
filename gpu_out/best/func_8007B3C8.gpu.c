#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80072A28(s8, M2C_UNK);                     /* extern */
s32 func_8007B334(s32);                             /* extern */
s32 func_800DEF04(s8, M2C_UNK);                     /* extern */
extern M2C_UNK D_8010D280;
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D286;
extern M2C_UNK D_8010D28A;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6BE;
extern u16 D_8011A250;
extern u8 D_8011A5C8;

s8 func_8007B3C8(s32 arg0) {
    register s32 temp_a0 __asm__("$16");
    s32 temp_hi;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    register s32 var_s1_2 __asm__("$16");
    register s32 var_v0_2 __asm__("$19");
    register s8 temp_s0 __asm__("$17");
    s8 temp_s0_2;
    register s16 var_s0 __asm__("$24");
    register s8 var_s1 __asm__("$17");
    s8 var_v0;
    u8 var_a0;
    s16 var_s1_3;
    register M2C_UNK var_s2 __asm__("$18");
    var_s2 = arg0;

    temp_a0 = var_s2 * 0x1A;
    temp_v0 = (u8)(*(&D_8010D6BA + temp_a0)) * 0x14;
    var_s1 = *(&D_8010D286 + temp_v0);
    var_v0_2 = var_s2 * 2;
    if ((s8)(*(&D_8010D285 + temp_v0)) == 2) {
        temp_s0 = *(&D_8010D6BB + temp_a0);
        if (func_80072A28(temp_s0, 0x3B) != 0) {
            var_s1 += D_8011A5C8;
        }
        if (func_800DEF04(temp_s0, 0xC) != 0) {
            var_s1 += D_8011A5C8 * 2;
        }
        if (func_800DEF04(temp_s0, 3) != 0) {
            var_v0_2 = var_s2 * 2;
            if (!(*(&D_8010D280 + (*(&D_8010D6BA + (var_s2 * 0x1A)) * 0x14)) & 0x20)) {
                var_s1 += D_8011A5C8;
                goto block_8;
            }
        } else {
block_8:
            var_v0_2 = var_s2 * 2;
        }
    }
    temp_v1 = (((var_v0_2 + var_s2) * 4) + var_s2) * 2;
    var_v0 = var_s1;
    if (*(&D_8010D6BE + temp_v1) != 0) {
        var_v0 = var_s1;
        if (D_8011A250 & 0x10) {
            temp_v1_2 = *(&D_8010D6BA + temp_v1) * 0x14;
            var_v0 = var_s1;
            if (*(&D_8010D285 + temp_v1_2) != 1) {
                temp_s0_2 = *(&D_8010D28A + temp_v1_2);
                var_s0 = 1;
                if (temp_s0_2 > 1) {
                    var_s0 = temp_s0_2;
                }
                var_s1_2 = (s32) (var_s1 * func_8007B334(var_s2)) / var_s0;
                temp_hi = var_s1_2 % (s32) D_8011A5C8;
                if (temp_hi != 0) {
                    var_s1_2 += D_8011A5C8 - temp_hi;
                }
                var_a0 = D_8011A5C8;
                if (*(&D_8010D285 + (*(&D_8010D6BA + (var_s2 * 0x1A)) * 0x14)) == 2) {
                    var_a0 *= 2;
                }
                var_s1_3 = var_a0;
                if ((s32) var_a0 < var_s1_2) {
                    var_s1_3 = (u8) var_s1_2;
                }
                var_v0 = (s8) var_s1_3;
            }
        }
    }
    return var_v0;
}

