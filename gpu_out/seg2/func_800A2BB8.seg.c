#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800A2364(s32 arg0, s32 arg1, s32 arg2);
extern void func_800A2A68(s32 arg0, s32 arg1, s32 arg2);
void func_800A2BB8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s0;
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    s32 temp_v0;

    temp_s1 = arg0;
    temp_s2 = arg2;
    temp_v0 = func_800A2364(arg0, arg1, arg2);
    if (temp_v0 != 0) {
        temp_s0 = M2C_FIELD(temp_v0, s32 *, 0x18);
        while (temp_s0 != 0) {
            func_800A2A68(temp_s1, M2C_FIELD(temp_s0, s32 *, 4), temp_s2);
            temp_s0 = M2C_FIELD(temp_s0, s32 *, 0x10);
        }
    }
}
