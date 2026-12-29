#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800894F4(s32);                             /* extern */
extern M2C_UNK D_80113ED8;
extern s16 D_8011A282;

s32 func_8008957C(u16 arg0) {
    s32 var_s0;
    s32 var_v0;
    u16 var_s1;
    register u8 var_s1_2 __asm__("$17");
    s8 var_v1;

    var_s0 = 0;
    var_s1_2 = 0;
    if (D_8011A282 > 0) {
        var_v0 = 0 * 2;
        do {
            if (*(&D_80113ED8 + ((((var_v0 + var_s0) * 4) - var_s0) * 8)) == arg0) {
                var_s1_2 += func_800894F4(var_s0);
            }
            var_s0 += 1;
            var_v0 = var_s0 * 2;
        } while (var_s0 < D_8011A282);
    }
    var_v1 = var_s1_2;
    if (var_s1_2 >= 0x7D01U) {
        var_s1_2 = 0x7D00;
        var_v1 = 0x7D00;
    }
    var_s1 = 1;
    if ((s32) var_s1_2 > 1) {
        var_s1 = var_v1;
    }
    return (s32) var_s1;
}

