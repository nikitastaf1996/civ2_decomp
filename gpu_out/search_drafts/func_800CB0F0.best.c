#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800CB0F0(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    s32 var_t0;
    u32 var_t1;
    u16 var_v0;
    register void *temp_v1 __asm__("$22");

    var_t1 = -1;
    var_t0 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC80) > 0) {
        var_v0 = 0 * 0x10;
loop_2:
        temp_v1 = arg0 + var_v0;
        if ((arg1 < M2C_FIELD(temp_v1, s16 *, 0)) || (arg1 >= M2C_FIELD(temp_v1, s16 *, 4)) || (arg2 < M2C_FIELD(temp_v1, s16 *, 2)) || (arg2 >= M2C_FIELD(temp_v1, s16 *, 6))) {
            var_t0 += 1;
            var_v0 = var_t0 * 0x10;
            if (var_t0 < M2C_FIELD(arg0, s32 *, 0xC80)) {
                goto loop_2;
            }
        } else {
            var_t1 = var_t0;
        }
    }
    if (var_t1 < 0) {
        return var_t1;
    }
    if (arg3 != NULL) {
        *arg3 = M2C_FIELD((arg0 + (var_t1 * 0x10)), s32 *, 0xC);
    }
    if (arg4 != NULL) {
        *arg4 = M2C_FIELD((arg0 + (var_t1 * 0x10)), s32 *, 8);
    }
    return var_t1;
}

