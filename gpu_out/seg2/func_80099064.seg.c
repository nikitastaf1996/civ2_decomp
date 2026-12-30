#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_80099004(s32 arg0, s32 arg1);
s32 func_80099064(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;

    temp_s2 = arg0;
    temp_s1 = 0;
    temp_s0 = 1;
    do {
        if (func_80099004(temp_s0, temp_s2) != 0) {
            temp_s1 += 1;
        }
        temp_s0 += 1;
    } while (temp_s0 < 0x3F);
    return temp_s1;
}
