#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800A85E4();                            /* extern */
extern u8 D_8011F9F8;

s32 func_800A8718(void) {
    register s32 var_s0 __asm__("$16");
    u16 var_v0;
    s32 var_v1;
    u8 *var_a0;
    s16 var_a1;

    func_800A85E4();
    var_a0 = &D_8011F9F8;
    var_a1 = D_8011F9F8;
    var_v0 = 0 & 0xFFFF;
    if ((u32) (D_8011F9F8 - 0x30) < 2U) {
        var_v1 = 0 * 2;
        do {
            var_s0 = var_v1;
            if ((s8) var_a1 == 0x31) {
                var_s0 = var_v1 + 1;
            }
            var_a0 += 1;
            var_a1 = *var_a0;
            var_v1 = var_s0 * 2;
        } while ((u32) (var_a1 - 0x30) < 2U);
        var_v0 = var_s0 & 0xFFFF;
    }
    return var_v0;
}

