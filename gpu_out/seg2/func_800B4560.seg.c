#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800B4560(void *arg0, s32 arg1) {
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x2C);
    temp_v0 = 1;
    if (temp_v1 == temp_v0) {
        return arg1;
    }
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x44);
    return arg1 - (arg1 % temp_v1);
}
