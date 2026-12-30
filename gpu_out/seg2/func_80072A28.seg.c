#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_801176EC;
extern void func_800CEF1C(s32 arg0, s32 *arg1, s32 *arg2);
s32 func_80072A28(s32 arg0, s32 arg1) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    register s32 *temp_a1 __asm__("$5");
    s32 temp_sp[2];

    temp_a0 = arg1;
    temp_s0 = arg0;
    temp_v0 = -2;
    if (temp_a0 == temp_v0) {
        return 0;
    }
    if (temp_a0 < 0) {
        return 1;
    }
    temp_v0 = 0x59;
    if (temp_a0 == temp_v0) {
        return 0;
    }
    temp_v0 = temp_a0 < 0x5D;
    if (temp_v0 == 0) {
        return 0;
    }
    if (temp_s0 > 0) {
        temp_a1 = &temp_sp[0];
        __asm__("" :: "r"(temp_a1));
        func_800CEF1C(temp_a0, temp_a1, &temp_sp[1]);
        temp_v0 = temp_s0 * 0x578;
        temp_v1 = (s32)&D_801176EC;
        temp_a0 = temp_sp[0];
        temp_v0 += temp_v1;
        temp_v0 += temp_a0;
        temp_v0 = *(u8 *)temp_v0;
        temp_v1 = M2C_FIELD((s32)temp_sp, u8 *, 4);
        temp_v0 &= temp_v1;
        return (u32)temp_v0 > 0;
    }
    return 0;
}
