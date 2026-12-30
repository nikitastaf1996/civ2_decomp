#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_8010C094;
extern s32 D_8010C0B4;
void func_8007EF2C(void) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v0;
    s32 temp_v1;

    temp_a0 = 0;
    temp_a3 = (s32)&D_8010C094;
    temp_a2 = (s32)&D_8010C0B4;
    temp_a1 = -1;
    do {
        temp_v0 = temp_a0 << 2;
        temp_v1 = temp_v0 + temp_a3;
        *(s32 *)temp_v1 = 0;
        temp_v0 = temp_v0 + temp_a2;
        *(s32 *)temp_v0 = temp_a1;
        temp_a0 += 1;
    } while (temp_a0 < 8);
}
