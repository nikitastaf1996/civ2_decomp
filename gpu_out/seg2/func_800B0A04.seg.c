#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_80117A88[];
extern s16 D_80117A8A[];
extern s8 D_80117A8C[];
extern s8 D_80117A8D[];
s32 func_800B0A04(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    register s32 temp_t0 __asm__("$8");
    register s32 temp_t1 __asm__("$9");
    register s32 temp_t2 __asm__("$10");
    register s32 temp_t3 __asm__("$11");
    register s32 temp_t4 __asm__("$12");
    register s32 temp_t5 __asm__("$13");
    register s32 temp_t6 __asm__("$14");
    register s32 temp_v0 __asm__("$2");
    s32 temp_v1;
    register s32 temp_a3 __asm__("$7");

    temp_t1 = 0;
    temp_t0 = 0;
    __asm__ volatile("sll %0,%1,1" : "=r"(temp_v0) : "r"(arg0));
    temp_v0 += arg0;
    temp_v0 <<= 2;
    temp_v0 -= arg0;
    temp_v0 <<= 4;
    temp_v0 -= arg0;
    temp_t6 = temp_v0 << 3;
    temp_a3 <<= 24;
    temp_a3 >>= 24;
    __asm__ volatile("sll %0,%1,1" : "=r"(temp_v0) : "r"(arg0));
    temp_v0 += arg0;
    temp_v0 <<= 2;
    temp_v0 -= arg0;
    temp_t5 = temp_v0 << 4;
    temp_t5 -= arg0;
    __asm__ volatile("sll %0,%1,1" : "=r"(temp_v0) : "r"(arg0));
    temp_v0 += arg0;
    temp_v0 <<= 2;
    temp_v0 -= arg0;
    temp_t4 = temp_v0 << 4;
    temp_t4 -= arg0;
    __asm__ volatile("sll %0,%1,1" : "=r"(temp_v0) : "r"(arg0));
    temp_v0 += arg0;
    temp_t3 = temp_v0 << 2;
    temp_t3 -= arg0;
loop:
    __asm__ volatile("sll %0,%1,1" : "=r"(temp_v0) : "r"(temp_t0));
    temp_v0 += temp_t0;
    temp_v0 <<= 1;
    temp_v1 = temp_v0 + temp_t6;
    temp_v0 = *(s16 *)((s32)&D_80117A88[0] + temp_v1);
    if (temp_v0 != arg1) {
        goto next;
    }
    temp_v0 = *(s16 *)((s32)&D_80117A8A[0] + temp_v1);
    if (temp_v0 != arg2) {
        goto next;
    }
    temp_v0 = *(s8 *)((s32)&D_80117A8C[0] + temp_v1);
    if (temp_v0 != temp_a3) {
        goto next;
    }
    temp_v0 = temp_t1 << 24;
    temp_t2 = temp_v0 >> 24;
    temp_v0 = *(s8 *)((s32)&D_80117A8D[0] + temp_v1);
    if (temp_v0 > 0) {
        temp_v0 = temp_v0 < temp_t2;
        goto xori;
    }
    temp_v0 = temp_v0 < temp_t2;
    __asm__ volatile("sll %0,%1,1" : "=r"(temp_v0) : "r"(temp_t0));
    temp_v0 += temp_t0;
    temp_v0 <<= 1;
    temp_v1 = temp_t5 << 3;
    temp_v0 += temp_v1;
    temp_v0 = *(s8 *)((s32)&D_80117A8D[0] + temp_v0);
    temp_v0 = ~temp_v0;
    temp_v0 += 1;
    temp_v0 = temp_v0 < temp_t2;
xori:
    temp_v0 ^= 1;
    if (temp_v0 == 0) {
        goto next;
    }
    temp_v0 = temp_t0 << 1;
    temp_v0 += temp_t0;
    temp_v0 <<= 1;
    temp_v1 = temp_t4 << 3;
    temp_v0 += temp_v1;
    temp_v0 = *(s8 *)((s32)&D_80117A8D[0] + temp_v0);
    temp_t1 = temp_v0;
    if (temp_v0 > 0) {
        goto next;
    }
    __asm__ volatile("sll %0,%1,1" : "=r"(temp_v1) : "r"(temp_t0));
    temp_v1 += temp_t0;
    temp_v1 <<= 1;
    temp_v0 = temp_t3 << 4;
    temp_v0 -= arg0;
    temp_v0 <<= 3;
    temp_v1 += temp_v0;
    temp_t1 = *(s8 *)((s32)&D_80117A8D[0] + temp_v1);
    temp_t1 = ~temp_t1;
    temp_t1 += 1;
    __asm__ volatile("" : "=r"(temp_t2) : "0"(temp_t2));
next:
    temp_t0 += 1;
    if (temp_t0 < 0x30) {
        goto loop;
    }
    return temp_t1;
}
