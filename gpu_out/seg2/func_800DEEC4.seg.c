#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_8011A342[];
extern s32 func_800DEE44(s32 arg0);
s32 func_800DEEC4(s32 arg0) {
    s32 temp_s0;
    s32 temp_v0;

    temp_s0 = arg0;
    temp_v0 = func_800DEE44(temp_s0);
    if (temp_v0 != 0) {
        return -1;
    }
    return D_8011A342[temp_s0];
}
