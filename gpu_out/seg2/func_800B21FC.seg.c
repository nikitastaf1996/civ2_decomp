#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800B21FC(void *arg0, s32 arg1) {
    s32 temp_v1;
    register s32 temp_a2 __asm__("$6");

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x17C);
    temp_a2 = 0;
    if (temp_v1 != 0) {
        do {
            if (M2C_FIELD(temp_v1, s32 *, 0) == arg1) {
                temp_a2 = temp_v1;
            }
            temp_v1 = M2C_FIELD(temp_v1, s32 *, 0x10);
            if (temp_v1 == 0) {
                break;
            }
        } while (temp_a2 == 0);
    }
    return temp_a2;
}
