#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800A3BB0(void *);                          /* extern */
M2C_UNK func_800A3CBC(void *);                      /* extern */
M2C_UNK func_800A4828(void *);                      /* extern */
s8 func_800D8C58(u8);                               /* extern */
extern u8 D_80117698;
extern s8 D_80158A96;

s32 func_800A3A04(void *arg0, s8 arg1, u8 arg2) {
    register void *var_s0 __asm__("$16");
    s32 var_v0;
    u8 temp_sp[224];

    var_s0 = arg0;
    D_80158A96 = 0;
    M2C_FIELD(var_s0, s8 *, 0x61E) = arg1;
    M2C_FIELD(var_s0, u8 *, 0x61D) = arg2;
    M2C_FIELD(var_s0, u8 *, 0x61C) = (u8) *(&D_80117698 + (M2C_FIELD(var_s0, u8 *, 0x61D) * 0x578));
    M2C_FIELD(var_s0, s8 *, 0x61F) = func_800D8C58(M2C_FIELD(var_s0, u8 *, 0x61D));
    if ((func_800A3BB0(var_s0) << 0x10) != 0) {
        func_800A3CBC(var_s0);
        func_800A4828(var_s0);
        var_v0 = 1;
    } else {
        var_v0 = 0;
    }
    return var_v0;
}
