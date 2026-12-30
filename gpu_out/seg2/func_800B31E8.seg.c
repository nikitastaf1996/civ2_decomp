#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800B31E8(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_a0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x170);
    if (temp_v0 != 0) {
        __asm__ volatile("lw %0,0x170(%1)" : "=r"(temp_a0) : "r"(arg0));
        arg0 = (void *)temp_a0;
        if (arg0 != 0) {
            temp_v0 = 0;
            do {
                if (arg0 == arg1) {
                    return temp_v0;
                }
                arg0 = M2C_FIELD(arg0, s32 *, 0xC);
                temp_v0 += 1;
            } while (arg0 != 0);
        }
    }
    return 0;
}
