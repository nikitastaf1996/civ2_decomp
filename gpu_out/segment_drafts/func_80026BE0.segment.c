#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800CEE9C(s16, s16, s16, s16);              /* extern */
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_80113ED8;
extern s16 D_8011A282;

s32 func_80026BE0(s32 arg0) {
    register s32 temp_s3 __asm__("$19");
    register s32 temp_v1 __asm__("$20");
    register s32 var_s0 __asm__("$21");
    s32 var_s1;
    register s32 var_s2 __asm__("$22");
    register s32 var_s5 __asm__("$21");
    s32 var_s6;
    s32 var_v0;
    register s32 var_s5_c1 __asm__("$21");
    register s32 var_v0_2 __asm__("$16");

    var_s5_c1 = var_s5;
    var_s5 = 0x7FFF;
    var_s6 = (u32)(-1);
    var_s1 = 0;
    if (D_8011A282 > 0) {
        var_v0 = 0 * 2;
        do {
            if (*(&D_80113ED8 + ((((var_v0 + var_s1) * 4) - var_s1) * 8)) == arg0) {
                var_s0 = (s32)(0);
                var_s2 = 0;
                if (D_8011A282 > 0) {
                    temp_s3 = var_s1 * 0x58;
                    var_v0_2 = 0 * 2;
                    do {
                        temp_v1 = (((var_v0_2 + var_s0) * 4) - var_s0) * 8;
                        if (*(&D_80113ED8 + temp_v1) == arg0) {
                            var_s2 += func_800CEE9C(*(&D_80113ED0 + temp_s3), *(&D_80113ED2 + temp_s3), *(&D_80113ED0 + temp_v1), *(&D_80113ED2 + temp_v1));
                        }
                        var_s0 += 1;
                        var_v0_2 = var_s0 * 2;
                    } while (var_s0 < D_8011A282);
                }
                if (var_s2 < var_s5_c1) {
                    var_s6 = var_s1;
                    var_s5_c1 = var_s2;
                }
            }
            var_s1 += 1;
            var_v0 = var_s1 * 2;
        } while (var_s1 < D_8011A282);
    }
    return var_s6;
}

