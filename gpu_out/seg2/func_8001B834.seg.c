#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 SpuClearReverbWorkArea(s32);
s32 SsUtSetReverbType(s16);
s32 SsUtReverbOn();
void func_8001B834(s32 arg0) {
    register s32 temp_s0 __asm__("$16");

    SpuClearReverbWorkArea(arg0);
    temp_s0 = arg0;
    temp_s0 <<= 16;
    SsUtSetReverbType(temp_s0 >> 16);
    SsUtReverbOn();
}
