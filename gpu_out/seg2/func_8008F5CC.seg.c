#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_80113ED0[];
extern s16 D_80113ED2[];
extern s8 D_8011AC24[];
extern s8 D_8011AC30[];
extern s16 D_8010CC68[];
extern s16 D_8011C308;
extern s16 D_8011C30A;
s32 func_800CEC5C(s32 arg0);
s32 func_800983DC(s32 arg0, s32 arg1);
s32 func_80098494(s32 arg0, s32 arg1);
s32 func_8008F5CC(s32 arg0, s32 arg1, s32 arg2) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_s4 __asm__("$20");
    register s32 temp_s5 __asm__("$21");
    register s32 temp_s6 __asm__("$22");
    register s32 temp_s7 __asm__("$23");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    s32 temp_fp;

    temp_s7 = arg1;
    temp_fp = arg2;
    temp_s4 = 0;
    temp_v0 = arg0 << 1;
    temp_v0 += arg0;
    temp_v0 <<= 2;
    temp_v0 -= arg0;
    temp_v0 <<= 3;
    temp_s6 = *(s16 *)((s32)D_80113ED0 + temp_v0);
    temp_s5 = *(s16 *)((s32)D_80113ED2 + temp_v0);
    temp_s1 = 0;
loop:
    temp_v0 = temp_s1 < 8;
    if (temp_v0 == 0) {
        goto done;
    }
    temp_a0 = *(s8 *)((s32)D_8011AC24 + temp_s1);
    temp_s2 = func_800CEC5C(temp_s6 + temp_a0);
    temp_v0 = *(s8 *)((s32)D_8011AC30 + temp_s1);
    temp_s0 = temp_s5 + temp_v0;
    __asm__ volatile(".set\tnoreorder\n\tbltz %0,1f\n\taddu $3,$zero,$zero\n\t.set\treorder" : : "r"(temp_s0));
    temp_v0 = D_8011C30A;
    if (temp_s0 >= temp_v0) {
        goto skip;
    }
    if (temp_s2 < 0) {
        goto skip;
    }
    temp_v0 = D_8011C308;
    temp_v1 = temp_s2 < temp_v0;
skip:
    __asm__ volatile("1:");
    if (temp_v1 == 0) {
        goto inc;
    }
    temp_a0 = temp_s2;
    temp_v0 = func_800983DC(temp_a0, temp_s0);
    __asm__ volatile(".set\tnoreorder\n\tbeqz %1,3f\n\taddu %0,%2,$zero\n\t.set\treorder" : "=r"(temp_a0) : "r"(temp_v0), "r"(temp_s2));
    temp_s3 = func_80098494(temp_a0, temp_s0);
    temp_v1 = *(s16 *)((s32)D_8010CC68 + (temp_s3 << 4));
    temp_v0 = temp_s3 < 0x3F;
    __asm__ volatile(".set\tnoreorder\n\tbnez %1,4f\n\tslt %0,%2,%3\n\t.set\treorder" : "=r"(temp_v0) : "r"(temp_v0), "r"(temp_v1), "r"(temp_s4));
    temp_v1 = 1;
    temp_v0 = temp_v1 < temp_s4;
inc2:
    __asm__ volatile("4:");
    __asm__ volatile(".set\tnoreorder\n\tbnez %0,4f\n\tnop\n\t.set\treorder" : : "r"(temp_v0));
    __asm__ volatile("addu %0,%1,$zero" : "=r"(temp_s4) : "r"(temp_v1));
inc3:
    __asm__ volatile("4:");
    temp_v1 = temp_s1 + 2;
    temp_v0 = temp_s1 & 1;
    temp_s1 = temp_v1 - temp_v0;
inc:
    __asm__ volatile("3:");
    temp_s1 += 1;
    goto loop;
done:
    if (temp_s7 != 0) {
        *(s32 *)temp_s7 = temp_s4;
    }
    __asm__ volatile(".set\tnoreorder\n\tbeqz $30,2f\n\taddu $2,$19,$zero\n\t.set\treorder" : "=r"(temp_v0) : "r"(temp_fp), "r"(temp_s3));
    *(s32 *)temp_fp = temp_s1;
    __asm__ volatile("2:");
    return temp_v0;
}
