#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800F82A4(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_800F8D10(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800FB59C(void *, void *, M2C_UNK, s32); /* extern */
extern M2C_UNK D_8001101C;
extern M2C_UNK D_8001101E;
extern M2C_UNK D_80011020;
extern M2C_UNK D_80011022;

void func_80091048(void *arg0, s32 arg1, s32 arg2) {
    s32 var_a0;
    s32 var_a0_3;
    s32 var_a3;
    u16 temp_v0;
    u16 temp_v0_2;
    void *var_a0_2;
    void *var_a1;
    s32 var_a0_c1;

    if (arg1 >= 0) {
        if (((s16) *(&D_8001101E + (arg2 * 8)) / 2) < 0x15E) {
            var_a0 = arg1 * 8;
            if (M2C_FIELD(arg0, s32 *, 0x1BC) == 0) {
                func_800F82A4(arg0 + 0x1CC, 0, 0);
                func_800F8D10(arg0 + 0x1A0, 0x131, -2, 0xEC);
                var_a0 = arg1 * 8;
    var_a0_c1 = var_a0;
            }
            temp_v0 = *(&D_8001101C + (arg2 * 8));
            var_a3 = (s16) temp_v0 + ((u32) (temp_v0 << 0x10) >> 0x1F);
            var_a0_2 = arg0 + (((((var_a0_c1 + arg1) * 4) + arg1) * 4) + 0x1FC);
            var_a1 = arg0 + 0x1A0;
        } else {
            var_a0_3 = arg1 * 8;
            if (M2C_FIELD(arg0, s32 *, 0x1E8) == 0) {
                func_800F82A4(arg0 + 0x1A0, 0, 0);
                func_800F8D10(arg0 + 0x1CC, 0x132, 0xA, 0xEC);
                var_a0_3 = arg1 * 8;
            }
            temp_v0_2 = *(&D_8001101C + (arg2 * 8));
            var_a3 = (s16) temp_v0_2 + ((u32) (temp_v0_2 << 0x10) >> 0x1F);
            var_a0_2 = arg0 + (((((var_a0_3 + arg1) * 4) + arg1) * 4) + 0x1FC);
            var_a1 = arg0 + 0x1CC;
        }
        func_800FB59C(var_a0_2, var_a1, 9, var_a3 >> 1);
        M2C_FIELD(((arg1 * 4) + arg0), void **, 0x24AC) = (void *) (arg0 + ((arg1 * 0x94) + 0x1FC));
    }
}

