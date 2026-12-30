#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_801584FC;
extern s32 D_80158500;
extern s32 D_80158514;
extern s32 D_801585BC;
extern s32 D_801585C0;
extern s32 D_801585C4;
extern s8 D_8010C878[];
extern s8 D_8010C87E[];
extern u8 D_801176A7[];
s32 func_80098354(s32 arg0, s32 arg1);
s32 func_80047C9C(s32 arg0, s32 arg1);
void func_800158A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_s4 __asm__("$20");
    register s32 temp_a0 __asm__("$4");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    __asm__ volatile("addu %0,%1,$zero" : "=r"(temp_s1) : "r"(arg0));
    __asm__ volatile("addu %0,%1,$zero" : "=r"(temp_s2) : "r"(arg1));
    __asm__ volatile("addu %0,%1,$zero" : "=r"(temp_s3) : "r"(arg2));
    temp_v0 = D_801584FC;
    __asm__ volatile(".set\tnoreorder\n\tnop\n\tbeqz %1,2f\n\taddu %0,%2,$zero\n\t.set\treorder" : "=r"(temp_s4) : "r"(temp_v0), "r"(arg3));
    if (D_80158500 == 0) {
        goto done;
    }
    if (D_80158514 != 0) {
        goto done;
    }
    temp_s0 = func_80098354(temp_s3, temp_s4) & 0xFF;
    temp_v0 = (temp_s0 << 2) + temp_s0;
    temp_a0 = temp_v0 << 2;
    temp_v0 = temp_a0 + (s32)D_8010C878;
    temp_v1 = *(s8 *)(temp_v0 + temp_s2);
    if (temp_v1 == -1) {
        goto done;
    }
    temp_v0 = (s32)D_8010C878 + 6;
    temp_v0 = temp_a0 + temp_v0;
    temp_v0 = *(s8 *)(temp_v0 + temp_s2);
    if (temp_v0 == 0) {
        goto done;
    }
    if (temp_s2 != 0) {
        goto chain;
    }
    if (func_80047C9C(temp_s3, temp_s4) == 0) {
        goto done;
    }
chain:
    temp_v0 = temp_s1 << 1;
    temp_v0 += temp_s1;
    temp_v0 <<= 2;
    temp_v0 -= temp_s1;
    temp_v0 <<= 4;
    temp_v0 -= temp_s1;
    temp_v0 <<= 3;
    temp_v0 = *(u8 *)((s32)D_801176A7 + temp_v0);
    temp_a0 = temp_v0;
    if (temp_v0 != 0) {
        goto skip1;
    }
    temp_a0 = 1;
skip1:
    temp_v0 = (temp_s0 << 2) + temp_s0;
    temp_v0 <<= 2;
    temp_v0 = temp_v0 + (s32)D_8010C87E;
    temp_v0 = *(s8 *)(temp_v0 + temp_s2);
    if (temp_a0 < temp_v0) {
        goto done;
    }
    D_801585C4 += 1;
    D_80158514 = 1;
    D_801585BC = temp_s3;
    D_801585C0 = temp_s4;
done:
    __asm__ volatile("2:");
    ;
}
