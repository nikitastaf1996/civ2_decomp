#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_80113ED0[];
extern s16 D_80113ED2[];
extern s8 D_8011AC24[];
extern s8 D_8011AC30[];
extern s16 D_8011C308;
extern s16 D_8011C30A;
s32 func_80098494(s32 arg0, s32 arg1);
s32 func_800983DC(s32 arg0, s32 arg1);
s32 func_80099004(s32 arg0, s32 arg1);
s32 func_800CEC5C(s32 arg0);
s32 func_8008F758(s32 arg0, s32 arg1) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_s4 __asm__("$20");
    register s32 temp_s5 __asm__("$21");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_s5 = arg1;
    temp_v0 = arg0 << 1;
    temp_v0 += arg0;
    temp_v0 <<= 2;
    temp_v0 -= arg0;
    temp_v0 <<= 3;
    temp_s4 = *(s16 *)((s32)D_80113ED0 + temp_v0);
    temp_s3 = *(s16 *)((s32)D_80113ED2 + temp_v0);
    temp_a0 = temp_s4;
    temp_v0 = func_80098494(temp_a0, temp_s3);
    temp_s0 = 0;
    if (temp_s5 != temp_v0) {
        goto loop;
    }
ret1:
    __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
    temp_v0 = 1;
    goto ret1ret;
loop:
    temp_v0 = temp_s0 < 8;
    if (temp_v0 == 0) {
        goto ret;
    }
    temp_v0 = 0;
    temp_a0 = *(s8 *)((s32)D_8011AC24 + temp_s0);
    temp_a0 = temp_s4 + temp_a0;
    temp_v0 = func_800CEC5C(temp_a0);
    temp_s2 = temp_v0;
    temp_v0 = *(s8 *)((s32)D_8011AC30 + temp_s0);
    temp_s1 = temp_s3 + temp_v0;
    temp_v1 = 0;
    if (temp_s1 < 0) {
        goto skip;
    }
    temp_v0 = D_8011C30A;
    if (temp_s1 >= temp_v0) {
        goto skip;
    }
    if (temp_s2 < 0) {
        goto skip;
    }
    temp_v0 = D_8011C308;
    temp_v1 = temp_s2 < temp_v0;
skip:
    if (temp_v1 == 0) {
        goto inc;
    }
    temp_a0 = temp_s2;
    temp_v0 = func_800983DC(temp_a0, temp_s1);
    if (temp_v0 == 0) {
        goto inc;
    }
    temp_a0 = temp_s2;
    temp_v0 = func_80098494(temp_a0, temp_s1);
    temp_a0 = temp_s5;
    temp_a1 = temp_v0;
    temp_v0 = func_80099004(temp_a0, temp_a1);
    if (temp_v0 != 0) {
        goto ret1;
    }
    temp_v1 = temp_s0 + 2;
    temp_v0 = temp_s0 & 1;
    temp_s0 = temp_v1 - temp_v0;
inc:
    temp_s0 += 1;
    goto loop;
ret:
    temp_v0 = 0;
    __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
ret1ret:
    return temp_v0;
}
