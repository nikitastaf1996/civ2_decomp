#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_80056498;
void func_8002B4F8(void) {
    s32 temp_a0;
    s32 temp_v0;
    u8 *temp_v1;

    temp_v1 = &D_80056498;
    temp_v0 = 2;
    temp_a0 = -1;
    do {
        *temp_v1 = 0;
        temp_v0 -= 1;
        temp_v1 += 1;
    } while (temp_v0 != temp_a0);
}
