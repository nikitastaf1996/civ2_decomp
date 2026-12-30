#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800CEF38(s32 arg0, s32 arg1) {
    s32 temp_v0;

    if (arg1 == 0) {
        temp_v0 = arg0;
        goto block_1;
    }
    if (arg1 > 0) {
        temp_v0 = arg0 << arg1;
        goto block_1;
    }
    temp_v0 = ~arg1 + 1;
    temp_v0 = arg0 >> temp_v0;
block_1:
    return temp_v0;
}
