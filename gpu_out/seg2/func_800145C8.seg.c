#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800145C8(s32 arg0) {
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    if (arg0 < 0) {
        goto block_1;
    }
    temp_v0 = 0;
    goto block_3;
block_1:
    temp_v1 = arg0 < -0x22;
    if (temp_v1 == 0) {
        goto block_4;
    }
    temp_v0 = 2;
    goto block_3;
block_4:
    temp_v0 = 1;
block_3:
    return temp_v0;
}
