#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern s32 D_8011ACB4;
extern u8 D_8011A271;
extern s8 D_80113ED8[];
extern s8 D_80113EDC[];
extern s16 D_80117654[];
extern u8 D_8010CB00[];
extern u8 D_8010CB01[];
extern u8 D_8010CB02[];
s32 func_80098684(s32 arg0, s32 arg1, s32 arg2);
s32 func_80089878(s32 arg0, s32 arg1);
s32 func_800983DC(s32 arg0, s32 arg1);
s32 func_800DF860(s32 arg0, s32 arg1) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_s0 = arg0;
    temp_s1 = arg1;
    __asm__ volatile(".set\tnoreorder\n\tbltz %1,2f\n\taddu %0,$zero,$zero\n\t.set\treorder" : "=r"(temp_v1) : "r"(temp_s1), "r"(temp_s0));
    temp_v0 = D_8011C30A;
    temp_v0 = temp_s1 < temp_v0;
    if (temp_v0 == 0) {
        goto L20;
    }
    if (temp_s0 < 0) {
        goto L20;
    }
    temp_v0 = D_8011C308;
    temp_v1 = temp_s0 < temp_v0;
L20:
    __asm__ volatile("2:");
    __asm__ volatile(".set\tnoreorder\n\tbeqz %2,6f\n\taddu %0,%3,$zero\n\t.set\treorder" : "=r"(temp_a0) : "0"(temp_a0), "r"(temp_v1), "r"(temp_s0));
    temp_a2 = D_8011ACB4;
    temp_v0 = func_80098684(temp_a0, temp_s1, temp_a2);
    __asm__ volatile(".set\tnoreorder\n\tbnez %2,3f\n\taddu %0,%3,$zero\n\t.set\treorder" : "=r"(temp_a0) : "0"(temp_a0), "r"(temp_v0), "r"(temp_s0));
    temp_v0 = D_8011A271;
    if (temp_v0 != 0) {
        goto L35;
    }
L33:
    __asm__ volatile("6:");
    __asm__ volatile(".set\tnoreorder\n\tj 5f\n\taddu %0,$zero,$zero\n\t.set\treorder" : "=r"(temp_a0));
L35:
    __asm__ volatile("3:");
    temp_v0 = func_80089878(temp_a0, temp_s1);
    temp_v1 = temp_v0;
    if (temp_v1 < 0) {
        goto L94;
    }
    temp_v0 = temp_v1 << 1;
    temp_v0 += temp_v1;
    temp_v0 <<= 2;
    temp_v0 -= temp_v1;
    temp_v1 = temp_v0 << 3;
    temp_a1 = *(s8 *)((s32)D_80113ED8 + temp_v1);
    temp_v0 = D_8011A271;
    __asm__ volatile("nop\n\t.set\tnoreorder\n\tbnez %0,1f\n\tsll %0,%2,3\n\t.set\treorder" : "=r"(temp_v0) : "0"(temp_v0), "r"(temp_a1));
    temp_v0 = *(s8 *)((s32)D_80113EDC + temp_v1);
    __asm__ volatile("lui %0,%%hi(D_8011ACB4)\n\taddiu %0,%0,%%lo(D_8011ACB4)\n\tlw %1,0(%0)" : "=r"(temp_a0), "=r"(temp_v1));
    temp_v0 >>= temp_v1;
    temp_v0 &= 1;
    __asm__ volatile(".set\tnoreorder\n\tbnez %0,1f\n\tsll %0,%2,3\n\t.set\treorder" : "=r"(temp_v0) : "0"(temp_v0), "r"(temp_a1));
    __asm__ volatile("lbu %0,0(%1)" : "=r"(temp_v0) : "r"(temp_a0));
    __asm__ volatile(".set\tnoreorder\n\tbne %2,%0,4f\n\tsll %0,%2,3\n\t.set\treorder" : "=r"(temp_v0) : "0"(temp_v0), "r"(temp_a1));
L67:
    __asm__ volatile("1:");
    temp_v0 = *(s16 *)((s32)D_80117654 + temp_v0);
    temp_v1 = temp_v0 << 1;
    temp_v1 += temp_v0;
    temp_v0 = *(u8 *)((s32)D_8010CB00 + temp_v1);
    temp_a0 = (u32)temp_v0 >> 3;
    temp_v0 = *(u8 *)((s32)D_8010CB01 + temp_v1);
    temp_v0 = (u32)temp_v0 >> 3;
    temp_v0 <<= 5;
    temp_a0 |= temp_v0;
    temp_v0 = *(u8 *)((s32)D_8010CB02 + temp_v1);
    temp_v0 = (u32)temp_v0 >> 3;
    temp_v0 <<= 10;
    temp_a0 |= temp_v0;
    temp_a0 |= 0x8000;
    goto ret;
L94:
    __asm__ volatile("4:");
    temp_a0 = temp_s0;
    temp_v0 = func_800983DC(temp_a0, temp_s1);
    __asm__ volatile(".set\tnoreorder\n\tbnez %2,5f\n\tori %0,$zero,0xC000\n\t.set\treorder" : "=r"(temp_a0) : "0"(temp_a0), "r"(temp_v0));
    __asm__ volatile("ori %0,$zero,0x8200" : "=r"(temp_a0));
ret:
    __asm__ volatile("5:");
    return temp_a0;
}
