#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void *func_800CEA98(s16, M2C_UNK *, s32, u8);       /* extern */
extern M2C_UNK D_80116AD4;
extern M2C_UNK D_80116AE4;
extern M2C_UNK D_80116F0A;
extern M2C_UNK D_80117698;
extern M2C_UNK D_801176A7;
extern s32 D_8011A688;

void *func_80095094(s32 arg0, M2C_UNK *arg1, u8 arg3) {
    M2C_UNK *var_a1;
    s16 temp_v0;
    register u8 temp_v0_2 __asm__("$24");
    register u8 var_a0 __asm__("$21");
    u8 var_a3;

    var_a1 = arg1;
    var_a3 = arg3;
    if (arg0 <= 0) {
        var_a0 = D_8011A688;
        goto block_4;
    }
    temp_v0 = arg0 * 0x578;
    var_a3 = *(&D_801176A7 + temp_v0);
    temp_v0_2 = *(&D_80117698 + temp_v0) * 0x30;
    var_a1 = &D_80116AE4;
    var_a0 = (s32) *((*(&D_80116AD4 + temp_v0_2) * 2) + ((var_a3 * 4) + (temp_v0_2 + &D_80116AE4)));
    if (var_a0 < 0) {
        return (arg0 * 0xF2) + &D_80116F0A + (var_a3 * 0x18);
    }
block_4:
    return func_800CEA98((s16) var_a0, var_a1, arg0, var_a3);
}

