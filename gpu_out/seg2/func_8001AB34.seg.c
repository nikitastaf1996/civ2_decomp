#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80139DCC[];
extern s32 D_800CC1A8[];
extern s16 D_800CC1AC[];
extern s32 D_800CC1B8[];
extern s32 D_80016AC8[];
s32 GsGetTimInfo(s32 *arg0, s32 *arg1);
s32 LoadImage(s16 *arg0, s32 *arg1);
s32 GetTPage(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_8002B570(s32 arg0);
s32 func_8002B5E8(s32 arg0);
s32 DrawSync(s32 arg0);
void func_8001AB34(s16 *arg0) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_s0 __asm__("$16");
    register s16 *temp_s1 __asm__("$17");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    s16 rect[4];

    __asm__("addu %0,%1,$zero" : "=r"(temp_s1) : "r"(arg0), "m"(rect[8]));
    __asm__("" : "=r"(temp_s1) : "0"(temp_s1));
    GsGetTimInfo(D_80139DCC, D_800CC1A8);
    __asm__("lui %0,%%hi(D_800CC1AC)\n\taddiu %0,%0,%%lo(D_800CC1AC)" : "=r"(temp_s0));
    temp_v0 = *(u16 *)((s32)temp_s0 + 0);
    rect[0] = temp_v0;
    temp_v0 = *(u16 *)((s32)temp_s0 + 2);
    rect[1] = temp_v0;
    temp_v0 = *(u16 *)((s32)temp_s0 + 4);
    rect[2] = temp_v0;
    temp_v0 = *(u16 *)((s32)temp_s0 + 6);
    rect[3] = temp_v0;
    LoadImage(rect, *(s32 *)((s32)temp_s0 + 8));
    temp_v0 = *(u16 *)((s32)temp_s0 + 0xC);
    rect[0] = temp_v0;
    temp_v0 = *(u16 *)((s32)temp_s0 + 0xE);
    rect[1] = temp_v0;
    temp_v0 = *(u16 *)((s32)temp_s0 + 0x10);
    rect[2] = temp_v0;
    temp_v0 = *(u16 *)((s32)temp_s0 + 0x12);
    rect[3] = temp_v0;
    LoadImage(rect, *(s32 *)((s32)temp_s0 + 0x14));
    temp_a0 = *(s32 *)((s32)temp_s0 - 4);
    __asm__ volatile("andi %0,%0,3" : "=r"(temp_a0) : "0"(temp_a0));
    temp_a2 = *(s16 *)((s32)temp_s0 + 0);
    temp_a3 = *(s16 *)((s32)temp_s0 + 2);
    __asm__ volatile(".set\tnoreorder\n\tjal GetTPage\n\taddu $5,$zero,$zero\n\t.set\treorder" : "=r"(temp_v0) : "r"(temp_a0), "r"(temp_a2), "r"(temp_a3));
    temp_a0 = (s32)D_80016AC8;
    __asm__ volatile(".set\tnoreorder\n\tjal func_8002B570\n\tsh $2,0x42(%1)\n\t.set\treorder" : "=r"(temp_v0) : "r"(temp_s1), "r"(temp_a0));
    func_8002B5E8(temp_a0);
    temp_v0 = *(u16 *)((s32)temp_s0 - 4);
    temp_s1[0] = temp_v0;
    temp_v0 &= 7;
    temp_a0 = 0;
    if (temp_v0 != 0) {
        goto L82;
    }
    __asm__ volatile("lui %0,%%hi(D_800CC1B8)\n\taddiu %0,%0,%%lo(D_800CC1B8)" : "=r"(temp_a1));
loopA:
    __asm__("" : "=r"(temp_v1) : "0"(temp_v1));
    temp_v1 = temp_a0 << 16;
    temp_v1 >>= 15;
    temp_v1 += (s32)temp_s1;
    __asm__("" : "=r"(temp_v1) : "0"(temp_v1));
    temp_v0 = *(u16 *)temp_a1;
    ((s16 *)temp_v1)[1] = temp_v0;
    temp_v0 = *(u16 *)((s32)temp_a1 + 2);
    temp_v0 = temp_a0 + temp_v0;
    ((s16 *)temp_v1)[0x11] = temp_v0;
    temp_v0 = temp_a0 + 1;
    temp_a0 = temp_v0;
    __asm__ volatile("sll %0,%0,16\n\tsra %0,%0,16" : "=r"(temp_v0) : "0"(temp_v0));
    temp_v0 = temp_v0 < 0x10;
    if (temp_v0 != 0) {
        goto loopA;
    }
    goto epi;
L82:
    __asm__ volatile("lui %0,%%hi(D_800CC1B8)\n\taddiu %0,%0,%%lo(D_800CC1B8)" : "=r"(temp_a1));
loopB:
    __asm__("" : "=r"(temp_a0) : "0"(temp_a0));
    __asm__ volatile("sll %0,%1,16" : "=r"(temp_v1) : "r"(temp_a0));
    __asm__ volatile("3:");
    temp_v1 >>= 15;
    temp_v1 += (s32)temp_s1;
    __asm__("" : "=r"(temp_v1) : "0"(temp_v1));
    temp_v0 = *(u16 *)temp_a1;
    ((s16 *)temp_v1)[1] = temp_v0;
    temp_v0 = *(u16 *)((s32)temp_a1 + 2);
    ((s16 *)temp_v1)[0x11] = temp_v0;
    temp_v0 = temp_a0 + 1;
    temp_a0 = temp_v0;
    __asm__ volatile("sll %0,%0,16\n\tsra %0,%0,16" : "=r"(temp_v0) : "0"(temp_v0));
    temp_v0 = temp_v0 < 0x10;
    __asm__ volatile(".set\tnoreorder\n\tbnez %2,3b\n\tsll %0,%3,16\n\t.set\treorder" : "=r"(temp_v1) : "0"(temp_v1), "r"(temp_v0), "r"(temp_a0));
epi:
    DrawSync(0);
}
