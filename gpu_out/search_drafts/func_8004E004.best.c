#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8004A1A4(s32, s32);                    /* extern */
M2C_UNK func_8004C104(s32, s32);                    /* extern */
s32 func_80095228(s32);                             /* extern */
M2C_UNK func_800A36BC(M2C_UNK);                     /* extern */
M2C_UNK func_800B8C60(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
s32 func_800CEBD4(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_800DD590(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_800DD688(s32, s32, M2C_UNK);           /* extern */
s32 func_800DD784(s32, s32);                        /* extern */
M2C_UNK func_800DD7BC(s32, s32, s32);               /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_801176B4;
extern M2C_UNK D_80117A56;
extern u16 D_8011A262;
extern M2C_UNK D_8011FD48;
extern M2C_UNK D_8011FD98;
extern M2C_UNK D_801358B4;
extern M2C_UNK D_80158EF0;

void func_8004E004(s32 arg0, s32 arg1) {
    register s32 *temp_v0 __asm__("$19");
    s32 var_a0;
    u8 var_v0;
    register M2C_UNK var_s0 __asm__("$16");
    M2C_UNK var_s1;
    s32 temp_v0_c1;
    var_s0 = arg1;
    var_s1 = arg0;

    func_800DD688(var_s0, var_s1, 0x4002);
    func_800DD590(var_s0, var_s1, 0x40000);
    func_800DD7BC(var_s0, var_s1, func_800CEBD4(func_800DD784(var_s0, var_s1), 0, 0x32));
    func_8004A1A4(var_s1, var_s0);
    *((var_s0 * 2) + ((var_s1 * 0x578) + &D_80117A56)) = D_8011A262;
    func_8004C104(var_s1, var_s0);
    func_800E1E94(&D_8011FD48, func_80095228(var_s0));
    func_800E1E94(&D_8011FD98, func_80095228(var_s1));
    func_800A36BC(2);
    func_800B8C60(&D_80158EF0, 0x7A94, 0, &D_801358B4, 0);
    var_a0 = 1;
    var_v0 = 1 * 2;
    do {
        temp_v0 = (var_s1 * 4) + (((((((var_v0 + var_a0) * 4) - var_a0) * 0x10) - var_a0) * 8) + &D_801176B4);
    temp_v0_c1 = temp_v0;
        *temp_v0_c1 &= ~0x800;
        var_a0 += 1;
        var_v0 = var_a0 * 2;
    } while (var_a0 < 8);
}

