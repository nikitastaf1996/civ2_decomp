#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void *func_800A2364();                              /* extern */

s32 func_800A250C(s32 arg2) {
    s32 var_s0;
    void *temp_v0;
    void *var_v1;

    var_s0 = 1;
    temp_v0 = (s8)(func_800A2364());
    if (temp_v0 != NULL) {
        var_v1 = M2C_FIELD(temp_v0, void **, 0x18);
        if (var_v1 != NULL) {
loop_2:
            if (!(M2C_FIELD(var_v1, s32 *, 8) & 2)) {
                var_s0 += 1;
                if (var_s0 == arg2) {
                    return M2C_FIELD(var_v1, s32 *, 4);
                }
            }
            var_v1 = M2C_FIELD(var_v1, void **, 0x10);
            if (var_v1 == NULL) {
                goto block_6;
            }
            goto loop_2;
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return -1;
    }
block_6:
    return -1;
}

