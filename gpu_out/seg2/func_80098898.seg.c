#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800985A4(s32 arg0, s32 arg1);
extern s32 func_80098404(s32 arg0, s32 arg1);
s32 func_80098898(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v1;

    temp_s0 = arg0;
    temp_s1 = arg1;
    temp_v0 = func_800985A4(arg0, arg1);
    temp_v1 = temp_v0 & 0x42;
    if (temp_v1 == 0x42) {
        return func_80098404(temp_s0, temp_s1);
    }
    return -1;
}
