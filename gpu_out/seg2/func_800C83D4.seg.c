#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_80121B42[];
extern s16 D_80117A7C[];
extern u8 D_8011A275;
s32 func_800CEBD4(s32 arg0, s32 arg1, s32 arg2);
s32 func_800C83D4(s32 arg0, s32 arg1) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_a1 = arg1;
    temp_s0 = arg0;
    temp_v0 = temp_a1 << 1;
    temp_v0 += temp_a1;
    temp_v0 <<= 1;
    temp_a0 = *(s16 *)((s32)D_80121B42 + temp_v0);
    temp_a2 = temp_a1 - 1;
    temp_v0 = (u32)temp_a2 < 2;
    if (temp_v0 == 0) {
        goto big;
    }
    temp_v0 = temp_s0 << 1;
    temp_v0 += temp_s0;
    temp_v0 <<= 2;
    temp_v0 -= temp_s0;
    temp_v0 <<= 4;
    temp_v0 -= temp_s0;
    temp_v0 <<= 3;
    temp_v1 = *(s16 *)((s32)D_80117A7C + temp_v0);
    temp_v0 = temp_a2 << 1;
    temp_v0 -= 1;
    temp_v1 -= temp_v0;
    temp_a1 = 0;
    if (temp_v1 >= 0) {
        goto call_a;
    }
    temp_v1 += 3;
call_a:
    temp_a2 = temp_v1 >> 2;
    func_800CEBD4(temp_a0, temp_a1, temp_a2);
    temp_a0 = temp_v0;
    goto ret_a0;
big:
    if (temp_a1 == 0) {
        goto ret_a0;
    }
    temp_v0 = temp_s0 << 1;
    temp_v0 += temp_s0;
    temp_v0 <<= 2;
    temp_v0 -= temp_s0;
    temp_v0 <<= 4;
    temp_v0 -= temp_s0;
    temp_v0 <<= 3;
    temp_v1 = *(s16 *)((s32)D_80117A7C + temp_v0);
    temp_v0 = temp_a1 << 2;
    temp_v0 -= 0xD;
    temp_v1 -= temp_v0;
    temp_a1 = 0;
    if (temp_v1 >= 0) {
        goto call_b;
    }
    temp_v1 += 7;
call_b:
    temp_a2 = temp_v1 >> 3;
    func_800CEBD4(temp_a0, temp_a1, temp_a2);
    temp_a0 = temp_v0;
    goto bit_test;
bit_test:
    temp_v0 = D_8011A275;
    temp_v0 = (temp_v0 >> temp_s0) & 1;
    temp_a1 = 0;
    if (temp_v0 != 0) {
        goto ret_bgez;
    }
    temp_v0 = func_800CEBD4(temp_a0, temp_a1, 1);
    temp_a0 = temp_v0;
ret_bgez:
    temp_v0 = temp_a0;
    if (temp_a0 >= 0) {
        return temp_v0;
    }
    temp_a0 = 0;
    __asm__ volatile("" : "=r"(temp_a0) : "0"(temp_a0));
    temp_v0 = temp_a0;
    return temp_v0;
ret_a0:
    return temp_a0;
}
