#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_8012A0E0[];
void func_80019858(void) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_a0 = 0x64;
    temp_a1 = (s32)0x80000000;
loop_start:
    temp_v0 = temp_a0 << 3;
    temp_v0 += temp_a0;
    temp_v0 <<= 2;
    temp_v1 = *(s32 *)((s32)D_8012A0E0 + temp_v0);
    temp_v1 |= temp_a1;
    *(s32 *)((s32)D_8012A0E0 + temp_v0) = temp_v1;
    temp_a0 += 1;
    temp_v0 = (temp_a0 < 0xA4);
    if (temp_v0 != 0) {
        goto loop_start;
    }
}
