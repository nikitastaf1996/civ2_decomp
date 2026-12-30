#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_80113F04;
s32 func_80014AAC(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0 * 88;
    temp_v0 = 1;
    temp_v0 <<= arg1;
    temp_v1 = *(s32 *)(&D_80113F04 + temp_v1);
    temp_v0 &= temp_v1;
    return (u32)temp_v0 > 0;
}
