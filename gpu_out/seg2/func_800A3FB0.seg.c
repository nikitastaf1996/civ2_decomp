#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s8 D_8010C2AA;
extern s32 D_80158AA4;

void func_800A3FB0(s32 arg0) {
    s32 var_s0;
    s8 *temp_s1;
    s8 *var_v1;

    if (D_80158AA4 < 0x5E) {
        var_s0 = 0;
        temp_s1 = (arg0 * 0x10) + &D_8010C2AA;
        while (var_s0 < 2) {
            var_v1 = temp_s1 + var_s0;
            if (*var_v1 > 0) {
                D_80158AA4 += 1;
                func_800A3FB0(*var_v1);
            }
            var_s0 += 1;
        }
    }
}

