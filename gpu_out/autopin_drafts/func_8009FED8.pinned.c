#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80098354(s16, s16);                        /* extern */
s32 func_80098684(s16, s16, s32);                   /* extern */
s32 func_8009893C(s16, s16);                        /* extern */
s32 func_80098A7C(s16, s16);                        /* extern */
M2C_UNK func_800A7050(M2C_UNK, s32);                /* extern */
M2C_UNK func_800D0798();                            /* extern */
M2C_UNK func_800F78D4();                            /* extern */
extern s32 D_8011ACB4;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern s32 D_80158500;

void func_8009FED8(s16 arg0, s16 arg1) {
    s32 temp_s2;
    s32 var_v0;
    s32 var_v1;
    register M2C_UNK var_s0 __asm__("$16");
    register M2C_UNK var_s1 __asm__("$17");
    var_s0 = arg0;
    var_s1 = arg1;

    if (D_80158500 != 0) {
        func_800D0798();
        return;
    }
    func_800F78D4();
    var_v1 = 0;
    if ((var_s1 >= 0) && (var_s1 < D_8011C30A) && (var_s0 >= 0)) {
        var_v1 = var_s0 < D_8011C308;
    }
    if ((var_v1 != 0) && (func_8009893C(var_s0, var_s1) < 0) && (func_80098684(var_s0, var_s1, D_8011ACB4) != 0)) {
        temp_s2 = func_80098354(var_s0, var_s1) & 0xFF;
        if (temp_s2 == 2) {
            var_v0 = (((u32) ((var_s0 * 7) + (((s32) (var_s1 + var_s0) >> 1) * 0xB)) >> 1) ^ 1) & 1;
        } else {
            var_v0 = func_80098A7C(var_s0, var_s1);
        }
        func_800A7050(0x80B, temp_s2 + (var_v0 * 0xB));
    }
}

