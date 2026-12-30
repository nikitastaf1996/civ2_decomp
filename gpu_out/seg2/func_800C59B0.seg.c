#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_801211D8;
extern s16 D_801211EA;
void func_800C59B0(void) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v1;

    temp_a0 = 0;
    temp_a1 = -1;
    temp_v1 = 0;
    do {
        *(s16 *)((u8 *)&D_801211D8 + temp_v1) = temp_a1;
        *(s16 *)((u8 *)&D_801211EA + temp_v1) = temp_a1;
        temp_a0 += 1;
        temp_v1 += 0x48;
    } while (temp_a0 < 4);
}
