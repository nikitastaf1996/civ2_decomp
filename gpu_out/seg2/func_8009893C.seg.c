#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_80098848(s32 arg0, s32 arg1);
extern s32 func_800988E8(s32 arg0, s32 arg1);
s32 func_8009893C(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;

    temp_s0 = arg0;
    temp_s1 = arg1;
    temp_v0 = func_80098848(temp_s0, temp_s1);
    if (temp_v0 >= 0) {
        return temp_v0;
    }
    return func_800988E8(temp_s0, temp_s1);
}
