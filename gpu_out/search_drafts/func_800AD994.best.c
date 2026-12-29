#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800AD14C(s32);                         /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1F4C(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B2070(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800B26A0(M2C_UNK *, s32, s32);         /* extern */
s32 func_800B7D48(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_800B80B0(M2C_UNK *, s32, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800B8AB0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B8AC0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_800CEA98(s32);                             /* extern */
extern M2C_UNK D_8010D064;
extern M2C_UNK D_8010D06A;
extern s32 D_80158D78;

void func_800AD994(void) {
    M2C_UNK sp28;
    s32 temp_v0;
    s16 var_s0;
    s32 var_v1;

    func_800B16B4(&sp28, 0x2000);
loop_1:
    func_800B80B0(&sp28, D_80158D78, 0x66F, 0, 0, 0, 0, 0, 1);
    func_800B2070(&sp28, "Civilopedia: Seven Wonders");
    func_800B1F4C(&sp28, 2);
    var_s0 = 0x23;
    var_v1 = 0x23 * 8;
    do {
        if ((u8)(*(&D_8010D06A + var_v1)) >= -1) {
            func_800B26A0(&sp28, func_800CEA98(*(&D_8010D064 + var_v1)), var_s0);
        }
        var_s0 += 1;
        var_v1 = var_s0 * 8;
    } while (var_s0 < 0x43);
    func_800B8AB0(&sp28, 0, 0x78, 0x3E8);
    func_800B8AC0(&sp28, 0, 0x78, 0x3E8);
    temp_v0 = func_800B7D48(&sp28, 0);
    if (temp_v0 >= 0) {
        func_800AD14C(temp_v0);
        goto loop_1;
    }
    func_800B1C28(&sp28, 2);
}

