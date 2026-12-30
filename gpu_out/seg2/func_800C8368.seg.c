#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_800C8368(s32 arg0, s32 arg1, s32 arg2) {
    register s32 temp_a0_2 __asm__("$4");
    register s32 temp_a3 __asm__("$7");
    s32 temp_t0;
    register s32 temp_v1 __asm__("$3");
    void *temp_v0;
    register s32 var_t1 __asm__("$9");
    register s32 var_t2 __asm__("$10");
    register s32 temp_t3 __asm__("$11");

    temp_t3 = arg0 - 1;
    do {
        var_t1 = 0;
        var_t2 = 0;
loop_2:
        temp_t0 = var_t2 * 4;
        if (var_t2 < temp_t3) {
            temp_a3 = M2C_FIELD(temp_t0 + arg2, s32 *, 0);
            temp_v1 = M2C_FIELD(temp_t0 + arg2, s32 *, 4);
            if (temp_v1 < temp_a3) {
                M2C_FIELD(temp_t0 + arg2, s32 *, 0) = temp_v1;
                M2C_FIELD(temp_t0 + arg2, s32 *, 4) = temp_a3;
                temp_v0 = temp_t0 + arg1;
                temp_a0_2 = M2C_FIELD(temp_v0, s32 *, 0);
                temp_v1 = M2C_FIELD(temp_v0, s32 *, 4);
                M2C_FIELD(temp_v0, s32 *, 0) = temp_v1;
                M2C_FIELD(temp_v0, s32 *, 4) = temp_a0_2;
                var_t1 = 1;
            }
            var_t2 += 1;
            if (var_t1 == 0) {
                goto loop_2;
            }
        }
    } while (var_t1 != 0);
}
