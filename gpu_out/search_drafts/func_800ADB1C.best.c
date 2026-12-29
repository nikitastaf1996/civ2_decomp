#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800ADAC0(s32);                         /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B26A0(M2C_UNK *, s32, s32);         /* extern */
s32 func_800B7D48(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_800B80B0(M2C_UNK *, s32, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800B8AB0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B8AC0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_800CEA98(s32);                             /* extern */
extern M2C_UNK D_8011A65C;
extern void *D_8015894C;
extern s16 D_80158D78;

void func_800ADB1C(void) {
    register M2C_UNK sp28 __asm__("$18");
    register s32 temp_v0 __asm__("$16");
    s32 var_s0;
    register s32 temp_v0_c1 __asm__("$21");
    register s32 var_v0 __asm__("$21");

    func_800B16B4(&sp28, 0x2000);
loop_1:
    func_800B80B0(&sp28, D_80158D78, 0x621, 0, 0, 0, 0, 0, 1);
    func_800B26A0(&sp28, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x3C8)), 0x63);
    var_v0 = (u32)(0 * 4);
    var_s0 = (u32)(0);
    do {
        func_800B26A0(&sp28, func_800CEA98(var_v0[&D_8011A65C]), var_s0);
        var_s0 += 1;
        var_v0 = (s32)(var_s0 * 2 * 2);
    } while (var_s0 < 7);
    func_800B8AB0(&sp28, 0, 0x78, 0x3E8);
    func_800B8AC0(&sp28, 0, 0x78, 0x3E8);
    temp_v0 = (u32)(func_800B7D48(&sp28, 0));
    temp_v0_c1 = temp_v0;
    if (temp_v0_c1 >= 0) {
        func_800ADAC0(temp_v0_c1);
        goto loop_1;
    }
    func_800B1C28(&sp28, 2);
}

