#include "common.h"
#include "m2c_macros.h"
void *memcpy();

s32 func_800CB094(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_t0;
    s32 temp_t1;
    s32 temp_v0;

    temp_t0 = M2C_FIELD(arg0, s32 *, 0xC80);
    temp_t1 = -1;
    if (temp_t0 < 0xC8) {
        M2C_FIELD(arg0, s32 *, 0xC80) = temp_t0 + 1;
        temp_t1 = temp_t0;
        temp_v0 = temp_t1 * 16 + (s32)arg0;
        M2C_FIELD(temp_v0, s16 *, 0) = arg3;
        M2C_FIELD(temp_v0, s16 *, 2) = arg4;
        M2C_FIELD(temp_v0, s16 *, 4) = arg3 + arg5;
        M2C_FIELD(temp_v0, s16 *, 6) = arg4 + arg6;
        M2C_FIELD(temp_v0, s32 *, 0xC) = arg1;
        M2C_FIELD(temp_v0, s32 *, 8) = arg2;
    }
    return temp_t1;
}
