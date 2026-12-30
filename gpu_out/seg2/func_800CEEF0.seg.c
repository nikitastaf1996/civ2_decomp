#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800CEEF0(s32 arg0, s32 arg1) {
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_v1 = 0;
    temp_v0 = (arg1 + 1) & 7;
    if (arg0 == temp_v0) {
        goto ret1;
    }
    temp_v0 = (arg1 - 1) & 7;
    if (arg0 != temp_v0) {
        goto ret;
    }
ret1:
    temp_v1 = 1;
ret:
    return temp_v1;
}
