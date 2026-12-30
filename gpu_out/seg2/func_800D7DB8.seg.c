#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u16 D_8010BA40;
extern u16 D_8015852C;
extern s32 D_80158540;
extern s32 D_80121340[];
void func_800C6B34(s32 arg0);
void func_800C6E70(s32 arg0, s32 arg1);
void func_800D7DB8(s32 arg0, s32 arg1) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_v0 = D_8010BA40;
    temp_v1 = D_8015852C;
    temp_v0 -= temp_v1;
    temp_a2 = temp_v0;
    temp_v0 <<= 16;
    temp_v1 = 0x630000;
    temp_v0 = temp_v1 < temp_v0;
    if (temp_v0 == 0) {
        goto check_pos;
    }
    temp_a2 = 99;
    goto have_a2;
check_pos:
    temp_v0 = temp_a2 << 16;
    if (temp_v0 > 0) {
        goto have_a2;
    }
    temp_a2 = 1;
have_a2:
    temp_a0 = arg0;
    temp_a1 = arg1;
    temp_v0 = D_80158540;
    __asm__ volatile("mult %1,%2\n\taddiu %3,%4,1\n\tmflo %0" : "=r"(temp_a3) : "r"(temp_a0), "r"(temp_v0), "r"(temp_v1), "r"(temp_a1));
    temp_v1 = temp_a3 - temp_v1;
    temp_v0 = temp_a2 << 16;
    temp_v0 >>= 16;
    temp_v1 = temp_v1 / temp_v0;
    temp_v1 += 1;
    temp_a0 = temp_v1;
    temp_v1 <<= 16;
    temp_v0 = 0x3E70000;
    temp_v1 = temp_v0 < temp_v1;
    if (temp_v1 != 0) {
        goto clamp_hi;
    }
    temp_v0 = 999;
    temp_v0 = temp_a0 << 16;
    if (temp_v0 > 0) {
        goto clamp_mid;
    }
    temp_v0 = 1;
    goto clamp_end;
clamp_hi:
    temp_v0 = 999;
    goto clamp_end;
clamp_mid:
    temp_v0 = temp_a0;
clamp_end:
    temp_v0 <<= 16;
    temp_s0 = temp_v0 >> 16;
    if (temp_s0 < 100) {
        func_800C6B34((s32)D_80121340);
    }
    if (temp_s0 < 10) {
        func_800C6B34((s32)D_80121340);
    }
    func_800C6E70((s32)D_80121340, temp_s0);
}
