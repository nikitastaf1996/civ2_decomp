#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_800948AC(u8 *arg0) {
    s8 var_v0;
    u8 *var_a0;
    register u8 *var_a2 __asm__("$17");
    register u8 temp_v0 __asm__("$17");
    u8 var_a1;

    var_a0 = arg0;
    var_a2 = NULL;
    temp_v0 = *var_a0;
    var_a1 = temp_v0;
    var_v0 = (s8) temp_v0;
loop_4:
    if ((var_v0 != 0) & (var_v0 != 0x3B)) {
        if (((s8) var_a1 != 0x20) & ((s8) var_a1 != 9)) {
            var_a2 = var_a0;
        }
        var_a0 += 1;
        var_a1 = *var_a0;
        var_v0 = (s8) *var_a0;
        goto loop_4;
    }
    if (var_a2 != NULL) {
        M2C_FIELD(var_a2, s8 *, 1) = 0;
    }
}

