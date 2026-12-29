#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800983DC(s32, s32);                        /* extern */
s32 func_80098404(s32, s32);                        /* extern */
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern u16 D_8011C310;

s32 func_80098BB4(s32 arg0, s32 arg1) {
    s32 temp_a2;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;

    var_v1 = 0;
    if ((arg1 >= 0) && (arg1 < D_8011C30A) && (arg0 >= 0)) {
        var_v1 = arg0 < D_8011C308;
    }
    if (var_v1 != 0) {
        var_v0 = 0;
        if (func_800983DC(arg0, arg1) == 0) {
            if (func_80098404(arg0, arg1) >= 0) {
                goto block_7;
            }
            temp_a2 = (s32) (arg1 + arg0) >> 1;
            temp_v0 = arg0 - ((s32) (arg0 + arg1) >> 1);
            var_v0 = (((temp_v0 & 3) * 4) + (temp_a2 & 3)) == ((D_8011C310 + (((temp_v0 >> 2) * 0xD) + 8) + ((temp_a2 >> 2) * 0xB)) & 0x1F);
            /* Duplicate return node #9. Try simplifying control flow for better match */
            return var_v0;
        }
        return var_v0;
    }
block_7:
    return 0;
}

