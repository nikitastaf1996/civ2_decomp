#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u16 D_80117690[];
extern u8 D_801176B0[];
extern s32 D_801176B4[];
void func_80049FD0(s32 arg0, s32 arg1, s32 arg2);
void func_800198E8(s32 arg0) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_s4 __asm__("$20");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_s1 = arg0;
    temp_v0 = temp_s1 << 1;
    temp_v0 += temp_s1;
    temp_v0 <<= 2;
    temp_v0 -= temp_s1;
    temp_v0 <<= 4;
    temp_v0 -= temp_s1;
    temp_v1 = temp_v0 << 3;
    temp_v0 = *(u16 *)((s32)D_80117690 + temp_v1);
    temp_v0 &= 0x10;
    temp_s0 = 1;
    if (temp_v0 != 0) {
        return;
    }
    temp_v0 = *(u8 *)((s32)D_801176B0 + temp_v1);
    temp_v0 = (u32)temp_v0 >> 1;
    *(u8 *)((s32)D_801176B0 + temp_v1) = temp_v0;
    temp_v0 = *(u16 *)((s32)D_80117690 + temp_v1);
    temp_v0 |= 0x10;
    *(u16 *)((s32)D_80117690 + temp_v1) = temp_v0;
    temp_s4 = (s32)D_801176B4;
    temp_s2 = temp_s1 << 2;
    temp_s3 = -0x11;
loop:
    if (temp_s1 == temp_s0) {
        goto inc;
    }
    temp_a0 = temp_s0;
    temp_a1 = temp_s1;
    func_80049FD0(temp_a0, temp_a1, -0x19);
    temp_v0 = temp_s0 << 1;
    temp_v0 += temp_s0;
    temp_v0 <<= 2;
    temp_v0 -= temp_s0;
    temp_v0 <<= 4;
    temp_v0 -= temp_s0;
    temp_v0 <<= 3;
    temp_v0 += temp_s4;
    temp_v0 = temp_s2 + temp_v0;
    temp_v1 = *(s32 *)temp_v0;
    temp_v1 &= temp_s3;
    *(s32 *)temp_v0 = temp_v1;
inc:
    temp_s0 += 1;
    temp_v0 = temp_s0 < 8;
    if (temp_v0 != 0) {
        goto loop;
    }
}
