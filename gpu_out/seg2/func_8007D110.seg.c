#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_801587E0;
extern s32 D_801176B4[];
extern s8 D_8011AC24[];
extern s8 D_8011AC30[];
extern s16 D_8011C308;
extern s16 D_8011C30A;
s32 func_800CEC5C(s32 arg0);
s32 func_800988E8(s32 arg0, s32 arg1);
s32 func_8007D110(s32 arg0, s32 arg1, s32 arg2) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_s4 __asm__("$20");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_s4 = arg0;
    temp_s3 = arg1;
    temp_s1 = arg2;
    D_801587E0 = -1;
    temp_s0 = 0;
    temp_v0 = temp_s1 << 1;
    temp_v0 += temp_s1;
    temp_v0 <<= 2;
    temp_v0 -= temp_s1;
    temp_v0 <<= 4;
    temp_v0 -= temp_s1;
    temp_v0 <<= 3;
    temp_v1 = (s32)D_801176B4;
    temp_s2 = temp_v0 + temp_v1;
loop:
    temp_v0 = D_801587E0;
    if (temp_v0 >= 0) {
        goto ret;
    }
    temp_v0 = temp_s0 < 8;
    if (temp_v0 == 0) {
        goto ret;
    }
    temp_a0 = *(s8 *)((s32)D_8011AC24 + temp_s0);
    temp_a0 = temp_s4 + temp_a0;
    temp_a0 = func_800CEC5C(temp_a0);
    temp_v0 = *(s8 *)((s32)D_8011AC30 + temp_s0);
    temp_a1 = temp_s3 + temp_v0;
    temp_v1 = 0;
    if (temp_a1 < 0) {
        goto skip;
    }
    temp_v0 = D_8011C30A;
    if (temp_a1 >= temp_v0) {
        goto skip;
    }
    if (temp_a0 < 0) {
        goto skip;
    }
    temp_v0 = D_8011C308;
    temp_v1 = temp_a0 < temp_v0;
skip:
    if (temp_v1 == 0) {
        goto inc;
    }
    temp_v0 = func_800988E8(temp_a0, temp_a1);
    temp_v1 = temp_v0;
    if (temp_v1 < 0) {
        goto inc;
    }
    temp_v0 = temp_v1 << 2;
    if (temp_v1 == temp_s1) {
        goto inc;
    }
    temp_v0 += temp_s2;
    temp_v0 = *(s32 *)temp_v0;
    temp_v0 &= 8;
    if (temp_v0 != 0) {
        goto inc;
    }
    D_801587E0 = temp_v1;
inc:
    temp_s0 += 1;
    goto loop;
ret:
    temp_v0 = temp_s0 < 8;
    __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
    temp_v0 = D_801587E0;
    __asm__ volatile("nor %0,$zero,%0\n\tsrl %0,%0,31" : "=r"(temp_v0) : "0"(temp_v0));
    return temp_v0;
}
