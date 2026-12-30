#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_8011A282;
extern s16 D_80113ED0[];
extern s16 D_80113ED2[];
extern s8 D_80113ED8[];
s32 func_800CEE9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_80026BE0(s32 arg0) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a3 __asm__("$7");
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
    register s16 *var_v1 __asm__("$3");
    char pad[16];

    temp_v1 = (s32)pad;
    temp_s4 = arg0;
    temp_s5 = 0x7FFF;
    __asm__ volatile("addiu %0,$zero,-0x1" : "=r"(temp_s6));
    temp_v0 = (s32)&D_8011A282;
    __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
    var_v1 = (s16 *)temp_v0;
    temp_v0 = *(s16 *)temp_v0;
    if (temp_v0 <= 0) {
        goto ret;
    }
    temp_s1 = 0;
    __asm__ volatile("" : "=r"(temp_s1) : "0"(temp_s1));
loop_outer:
        __asm__ volatile("sll %0,%1,1" : "=r"(temp_v0) : "r"(temp_s1));
    __asm__ volatile("2:");
        temp_v0 += temp_s1;
        temp_v0 <<= 2;
        temp_v0 -= temp_s1;
        temp_v0 <<= 3;
        temp_v0 = *(s8 *)((s32)D_80113ED8 + temp_v0);
        if (temp_v0 != temp_s4) {
            goto tail_inc;
        }
        __asm__ volatile("addu %0,$zero,$zero" : "=r"(temp_s0));
        temp_v0 = *var_v1;
        temp_s2 = 0;
        if (temp_v0 > 0) {
        loop_inner:
            __asm__ volatile("" : "=r"(temp_v0) : "r"(temp_v0));
            __asm__ volatile("sll %0,%1,1" : "=r"(temp_v0) : "r"(temp_s1));
            temp_v0 += temp_s1;
            temp_v0 <<= 2;
            temp_v0 -= temp_s1;
            temp_s3 = temp_v0 << 3;
            temp_v0 = temp_s0 << 1;
            __asm__ volatile("1:");
            temp_v0 += temp_s0;
            temp_v0 <<= 2;
            temp_v0 -= temp_s0;
            temp_v1 = temp_v0 << 3;
            temp_v0 = *(s8 *)((s32)D_80113ED8 + temp_v1);
            if (temp_v0 != temp_s4) {
                goto next_inner;
            }
            temp_a0 = *(s16 *)((s32)D_80113ED0 + temp_s3);
            temp_a1 = *(s16 *)((s32)D_80113ED2 + temp_s3);
            temp_a2 = *(s16 *)((s32)D_80113ED0 + temp_v1);
            temp_a3 = *(s16 *)((s32)D_80113ED2 + temp_v1);
            temp_v0 = func_800CEE9C(temp_a0, temp_a1, temp_a2, temp_a3);
            __asm__ volatile("addu $18,$18,$2" : "=r"(temp_s2) : "0"(temp_s2), "r"(temp_v0));
        next_inner:
            temp_s0 += 1;
            temp_v0 = D_8011A282;
            temp_v0 = (temp_s0 < temp_v0);
            __asm__ volatile(".set\tnoreorder\n\tbnez %0,1b\n\tsll $2,$16,1\n\t.set\treorder" : : "r"(temp_v0));
        }
        temp_v0 = (temp_s2 < temp_s5);
        if (temp_v0 != 0) {
            __asm__ volatile("addu %0,%1,$zero" : "=r"(temp_s5) : "r"(temp_s2));
            temp_s6 = temp_s1;
        }
    tail_inc:
        temp_s1 += 1;
        var_v1 = &D_8011A282;
        __asm__ volatile("" : "=r"(var_v1) : "r"(var_v1));
        temp_v0 = *var_v1;
        temp_v0 = (temp_s1 < temp_v0);
        __asm__ volatile(".set\tnoreorder\n\tbnez %0,2b\n\tsll $2,$17,1\n\t.set\treorder" : : "r"(temp_v0));
    ret:
    __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
    return temp_s6;
}
