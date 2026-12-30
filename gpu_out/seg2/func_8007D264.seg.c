#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_801587E0;
extern s8 D_801176B4[];
extern s8 D_8011AC24[];
extern s8 D_8011AC30[];
extern s16 D_8011C308;
extern s16 D_8011C30A;
s32 func_800983DC(s32 arg0, s32 arg1);
s32 func_800CEC5C(s32 arg0);
s32 func_800988E8(s32 arg0, s32 arg1);
s32 func_8007D264(s32 arg0, s32 arg1, s32 arg2) {
    register s32 temp_a0 __asm__("$4");
    s32 temp_fp;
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

    temp_s6 = arg0;
    __asm__ volatile("addu %0,%1,$zero" : "=r"(temp_s5) : "r"(arg1));
    D_801587E0 = -1;
    __asm__ volatile(".set\tnoreorder\n\tjal func_800983DC\n\taddu %1,%2,$zero\n\t.set\treorder\n\taddu %0,$2,$zero" : "=r"(temp_fp), "=r"(temp_s4) : "r"(arg2));
    temp_s3 = 0;
    temp_v0 = temp_s4 << 1;
    temp_v0 += temp_s4;
    temp_v0 <<= 2;
    temp_v0 -= temp_s4;
    temp_v0 <<= 4;
    temp_v0 -= temp_s4;
    temp_v0 <<= 3;
    temp_v1 = (s32)D_801176B4;
    temp_s7 = temp_v0 + temp_v1;
loop:
    temp_v0 = D_801587E0;
    __asm__ volatile(".set\tnoreorder\n\tnop\n\tbgez %1,2f\n\tslti %0,%2,8\n\t.set\treorder" : "=r"(temp_v0) : "0"(temp_v0), "r"(temp_s3));
    if (temp_v0 == 0) {
        goto done;
    }
    temp_a0 = *(s8 *)((s32)D_8011AC24 + temp_s3);
    temp_s2 = func_800CEC5C(temp_s6 + temp_a0);
    temp_v0 = *(s8 *)((s32)D_8011AC30 + temp_s3);
    temp_s1 = temp_s5 + temp_v0;
    __asm__ volatile(".set\tnoreorder\n\tbltz %0,1f\n\taddu $3,$zero,$zero\n\t.set\treorder" : : "r"(temp_s1));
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
    __asm__ volatile("1:");
    __asm__ volatile(".set\tnoreorder\n\tbeqz %1,3f\n\taddu %0,%2,$zero\n\t.set\treorder" : "=r"(temp_a0) : "r"(temp_v1), "r"(temp_s2));
    temp_s0 = func_800988E8(temp_a0, temp_s1);
    if (temp_s0 < 0) {
        goto inc;
    }
    if (temp_s0 == temp_s4) {
        goto inc;
    }
    temp_v0 = func_800983DC(temp_s2, temp_s1);
    if (temp_v0 == temp_fp) {
        temp_v0 = *(s32 *)((temp_s0 << 2) + temp_s7) & 8;
        if (temp_v0 == 0) {
            D_801587E0 = temp_s0;
        }
    }
    goto inc;
inc:
    __asm__ volatile("3:");
    temp_s3 += 1;
    goto loop;
done:
    __asm__ volatile("2:");
    temp_v0 = D_801587E0;
    return temp_v0 >= 0;
}
