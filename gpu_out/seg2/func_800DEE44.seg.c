#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s8 D_8011A72C[];
extern s32 func_80072A28(s32 arg0, s32 arg1);
s32 func_800DEE44(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;

    temp_s1 = D_8011A72C[arg0];
    temp_s2 = 0;
    if (temp_s1 < 0) {
        return 0;
    }
    temp_s0 = 1;
    do {
        if (func_80072A28(temp_s0, temp_s1) != 0) {
            temp_s2 = 1;
        }
        temp_s0 += 1;
    } while (temp_s0 < 8);
    return temp_s2;
}
