#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800C68A8(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    s32 *temp_t0;
    register s32 temp_a0 __asm__("$4");
    s32 temp_v0;
    s32 temp_v1;

    temp_t0 = arg4;
    temp_v0 = 1;
    temp_v1 = 1;
    if (temp_v0 < arg1) {
        temp_v1 = arg1;
    }
    arg1 = temp_v1;
    temp_v0 = 1;
    temp_v1 = 1;
    if (temp_v0 < arg0) {
        temp_v1 = arg0;
    }
    temp_a0 = temp_v1;
    if (temp_a0 == 1) {
        if (temp_t0 != 0) {
            *temp_t0 = 0;
        }
        temp_v0 = 1;
        if (arg3 == 0) {
            goto block_shared;
        }
        *arg3 = temp_v0;
        goto block_shared;
    }
    arg2 -= arg1;
    temp_v0 = temp_a0 - 1;
    temp_v1 = arg2 / temp_v0;
    temp_v0 = arg2 % temp_v0;
    if (temp_t0 != 0) {
        *temp_t0 = temp_v0;
    }
    temp_v0 = temp_v1 < arg1;
    if (arg3 != 0) {
        *arg3 = temp_a0;
    }
    if (temp_v0 != 0) {
        goto block_1;
    }
block_shared:
    temp_v0 = arg1;
    goto ret;
block_1:
    if (temp_v1 > 0) {
        temp_v0 = temp_v1;
        goto ret;
    }
    if (temp_t0 != 0) {
        *temp_t0 = 0;
    }
    if (arg3 != 0) {
        temp_v0 = arg2 - arg1;
        temp_v0 += 1;
        *arg3 = temp_v0;
    }
    temp_v0 = 1;
ret:
    return temp_v0;
}
