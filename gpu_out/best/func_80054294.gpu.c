#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8004C104(s32, s32);                    /* extern */
M2C_UNK func_800A83A4();                            /* extern */
s32 func_800A83F0(s32, M2C_UNK);                    /* extern */
M2C_UNK func_800A8560(M2C_UNK *);                   /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B26A0(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
s32 func_800B7D48(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_800B80B0(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK D_801176A7;
extern M2C_UNK D_801176B4;
extern M2C_UNK D_80121340;
extern s32 D_80158840;
extern M2C_UNK D_80158EF0;

s32 func_80054294(s32 arg0, s32 arg1) {
    register M2C_UNK sp28 __asm__("$20");
    register u8 var_s2 __asm__("$18");
    register s32 var_s3 __asm__("$19");

    var_s3 = 0;
    func_800B16B4(&sp28, 0x2000);
    func_8004C104(arg0, arg1);
    func_800B80B0(&sp28, &D_80158EF0, 0x8C57, 0, 0, 0, 0, 0, 0);
    if (func_800A83F0(D_80158840, 0x8CA5) == 0) {
        func_800A8560();
        func_800B26A0(&sp28, &D_80121340, 0);
        var_s2 = 0;
        if (*((arg0 * 4) + ((arg1 * 0x578) + &D_801176B4)) & 8) {
            var_s3 = 1;
        } else if (*((arg0 * 4) + ((arg1 * 0x578) + &D_801176B4)) & 4) {
            var_s2 = 1;
        }
        func_800A8560(&D_801176B4);
        if (var_s2 != 0) {
            func_800B26A0(&sp28, &D_80121340, 1);
        }
        func_800A8560();
        if ((var_s2 == 0) && (var_s3 == 0)) {
            func_800B26A0(&sp28, &D_80121340, 2);
        }
        func_800A8560();
        if (var_s3 != 0) {
            func_800B26A0(&sp28, &D_80121340, 3);
        }
        func_800A8560();
        if ((var_s3 == 0) && ((u8) *(&D_801176A7 + (arg0 * 0x578)) < 5U)) {
            func_800B26A0(&sp28, &D_80121340, 4);
        }
        func_800A8560();
        if ((var_s2 != 0) && !(*((arg0 * 4) + ((arg1 * 0x578) + &D_801176B4)) & 0x4000)) {
            func_800B26A0(&sp28, &D_80121340, 5);
        }
        func_800A8560();
        if (var_s3 != 0) {
            func_800B26A0(&sp28, &D_80121340, 6);
        }
        func_800A8560();
        func_800B26A0(&sp28, &D_80121340, 7);
        func_800A8560();
        func_800B26A0(&sp28, &D_80121340, 8);
        var_s3 = func_800B7D48(&sp28, 0);
    }
    func_800A83A4();
    func_800B1C28(&sp28, 2);
    return var_s3;
}

