#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800CEAA8(u8 *arg0, u8 *arg1) {
    register s32 temp_a2 __asm__("$6");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_v0 = *arg0;
    if (temp_v0 == 0) {
        goto block_1;
    }
    do {
        temp_v0 = *arg1;
        if (temp_v0 == 0) {
            goto block_1;
        }
        __asm__ __volatile__("" ::: "memory");
        temp_v1 = *arg0;
        temp_a2 = *arg1;
        temp_v0 = temp_v1 - 0x61;
        temp_v0 = (u32)temp_v0 < 0x1A;
        if (temp_v0 != 0) {
            temp_v1 -= 0x20;
        }
        temp_v0 = temp_a2 - 0x61;
        temp_v0 &= 0xFF;
        temp_v0 = (u32)temp_v0 < 0x1A;
        if (temp_v0 != 0) {
            temp_a2 -= 0x20;
        }
        temp_v1 &= 0xFF;
        temp_v0 = temp_a2 & 0xFF;
        if (temp_v1 != temp_v0) {
            goto block_1;
        }
        arg0 += 1;
        arg1 += 1;
    } while (*arg0 != 0);
block_1:
    temp_v1 = *arg0;
    temp_v0 = *arg1;
    return temp_v1 - temp_v0;
}
