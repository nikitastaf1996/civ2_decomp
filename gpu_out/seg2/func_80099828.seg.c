#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800CEC5C(s32 arg0);
void func_80099828(s32 arg0, s32 *arg1, s32 *arg2, s32 arg3, s32 arg4) {
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_t0;

    temp_s0 = arg0;
    temp_s2 = (s32)arg1;
    temp_s3 = (s32)arg2;
    temp_s1 = arg4;
    temp_a0 = M2C_FIELD(temp_s0, s16 *, 0x234);
    temp_a0 = arg3 - temp_a0;
    temp_v0 = func_800CEC5C(temp_a0);
    temp_v1 = M2C_FIELD(temp_s0, s16 *, 0x236);
    temp_s1 -= temp_v1;
    temp_a0 = M2C_FIELD(temp_s0, s16 *, 0x258);
    temp_v0 -= 1;
    temp_v1 = M2C_FIELD(temp_s0, s16 *, 0x248);
    temp_t0 = temp_v0 * temp_v1;
    temp_a0 += temp_t0;
    *(s32 *)temp_s2 = temp_a0;
    temp_v1 = M2C_FIELD(temp_s0, s16 *, 0x25A);
    temp_s1 -= 1;
    temp_v0 = M2C_FIELD(temp_s0, s16 *, 0x24A);
    temp_t0 = temp_s1 * temp_v0;
    temp_v1 += temp_t0;
    *(s32 *)temp_s3 = temp_v1;
    temp_v0 = *(s32 *)temp_s2;
    temp_v1 = M2C_FIELD(temp_s0, s32 *, 0xD4);
    temp_v0 += temp_v1;
    *(s32 *)temp_s2 = temp_v0;
    temp_v0 = *(s32 *)temp_s3;
    temp_v1 = M2C_FIELD(temp_s0, s32 *, 0xD8);
    temp_v0 += temp_v1;
    *(s32 *)temp_s3 = temp_v0;
}
