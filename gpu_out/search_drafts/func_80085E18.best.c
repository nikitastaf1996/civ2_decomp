#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80085CFC(s32, s32);                        /* extern */
M2C_UNK func_80085DC8(s32, s32);                    /* extern */
void *func_800982F4(s32, s32);                      /* extern */
s16 func_800FA798();                                /* extern */
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;

void func_80085E18(u8 arg0, s32 arg1) {
    u8 temp_v0;
    register s16 temp_v0_2 __asm__("$19");
    u8 temp_v0_3;
    s16 var_v0;
    register s16 var_v0_2 __asm__("$18");
    register s32 temp_v0_4 __asm__("$20");
    s32 var_s0;
    u16 var_s1;
    s32 var_s2;
    register s32 var_v1 __asm__("$21");
    register s16 var_v0_2_c1 __asm__("$20");
    s16 var_v0_c1;
    var_s1 = arg1;
    var_s2 = arg0;

    temp_v0 = func_800FA798();
    var_v0 = temp_v0;
    if (temp_v0 < 0) {
        var_v0 = temp_v0 + 0x3F;
    var_v0_c1 = var_v0;
    }
    temp_v0_2 = temp_v0 - ((var_v0_c1 >> 6) << 6);
    var_s0 = (u32)(temp_v0_2 + 1);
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
        var_v0_2 = temp_v0_3;
        temp_v0_3 = (u8)(func_800FA798());
        if (temp_v0_3 < 0) {
            var_v0_2 = temp_v0_3 + 3;
    var_v0_2_c1 = (s32)(var_v0_2);
        }
        temp_v0_4 = ((s32) ((temp_v0_3 - ((var_v0_2_c1 >> 2) * 4)) << 0x10) >> 0xF) + 1;
        var_s2 += *(&D_8011AC24 + temp_v0_4);
        var_s1 += *(&D_8011AC30 + temp_v0_4);
        goto loop_4;
    }
}

