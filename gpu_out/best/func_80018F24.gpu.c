#include "common.h"
#include "m2c_macros.h"
void *memcpy();
u16 *func_80018EF4();                               /* extern */

void func_80018F24(s8 *arg1, s32 arg2, s8 arg3) {
    register s32 var_a0 __asm__("$24");
    s8 var_v1;
    s32 var_v1_2;
    s8 *temp_a2;
    s8 *temp_a2_2;
    s8 *var_a1;
    s8 *var_a1_2;
    u16 var_v0;
    register s8 var_v0_2 __asm__("$19");
    u16 *var_a3;

    var_a3 = func_80018EF4();
    var_a0 = 0;
    if (var_a3 != (u16 *)-1) {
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
            var_v1_2 = 0xF;
loop_8:
            temp_a2_2 = var_a1;
            var_a1 += 1;
            if (((s32) *var_a3 >> var_v1_2) & 1) {
                var_v0_2 = arg2 + var_a0;
            } else {
                var_v0_2 = arg3;
            }
            *temp_a2_2 = var_v0_2;
            var_v1_2 -= 1;
            if (var_v1_2 >= 8) {
                goto loop_8;
            }
            var_a0 += 1;
            var_a3 += 2;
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

