#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
s32 func_800984B8();                                /* extern */
s32 func_800CEE9C(s32, M2C_UNK, s16, s16);          /* extern */
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_80113ED8;
extern s16 D_8011A282;
extern s32 D_80158824;

s32 func_80089980(s32 arg0, M2C_UNK arg1, u16 arg2, u8 arg3, u8 arg4) {
    s32 temp_s2;
    register s8 temp_s3 __asm__("$16");
    register s32 temp_v0 __asm__("$17");
    u8 temp_v0_2;
    s32 temp_s2_c1;
    register s32 var_s0 __asm__("$21");
    s32 var_s1;
    register s32 var_s5 __asm__("$21");
    register s32 var_s6 __asm__("$22");
    register s32 var_v0 __asm__("$22");
    register s16 temp_v1 __asm__("$20");
    var_s1 = (u32)(arg3);

    var_s6 = (u32)(saved_reg_s6);
    var_s5 = -1;
    D_80158824 = 0x270F;
    if (var_s1 >= 0) {
        var_s6 = func_800984B8();
        if (var_s6 < 0) {
            var_s1 = (u32)(-1);
        }
    }
    var_s0 = 0;
    if (D_8011A282 > 0) {
        var_v0 = 0 * 2;
        do {
            temp_v0 = (((var_v0 + var_s0) * 4) - var_s0) * 8;
            temp_s2 = (s32)(*(&D_80113ED2 + temp_v0));
    temp_s2_c1 = temp_s2;
            temp_s3 = (u8)(*(&D_80113ED0 + temp_v0));
            if (((var_s1 < 0) || (var_s1 == var_s6)) && ((arg2 < 0) || (temp_v1 = *(&D_80113ED8 + (var_s0 * 0x58)), (temp_v1 == (arg2 & 0xFF))) || ((arg4 >= 0) && (temp_v1 == arg4))) && ((var_s1 != -2) || (func_80089B20(var_s0, 0x22) != 0))) {
                temp_v0_2 = (u16)(func_800CEE9C(arg0, arg1, temp_s3, temp_s2_c1));
                if (D_80158824 >= temp_v0_2) {
                    D_80158824 = (u32)(temp_v0_2);
                    var_s5 = (s32)(var_s0);
                }
            }
            var_s0 += 1;
            var_v0 = (s32)(var_s0 * 2);
        } while (var_s0 < D_8011A282);
    }
    return var_s5;
}

