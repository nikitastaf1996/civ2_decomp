#include "common.h"
#include "m2c_macros.h"
void *memcpy();
register s32 var_s1 __asm__("$17");
void func_800E026C(void) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v0 = var_s1;
    temp_v1 = 0x400;
    do {
        *(s16 *)temp_v0 = 0;
        temp_v1 -= 1;
        temp_v0 += 2;
    } while (temp_v1 != 0);
}
