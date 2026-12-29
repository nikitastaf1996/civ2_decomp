#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s16 func_800B31E8(void *, s32);                     /* extern */
s32 func_800B322C(void *, s32);                     /* extern */
s16 func_800B3268(void *, s32);                     /* extern */
s32 func_800B4560(void *, s32, s16, s32);           /* extern */
s32 func_800CEBD4(s16, M2C_UNK, s32);               /* extern */

void func_800B45B8(void *arg0, s32 arg1, s32 arg2) {
    register s16 temp_v0 __asm__("$16");
    register s16 var_s0 __asm__("$18");
    s32 var_a3;
    register s32 var_s2 __asm__("$18");

    var_s2 = 0;
    if ((arg1 != 0) && (arg1 != M2C_FIELD(arg0, s32 *, 0x168))) {
        var_s0 = func_800B31E8(arg0, M2C_FIELD(arg0, s32 *, 0x160));
        temp_v0 = func_800B31E8(arg0, arg1);
        if (temp_v0 < var_s0) {
            do {
                if (M2C_FIELD(arg0, s32 *, 0x2C) != 1) {
                    var_s0 -= M2C_FIELD(arg0, s32 *, 0x44);
                } else {
                    var_s0 -= 1;
                }
                var_s2 = 1;
            } while (temp_v0 < var_s0);
        }
        var_a3 = M2C_FIELD(arg0, s32 *, 0x44) * M2C_FIELD(arg0, s32 *, 0x2C);
        if (temp_v0 >= (var_s0 + var_a3)) {
            do {
                if (M2C_FIELD(arg0, s32 *, 0x2C) != 1) {
                    var_s0 += M2C_FIELD(arg0, s32 *, 0x44);
                } else {
                    var_s0 += 1;
                }
                var_a3 = M2C_FIELD(arg0, s32 *, 0x44) * M2C_FIELD(arg0, s32 *, 0x2C);
                var_s2 = 1;
            } while (temp_v0 >= (var_s0 + var_a3));
        }
        M2C_FIELD(arg0, s32 *, 0x160) = func_800B322C(arg0, func_800CEBD4(var_s0, 0, func_800B4560(arg0, M2C_FIELD(arg0, s32 *, 0x1C) - 1, temp_v0, var_a3)));
        M2C_FIELD(arg0, s32 *, 0x168) = arg1;
        if ((var_s2 != 0) || (arg2 == 0)) {
            if (M2C_FIELD(arg0, void **, 0x1C4) != NULL) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C4), s16 *, 0x2C) = func_800B31E8(arg0, M2C_FIELD(arg0, s32 *, 0x160));
            }
            if (M2C_FIELD(arg0, void **, 0x1C8) != NULL) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C8), s16 *, 0x2C) = func_800B3268(arg0, M2C_FIELD(arg0, s32 *, 0x160));
            }
        }
    }
}

