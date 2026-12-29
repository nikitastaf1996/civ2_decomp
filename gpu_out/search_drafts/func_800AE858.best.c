#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800F5718(s32);                         /* extern */
M2C_UNK func_800F5A24(s32);                         /* extern */
M2C_UNK func_80104A38(s16);                         /* extern */
extern M2C_UNK D_801208B8;
extern M2C_UNK D_801208D8;
extern M2C_UNK D_801208DC;
extern s32 D_801584EC;
extern s32 D_80158E5C;
extern s32 D_80158E60;
extern s32 D_80158ED0;
extern s16 D_801592E4;

void func_800AE858(void) {
    s16 temp_a0_3;
    s16 var_s0;
    s32 temp_a0;
    u8 temp_a0_2;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v0_c1;

    var_s0 = 0x20;
    D_801584EC = 0xA;
loop_1:
    if (D_80158E60 < 0x1F40) {
block_3:
        var_v0 = temp_v1;
        temp_v1 = D_80158E5C + 0x80;
        if (temp_v1 < 0) {
            var_v0 = D_80158E5C + 0x107F;
    var_v0_c1 = var_v0;
        }
        temp_a0 = temp_v1 - ((var_v0_c1 >> 0xC) << 0xC);
        D_80158E5C = temp_a0;
        D_80158E60 += 0x190;
        temp_v1_2 = temp_a0 + 0x400;
        var_v0_2 = temp_v1_2;
        if (temp_v1_2 < 0) {
            var_v0_2 = temp_a0 + 0x13FF;
        }
        temp_a0_2 = temp_v1_2 - ((var_v0_2 >> 0xC) << 0xC);
        if (temp_a0_2 < 0x800) {
            var_v0_3 = temp_a0_2;
            if (temp_a0_2 < 0) {
                var_v0_3 = temp_a0_2 + 0xF;
            }
            goto block_12;
        }
        temp_v0 = temp_a0_2 - 0x800;
        var_v0_4 = temp_v0 >> 4;
        if (temp_v0 < 0) {
            var_v0_3 = temp_a0_2 - 0x7F1;
block_12:
            var_v0_4 = var_v0_3 >> 4;
        }
        temp_a0_3 = var_v0_4 + 0x40;
        var_v1 = 0;
        do {
            (u8)(*((var_v1 * 2) + &D_801208B8)) = temp_a0_3;
            var_v1 += 1;
        } while (var_v1 < 0x10);
        temp_v1_3 = temp_a0_3 * 0xFF;
        var_v0_5 = temp_v1_3;
        if (temp_v1_3 < 0) {
            var_v0_5 = temp_v1_3 + 0x7F;
        }
        var_v1_2 = var_v0_5 >> 7;
        if (var_v1_2 >= 0x100) {
            var_v1_2 = 0xFF;
        } else if (var_v1_2 < 0x40) {
            var_v1_2 = 0x40;
        }
        M2C_FIELD(&D_801208D8, s16 *, 0) = (s16) var_v1_2;
        M2C_FIELD(&D_801208D8, s16 *, 2) = (s16) var_v1_2;
        var_v1_3 = temp_a0_3 >> 3;
        if (temp_a0_3 < 0) {
            var_v1_3 = (s32) (temp_a0_3 + 7) >> 3;
        }
        if (var_v1_3 >= 0x100) {
            var_v1_3 = 0xFF;
        } else if (var_v1_3 < 0x40) {
            var_v1_3 = 0x40;
        }
        M2C_FIELD(&D_801208DC, s16 *, 0) = (s16) var_v1_3;
        M2C_FIELD(&D_801208DC, s16 *, 2) = (s16) var_v1_3;
        if (var_s0 < 0x80) {
            var_s0 += 8;
        }
        D_801592E4 = var_s0;
        func_80104A38(temp_a0_3);
        goto loop_1;
    }
    if (D_80158E5C != 0xC00) {
        goto block_3;
    }
    func_800F5A24(D_80158ED0);
    func_800F5718(D_80158ED0);
}

