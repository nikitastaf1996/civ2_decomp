#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80158654;
extern s32 D_801176B4[];
s32 func_800DEF04(s32 arg0, s32 arg1);
s32 func_8004A058(s32 arg0, s32 arg1) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_s2 = arg0;
    temp_s0 = arg1;
    temp_v0 = D_80158654;
    temp_v0 = temp_v0 < 0x19;
    temp_s1 = 2;
    if (temp_v0 == 0) {
        goto check2;
    }
    temp_s1 = 3;
check2:
    temp_v0 = D_80158654;
    temp_v0 = temp_v0 < 0x3D;
    if (temp_v0 != 0) {
        goto call;
    }
    temp_s1 -= 1;
call:
    temp_v0 = func_800DEF04(temp_s2, 0x14);
    if (temp_v0 == 0) {
        goto chain1;
    }
    temp_v0 = temp_s0 << 1;
    temp_s1 += 1;
chain1:
    temp_v0 = temp_s0 << 1;
    temp_v0 += temp_s0;
    temp_v0 <<= 2;
    temp_v0 -= temp_s0;
    temp_v0 <<= 4;
    temp_v0 -= temp_s0;
    temp_v0 <<= 3;
    temp_a0 = (s32)D_801176B4;
    temp_v1 = temp_s2 << 2;
    temp_v0 += temp_a0;
    __asm__ volatile("addu %0,%1,%2" : "=r"(temp_v1) : "r"(temp_v1), "r"(temp_v0));
    temp_v0 = *(s32 *)temp_v1;
    temp_v0 &= 4;
    if (temp_v0 == 0) {
        goto chain2;
    }
    temp_v0 = temp_s0 << 1;
    temp_s1 += 1;
chain2:
    temp_v0 = temp_s0 << 1;
    temp_v0 += temp_s0;
    temp_v0 <<= 2;
    temp_v0 -= temp_s0;
    temp_v0 <<= 4;
    temp_v0 -= temp_s0;
    temp_v0 <<= 3;
    temp_a0 = (s32)D_801176B4;
    temp_v1 = temp_s2 << 2;
    temp_v0 += temp_a0;
    __asm__ volatile("addu %0,%1,%2" : "=r"(temp_v1) : "r"(temp_v1), "r"(temp_v0));
    temp_v0 = *(s32 *)temp_v1;
    temp_v0 &= 8;
    if (temp_v0 == 0) {
        goto chain3;
    }
    temp_v0 = temp_s0 << 1;
    temp_s1 += 2;
chain3:
    temp_v0 = temp_s0 << 1;
    temp_v0 += temp_s0;
    temp_v0 <<= 2;
    temp_v0 -= temp_s0;
    temp_v0 <<= 4;
    temp_v0 -= temp_s0;
    temp_v0 <<= 3;
    temp_a0 = (s32)D_801176B4;
    temp_v1 = temp_s2 << 2;
    temp_v0 += temp_a0;
    __asm__ volatile("addu %0,%1,%2" : "=r"(temp_v1) : "r"(temp_v1), "r"(temp_v0));
    temp_v0 = *(s32 *)temp_v1;
    temp_v0 &= 0x2000;
    if (temp_v0 == 0) {
        goto ret;
    }
    temp_s1 = 2;
ret:
    return temp_s1;
}
