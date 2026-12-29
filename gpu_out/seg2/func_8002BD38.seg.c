#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 *D_80055288;

s32 func_8002BD38(u8 arg0) {
    register u8 *var_v1 __asm__("$3");
    register s32 var_a2 __asm__("$6");
    register s32 var_a3 __asm__("$7");
    register s32 var_a1 __asm__("$5");
    s32 var_v0;

    var_a2 = 0;
    var_a3 = -1;
    var_a1 = 1;
    var_v1 = D_80055288;
    do {
        var_v0 = *var_v1;
        if (var_v0 == arg0) {
            var_a3 = var_a2;
            var_a1 = 0;
        }
        if (var_v0 == 0) {
            var_a1 = 0;
            var_a3 = -1;
        }
        var_v1 += 1;
        var_a2 += 1;
    } while (var_a1 != 0);
    return var_a3;
}
