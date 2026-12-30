#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_80172F18;
s32 SsVabOpenHead(s32 arg0, s32 arg1);
s32 SsVabTransBody(s32 arg0, s16 arg1);
s32 SsVabTransCompleted(s32 arg0);
void func_8001B898(s32 arg0, s32 arg1) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_v0 __asm__("$2");

    temp_s0 = arg1;
    D_80172F18 = SsVabOpenHead(arg0, 0);
    temp_v0 = D_80172F18;
    temp_v0 <<= 16;
    SsVabTransBody(temp_s0, temp_v0 >> 16);
    SsVabTransCompleted(1);
}
