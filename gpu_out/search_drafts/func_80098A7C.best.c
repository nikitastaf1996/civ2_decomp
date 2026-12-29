#include "common.h"
#include "m2c_macros.h"
void *memcpy();
u8 *func_800982F4(s32, s32);                        /* extern */
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern u16 D_8011C310;

s32 func_80098A7C(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s8 temp_a2;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;
    u8 temp_v1;

    var_v1 = 0;
    if ((arg1 >= 0) && (arg1 < D_8011C30A) && (arg0 >= 0)) {
        var_v1 = arg0 < D_8011C308;
    }
    if (var_v1 != 0) {
        temp_v1 = *func_800982F4(arg0, arg1);
        var_v0 = 0;
        if (!(temp_v1 & 0x40)) {
            if (((temp_v1 & 0xF) == 2) || (temp_a1 = (s32) (arg1 + arg0) >> 1, temp_a2 = arg0 - ((s32) (arg0 + arg1) >> 1), ((((temp_a2 & 3) * 4) + (temp_a1 & 3)) != ((D_8011C310 + ((temp_a2 >> 2) * 0xD) + ((temp_a1 >> 2) * 0xB)) & 0xF)))) {
                goto block_8;
            }
            temp_v0 = 1 << (((u16) D_8011C310 >> 4) & 3);
            var_v0 = 1;
            if ((temp_a2 & temp_v0) == (temp_a1 & temp_v0)) {
                var_v0 = 2;
            }
            /* Duplicate return node #11. Try simplifying control flow for better match */
            return var_v0;
        }
        return var_v0;
    }
block_8:
    return 0;
}

