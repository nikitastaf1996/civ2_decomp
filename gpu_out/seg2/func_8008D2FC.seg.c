#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s8 D_80113F0E[];
extern s8 D_80113F15[];
extern s8 D_80113F16[];
extern s16 D_80113F18[];
extern s16 D_80113F1A[];
extern s32 D_80113ED4[];
void func_8008D2FC(s32 arg0, s32 arg1) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_t3 __asm__("$11");
    register s32 temp_t2 __asm__("$10");
    register s32 temp_t1 __asm__("$9");
    register s32 temp_t0 __asm__("$8");
    s32 off;

    temp_a3 = arg0;
    temp_a2 = arg1;
    temp_v0 = temp_a3 << 1;
    arg1 = temp_v0;
    temp_v0 += temp_a3;
    temp_v0 <<= 2;
    temp_v0 -= temp_a3;
    off = temp_v0 << 3;
    temp_v0 = D_80113F0E[off] - 1;
    temp_v0 = temp_a2 < temp_v0;
    __asm__ volatile(".set\tnoreorder\n\tbeqz %0,1f\n\tsll $3,$7,1\n\t.set\treorder" : : "r"(temp_v0));
    temp_t3 = (s32)D_80113F18;
    temp_t2 = (s32)D_80113F1A;
    temp_t1 = (s32)D_80113F15;
    temp_t0 = (s32)D_80113F16;
    temp_v1 = arg1 + temp_a3;
loop:
    temp_v1 <<= 2;
    temp_v1 -= temp_a3;
    temp_v1 <<= 3;
    temp_v0 = temp_a2 << 1;
    temp_a0 = temp_v1 + temp_t3;
    temp_a0 = temp_v0 + temp_a0;
    temp_v0 += temp_t2;
    temp_v0 += temp_v1;
    *(s16 *)temp_a0 = *(s16 *)temp_v0;
    temp_a0 = temp_v1 + temp_t1;
    temp_a0 += temp_a2;
    temp_v0 = temp_v1 + temp_a2;
    temp_v0 += temp_t0;
    *(u8 *)temp_a0 = *(u8 *)temp_v0;
    temp_a2 += 1;
    temp_v0 = D_80113F0E[temp_v1] - 1;
    if (temp_a2 < temp_v0) {
        temp_v1 = arg1 + temp_a3;
        goto loop;
    }
    temp_v1 = temp_a3 << 1;
    __asm__ volatile("1:");
    temp_v1 += temp_a3;
    temp_v1 <<= 2;
    temp_v1 -= temp_a3;
    temp_v1 <<= 3;
    temp_v0 = *(u8 *)((s32)D_80113F0E + temp_v1) - 1;
    *(u8 *)((s32)D_80113F0E + temp_v1) = temp_v0;
    temp_v0 = *(s32 *)((s32)D_80113ED4 + temp_v1);
    temp_v0 |= 0x20000;
    *(s32 *)((s32)D_80113ED4 + temp_v1) = temp_v0;
}
