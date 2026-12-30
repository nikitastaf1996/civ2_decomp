#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800A23EC(void *arg0, s32 arg1) {
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a3 __asm__("$7");
    s32 temp_v0;
    s32 temp_v1;

    temp_a3 = -1;
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x18);
    temp_a2 = 1;
    if (temp_v1 != 0) {
        do {
            if ((M2C_FIELD(temp_v1, s32 *, 8) & 2) == 0) {
                if (temp_a2 == arg1) {
                    temp_a3 = M2C_FIELD(temp_v1, s32 *, 4);
                    goto block_1;
                }
                temp_a2 += 1;
            }
            temp_v1 = M2C_FIELD(temp_v1, s32 *, 0x10);
        } while (temp_v1 != 0);
    }
block_1:
    return temp_a3;
}
