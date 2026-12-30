#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_80099828(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8009B488(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s16 *arg4) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_sp0;
    s32 temp_sp1;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_sp_pad[2];

    temp_s0 = arg0;
    temp_v0 = arg1;
    temp_s1 = arg3;
    temp_s2 = (s32)arg4;
    func_80099828(temp_s0, (s32)&temp_sp0, (s32)&temp_sp1, temp_v0, arg2);
    temp_v0 = M2C_FIELD(temp_s0, s16 *, 0x24A);
    temp_a1 = (temp_s1 << 1) + 1;
    temp_v0 *= temp_a1;
    temp_a0 = temp_sp1;
    temp_a0 -= temp_v0;
    temp_sp1 = temp_a0;
    temp_a2 = M2C_FIELD(temp_s0, s16 *, 0x24A);
    temp_v0 = (temp_s1 << 2) + 3;
    temp_a2 *= temp_v0;
    temp_v0 = M2C_FIELD(temp_s0, s16 *, 0x248) << 1;
    temp_v1 = temp_v0 * temp_s1;
    temp_v0 = temp_sp0;
    temp_v0 -= temp_v1;
    temp_sp0 = temp_v0;
    temp_v1 = M2C_FIELD(temp_s0, s16 *, 0x244) * temp_a1;
    *(s16 *)(temp_s2 + 0) = temp_v0;
    *(s16 *)(temp_s2 + 2) = temp_a0;
    temp_v0 += temp_v1;
    *(s16 *)(temp_s2 + 4) = temp_v0;
    temp_a0 += temp_a2;
    *(s16 *)(temp_s2 + 6) = temp_a0;
    if (*(s16 *)(temp_s2 + 0) < 0) {
        *(s16 *)(temp_s2 + 0) = 0;
    }
    if (*(s16 *)(temp_s2 + 4) >= 0x141) {
        *(s16 *)(temp_s2 + 4) = 0x140;
    }
    if (*(s16 *)(temp_s2 + 2) < 0) {
        *(s16 *)(temp_s2 + 2) = 0;
    }
    if (*(s16 *)(temp_s2 + 6) >= 0xF1) {
        *(s16 *)(temp_s2 + 6) = 0xF0;
    }
}
