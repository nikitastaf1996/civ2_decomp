#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800A83F0(M2C_UNK *, M2C_UNK);              /* extern */
s32 func_800A86B8();                                /* extern */
s32 func_800CEA98(s32);                             /* extern */
extern s8 D_801208E0;
extern M2C_UNK D_80120C8C;
extern M2C_UNK D_80158F4C;

void func_800B12C0(void) {
    s32 temp_s0;
    s32 temp_v0;
    s8 *temp_v1;
    s32 var_s1;
    s32 var_s2;
    s8 *var_s3;

    if (func_800A83F0(&D_80158F4C, 0x60) == 0) {
        var_s1 = 0;
        var_s3 = (s8 *) &D_80120C8C;
        var_s2 = (s32) &D_801208E0;
        do {
            temp_s0 = var_s1 * 4;
            temp_v0 = func_800A86B8();
            temp_v1 = (s8 *) (temp_s0 + (s32) var_s3);
            *(s32 *) temp_v1 = temp_v0;
            *(s32 *) (temp_s0 + var_s2) = func_800CEA98(temp_v0);
            var_s1 += 1;
        } while (var_s1 < 3);
    }
}

