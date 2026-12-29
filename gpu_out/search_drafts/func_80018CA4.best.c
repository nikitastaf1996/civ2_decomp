#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8009F1B4(s16, s16, s8);                /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B23FC(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B24EC(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B24F4(M2C_UNK *, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B26A0(M2C_UNK *, s32, M2C_UNK);     /* extern */
s32 func_800B7D48(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_800B80B0(M2C_UNK *, M2C_UNK *, s32, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
s32 func_800CEA98(s32);                             /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, void *);           /* extern */
extern u16 D_8011A25C;
extern M2C_UNK D_8011FCF8;
extern s32 D_80158590;
extern s32 D_80158594;
extern void *D_80158864;
extern void *D_8015894C;
extern M2C_UNK D_80158EF0;

s32 func_80018CA4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp28;
    M2C_UNK var_a1;
    u16 temp_v0;
    s32 var_s1;
    register M2C_UNK var_s2 __asm__("$18");
    register M2C_UNK var_s0 __asm__("$16");
    var_s1 = arg0;
    var_s0 = arg1;
    var_s2 = arg2;

    func_800B16B4(&sp28, 0x2000);
    if ((D_80158594 == 0) && (var_s0 == 0)) {
        func_800B1C28(&sp28, 2);
        return 0;
    }
    func_8009F1B4(M2C_FIELD(D_80158864, s16 *, 0), M2C_FIELD(D_80158864, s16 *, 2), M2C_FIELD(D_80158864, s8 *, 8));
    func_800E1E94(&D_8011FCF8, D_80158864 + 0x22);
    if ((var_s1 == 0x150B) && (M2C_FIELD(D_80158864, s32 *, 4) & 0x10)) {
        var_s1 = 0x1597;
    }
    func_800B80B0(&sp28, &D_80158EF0, var_s1, 0, 0, 0, 0, 0, 0);
    if (D_80158590 == 0) {
        func_800B26A0(&sp28, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x80)), 1);
        func_800B26A0(&sp28, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x84)), 0);
        if (D_8011A25C & 0x400) {
            var_a1 = 1;
        } else {
            var_a1 = 0;
        }
        func_800B23FC(&sp28, var_a1);
    }
    if (var_s2 != 0) {
        func_800B24F4(&sp28, var_s2, 0, 0);
        func_800B24EC(&sp28, 8);
    }
    temp_v0 = func_800B7D48(&sp28, 0);
    if (temp_v0 > 0) {
        D_80158590 = 1;
    }
    func_800B1C28(&sp28, 2);
    return temp_v0;
}

