#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_8010D6B4[];
extern s16 D_8010D6B6[];
extern s16 D_8010D6CA[];
extern s16 D_8010D6CC[];
extern s8 D_8010D6BB[];
extern s16 D_8011C308;
extern s16 D_8011C30A;
s32 func_8007B810(s32 arg0, s32 arg1);
s32 func_800985C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_80098440(s32 arg0, s32 arg1, s32 arg2);
void func_8007BB9C(s32 arg0, s32 arg1, s32 arg2) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_s0 = arg0;
    temp_s1 = arg1;
    temp_s2 = arg2;
    temp_a0 = func_8007B810(temp_s1, temp_s2);
    temp_v0 = temp_s0 << 1;
    temp_v0 += temp_s0;
    temp_v0 <<= 2;
    temp_v0 += temp_s0;
    temp_v0 <<= 1;
    *(s16 *)((s32)D_8010D6B4 + temp_v0) = temp_s1;
    *(s16 *)((s32)D_8010D6B6 + temp_v0) = temp_s2;
    temp_v1 = -1;
    *(s16 *)((s32)D_8010D6CA + temp_v0) = temp_v1;
    *(s16 *)((s32)D_8010D6CC + temp_v0) = temp_a0;
    if (temp_a0 < 0) {
        goto L40;
    }
    temp_v0 = temp_a0 << 1;
    temp_v0 += temp_a0;
    temp_v0 <<= 2;
    temp_v0 += temp_a0;
    temp_v0 <<= 1;
    *(s16 *)((s32)D_8010D6CA + temp_v0) = temp_s0;
    goto epi;
L40:
    __asm__ volatile(".set\tnoreorder\n\tbltz %0,1f\n\taddu $3,$zero,$zero\n\t.set\treorder" : : "r"(temp_s2));
    temp_v0 = D_8011C30A;
    if (temp_s2 >= temp_v0) {
        goto skip;
    }
    if (temp_s1 < 0) {
        goto skip;
    }
    temp_v0 = D_8011C308;
    temp_v1 = temp_s1 < temp_v0;
skip:
    __asm__ volatile("1:");
    __asm__ volatile(".set\tnoreorder\n\tbeqz %1,2f\n\taddu %0,%2,$zero\n\t.set\treorder" : "=r"(temp_a0) : "r"(temp_v1), "r"(temp_s1));
    func_800985C8(temp_a0, temp_s2, 1, 1);
    temp_v0 = temp_s0 << 1;
    temp_v0 += temp_s0;
    temp_v0 <<= 2;
    temp_v0 += temp_s0;
    temp_v0 <<= 1;
    temp_a0 = temp_s1;
    temp_a2 = *(s8 *)((s32)D_8010D6BB + temp_v0);
    func_80098440(temp_a0, temp_s2, temp_a2);
epi:
    __asm__ volatile("2:");
    ;
}
