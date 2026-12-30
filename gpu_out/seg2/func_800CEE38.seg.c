#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800CEE38(s32 arg0, s32 arg1) {
    s32 temp_v1;
    s32 temp_v0;

    temp_v0 = arg0;
    if (arg0 <= 0) {
        temp_v0 = ~arg0 + 1;
    }
    arg0 = temp_v0;
    temp_v0 = arg1;
    if (arg1 <= 0) {
        temp_v0 = ~arg1 + 1;
    }
    arg1 = temp_v0;
    temp_v1 = (s32) (arg0 + arg1) >> 1;
    if (arg1 >= arg0) {
        return arg1 - ((s32) ((temp_v1 - arg0) + 1) >> 1);
    }
    return arg0 - ((s32) ((temp_v1 - arg1) + 1) >> 1);
}
