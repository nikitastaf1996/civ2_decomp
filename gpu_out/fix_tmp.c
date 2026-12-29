#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void *func_80094BD4(void *, s32);                   /* extern */
void *func_800A2364();                              /* extern */
M2C_UNK func_800A25A0(void *);                      /* extern */
M2C_UNK func_800E1E94(void *, s32);                 /* extern */
s32 func_800E1EB4(s32);                             /* extern */

void *func_800A26F8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0_2;
    u16 var_a1;
    void *temp_v0;
    void *temp_v0_3;
    void *var_s1;
    void *var_v1;

    var_s1 = NULL;
    temp_v0 = func_800A2364();
    if (temp_v0 != NULL) {
        var_s1 = func_80094BD4(arg0, 0x1C);
        if (M2C_FIELD(temp_v0, void **, 0x18) == NULL) {
            M2C_FIELD(temp_v0, void **, 0x18) = var_s1;
            M2C_FIELD(var_s1, void **, 0x14) = NULL;
        } else {
            var_v1 = M2C_FIELD(temp_v0, void **, 0x18);
            if (M2C_FIELD(var_v1, s32 *, 0x10) != 0) {
                do {
                    var_v1 = M2C_FIELD(var_v1, void **, 0x10);
                } while (M2C_FIELD(var_v1, s32 *, 0x10) != 0);
            }
            M2C_FIELD(var_v1, void **, 0x10) = var_s1;
            M2C_FIELD(var_s1, void **, 0x14) = var_v1;
        }
        M2C_FIELD(var_s1, s32 *, 0x18) = 0;
        M2C_FIELD(var_s1, s32 *, 0x10) = 0;
        M2C_FIELD(var_s1, s32 *, 8) = 0;
        M2C_FIELD(var_s1, s32 *, 4) = arg2;
        M2C_FIELD(var_s1, s32 *, 0xC) = 0;
        if (arg3 != 0) {
            temp_v0_2 = func_800E1EB4(arg3);
            var_a1 = arg4;
            if (arg4 < temp_v0_2) {
                var_a1 = temp_v0_2;
            }
            temp_v0_3 = func_80094BD4(arg0, (var_a1 + 1) & 0xFFFF);
            M2C_FIELD(var_s1, void **, 0) = temp_v0_3;
            func_800E1E94(temp_v0_3, arg3);
            func_800A25A0(M2C_FIELD(var_s1, void **, 0));
        } else {
            M2C_FIELD(var_s1, void **, 0) = NULL;
        }
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) & 0xFFFF7FFF);
    }
    return var_s1;
}

