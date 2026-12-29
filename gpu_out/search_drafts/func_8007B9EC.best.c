#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800985C8(s16, s16, M2C_UNK, M2C_UNK);  /* extern */
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6CA;
extern M2C_UNK D_8010D6CC;
extern s16 D_8011C308;
extern s16 D_8011C30A;

void func_8007B9EC(s32 arg0) {
    s16 temp_a1_3;
    s16 temp_v1;
    s16 temp_v1_2;
    s16 temp_v1_3;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_v0;
    s32 var_a0_2_c1;

    temp_a1 = arg0 * 0x1A;
    temp_v1 = *(&D_8010D6CA + temp_a1);
    var_a0 = 0;
    if (temp_v1 >= 0) {
        *(&D_8010D6CC + (temp_v1 * 0x1A)) = *(&D_8010D6CC + temp_a1);
        var_a0 = 1;
    }
    temp_v1_2 = *(&D_8010D6CC + temp_a1_2);
    temp_a1_2 = arg0 * 0x1A;
    if (temp_v1_2 >= 0) {
        *(&D_8010D6CA + (temp_v1_2 * 0x1A)) = *(&D_8010D6CA + temp_a1_2);
        var_a0 = 1;
    }
    var_v0 = arg0 * 2;
    if (var_a0 == 0) {
        temp_v0 = arg0 * 0x1A;
        temp_a1_3 = *(&D_8010D6B4 + temp_v0);
        temp_v1_3 = *(&D_8010D6B6 + temp_v0);
        var_a0_2 = 0;
        if ((temp_v1_3 >= 0) && (temp_v1_3 < D_8011C30A) && (temp_a1_3 >= 0)) {
    var_a0_2_c1 = var_a0_2;
            var_a0_2 = temp_a1_3 < D_8011C308;
        }
        if (var_a0_2_c1 != 0) {
            temp_v0_2 = arg0 * 0x1A;
            func_800985C8(*(&D_8010D6B4 + temp_v0_2), *(&D_8010D6B6 + temp_v0_2), 1, 0);
        }
        var_v0 = arg0 * 2;
    }
    temp_v0_3 = (((var_v0 + arg0) * 4) + arg0) * 2;
    *(&D_8010D6B4 + temp_v0_3) = -1;
    *(&D_8010D6B6 + temp_v0_3) = -1;
}

