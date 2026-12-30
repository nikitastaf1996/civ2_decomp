#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern void SetLineF2(void *arg0);
extern void DrawPrim(void *arg0);
extern void DrawSync(s32 arg0);
void func_800CEF5C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_s4 __asm__("$20");
    register s32 temp_s5 __asm__("$21");
    register s32 temp_s6 __asm__("$22");
    register s32 temp_s7 __asm__("$23");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_a0 __asm__("$4");
    s16 var_sp[32];

    temp_s5 = arg0;
    temp_s3 = arg1;
    temp_s4 = arg2;
    temp_s6 = arg3;
    temp_s1 = 0;
    temp_s7 = (s32)&var_sp[0];
    temp_s2 = 0xFF;
    do {
        temp_s0 = temp_s1 << 4;
        temp_s0 = temp_s7 + temp_s0;
        SetLineF2((void *)temp_s0);
        *(u8 *)(temp_s0 + 4) = temp_s2;
        *(u8 *)(temp_s0 + 5) = temp_s2;
        *(u8 *)(temp_s0 + 6) = temp_s2;
        temp_s1 += 1;
    } while (temp_s1 < 4);
    temp_s4 -= 1;
    temp_s6 -= 1;
    *(s16 *)((s32)&var_sp[0] + 0x8) = temp_s5;
    *(s16 *)((s32)&var_sp[0] + 0xa) = temp_s3;
    temp_a0 = temp_s5;
    temp_v1 = temp_s5 + temp_s4;
    *(s16 *)((s32)&var_sp[0] + 0xc) = temp_v1;
    *(s16 *)((s32)&var_sp[0] + 0xe) = temp_s3;
    *(s16 *)((s32)&var_sp[0] + 0x18) = temp_v1;
    *(s16 *)((s32)&var_sp[0] + 0x1a) = temp_s3;
    *(s16 *)((s32)&var_sp[0] + 0x1c) = temp_v1;
    temp_v0 = temp_s3 + temp_s6;
    *(s16 *)((s32)&var_sp[0] + 0x1e) = temp_v0;
    *(s16 *)((s32)&var_sp[0] + 0x28) = temp_v1;
    *(s16 *)((s32)&var_sp[0] + 0x2a) = temp_v0;
    *(s16 *)((s32)&var_sp[0] + 0x2c) = temp_a0;
    *(s16 *)((s32)&var_sp[0] + 0x2e) = temp_v0;
    *(s16 *)((s32)&var_sp[0] + 0x38) = temp_a0;
    *(s16 *)((s32)&var_sp[0] + 0x3a) = temp_v0;
    *(s16 *)((s32)&var_sp[0] + 0x3c) = temp_a0;
    *(s16 *)((s32)&var_sp[0] + 0x3e) = temp_s3;
    temp_s1 = 0;
    temp_s0 = (s32)&var_sp[0];
    do {
        temp_a0 = temp_s1 << 4;
        temp_a0 = temp_s0 + temp_a0;
        DrawPrim((void *)temp_a0);
        temp_s1 += 1;
    } while (temp_s1 < 4);
    DrawSync(0);
}
