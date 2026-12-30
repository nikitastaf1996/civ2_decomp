#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_80098404(s32 arg0, s32 arg1);
extern s32 func_8007D464(s32 arg0, s32 arg1, s32 arg2);
s32 func_8007D62C(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_v0;

    temp_s3 = arg0;
    temp_s2 = arg1;
    temp_s1 = 0;
    temp_s0 = func_80098404(arg0, arg1);
    if (temp_s0 >= 0) {
        temp_s1 = 1 << temp_s0;
    }
    temp_s0 = 1;
    temp_s4 = 1;
    do {
        if (func_8007D464(temp_s3, temp_s2, temp_s0) != 0) {
            temp_s1 |= temp_s4 << temp_s0;
        }
        temp_s0 += 1;
    } while (temp_s0 < 8);
    return temp_s1;
}
