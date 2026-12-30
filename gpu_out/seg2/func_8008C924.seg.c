#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_80113ED0[];
extern s16 D_80113ED2[];
extern s8 D_80113ED8[];
extern s8 D_8011AC3C[];
extern s8 D_8011AC6C[];
extern s16 D_8011C308;
extern s16 D_8011C30A;
s32 func_800CEC5C(s32 arg0);
s32 func_80098744(s32 arg0, s32 arg1);
s32 func_80098768(s32 arg0, s32 arg1, s32 arg2);
void func_80098564(s32 arg0, s32 arg1, s32 arg2);
void func_8008C924(s32 arg0) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_s4 __asm__("$20");
    register s32 temp_s5 __asm__("$21");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_v0 = arg0 << 1;
    temp_v0 += arg0;
    temp_v0 <<= 2;
    temp_v0 -= arg0;
    temp_v0 <<= 3;
    temp_s5 = *(s16 *)((s32)D_80113ED0 + temp_v0);
    temp_s4 = *(s16 *)((s32)D_80113ED2 + temp_v0);
    temp_s3 = *(s8 *)((s32)D_80113ED8 + temp_v0);
    temp_s2 = 0;
loop:
    temp_v0 = temp_s2 < 0x2D;
    if (temp_v0 == 0) {
        return;
    }
    temp_a0 = *(s8 *)((s32)D_8011AC3C + temp_s2);
    temp_a0 = temp_s5 + temp_a0;
    temp_v0 = func_800CEC5C(temp_a0);
    temp_s1 = temp_v0;
    temp_v0 = *(s8 *)((s32)D_8011AC6C + temp_s2);
    temp_s0 = temp_s4 + temp_v0;
    temp_v1 = 0;
    if (temp_s0 < 0) {
        goto skip;
    }
    temp_v0 = D_8011C30A;
    if (temp_s0 >= temp_v0) {
        goto skip;
    }
    if (temp_s1 < 0) {
        goto skip;
    }
    temp_v0 = D_8011C308;
    temp_v1 = temp_s1 < temp_v0;
skip:
    if (temp_v1 == 0) {
        goto inc;
    }
    temp_a0 = temp_s1;
    temp_v0 = func_80098744(temp_a0, temp_s0);
    temp_a0 = temp_s1;
    temp_a1 = temp_s0;
    temp_a2 = temp_v0 & 7;
    temp_v0 = func_80098768(temp_a0, temp_a1, temp_a2);
    temp_v0 = temp_s2 < 0x15;
    if (temp_v0 == 0) {
        goto inc;
    }
    temp_a0 = temp_s1;
    temp_a1 = temp_s0;
    temp_a2 = temp_s3;
    func_80098564(temp_a0, temp_a1, temp_a2);
inc:
    temp_s2 += 1;
    goto loop;
}
