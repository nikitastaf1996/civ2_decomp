#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800AC394(s32);                         /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B26A0(M2C_UNK *, s32, s32);         /* extern */
s32 func_800B7D48(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_800B80B0(M2C_UNK *, s32, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800B8AB0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B8AC0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_800CEA98(s32);                             /* extern */
extern M2C_UNK D_8010C2A5;
extern M2C_UNK D_8010D27C;
extern M2C_UNK D_8010D28F;
extern s32 D_80158D78;

void func_800AD010(void) {
    M2C_UNK sp28;
    s32 temp_v0;
    register s32 var_s0 __asm__("$16");
    register s32 var_v0 __asm__("$16");
    s8 temp_v1;

    func_800B16B4(&sp28, 0x2000);
loop_1:
    func_800B80B0(&sp28, D_80158D78, 0x361, 0, 0, 0, 0, 0, 1);
    var_s0 = 0;
    var_v0 = 0 * 4;
    do {
        temp_v1 = *(&D_8010D28F + ((var_v0 + var_s0) * 4));
        if ((temp_v1 >= -1) && ((temp_v1 <= 0) || (*(&D_8010C2A5 + (temp_v1 * 0x10)) != 0))) {
            func_800B26A0(&sp28, func_800CEA98(*((s8 *)&D_8010D27C + (var_s0 * 0x14))), var_s0);
        }
        var_s0 += 1;
        var_v0 = var_s0 * 4;
    } while (var_s0 < 0x36);
    func_800B8AB0(&sp28, 0, 0x78, 0x3E8);
    func_800B8AC0(&sp28, 0, 0x78, 0x3E8);
    temp_v0 = func_800B7D48(&sp28, 0);
    if (temp_v0 >= 0) {
        func_800AC394(temp_v0);
        goto loop_1;
    }
    func_800B1C28(&sp28, 2);
}

