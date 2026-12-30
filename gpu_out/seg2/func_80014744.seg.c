#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_8001470C(s32 arg0);
s32 func_80014744(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;

    temp_s2 = arg0;
    temp_s1 = 0;
    temp_s0 = 0;
    do {
        if (func_8001470C(temp_s0) == temp_s2) {
            temp_s1 += 1;
        }
        temp_s0 += 1;
    } while (temp_s0 < 0x10);
    return temp_s1;
}
