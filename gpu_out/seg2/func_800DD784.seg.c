#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_801176D4;
s32 func_800DD784(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v0 = arg0 * 0x578;
    temp_v1 = (s32)&D_801176D4;
    temp_v0 += temp_v1;
    temp_v0 += arg1;
    return *(u8 *)temp_v0;
}
