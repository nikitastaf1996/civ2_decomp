#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800982F4(s32 arg0, s32 arg1);
s32 func_80098404(s32 arg0, s32 arg1) {
    s32 temp_v0;
    register s32 temp_v1 __asm__("$3");

    temp_v0 = *(u8 *)(func_800982F4(arg0, arg1) + 5) >> 4;
    if (temp_v0 != 0xF) {
        return temp_v0;
    }
    __asm__("addiu %0,$zero,-1" : "=r"(temp_v1));
    return temp_v1;
}
