#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u16 D_8011A250;
extern u16 D_8011C308;
s32 func_800CED94(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 temp_v0_2;
    arg0 -= arg2;
    if (arg0 <= 0) {
        arg0 = ~arg0 + 1;
    }
    if ((D_8011A250 & 0x8000) == 0) {
        temp_v0 = D_8011C308;
        temp_v0_2 = (s16)temp_v0;
        temp_v0 = ((s32)(temp_v0 << 0x10)) >> 0x11;
        if (temp_v0 < arg0) {
            arg0 = temp_v0_2 - arg0;
        }
    }
    arg1 -= arg3;
    if (arg1 <= 0) {
        arg1 = ~arg1 + 1;
    }
    return (arg0 + arg1) >> 1;
}
