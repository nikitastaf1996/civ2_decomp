#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_80113F04;
void func_80014AE4(s32 arg0, s32 arg1, s32 arg2) {
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_a0 __asm__("$4");

    temp_v0 = 1;
    arg1 = temp_v0 << arg1;
    if (arg2 == 0) {
        goto block_1;
    }
    temp_v0 = arg0 * 88;
    temp_v1 = *(s32 *)(&D_80113F04 + temp_v0);
    temp_v1 = arg1 | temp_v1;
    goto block_2;
block_1:
    temp_v0 = arg0 * 88;
    temp_v1 = ~arg1;
    temp_a0 = *(s32 *)(&D_80113F04 + temp_v0);
    temp_v1 &= temp_a0;
block_2:
    *(s32 *)(&D_80113F04 + temp_v0) = temp_v1;
}
