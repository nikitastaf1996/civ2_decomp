#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800CEC5C(s32 arg0);
s32 func_800996A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_t0 __asm__("$8");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    __asm__ volatile("addu %0,%1,$zero" : "=r"(temp_t0) : "r"(arg0));
    __asm__ volatile("addu %0,%1,$zero" : "=r"(temp_s1) : "r"(arg1), "r"(temp_t0));
    __asm__ volatile("addu %0,%1,$zero" : "=r"(temp_s2) : "r"(arg2), "r"(temp_s1));
    __asm__ volatile("lw %0,0x30($sp)" : "=r"(temp_v1));
    temp_v0 = *(u16 *)((s32)temp_t0 + 0xD4);
    temp_a3 = temp_a3 - temp_v0;
    temp_a2 = temp_a3;
    temp_v0 = *(u16 *)((s32)temp_t0 + 0xD8);
    temp_v0 = temp_v1 - temp_v0;
    __asm__ volatile("sll %0,%0,0x10" : "=r"(temp_a3) : "0"(temp_a3));
    if (temp_a3 < 0) {
        goto ret1;
    }
    temp_a1 = temp_v0;
    __asm__ volatile("sll %0,%0,0x10" : "=r"(temp_v0) : "0"(temp_v0));
    if (temp_v0 < 0) {
        goto ret1;
    }
    temp_v0 = (s16)temp_a2;
    __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
    temp_v1 = *(s32 *)((s32)temp_t0 + 0xDC);
    if (temp_v0 >= temp_v1) {
        goto ret1;
    }
    temp_v0 = (s16)temp_a1;
    __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
    temp_v1 = *(s32 *)((s32)temp_t0 + 0xE0);
    if (temp_v0 < temp_v1) {
        goto main;
    }
ret1:
    __asm__ volatile("" : "=r"(temp_v1) : "0"(temp_v1));
    temp_v0 = 1;
    goto epi;
main:
    temp_a0 = temp_a2 - *(u16 *)((s32)temp_t0 + 0x258);
    temp_v1 = temp_a1 - *(u16 *)((s32)temp_t0 + 0x25A);
    temp_a1 = *(s16 *)((s32)temp_t0 + 0x234);
    temp_a0 = (s16)temp_a0;
    temp_v0 = *(s16 *)((s32)temp_t0 + 0x244);
    __asm__ volatile("div %0,%1,%2" : "=r"(temp_a0) : "r"(temp_a0), "r"(temp_v0));
    temp_a0 = temp_a0 * 2 + 1;
    temp_s0 = *(s16 *)((s32)temp_t0 + 0x236);
    temp_v1 = (s16)temp_v1;
    temp_v0 = *(s16 *)((s32)temp_t0 + 0x246);
    __asm__ volatile("div %0,%1,%2" : "=r"(temp_v1) : "r"(temp_v1), "r"(temp_v0));
    temp_v1 = temp_v1 * 2 + 1;
    temp_s0 = temp_s0 + temp_v1;
    temp_v0 = func_800CEC5C(temp_a1 + temp_a0);
    temp_v0 = (s16)temp_v0;
    *(s32 *)temp_s1 = temp_v0;
    temp_s0 = (s16)temp_s0;
    *(s32 *)temp_s2 = temp_s0;
    temp_v0 = 0;
epi:
    return temp_v0;
}
