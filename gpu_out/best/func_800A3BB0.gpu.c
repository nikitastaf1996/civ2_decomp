#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800F7ACC(void *, M2C_UNK *, M2C_UNK, s16, s32, s32, s32, void *); /* extern */
M2C_UNK func_800F7E08(void *, M2C_UNK *);           /* extern */
s32 func_800F8D10(void *, s32, M2C_UNK, M2C_UNK);   /* extern */
extern M2C_UNK D_801176A7;
extern M2C_UNK D_80158AA0;
extern M2C_UNK func_800A36C4;

s32 func_800A3BB0(void *arg0) {
    register s32 var_v0 __asm__("$24");
    void *temp_s1;

    temp_s1 = arg0 + 0x8C;
    func_800F7ACC(temp_s1, &D_80158AA0, 0x800, (s16) ((M2C_FIELD(arg0, s16 *, 0x88) - 0x140) / 3), (s32) (s16) ((M2C_FIELD(arg0, s16 *, 0x8A) - 0xF0) / 3), 0x140, 0xF0, arg0);
    var_v0 = 0;
    if (func_800F8D10(temp_s1, *(&D_801176A7 + (M2C_FIELD(arg0, u8 *, 0x61D) * 0x578)) + 0xC8, 0xA, 0xEC) != 0) {
        func_800F7E08(temp_s1, &func_800A36C4);
        var_v0 = 1;
    }
    return var_v0;
}

