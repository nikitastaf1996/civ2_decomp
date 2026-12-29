#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 __builtin_new(M2C_UNK);                         /* extern */
s32 func_800A8D24(s32, s16);                        /* extern */
M2C_UNK func_800A8F94(s32, M2C_UNK);                /* extern */
M2C_UNK func_800A9140(s32);                         /* extern */
M2C_UNK func_800FA660(s16, s32);                    /* extern */
M2C_UNK func_800FA6A0();                            /* extern */
extern M2C_UNK D_80117A67;
extern M2C_UNK D_80117A6F;
extern s16 D_801592E4;

void func_800A8904(s16 arg0) {
    s16 temp_v0;
    s16 var_a0;
    s32 temp_v0_2;
    s32 var_a1;
    s32 var_v0;
    s32 var_v0_2;

    var_a1 = 0;
    var_a0 = 0;
    var_v0 = 0 << 0x10;
    do {
        temp_v0 = var_a0 + 1;
        if ((u8) *((arg0 * 0x578) + &D_80117A67 + (var_v0 >> 0x10)) < 4U) {
            var_a1 = 1;
        }
        var_a0 = temp_v0;
        var_v0 = var_a0 << 0x10;
    } while (temp_v0 < 7);
    var_v0_2 = var_a1;
    if (~*((u8 *)&D_80117A6F + (arg0 * 0x578)) & 0x7F) {
        var_a1 = 1;
        var_v0_2 = 1;
    }
    if (var_v0_2 != 0) {
        func_800FA660(var_a0, var_a1);
        D_801592E4 = 0x80;
        temp_v0_2 = func_800A8D24(__builtin_new(0x10C8), arg0);
        func_800A9140(temp_v0_2);
        if (temp_v0_2 != 0) {
            func_800A8F94(temp_v0_2, 3);
        }
        func_800FA6A0();
    }
}

