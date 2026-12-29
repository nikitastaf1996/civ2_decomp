#include "common.h"
#include "m2c_macros.h"
void *memcpy();

void *func_800A2444(void *arg0, s32 arg1) {
    void *var_a0;
    void *var_a2;
    void *var_v1;

    var_a0 = M2C_FIELD(arg0, void **, 0x18);
    var_a2 = NULL;
    while (var_a0 != NULL) {
        if (M2C_FIELD(var_a0, s32 *, 4) == arg1) {
            var_a2 = var_a0;
            break;
        }
        var_v1 = M2C_FIELD(var_a0, void **, 0x18);
        while (var_v1 != NULL) {
            if (M2C_FIELD(var_v1, s32 *, 4) == arg1) {
                var_a2 = var_v1;
                break;
            }
            var_v1 = M2C_FIELD(var_v1, void **, 0x10);
        }
        var_a0 = M2C_FIELD(var_a0, void **, 0x10);
    }
    return var_a2;
}
