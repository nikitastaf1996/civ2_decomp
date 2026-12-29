#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8002D94C(u8 *, void *, u8 *, s32);         /* extern */

void func_8002C32C(void *arg0, void *arg1, u8 *arg2, s32 arg3, s32 arg4) {
    u16 var_a3;
    s32 var_v0;
    u8 *var_a2;
    u8 *var_s0;

    var_a2 = arg2;
    var_a3 = arg3;
    var_s0 = M2C_FIELD(arg1, u8 **, 0x10);
    M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg1, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 4);
    M2C_FIELD(arg1, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 5);
    M2C_FIELD(arg1, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 6);
    M2C_FIELD(arg1, u16 *, 8) = (u16) M2C_FIELD(arg0, u16 *, 8);
    M2C_FIELD(arg1, u16 *, 0xA) = (u16) M2C_FIELD(arg0, u16 *, 0xA);
    M2C_FIELD(arg1, u8 *, 0xC) = (u8) M2C_FIELD(arg0, u8 *, 0xC);
    if (*var_a2 != 0) {
loop_2:
        if (var_a3 > 0) {
            if (*var_a2 == 0xD) {
                *var_s0 = 0;
                var_a3 = 0;
            } else {
                *var_s0 = *var_a2;
                var_a2 += 1;
                var_s0 += 1;
            }
            var_a3 -= 1;
            if (*var_a2 != 0) {
                goto loop_2;
            }
        }
    }
    *var_s0 = 0;
    if (arg4 != 0) {
        var_v0 = arg4 - func_8002D94C(M2C_FIELD(arg1, u8 **, 0x10), arg1, var_a2, var_a3);
        if (var_v0 > 0) {
            do {
                *var_s0 = 0x20;
                var_v0 -= 1;
                var_s0 += 1;
            } while (var_v0 > 0);
        }
        *var_s0 = 0;
    }
}

