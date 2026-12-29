#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
M2C_UNK func_800B005C(M2C_UNK, s32, M2C_UNK, s32, s32, s32); /* extern */
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113ED9;
extern M2C_UNK D_80113F0D;
extern s16 D_8011A282;

s32 func_800D8480(M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_v1;
    s32 var_a3;
    register s32 var_s1 __asm__("$17");
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_2;
    s8 var_s0;
    s8 var_s2;
    register M2C_UNK var_s6 __asm__("$22");
    var_s6 = arg1;

    var_s2 = 0;
    var_s3 = -1;
    var_s1 = 0;
    if (D_8011A282 > 0) {
        var_v0 = 0 * 2;
        do {
            temp_v1 = (((var_v0 + var_s1) * 4) - var_s1) * 8;
            if (*(&D_80113ED8 + temp_v1) == arg2) {
                var_s0 = *(&D_80113ED9 + temp_v1);
                if (func_80089B20(var_s1, 1) != 0) {
                    var_s0 += 0xC8;
                }
                var_v0_2 = var_s2 < var_s0;
                if (*(&D_80113F0D + (var_s1 * 0x58)) == -1) {
                    var_s0 += 0x64;
                    var_v0_2 = var_s2 < var_s0;
                }
                if (var_v0_2 != 0) {
                    var_s2 = var_s0;
                    var_s3 = var_s1;
                }
            }
            var_s1 += 1;
            var_v0 = var_s1 * 2;
        } while (var_s1 < D_8011A282);
    }
    if (var_s3 >= 0) {
        var_a3 = arg4;
        if (arg3 & 1) {
            var_a3 += 0x16;
        }
        func_800B005C(var_s6, var_s3, 0, var_a3, arg5 - ((s32) (0x18 - arg6) / 2), -2);
    }
    return 0;
}

