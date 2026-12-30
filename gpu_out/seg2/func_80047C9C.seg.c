#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s8 D_801588E0[];
extern s8 D_801588E8[];
extern s16 D_8011C30A;
extern s16 D_8011C308;
extern s32 func_800CEC5C(s32 arg0);
extern s32 func_800983DC(s32 arg0, s32 arg1);
extern s32 func_800982F4(s32 arg0, s32 arg1);
extern s32 func_800985A4(s32 arg0, s32 arg1);
s32 func_80047C9C(s32 arg0, s32 arg1) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_s4 __asm__("$20");
    register s32 temp_s5 __asm__("$21");
    register s32 temp_v0 __asm__("$2");
    s32 temp_v1;

    temp_s5 = arg0;
    temp_s4 = arg1;
    temp_s3 = 0;
    temp_s2 = 0;
    __asm__ volatile("1:");
loop_test:
    __asm__ volatile("slti %0,%1,0x5" : "=r"(temp_v0) : "r"(temp_s2));
    if (temp_v0 == 0) {
        goto end;
    }
    temp_s1 = func_800CEC5C(temp_s5 + *(s8 *)((s32)&D_801588E0[0] + temp_s2));
    temp_v0 = *(s8 *)((s32)&D_801588E8[0] + temp_s2);
    temp_s0 = temp_s4 + temp_v0;
    temp_v1 = 0;
    if (temp_s0 < 0) {
        goto mid;
    }
    if (!(temp_s0 < D_8011C30A)) {
        goto mid;
    }
    if (temp_s1 < 0) {
        goto mid;
    }
    temp_v1 = temp_s1 < D_8011C308;
mid:
    if (temp_v1 != 0) {
        if (func_800983DC(temp_s1, temp_s0) != 0) {
            goto set_s3;
        }
        if ((*(u8 *)func_800982F4(temp_s1, temp_s0) & 0x80) != 0) {
            goto set_s3;
        }
        temp_v0 = func_800985A4(temp_s1, temp_s0) & 4;
        __asm__ volatile(".set\tnoreorder\n\tbeqz %0,1b\n\taddiu $18,$18,1\n\t.set\treorder" : : "r"(temp_v0));
        goto set_s3;
    }
    goto inc;
set_s3:
    __asm__ volatile("" : "=r"(temp_s3) : "0"(temp_s3));
    temp_s3 = 1;
    goto end;
inc:
    temp_s2 += 1;
    goto loop_test;
end:
    return temp_s3;
}
