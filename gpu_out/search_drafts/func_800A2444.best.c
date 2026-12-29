#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void *func_800A2444(void *arg0, s32 arg1) {
    void *var_a0;
    void *var_a2;
    void *var_v1;
    void * var_a2_c1;

    var_a0 = M2C_FIELD(arg0, void **, 0x18);
    var_a2 = NULL;
    if (var_a0 != NULL) {
loop_1:
        if (M2C_FIELD(var_a0, s32 *, 4) == arg1) {
            var_a2 = (s32)(var_a0);
    var_a2_c1 = var_a2;
        } else {
            var_v1 = M2C_FIELD(var_a0, void **, 0x18);
            if (var_v1 != NULL) {
loop_5:
                if (M2C_FIELD(var_v1, s32 *, 4) != arg1) {
                    var_v1 = M2C_FIELD(var_v1, void **, 0x10);
                    if (var_v1 != NULL) {
                        goto loop_5;
                    }
                } else {
                    var_a2_c1 = var_v1;
                }
            }
            var_a0 = M2C_FIELD(var_a0, void **, 0x10);
            if (var_a0 != NULL) {
                goto loop_1;
            }
        }
    }
    return var_a2;
}

