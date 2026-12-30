#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern void func_800CAF3C(s32 arg0, s32 arg1);
void func_800CB020(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;

    temp_s1 = arg0;
    temp_s2 = arg1;
    temp_s0 = M2C_FIELD(temp_s1, s32 *, 0xC80) - 1;
    while (temp_s0 >= 0) {
        temp_v0 = M2C_FIELD(temp_s1 + (temp_s0 << 4), s32 *, 8);
        if (temp_v0 == temp_s2) {
            func_800CAF3C(temp_s1, temp_s0);
        }
        temp_s0 -= 1;
    }
}
