#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s8 D_80117BAC;
extern u8 D_80117BAD;
void func_800B1230(s32 arg0) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = 0;
    temp_a0 = arg0 * 0x578;
    temp_a1 = -1;
    do {
        temp_v0 = temp_v1 * 6;
        temp_v0 += temp_a0;
        *(&D_80117BAC + temp_v0) = temp_a1;
        *(&D_80117BAD + temp_v0) = 0;
        temp_v1 += 1;
    } while (temp_v1 < 16);
}
