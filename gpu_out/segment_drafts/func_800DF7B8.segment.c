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
    u16 temp_a0;
    s32 var_a0;

    var_a0 = arg0 - D_8015951C;
    if (!(D_8011A250 & 0x8000) && (var_a0 < 0)) {
        var_a0 += D_8011C308;
    }
    *arg3 = ((arg1 - D_80159520) * D_80159510) + D_80159528;
    temp_a0 = ((var_a0 >> 1) * D_8015950C) + D_80159524;
    *arg2 = temp_a0;
    if (arg1 & 1) {
        *arg2 = ((s32) D_8015950C >> 1) + temp_a0;
    }
}

