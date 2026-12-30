#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern M2C_UNK D_80113ED4;
extern M2C_UNK D_8011A342;
extern u16 D_8011A390;

s32 func_800897F4(s32 arg0) {
    s32 var_a1;
    s32 var_v1;
    u32 temp_v0;
    u32 temp_a1;

    temp_v0 = *(u32 *)((u8 *) &D_80113ED4 + arg0 * 0x58);
    temp_a1 = temp_v0 >> 0x1A;
    var_a1 = temp_a1 & 1;
    if (D_8011A390 & 4) {
        var_v1 = 0;
        do {
            if (*(s16 *)((u8 *) &D_8011A342 + var_v1 * 2) == arg0) {
                var_a1 += 1;
            }
            var_v1 += 1;
        } while (var_v1 < 0x1C);
    }
    return var_a1;
}
