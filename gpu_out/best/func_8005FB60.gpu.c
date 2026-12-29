#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800CEBD4(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_800DEF04(s32, M2C_UNK);                    /* extern */
extern M2C_UNK D_80117690;
extern M2C_UNK D_801176A7;
extern M2C_UNK D_801176A8;
extern M2C_UNK D_801176B0;
extern M2C_UNK D_801176B4;
extern u16 D_8011A25A;
extern u16 D_8011A390;

s32 func_8005FB60(s32 arg0, s32 arg1) {
    register s32 var_s2 __asm__("$24");
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_2_c1;
    register M2C_UNK var_s1 __asm__("$16");
    register M2C_UNK var_s0 __asm__("$16");
    var_s0 = (s32)(arg0);
    var_s1 = arg1;

    if ((u8) *(&D_801176A7 + (var_s0 * 0x578)) >= 5U) {
        var_v0_2 = var_s1 * 2;
    var_v0_2_c1 = var_v0_2;
        if (D_8011A25A & 0x80) {
            var_v0 = 0;
            if (!(D_8011A390 & 1)) {
                var_v0_2_c1 = var_s1 * 2;
                goto block_4;
            }
            /* Duplicate return node #13. Try simplifying control flow for better match */
            return var_v0;
        }
block_4:
        var_s2 = 0;
        if (*((var_s0 * 4) + (((((((var_v0_2 + var_s1) * 4) - var_s1) * 0x10) - var_s1) * 8) + &D_801176B4)) & 0x1000) {
            var_s2 = 0x19;
        }
        if (func_800DEF04(var_s0, 0x18) != 0) {
            var_s2 = 0x32;
        }
        if ((s32) *(&D_801176A8 + (var_s0 * 0x578)) < func_800CEBD4(var_s2 + (*(&D_801176B0 + (var_s1 * 0x578)) * 0xF), 0, 0x4B)) {
            goto block_9;
        }
        if ((u8) *(&D_801176A7 + (var_s0 * 0x578)) >= 6U) {
            return 1;
        }
        var_v0 = (*(&D_80117690 + (var_s0 * 0x578)) & 4) != 0;
        return var_v0;
    }
block_9:
    return 0;
}

