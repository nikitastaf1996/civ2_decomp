#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_8010D6B4[];
extern s16 D_8010D6B6[];
extern s32 func_8007D464(s32 arg0, s32 arg1, s32 arg2);
extern void func_8007CEDC(s32 arg0, s32 arg1);
void func_8007D6C4(s32 arg0) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;

    temp_s2 = arg0;
    temp_s0 = 1;
    temp_v0 = temp_s2 << 1;
    temp_v0 += temp_s2;
    temp_v0 <<= 2;
    temp_v0 += temp_s2;
    temp_s1 = temp_v0 << 1;
    do {
        temp_a0 = *(s16 *)((s32)&D_8010D6B4[0] + temp_s1);
        temp_a1 = *(s16 *)((s32)&D_8010D6B6[0] + temp_s1);
        if (func_8007D464(temp_a0, temp_a1, temp_s0) != 0) {
            func_8007CEDC(temp_s2, temp_s0);
        }
        temp_s0 += 1;
    } while (temp_s0 < 8);
}
