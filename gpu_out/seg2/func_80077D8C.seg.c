#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_8011A264;
extern s16 D_80117A76[];
extern s32 func_80077D2C(s32 arg0);
s32 func_80077D8C(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v1;

    temp_s0 = arg0;
    temp_s1 = 0;
    temp_v0 = func_80077D2C(temp_s0);
    if (temp_v0 != 0) {
        temp_v0 = temp_s0 * 1400;
        temp_v1 = D_8011A264;
        temp_v0 = *(s16 *)((s32)&D_80117A76[0] + temp_v0);
        temp_s1 = !(temp_v1 < temp_v0);
    }
    return temp_s1;
}
