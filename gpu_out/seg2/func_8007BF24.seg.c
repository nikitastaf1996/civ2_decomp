#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_8010D6CA[];
extern s16 D_8010D6CC[];
s32 func_800CEBFC(s32 *arg0, s32 *arg1);
s32 func_8007B6FC(s32 arg0);
void func_800CEC14(s32 arg0, s32 arg1);
void func_8007BF24(s32 arg0, s32 arg1) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    __asm__ volatile("sw %1,0x18($sp)\n\taddu %0,%2,$zero\n\t.set\tnoreorder\n\tbltz %0,2f\n\tsw %2,0x1C($sp)\n\t.set\treorder" : "=r"(temp_a0) : "r"(arg0), "r"(arg1));
loop:
    __asm__ volatile("1:");
    __asm__ volatile("lw %0,0x18($sp)\n\tnop" : "=r"(temp_v0));
    if (temp_a0 != temp_v0) {
        goto check;
    }
    __asm__ volatile(".set\tnoreorder\n\taddiu $4,$sp,0x18\n\tjal func_800CEBFC\n\taddiu $5,$sp,0x1C\n\t.set\treorder\n\taddiu $4,$zero,-1");
check:
    __asm__ volatile(".set\tnoreorder\n\tjal func_8007B6FC\n\tnop\n\t.set\treorder\n\taddu %0,$2,$zero\n\t.set\tnoreorder\n\tbgez %0,1b\n\tnop\n\t.set\treorder" : "=r"(temp_a0));
L20:
    __asm__ volatile("2:");
    __asm__ volatile("lw %0,0x18($sp)" : "=r"(temp_v0));
    temp_v1 = temp_v0 << 1;
    temp_v1 += temp_v0;
    temp_v1 <<= 2;
    temp_v1 += temp_v0;
    temp_a0 = temp_v1 << 1;
    temp_v1 = *(s16 *)((s32)D_8010D6CC + temp_a0);
    __asm__ volatile("lw %0,0x1C($sp)" : "=r"(temp_v0));
    if (temp_v1 != temp_v0) {
        goto L60;
    }
    temp_v0 = temp_v1 << 1;
    temp_v0 += temp_v1;
    temp_v0 <<= 2;
    temp_v0 += temp_v1;
    temp_v0 <<= 1;
    temp_v1 = *(u16 *)((s32)D_8010D6CC + temp_v0);
    *(s16 *)((s32)D_8010D6CC + temp_a0) = temp_v1;
    temp_v1 = *(u16 *)((s32)D_8010D6CA + temp_a0);
    *(s16 *)((s32)D_8010D6CA + temp_v0) = temp_v1;
    __asm__ volatile("lhu %0,0x18($sp)" : "=r"(temp_v1));
    *(s16 *)((s32)D_8010D6CC + temp_v0) = temp_v1;
    __asm__ volatile("lhu %0,0x1C($sp)" : "=r"(temp_v0));
    *(s16 *)((s32)D_8010D6CA + temp_a0) = temp_v0;
    goto epi;
L60:
    __asm__ volatile("lw %0,0x18($sp)" : "=r"(temp_v0));
    temp_a0 = temp_v0 << 1;
    temp_a0 += temp_v0;
    temp_a0 <<= 2;
    temp_a0 += temp_v0;
    temp_a0 <<= 1;
    temp_s0 = (s32)D_8010D6CA;
    __asm__ volatile("lw %0,0x1C($sp)" : "=r"(temp_v0));
    temp_a1 = temp_v0 << 1;
    temp_a1 += temp_v0;
    temp_a1 <<= 2;
    temp_a1 += temp_v0;
    temp_a1 <<= 1;
    temp_a0 = temp_a0 + temp_s0;
    func_800CEC14(temp_a0, temp_a1 + temp_s0);
    __asm__ volatile("lw %0,0x18($sp)" : "=r"(temp_v0));
    temp_a0 = temp_v0 << 1;
    temp_a0 += temp_v0;
    temp_a0 <<= 2;
    temp_a0 += temp_v0;
    temp_a0 <<= 1;
    temp_s0 += 2;
    __asm__ volatile("lw %0,0x1C($sp)" : "=r"(temp_v0));
    temp_a1 = temp_v0 << 1;
    temp_a1 += temp_v0;
    temp_a1 <<= 2;
    temp_a1 += temp_v0;
    temp_a1 <<= 1;
    temp_a0 = temp_a0 + temp_s0;
    func_800CEC14(temp_a0, temp_a1 + temp_s0);
epi:
    ;
}
