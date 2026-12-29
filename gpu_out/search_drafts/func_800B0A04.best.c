#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern M2C_UNK D_80117A88;
extern M2C_UNK D_80117A8A;
extern M2C_UNK D_80117A8C;
extern M2C_UNK D_80117A8D;

s8 func_800B0A04(s32 arg0, s32 arg1, s32 arg2, s8 arg3) {
    s32 temp_v1;
    s32 var_t0;
    s32 var_v0;
    s8 temp_v0;
    s32 temp_v0_2;
    s8 var_t1;

    var_t1 = 0;
    var_t0 = 0;
    do {
        temp_v1 = (var_t0 * 6) + (arg0 * 0x578);
        if ((*(&D_80117A88 + temp_v1) == arg1) && (*(&D_80117A8A + temp_v1) == arg2) && (*(&D_80117A8C + temp_v1) == arg3)) {
            temp_v0 = *(&D_80117A8D + temp_v1);
            var_v0 = temp_v0 < var_t1;
            if (temp_v0 <= 0) {
                var_v0 = (~*((u8 *)&D_80117A8D + ((var_t0 * 6) + (arg0 * 0x578))) + 1) < var_t1;
            }
            if ((var_v0 ^ 1) != 0) {
                temp_v0_2 = *(&D_80117A8D + ((var_t0 * 6) + (arg0 * 0x578)));
                var_t1 = temp_v0_2;
                if (temp_v0_2 <= 0) {
                    var_t1 = ~*(&D_80117A8D + ((var_t0 * 6) + (arg0 * 0x578))) + 1;
                }
            }
        }
        var_t0 += 1;
    } while (var_t0 < 0x30);
    return var_t1;
}

