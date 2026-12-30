#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800CEE08(s32 arg0, s32 arg1) {
    register s32 temp_v1 __asm__("$3");

    temp_v1 = arg0;
    if (arg0 <= 0) {
        temp_v1 = ~arg0 + 1;
    }
    arg0 = temp_v1;
    temp_v1 = arg1;
    if (arg1 <= 0) {
        temp_v1 = ~arg1 + 1;
    }
    return (arg0 + temp_v1) >> 1;
}
