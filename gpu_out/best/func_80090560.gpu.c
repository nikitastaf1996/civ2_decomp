#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
s16 func_8009205C(s8);                              /* extern */
M2C_UNK func_800F7ACC(s32, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, M2C_UNK *); /* extern */
M2C_UNK func_800F7E08(void *, M2C_UNK *);           /* extern */
s32 func_800F8D10(void *, s16, M2C_UNK, M2C_UNK);   /* extern */
extern M2C_UNK D_8010CBE0;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80158830;
extern M2C_UNK func_8008FAB8;
extern M2C_UNK func_800916BC;
extern M2C_UNK func_800916F0;

s32 func_80090560(void *arg0) {
    register s16 var_v1 __asm__("$16");
    register s16 var_v1_c1 __asm__("$24");

    func_800F7ACC(arg0 + 0x84, &D_80158830, 0x800, 0, 0, 0x140, 0xF0, &D_8010CBE0);
    var_v1 = 3;
    if (func_80089B20(M2C_FIELD(arg0, s32 *, 0x306C), 0x19) == 0) {
        var_v1 = (u8)(func_8009205C(*(&D_80113ED8 + (M2C_FIELD(arg0, s32 *, 0x306C) * 0x58))));
    var_v1_c1 = var_v1;
    }
    if (func_800F8D10(arg0 + 0x148, (s16) ((M2C_FIELD(arg0, s32 *, 0x2F08) * 5) + (var_v1_c1 + 0x154)), 0xA, 0xEC) != 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0xE8) = &func_800916BC;
        M2C_FIELD(arg0, M2C_UNK **, 0xE0) = &func_800916F0;
        func_800F7E08(arg0 + 0x84, &func_8008FAB8);
        return 1;
    }
    return 0;
}

