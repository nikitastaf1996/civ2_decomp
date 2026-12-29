#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80085090(s32, s16 *, s32, s32);        /* extern */
s32 func_800B31E8(void *, s32);                     /* extern */
s32 func_800B322C(void *, s32);                     /* extern */
M2C_UNK func_800B4090(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_801045F4(s32);                         /* extern */
M2C_UNK func_80104794(s32);                         /* extern */

void func_800B42B4(void *arg0) {
    s16 sp10;
    u16 sp12;
    s16 sp14;
    s16 sp16;
    M2C_UNK var_a2;
    s16 temp_v1;
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_s1;
    s8 temp_v0;
    s32 temp_v0_2;
    s32 var_a1;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_v0;
    u16 temp_v0_3;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        sp10 = M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 0x124));
        sp14 = M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 0x128));
        if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
            temp_v0 = func_800B31E8(arg0, M2C_FIELD(arg0, s32 *, 0x160));
            if (M2C_FIELD(arg0, s32 *, 0x220) == temp_v0) {
                if (M2C_FIELD(arg0, s32 *, 0x190) != 0) {
                    goto block_6;
                }
            } else {
                func_80104794(M2C_FIELD(arg0, s32 *, 0x224));
                M2C_FIELD(arg0, s32 *, 0x224) = 0;
block_6:
                var_s1 = 0;
                if (M2C_FIELD(arg0, s32 *, 0x1C) > 0) {
                    var_v0 = temp_v0 > 0;
                    do {
                        if ((var_v0 == 0) && (var_s1 < (temp_v0 + (M2C_FIELD(arg0, s32 *, 0x44) * M2C_FIELD(arg0, s32 *, 0x2C))))) {
                            if (M2C_FIELD(arg0, s32 *, 0x220) != temp_v0) {
                                var_a1 = func_800B322C(arg0, var_s1);
                                var_a2 = 0;
                            } else {
                                var_a1 = func_800B322C(arg0, var_s1);
                                var_a2 = 2;
                            }
                            func_800B4090(arg0, var_a1, var_a2);
                            sp12 += M2C_FIELD(arg0, u16 *, 0x150);
                        }
                        var_s1 += 1;
                        var_v0 = var_s1 < temp_v0;
                    } while (var_s1 < M2C_FIELD(arg0, s32 *, 0x1C));
                }
                M2C_FIELD(arg0, s32 *, 0x220) = temp_v0;
            }
            var_s1_2 = 0;
            func_801045F4(M2C_FIELD(arg0, s32 *, 0x224));
            if (M2C_FIELD(arg0, s32 *, 0x1C) > 0) {
loop_17:
                if (func_800B322C(arg0, var_s1_2) != M2C_FIELD(arg0, s32 *, 0x168)) {
                    var_s1_2 += 1;
                    if (var_s1_2 < M2C_FIELD(arg0, s32 *, 0x1C)) {
                        goto loop_17;
                    }
                }
            }
            temp_s1 = var_s1_2 - func_800B31E8(arg0, M2C_FIELD(arg0, s32 *, 0x160));
            temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x44);
            temp_a2 = M2C_FIELD(arg0, s32 *, 0x14C);
            temp_v1 = ((temp_s1 / temp_v0_2) * temp_a2) + M2C_FIELD(arg0, s32 *, 0x144);
            temp_a0 = (s32) M2C_FIELD(arg0, u16 *, 0x150);
            temp_v0_3 = ((temp_s1 % temp_v0_2) * temp_a0) + M2C_FIELD(arg0, s32 *, 0x148);
            sp10 = temp_v1;
            sp12 = temp_v0_3;
            sp14 = temp_v1 + temp_a2;
            sp16 = temp_v0_3 + temp_a0;
            func_80085090(M2C_FIELD(arg0, s32 *, 0), &sp10, M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x60));
        }
    }
}

