#include "common.h"
#include "m2c_macros.h"
void *memcpy();
u8 *func_8002BD88(u8);                              /* extern */

void func_8002C08C(u8 *arg0, s8 *arg1, s32 arg2, s8 arg3) {
    u8 var_a0;
    s32 var_v1;
    s8 *temp_a2;
    s8 *var_a1;
    s8 *var_a1_2;
    s8 var_v0;
    u8 *var_a3;

    var_a3 = func_8002BD88(*arg0);
    var_a0 = 0;
    if (var_a3 != NULL) {
        var_a1 = arg1;
        do {
            var_v1 = 7;
loop_3:
            temp_a2 = var_a1;
            var_a1 += 1;
            if (((s32) *var_a3 >> var_v1) & 1) {
                var_v0 = arg2 + var_a0;
            } else {
                var_v0 = arg3;
            }
            var_v1 -= 1;
            *temp_a2 = var_v0;
            if (var_v1 >= 0) {
                goto loop_3;
            }
            var_a0 += 1;
            var_a3 += 1;
        } while (var_a0 < 0xF);
        return;
    }
    var_a1_2 = arg1;
    do {
        *var_a1_2 = arg3;
        var_a0 += 1;
        var_a1_2 += 1;
    } while (var_a0 < 0x100);
}

