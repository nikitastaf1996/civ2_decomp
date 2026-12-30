#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800B31E8(s32 *arg0, s32 arg1);
s32 func_800B4560(s32 *arg0, s32 arg1);
s32 func_800CEBD4(s32 arg0, s32 arg1, s32 arg2);
s32 func_800B322C(s32 *arg0, s32 arg1);
s32 func_800B3268(s32 *arg0, s32 arg1);
void func_800B45B8(s32 *arg0, s32 arg1, s32 arg2) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_s0 __asm__("$16");
    register s32 *temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_s4 __asm__("$20");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_s1 = arg0;
    temp_s3 = arg1;
    temp_s4 = arg2;
    temp_s2 = 0;
    if (temp_s3 == 0) {
        goto epi;
    }
    temp_v0 = temp_s1[90];
    if (temp_s3 == temp_v0) {
        goto epi;
    }
    temp_a1 = temp_s1[88];
    temp_s0 = func_800B31E8(arg0, temp_a1);
    temp_a2 = func_800B31E8(temp_s1, temp_s3);
    temp_v0 = temp_a2 < temp_s0;
    temp_a0 = 1;
    if (temp_v0 == 0) {
        goto L38;
    }
L28:
    __asm__ volatile("lw %0,0x2C(%1)\n\t1:\n\tnop" : "=r"(temp_v1) : "r"(temp_s1));
    if (temp_v1 == temp_a0) {
        goto L34;
    }
    temp_v0 = temp_s1[17];
    temp_s0 -= temp_v0;
    goto L35;
L34:
    temp_s0 += -1;
L35:
    temp_v0 = temp_a2 < temp_s0;
    __asm__ volatile(".set\tnoreorder\n\tbnez %0,1b\n\taddiu $18,$zero,1\n\t.set\treorder" : : "r"(temp_v0));
L38:
    temp_v1 = temp_s1[17];
    temp_v0 = temp_s1[11];
    temp_a0 = temp_v0;
    temp_a3 = temp_v1 * temp_v0;
    temp_v0 = temp_s0 + temp_a3;
    temp_v0 = temp_a2 < temp_v0;
    temp_a1 = temp_v1;
    if (temp_v0 != 0) {
        goto L63;
    }
L49:
    temp_v1 = 1;
    __asm__ volatile("3:");
    if (temp_a0 == temp_v1) {
        goto L53;
    }
    temp_s0 += temp_a1;
    goto L54;
L53:
    temp_s0 += 1;
L54:
    temp_a1 = temp_s1[17];
    temp_a0 = temp_s1[11];
    temp_a3 = temp_a1 * temp_a0;
    temp_v0 = temp_s0 + temp_a3;
    temp_v0 = temp_a2 < temp_v0;
    __asm__ volatile(".set\tnoreorder\n\tbeqz %0,3b\n\taddiu $18,$zero,1\n\t.set\treorder" : : "r"(temp_v0));
L63:
    temp_a1 = temp_s1[7];
    __asm__ volatile("addu $4,$17,$zero\n\t.set\tnoreorder\n\tjal func_800B4560\n\taddiu $5,$5,-1\n\t.set\treorder" : "=r"(temp_v0) : "r"(temp_a1));
    temp_v0 = func_800CEBD4(temp_s0, 0, temp_v0);
    temp_v0 = func_800B322C(temp_s1, temp_v0);
    __asm__ volatile("sw %1,0x160(%0)" : : "r"(temp_s1), "r"(temp_v0));
    __asm__ volatile(".set\tnoreorder\n\tbnez %0,4f\n\tsw %1,0x168(%2)\n\t.set\treorder" : : "r"(temp_s2), "r"(temp_s3), "r"(temp_s1));
    if (temp_s4 != 0) {
        goto epi;
    }
L79:
    __asm__ volatile("4:");
    temp_v0 = temp_s1[113];
    if (temp_v0 == 0) {
        goto L89;
    }
    temp_v0 = func_800B31E8(temp_s1, temp_s1[88]);
    temp_v1 = temp_s1[113];
    *(s16 *)((s32)temp_v1 + 0x2C) = temp_v0;
L89:
    temp_v0 = temp_s1[114];
    if (temp_v0 == 0) {
        goto epi;
    }
    temp_v0 = func_800B3268(temp_s1, temp_s1[88]);
    temp_v1 = temp_s1[114];
    *(s16 *)((s32)temp_v1 + 0x2C) = temp_v0;
epi:
    ;
}
