#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_800CAF3C(void *arg0, s32 arg1) {
    s32 temp_t0;
    s32 temp_a3;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;

    temp_t0 = (s32)arg0;
    temp_a3 = arg1;
    while (temp_a3 < M2C_FIELD(temp_t0, s32 *, 0xC80) - 1) {
        temp_v0 = (temp_a3 << 4) + temp_t0;
        temp_v1 = M2C_FIELD(temp_v0, s32 *, 0x10);
        temp_a0 = M2C_FIELD(temp_v0, s32 *, 0x14);
        temp_a1 = M2C_FIELD(temp_v0, s32 *, 0x18);
        temp_a2 = M2C_FIELD(temp_v0, s32 *, 0x1C);
        M2C_FIELD(temp_v0, s32 *, 0) = temp_v1;
        M2C_FIELD(temp_v0, s32 *, 4) = temp_a0;
        M2C_FIELD(temp_v0, s32 *, 8) = temp_a1;
        M2C_FIELD(temp_v0, s32 *, 0xC) = temp_a2;
        temp_a3 += 1;
    }
    M2C_FIELD(temp_t0, s32 *, 0xC80) -= 1;
}
