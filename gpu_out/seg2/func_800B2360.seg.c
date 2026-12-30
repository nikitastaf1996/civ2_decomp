#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800B2174(s32 arg0, s32 arg1);
s32 func_800B2360(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_v0;

    temp_s0 = 0;
    temp_v0 = func_800B2174(arg0, arg1);
    if (temp_v0 != 0) {
        temp_s0 = (*(u16 *)temp_v0 >> 2) & 1;
    }
    return temp_s0;
}
