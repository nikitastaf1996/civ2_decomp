#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800C6B34(M2C_UNK *, s32, s16, s32);    /* extern */
M2C_UNK func_800C6E70(M2C_UNK *, s16);              /* extern */
extern u16 D_8010BA40;
extern M2C_UNK D_80121340;
extern u16 D_8015852C;
extern s32 D_80158540;

void func_800D7DB8(s32 arg0, s32 arg1) {
    u16 temp_v0;
    s16 temp_v1;
    s16 var_a2;
    register s16 var_v0 __asm__("$23");
    s32 temp_lo;
    s8 var_v0_2;

    temp_v0 = D_8010BA40 - D_8015852C;
    var_a2 = temp_v0;
    if ((temp_v0 << 0x10) > 0x630000) {
        var_a2 = 0x63;
    } else if ((var_a2 << 0x10) <= 0) {
        var_a2 = 1;
    }
    temp_lo = arg0 * D_80158540;
    temp_v1 = ((s32) (temp_lo - (arg1 + 1)) / var_a2) + 1;
    var_v0 = 0x3E7;
    if ((temp_v1 << 0x10) <= 0x03E70000) {
        var_v0 = temp_v1;
        if ((temp_v1 << 0x10) <= 0) {
            var_v0 = 1;
        }
    }
    var_v0_2 = var_v0 < 0xA;
    if (var_v0 < 0x64) {
        func_800C6B34(&D_80121340, arg1, var_a2, temp_lo);
        var_v0_2 = var_v0 < 0xA;
    }
    if (var_v0_2 != 0) {
        func_800C6B34(&D_80121340);
    }
    func_800C6E70(&D_80121340, var_v0);
}

