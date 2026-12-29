#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800DC3CC(s16, s16, s16);               /* extern */
M2C_UNK func_800DC86C(s16, s16, s16);               /* extern */
M2C_UNK func_800DCB78(s16, s16, s16);               /* extern */
M2C_UNK func_800DCF0C(s16, s16, s16);               /* extern */
M2C_UNK func_800DD264(s16, s16, s16);               /* extern */
extern void *D_801588F4;

void func_80094394(s16 arg0, s16 arg1, u32 arg2) {
    u8 var_a2;

    var_a2 = arg2;
    if (D_801588F4 != NULL) {
        var_a2 = M2C_FIELD(D_801588F4, u16 *, 0x50A);
    }
    switch (arg1) {
    case 0:
        func_800DC3CC(arg0, (s16) var_a2, (s16) var_a2);
        return;
    case 1:
        func_800DC86C(arg0, (s16) var_a2, (s16) var_a2);
        return;
    case 2:
        func_800DCB78(arg0, (s16) var_a2, (s16) var_a2);
        return;
    case 3:
        func_800DCF0C(arg0, (s16) var_a2, (s16) var_a2);
        return;
    default:
        func_800DD264(arg0, (s16) var_a2, (s16) var_a2);
        return;
    }
}

