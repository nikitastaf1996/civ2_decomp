#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800A2364(void *arg0, s32 arg1) {
    s32 temp_v1;
    register s32 temp_a2 __asm__("$6");

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x18);
    temp_a2 = 0;
    while (temp_v1 != 0) {
        if (M2C_FIELD(temp_v1, s32 *, 4) == arg1) {
            temp_a2 = temp_v1;
            goto block_1;
        }
        temp_v1 = M2C_FIELD(temp_v1, s32 *, 0x10);
    }
block_1:
    return temp_a2;
}
