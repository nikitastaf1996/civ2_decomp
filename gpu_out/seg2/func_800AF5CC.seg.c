#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 MoveImage(s32 arg0, s32 arg1, s32 arg2);
void func_800AF5CC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11) {
    register s32 temp_t3 __asm__("$11");
    register s32 temp_t4 __asm__("$12");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_t0 __asm__("$8");
    register s32 temp_t5 __asm__("$13");
    register s32 temp_t6 __asm__("$14");
    register s32 temp_t1 __asm__("$9");
    register s32 temp_t2 __asm__("$10");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    s16 rect[4];

    temp_t3 = arg4;
    temp_t4 = arg5;
    temp_v1 = arg6;
    temp_t0 = arg7;
    temp_t5 = arg8;
    temp_t6 = arg9;
    temp_t1 = arg10;
    temp_t2 = arg11;
    arg2 -= temp_t3;
    arg3 -= temp_t4;
    __asm__ volatile("subu %0,%0,%2\n\t.set\tnoreorder" : "=r"(temp_v1) : "0"(temp_v1), "r"(temp_t5));
    if (arg2 < 0) {
        temp_t0 -= temp_t6;
        temp_v1 -= arg2;
        temp_t1 += arg2;
        arg2 = 0;
    }
    __asm__ volatile(".set\treorder");
    if (temp_v1 < 0) {
        arg2 -= temp_v1;
        temp_t1 += temp_v1;
        temp_v1 = 0;
    }
    if (arg3 < 0) {
        temp_t0 -= arg3;
        temp_t2 += arg3;
        arg3 = 0;
    }
    if (temp_t0 < 0) {
        arg3 -= temp_t0;
        temp_t2 += temp_t0;
        temp_t0 = 0;
    }
    if (temp_t1 <= 0) {
        goto end;
    }
    if (temp_t2 <= 0) {
        goto end;
    }
    temp_v0 = *(s32 *)((s32)arg0 + 0x1C);
    temp_v0 = *(u16 *)(temp_v0 + 0xC);
    temp_v0 = temp_v0 + arg2;
    temp_v0 = temp_v0 + temp_t3;
    rect[0] = temp_v0;
    temp_v0 = *(s32 *)((s32)arg0 + 0x1C);
    temp_v0 = *(u16 *)(temp_v0 + 0xE);
    temp_v0 = temp_v0 + arg3;
    temp_v0 = temp_v0 + temp_t4;
    rect[1] = temp_v0;
    rect[2] = temp_t1;
    rect[3] = temp_t2;
    temp_v0 = *(s32 *)((s32)arg1 + 0x1C);
    temp_a1 = *(s16 *)(temp_v0 + 0xC);
    temp_a1 += temp_v1;
    temp_a2 = *(s16 *)(temp_v0 + 0xE);
    temp_a2 += temp_t0;
    MoveImage((s32)rect, temp_a1 + temp_t5, temp_a2 + temp_t6);
end:
    ;
}
