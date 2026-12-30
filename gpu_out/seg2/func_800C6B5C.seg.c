#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern void func_800C6B34(s32 arg0);
void func_800C6B5C(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_sp[2];

    temp_s2 = arg0;
    temp_s1 = arg1;
    temp_s0 = 0;
    if (temp_s1 > 0) {
        do {
            func_800C6B34(temp_s2);
            temp_s0 += 1;
        } while (temp_s0 < temp_s1);
    }
}
