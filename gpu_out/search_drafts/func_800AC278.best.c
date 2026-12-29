#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80014514(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800AB5C4(s32);                         /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B26A0(M2C_UNK *, s32, s32);         /* extern */
s32 func_800B7D48(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_800B80B0(M2C_UNK *, s32, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800B8AB0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B8AC0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_800CEA98(s32);                             /* extern */
extern M2C_UNK D_8010C2A0;
extern M2C_UNK D_8010C2A5;
extern s32 D_80158D78;
extern M2C_UNK D_80158EB8;

void func_800AC278(void) {
    register M2C_UNK sp28 __asm__("$22");
    u16 temp_v0;
    register s32 var_s0 __asm__("$16");
    register s32 var_v0 __asm__("$16");

    func_800B16B4(&sp28, 0x2000);
loop_1:
    func_800B80B0(&sp28, D_80158D78, 0xBA, 0, 0, 0, 0, 0, 1);
    var_s0 = (u32)(0);
    var_v0 = 0 * 0x10;
    do {
        if (*(&D_8010C2A5 + var_v0) == 0) {
            func_80014514(&D_80158EB8, var_s0);
            var_s0 += 1;
        } else {
            func_800B26A0(&sp28, func_800CEA98(*(&D_8010C2A0 + (var_s0 * 0x10))), var_s0);
            var_s0 += 1;
        }
        var_v0 = var_s0 * 0x10;
    } while (var_s0 < 0x5D);
    func_800B8AB0(&sp28, 0, 0x78, 0x3E8);
    func_800B8AC0(&sp28, 0, 0x78, 0x3E8);
    temp_v0 = (u32)(func_800B7D48(&sp28, 0));
    if (temp_v0 >= 0) {
        func_800AB5C4(temp_v0);
        goto loop_1;
    }
    func_800B1C28(&sp28, 2);
}

