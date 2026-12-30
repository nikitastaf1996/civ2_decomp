#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80158FD4;
void func_800B8E40(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v0 = 1;
    if (arg1 == 0) {
        goto block_1;
    }
    temp_v0 <<= arg0;
    temp_v1 = D_80158FD4;
    temp_v0 |= temp_v1;
    goto block_2;
block_1:
    temp_v0 <<= arg0;
    temp_v0 = ~temp_v0;
    temp_v1 = D_80158FD4;
    temp_v0 &= temp_v1;
block_2:
    D_80158FD4 = temp_v0;
}
