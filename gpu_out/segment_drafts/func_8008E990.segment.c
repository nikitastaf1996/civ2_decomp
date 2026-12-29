#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
extern s8 D_80113ED9;
extern u8 D_8011A5D1;
extern u8 D_8011A5D2;

s32 func_8008E990(s32 arg0) {
    register s32 var_v0 __asm__("$17");
    s32 var_v0_2;

    var_v0_2 = arg0 * 2;
    if (*((s8 *)&D_80113ED9 + (arg0 * 0x58)) >= (s32) D_8011A5D1) {
        var_v0_2 = arg0 * 2;
        if (func_80089B20(arg0, 9) == 0) {
            return 9;
        }
    }
    var_v0 = 0;
    if (*(&D_80113ED9 + ((((var_v0_2 + arg0) * 4) - arg0) * 8)) >= (s32) D_8011A5D2) {
        var_v0 = 0;
        if (func_80089B20(arg0, 0x17) == 0) {
            var_v0 = 0x17;
        }
    }
    return var_v0;
}

