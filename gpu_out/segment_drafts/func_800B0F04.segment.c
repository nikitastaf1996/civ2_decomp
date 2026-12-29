#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800B097C(s32, s32, s32);               /* extern */
extern M2C_UNK D_80117BA8;
extern M2C_UNK D_80117BAA;
extern M2C_UNK D_80117BAC;
extern M2C_UNK D_80117BAD;

void func_800B0F04(s16 arg0, s16 arg1, s16 arg2, s8 arg3, s8 arg4) {
    register s16 temp_a0 __asm__("$18");
    register s32 temp_a2 __asm__("$21");
    register s32 temp_v1 __asm__("$20");
    s32 temp_v1_2;
    register s32 var_s0 __asm__("$16");
    register u32 var_s0_2 __asm__("$16");
    register s32 var_v0 __asm__("$19");
    register s32 var_v0_2 __asm__("$16");
    register M2C_UNK var_s4 __asm__("$20");
    register M2C_UNK var_s6 __asm__("$22");
    register M2C_UNK var_s5 __asm__("$21");
    register M2C_UNK var_s1 __asm__("$17");
    var_s1 = arg0;
    var_s4 = arg1;
    var_s6 = arg3;
    var_s5 = arg2;

    var_s0 = 0;
    temp_a2 = (s32)(var_s1 * 0x578);
    var_v0 = 0 * 2;
loop_1:
    temp_v1 = ((var_v0 + var_s0) * 2) + temp_a2;
    if ((*(&D_80117BA8 + temp_v1) != var_s4) || (*(&D_80117BAA + temp_v1) != var_s5) || (*(&D_80117BAC + temp_v1) != var_s6) || (*(&D_80117BAD + temp_v1) < (s8) arg4)) {
        var_s0 += 1;
        var_v0 = (u32)(var_s0 * 2);
        if (var_s0 >= 0x10) {
            var_s0_2 = 0;
            var_v0_2 = 0 * 2;
loop_7:
            temp_a0 = (s32)(((var_v0_2 + var_s0_2) * 2) + (var_s1 * 0x578));
            if ((*(&D_80117BAD + temp_a0) < (s8) arg4) || (*(&D_80117BAC + temp_a0) == -1)) {
                func_800B097C(var_s1, var_s0_2, temp_a2);
                temp_v1_2 = (s32)((6 * var_s0_2) + (var_s1 * 0x578));
                *(&D_80117BA8 + temp_v1_2) = var_s4;
                *(&D_80117BAA + temp_v1_2) = var_s5;
                *(&D_80117BAC + temp_v1_2) = var_s6;
                *(&D_80117BAD + temp_v1_2) = (s8) arg4;
                return;
            }
            var_s0_2 += 1;
            var_v0_2 = var_s0_2 * 2;
            if (var_s0_2 >= 0x10) {
            } else {
                goto loop_7;
            }
        } else {
            goto loop_1;
        }
    }
}

