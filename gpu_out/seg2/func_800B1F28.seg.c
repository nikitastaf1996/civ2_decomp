#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800B1F28(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x158);
    if (temp_v0 == 0) {
        temp_v0 = 0xC;
    }
    return temp_v0;
}
