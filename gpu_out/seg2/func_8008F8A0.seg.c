#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_80113ED0[];
extern s16 D_80113ED2[];
extern s8 D_8011AC24[];
extern s8 D_8011AC30[];
extern s16 D_8011C308;
extern s16 D_8011C30A;
s32 func_800CEC5C(s32 arg0);
s32 func_800983DC(s32 arg0, s32 arg1);
s32 func_80098494(s32 arg0, s32 arg1);
s32 func_8008F4A8(s32 arg0, s32 arg1);
s32 func_8008F8A0(s32 arg0, s32 arg1) {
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
    temp_s4 = -1;
    temp_s2 = 0;
    temp_v0 = arg0 << 1;
    temp_v0 += arg0;
    temp_v0 <<= 2;
    temp_v0 -= arg0;
    temp_s3 = temp_v0 << 3;
loop:
    temp_v0 = temp_s2 < 8;
    if (temp_v0 == 0) {
        temp_v0 = 0;
        goto ret0;
    }
    temp_v0 = *(s16 *)((s32)D_80113ED0 + temp_s3);
    temp_a0 = *(s8 *)((s32)D_8011AC24 + temp_s2);
    temp_a0 = temp_v0 + temp_a0;
    temp_v0 = func_800CEC5C(temp_a0);
    temp_s1 = temp_v0;
    temp_v1 = *(s16 *)((s32)D_80113ED2 + temp_s3);
    temp_v0 = *(s8 *)((s32)D_8011AC30 + temp_s2);
    temp_s0 = temp_v1 + temp_v0;
    __asm__ volatile(".set\tnoreorder\n\tbltz %0,1f\n\taddu $3,$zero,$zero\n\t.set\treorder" : : "r"(temp_s0));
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
    __asm__ volatile("1:");
    __asm__ volatile(".set\tnoreorder\n\tbeqz %1,3f\n\taddu %0,%2,$zero\n\t.set\treorder" : "=r"(temp_a0) : "r"(temp_v1), "r"(temp_s1));
    temp_v0 = func_800983DC(temp_a0, temp_s0);
    __asm__ volatile(".set\tnoreorder\n\tbeqz %1,3f\n\taddu %0,%2,$zero\n\t.set\treorder" : "=r"(temp_a0) : "r"(temp_v0), "r"(temp_s1));
    temp_v0 = func_80098494(temp_a0, temp_s0);
    __asm__ volatile(".set\tnoreorder\n\tbeq %1,%2,3f\n\taddu %0,%3,$zero\n\t.set\treorder" : "=r"(temp_a0) : "r"(temp_v0), "r"(temp_s4), "r"(temp_s5));
    temp_s4 = temp_v0;
    temp_v0 = func_8008F4A8(temp_a0, temp_v0);
    if (temp_v0 != 0) {
        temp_v0 = 1;
        goto ret0;
    }
    goto inc;
inc:
    __asm__ volatile("3:");
    temp_s2 += 1;
    goto loop;
ret0:
    __asm__ volatile("2:");
    return temp_v0;
}
