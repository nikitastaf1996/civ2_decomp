#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_8010BA20[];
extern s32 D_80158860;
extern void func_80014AE4(s32 arg0, s32 arg1, s32 arg2);
s32 func_800161DC(void) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v1;

    temp_s1 = 0;
    temp_s0 = 0;
    while (1) {
        if (temp_s0 >= 0x14) {
            break;
        }
        temp_v1 = D_8010BA20[temp_s0];
        temp_v0 = temp_v1 & 0x20;
        temp_s1 |= temp_v0;
        if (temp_v1 != 0) {
            func_80014AE4(D_80158860, temp_s0, 0);
        }
        temp_s0 += 1;
    }
    return temp_s1;
}
