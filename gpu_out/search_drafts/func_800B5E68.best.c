#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800B31E8(void *, s32);                     /* extern */
s32 func_800CEBD4(s32, M2C_UNK, s32, s32);          /* extern */

s32 func_800B5E68(void *arg0, u32 arg1, u32 arg2) {
    s8 temp_lo;
    register s32 var_v0 __asm__("$19");
    register M2C_UNK var_s1 __asm__("$17");
    register M2C_UNK var_s2 __asm__("$18");
    M2C_UNK var_s0;
    s32 var_v0_c1;
    var_s0 = (u32)(arg0);
    var_s1 = arg1;
    var_s2 = (u32)(arg2);

    if ((M2C_FIELD(var_s0, s32 *, 0x1C8) == 0) || ((var_v0 = -3, ((var_s1 < M2C_FIELD(var_s0, s16 *, 0x124)) == 0)) && (var_v0 = -4, ((var_s1 < M2C_FIELD(var_s0, s16 *, 0x128)) != 0)))) {
        var_v0 = (s32)(-1);
        if (var_s2 >= M2C_FIELD(var_s0, s16 *, 0x126)) {
            var_v0 = (s32)(-2);
            if (var_s2 < M2C_FIELD(var_s0, s16 *, 0x12A)) {
                var_v0 = (u32)(-3);
                if (var_s1 >= M2C_FIELD(var_s0, s16 *, 0x124)) {
                    var_v0 = (u32)(-4);
                    if (var_s1 < M2C_FIELD(var_s0, s16 *, 0x128)) {
    var_v0_c1 = var_v0;
                        temp_lo = (u32)(((s32) (var_s1 - M2C_FIELD(var_s0, s16 *, 0x124)) / (s32) M2C_FIELD(var_s0, s32 *, 0x14C)) * M2C_FIELD(var_s0, s32 *, 0x44));
                        var_v0 = func_800CEBD4(func_800B31E8(var_s0, M2C_FIELD(var_s0, s32 *, 0x160)) + ((s32) (var_s2 - M2C_FIELD(var_s0, s16 *, 0x126)) / (s32) M2C_FIELD(var_s0, s32 *, 0x150)) + temp_lo, 0, M2C_FIELD(var_s0, s32 *, 0x1C) - 1, temp_lo);
                    }
                }
            }
        }
    }
    return var_v0_c1;
}

