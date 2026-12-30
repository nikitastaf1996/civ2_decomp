#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800CEBD4(s32 arg0, s32 arg1, s32 arg2);
s32 func_8004EEFC(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_v0;

    temp_s1 = arg0;
    temp_s3 = 0;
    temp_s0 = 10;
    temp_s2 = 50;
    if (temp_s1 > 0) {
        do {
            temp_v0 = func_800CEBD4(temp_s1, 0, temp_s2);
            temp_s3 += temp_v0 / temp_s0;
            temp_s0 += 5;
            temp_s1 -= temp_s2;
            temp_s2 = 100;
        } while (temp_s1 > 0);
    }
    return temp_s3;
}
