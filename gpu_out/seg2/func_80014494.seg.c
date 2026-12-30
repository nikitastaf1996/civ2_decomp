#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s8 D_801584D8[];
void func_80014494(void) {
    register s32 temp_v1 __asm__("$3");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_a0 __asm__("$4");

    temp_v1 = (s32)D_801584D8;
    temp_v0 = 2;
    temp_a0 = -1;
loop_start:
    *(s8 *)temp_v1 = 0;
    temp_v0 -= 1;
    temp_v1 += 1;
    if (temp_v0 != temp_a0) {
        goto loop_start;
    }
}
