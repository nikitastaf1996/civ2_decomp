#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u16 D_8011A250;
extern u16 D_8011C308;
s32 func_800CED14(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v1;

    arg0 -= arg1;
    if (arg0 <= 0) {
        arg0 = ~arg0 + 1;
    }
    if ((D_8011A250 & 0x8000) == 0) {
        temp_v0 = (s32)(D_8011C308 << 16);
        temp_v1 = temp_v0 >> 16;
        temp_v0 >>= 17;
        if (temp_v0 < arg0) {
            arg0 = temp_v1 - arg0;
        }
    }
    return arg0;
}
