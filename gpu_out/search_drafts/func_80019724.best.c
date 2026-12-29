#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800FA798(s32, s32, s32, s16);              /* extern */
extern M2C_UNK D_8010D6C1;
extern void *D_80158864;

void func_80019724(s32 arg0) {
    s16 temp_a0;
    s16 var_v1;
    s32 temp_a0_2;
    s32 temp_a2;
    s32 temp_s0;
    s32 var_a1;
    s32 var_v0;
    s8 temp_v0;
    s8 temp_v0_2;
    s8 var_v1_2;
    s32 var_v0_c1;

    *(&D_8010D6C1 + (arg0 * 0x1A)) = -1;
    temp_a0 = (u8)(func_800FA798() % 3);
    temp_a2 = arg0 * 0x1A;
    var_a1 = 0;
    var_v1 = temp_a0;
loop_1:
    temp_a0_2 = var_v1 % 3;
    temp_v0 = M2C_FIELD((D_80158864 + temp_a0_2), s8 *, 0x3F);
    if (temp_v0 >= 0) {
        *(&D_8010D6C1 + temp_a2) = temp_v0;
        var_v0 = arg0 * 2;
    } else {
        var_a1 += 1;
        var_v1 = var_a1 + temp_a0;
        if (var_a1 >= 3) {
            var_v0 = arg0 * 2;
    var_v0_c1 = var_v0;
        } else {
            goto loop_1;
        }
    }
    temp_s0 = (((var_v0_c1 + arg0) * 4) + arg0) * 2;
    if (*(&D_8010D6C1 + temp_s0) < 0) {
        temp_v0_2 = M2C_FIELD((D_80158864 + (s16) (func_800FA798(temp_a0_2, var_a1, temp_a2, temp_a0) % 3)), s8 *, 0x3F);
        var_v1_2 = temp_v0_2;
        if (temp_v0_2 <= 0) {
            var_v1_2 = ~var_v1_2 + 1;
        }
        *(&D_8010D6C1 + temp_s0) = var_v1_2;
    }
    M2C_FIELD(D_80158864, s32 *, 4) = (s32) (M2C_FIELD(D_80158864, s32 *, 4) | 0x1000);
}

