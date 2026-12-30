#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_80072A28(s32 arg0, s32 arg1);
s32 func_8009205C(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;

    temp_s2 = arg0;
    temp_s1 = 0;
    __asm__("sll $a0, $a0, 16\n\tsra %0, $a0, 16" : "=r"(temp_s0) : "r"(arg0));
    temp_v0 = func_80072A28(temp_s0, 5);
    if (temp_v0 != 0) {
        temp_v0 = func_80072A28(temp_s0, 0x18);
        temp_s1 = temp_v0 != 0;
    }
    if (temp_s1 == 0) {
        __asm__("addu %0, $zero, $zero" : "=r"(temp_s1));
        temp_s0 = (s16)temp_s2;
        if (func_80072A28(temp_s0, 0x3C) != 0) {
            temp_s1 = func_80072A28(temp_s0, 0x26) != 0;
        }
        return temp_s1 != 0;
    }
    return 2;
}
