#include "common.h"
#include "m2c_macros.h"
void *memcpy();
u8 *func_8002BD88(u8 arg0);

void func_8002BFD4(u8 *arg0, u8 *arg1, u8 arg2, u8 arg3) {
    u8 *var_s2;
    u8 var_s1;
    u8 var_s0;
    u8 *temp_t0;
    u8 *var_a1;
    register s32 var_a2 __asm__("$6");
    s32 var_a0;
    register u8 *temp_a3 __asm__("$7");
    u8 temp_v1;

    var_s2 = arg1;
    var_s1 = arg2;
    var_s0 = arg3;
    temp_t0 = func_8002BD88(*arg0);
    var_a2 = 0;
    if (temp_t0 != 0) {
        var_a1 = var_s2;
        do {
            var_a0 = 7;
            do {
                temp_a3 = var_a1;
                var_a1 += 1;
                temp_v1 = ((*temp_t0 >> var_a0) & 1) ? var_s1 : var_s0;
                *temp_a3 = temp_v1;
            } while ((var_a0 -= 1) >= 0);
            temp_t0 += 1;
            var_a2 += 1;
        } while (var_a2 < 0xF);
    } else {
        var_a1 = var_s2;
        do {
            *var_a1 = var_s0;
            var_a2 += 1;
            var_a1 += 1;
        } while (var_a2 < 0x100);
    }
}
