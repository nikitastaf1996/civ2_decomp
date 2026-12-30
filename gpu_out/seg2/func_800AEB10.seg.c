#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80158ED4;
void func_800AEB10(void) {
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    temp_v1 = 5;
    temp_v0 = D_80158ED4;
    if (temp_v0 != temp_v1) {
        D_80158ED4 = temp_v1;
    }
}
