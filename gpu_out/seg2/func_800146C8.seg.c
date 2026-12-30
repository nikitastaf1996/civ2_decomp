#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80158864;
void func_800146C8(s32 arg0, s32 arg1) {
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a0 __asm__("$4");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_a2 = arg0;
    if (temp_a2 < 0x10) {
        temp_a2 <<= 1;
        temp_a0 = D_80158864;
        temp_v0 = 3;
        temp_v0 <<= temp_a2;
        temp_v0 = ~temp_v0;
        temp_v1 = M2C_FIELD(temp_a0, s32 *, 0x18);
        temp_v0 &= temp_v1;
        temp_v1 = arg1;
        temp_v1 <<= temp_a2;
        temp_v1 |= temp_v0;
        M2C_FIELD(temp_a0, s32 *, 0x18) = temp_v1;
    }
}
