#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80072A28(s32, M2C_UNK);                    /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B26A0(M2C_UNK *, s32, s32);         /* extern */
s32 func_800B7D48(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_800B80B0(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
s32 func_800BA8AC(s32, s32);                        /* extern */
s32 func_800CEA98(s32);                             /* extern */
extern s32 D_8011A6B0;
extern M2C_UNK D_80158EF0;

void func_800BAC60(s32 arg0) {
    M2C_UNK sp28;
    s32 *var_s1;
    register s32 temp_a0 __asm__("$18");
    register s32 temp_v0 __asm__("$16");
    register s32 var_s0 __asm__("$16");

    func_800B16B4(&sp28, 0x2000);
    if (func_80072A28(arg0, 0x54) == 0) {

    } else {
loop_2:
        func_800B80B0(&sp28, &D_80158EF0, 0xDAAB, 0, 0, 0, 0, 0, 0x40001);
        var_s0 = 0;
        var_s1 = &D_8011A6B0;
        do {
            temp_a0 = *var_s1;
            var_s1 += 4;
            func_800B26A0(&sp28, func_800CEA98(temp_a0), var_s0);
            var_s0 += 1;
        } while (var_s0 < 0x10);
        temp_v0 = func_800B7D48(&sp28, 0);
        if ((temp_v0 >= 0) && (func_800BA8AC(arg0, temp_v0) >= 0)) {
            goto loop_2;
        }
    }
    func_800B1C28(&sp28, 2);
}

