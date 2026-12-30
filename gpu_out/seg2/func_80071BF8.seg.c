#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_8010CB38;
extern s32 D_8010CB8C;
void func_80071BF8(void) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v0;
    s32 temp_v1;

    temp_a0 = 0;
    temp_a3 = (s32)&D_8010CB38;
    temp_a1 = -1;
    temp_a2 = (s32)&D_8010CB8C;
    do {
        temp_v0 = temp_a0 << 2;
        temp_v1 = temp_v0 + temp_a3;
        *(s32 *)temp_v1 = temp_a1;
        temp_v0 = temp_v0 + temp_a2;
        *(s32 *)temp_v0 = temp_a1;
        temp_a0 += 1;
    } while (temp_a0 < 0x15);
}
