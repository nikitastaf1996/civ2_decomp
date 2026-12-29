#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80041FC4();                                /* extern */
M2C_UNK func_80043F10(s32);                         /* extern */
extern M2C_UNK D_801176A5;
extern M2C_UNK D_801176A6;
extern u8 D_8011A275;

void func_80043F78(s32 arg0) {
    register s32 temp_v0 __asm__("$17");
    s32 temp_v0_2;
    register s32 var_v0 __asm__("$16");
    s32 var_v0_2;
    register M2C_UNK var_s0 __asm__("$16");
    var_s0 = arg0;

    if (((s32) D_8011A275 >> var_s0) & 1) {
        temp_v0 = func_80041FC4();
        var_v0 = var_s0 * 2;
        if (temp_v0 < (s32) *(&D_801176A6 + (var_s0 * 0x578))) {
            func_80043F10(var_s0);
            var_v0 = var_s0 * 2;
        }
        temp_v0_2 = (((((var_v0 + var_s0) * 4) - var_s0) * 0x10) - var_s0) * 8;
        var_v0_2 = var_s0 * 2;
        if (temp_v0 < (0xA - (*(&D_801176A5 + temp_v0_2) + *(&D_801176A6 + temp_v0_2)))) {
            func_80043F10(var_s0);
            var_v0_2 = var_s0 * 2;
        }
        if (temp_v0 < (s32) *(&D_801176A5 + ((((((var_v0_2 + var_s0) * 4) - var_s0) * 0x10) - var_s0) * 8))) {
            func_80043F10(var_s0);
        }
    }
}

