#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern M2C_UNK D_80113ED4;
extern M2C_UNK D_8011A342;
extern u16 D_8011A390;

s32 func_800897F4(s32 arg0) {
    s32 var_a1;
    u8 var_v1;

    var_a1 = ((u32) *(&D_80113ED4 + (arg0 * 0x58)) >> 0x1A) & 1;
    if (D_8011A390 & 4) {
        var_v1 = 0;
        do {
            if ((s16)(*((var_v1 * 2) + &D_8011A342)) == arg0) {
                var_a1 += 1;
            }
            var_v1 += 1;
        } while (var_v1 < 0x1C);
    }
    return var_a1;
}

