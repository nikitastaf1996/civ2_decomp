#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80085CFC(s32, s32);                        /* extern */
M2C_UNK func_80085DC8(s32, s32);                    /* extern */
void *func_800982F4(s32, s32);                      /* extern */
s16 func_800FA798();                                /* extern */
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;

void func_80085E18(s32 arg0, s32 arg1) {
    s16 temp_v0;
    register s16 temp_v0_2 __asm__("$19");
    s16 temp_v0_3;
    s16 var_v0;
    s16 var_v0_2;
    s32 temp_v0_4;
    register s32 var_s0 __asm__("$16");
    s32 var_s1;
    s32 var_s2;
    s32 var_v1;
    var_s2 = arg0;
    var_s1 = arg1;

    temp_v0 = func_800FA798();
    var_v0 = temp_v0;
    if (temp_v0 < 0) {
        var_v0 = temp_v0 + 0x3F;
    }
    temp_v0_2 = temp_v0 - ((var_v0 >> 6) << 6);
    var_s0 = temp_v0_2 + 1;
    if (M2C_FIELD(func_800982F4(var_s2, var_s1), u8 *, 1) != 0) {
        var_s0 = ((s32) (temp_v0_2 << 0x10) >> 0x11) + 1;
    }
loop_4:
    var_s0 -= 1;
    var_v1 = 0;
    if (var_s0 != -1) {
        var_v1 = func_80085CFC(var_s2, var_s1) != 0;
    }
    if (var_v1 != 0) {
        func_80085DC8(var_s2, var_s1);
        temp_v0_3 = func_800FA798();
        var_v0_2 = temp_v0_3;
        if (temp_v0_3 < 0) {
            var_v0_2 = temp_v0_3 + 3;
        }
        temp_v0_4 = ((s32) ((temp_v0_3 - ((var_v0_2 >> 2) * 4)) << 0x10) >> 0xF) + 1;
        var_s2 += *(&D_8011AC24 + temp_v0_4);
        var_s1 += *(&D_8011AC30 + temp_v0_4);
        goto loop_4;
    }
}

