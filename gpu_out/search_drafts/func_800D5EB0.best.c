#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_800D5EB0(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s16 temp_a2;
    s16 temp_v1;
    s32 temp_t1;
    s16 temp_a2_c1;

    temp_t1 = M2C_FIELD(arg0, s32 *, 0xEE4);
    temp_a2_c1 = temp_a2;
    temp_a2 = ((s32) ((arg2 * temp_t1) + 1) / 2) + M2C_FIELD(arg0, s32 *, 0xED4) + M2C_FIELD(arg0, s32 *, 0xD4);
    temp_v1 = ((s32) ((arg3 * temp_t1) + 1) / 2) + M2C_FIELD(arg0, s32 *, 0xED8) + M2C_FIELD(arg0, s32 *, 0xD8);
    M2C_FIELD(arg1, s16 *, 0) = temp_a2_c1;
    M2C_FIELD(arg1, s16 *, 2) = temp_v1;
    M2C_FIELD(arg1, s16 *, 4) = (s16) (temp_a2_c1 + ((s32) ((arg4 * temp_t1) + 1) / 2));
    M2C_FIELD(arg1, s16 *, 6) = (s16) (temp_v1 + ((s32) ((arg5 * temp_t1) + 1) / 2));
}

