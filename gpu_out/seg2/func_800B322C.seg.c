#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800B322C(void *arg0, s32 arg1) {
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x170);
    if (temp_v0 != 0) {
        __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
        temp_v1 = 0;
        if (temp_v0 != 0) {
            while (temp_v0 != 0) {
                if (temp_v1 == arg1) {
                    return temp_v0;
                }
                temp_v0 = M2C_FIELD(temp_v0, s32 *, 0xC);
                temp_v1 += 1;
            }
        }
    }
    return 0;
}
