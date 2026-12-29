#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern M2C_UNK D_8010C2AA;
extern s32 D_80158AA4;

void func_800A3FB0(s8 arg0) {
    s32 var_s0;
    register s8 *temp_s1 __asm__("$17");
    s8 *var_v1;

    var_s0 = 0;
    if (D_80158AA4 < 0x5E) {
        temp_s1 = (arg0 * 0x10) + &D_8010C2AA;
        var_v1 = temp_s1;
        do {
            if (*var_v1 > 0) {
                D_80158AA4 += 1;
                func_800A3FB0(*var_v1);
            }
            var_s0 += 1;
            var_v1 = temp_s1 + var_s0;
        } while (var_s0 < 2);
    }
}

