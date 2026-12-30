#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void *func_800A2364();                              /* extern */

s32 func_800A250C(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 var_s0;
    s32 var_s1;
    void *temp_v0;
    void *var_v1;

    var_s1 = -1;
    var_s0 = 1;
    temp_v0 = func_800A2364();
    if (temp_v0 != NULL) {
        var_v1 = M2C_FIELD(temp_v0, void **, 0x18);
        if (var_v1 != NULL) {
loop_2:
            if (!(M2C_FIELD(var_v1, s32 *, 8) & 2)) {
                if (var_s0 == arg2) {
                    var_s1 = M2C_FIELD(var_v1, s32 *, 4);
                    goto block_9;
                }
                var_s0 += 1;
            }
            var_v1 = M2C_FIELD(var_v1, void **, 0x10);
            if (var_v1 != NULL) {
                goto loop_2;
            }
        }
    }
block_9:
    return var_s1;
}

