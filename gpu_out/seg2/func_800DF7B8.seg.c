#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u16 D_8011A250;
extern s16 D_8011C308;
extern s32 D_8015950C;
extern s32 D_80159510;
extern s32 D_8015951C;
extern s32 D_80159520;
extern s32 D_80159524;
extern s32 D_80159528;

void func_800DF7B8(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    register s32 temp_a0 __asm__("$4");
    s32 var_a0;
    register s32 temp_sub __asm__("$2");
    register s32 temp_d10 __asm__("$3");
    register s32 temp_prod __asm__("$8");

    var_a0 = arg0 - D_8015951C;
    if (!(D_8011A250 & 0x8000) && (var_a0 < 0)) {
        var_a0 += D_8011C308;
    }
    var_a0 >>= 1;
    temp_sub = arg1 - D_80159520;
    temp_d10 = D_80159510;
    __asm__ volatile("mult %0,%1" : : "r"(temp_sub), "r"(temp_d10));
    temp_sub = D_80159528;
    __asm__ volatile("mflo %0" : "=r"(temp_prod));
    *arg3 = temp_prod + temp_sub;
    temp_sub = D_8015950C;
    __asm__ volatile("mult %0,%1" : : "r"(var_a0), "r"(temp_sub));
    temp_sub = D_80159524;
    __asm__ volatile("mflo %0" : "=r"(temp_prod));
    temp_a0 = temp_prod + temp_sub;
    *arg2 = temp_a0;
    if (arg1 & 1) {
        *arg2 = ((s32) D_8015950C >> 1) + temp_a0;
    }
}

