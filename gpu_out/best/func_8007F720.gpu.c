#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8007B6FC(s32);                             /* extern */
s32 func_8007B798(s32);                             /* extern */
M2C_UNK func_8007EF2C(M2C_UNK *);                   /* extern */
M2C_UNK func_8007EF70();                            /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C78(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800B1FD4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B2070(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B20E4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B24DC(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800B26A0(M2C_UNK *, M2C_UNK *, s32);   /* extern */
s32 func_800B7D48(M2C_UNK *, M2C_UNK);              /* extern */
extern s32 D_801587C4;
extern M2C_UNK D_801587DC;
extern M2C_UNK func_8007EFE0;

s32 func_8007F720(s32 arg0, M2C_UNK arg1, s32 arg2) {
    register M2C_UNK sp18 __asm__("$21");
    register s16 sp170 __asm__("$17");
    s8 var_s3_c1;
    s16 var_s0_c1;
    register s32 var_s2_c1 __asm__("$20");
    register s32 temp_s3 __asm__("$23");
    register s32 var_s3 __asm__("$23");
    register M2C_UNK var_s2 __asm__("$19");
    register M2C_UNK var_s0 __asm__("$16");
    var_s2 = (u32)(arg1);
    var_s2_c1 = var_s2;
    var_s0 = (s32)(arg2);
    var_s0_c1 = var_s0;

    func_800B16B4(&sp18, 0x2000);
    D_801587C4 = -1;
    func_800B1C78(&sp18, 0, 0, 0, var_s0_c1 != 0);
    func_800B2070(&sp18, var_s2_c1);
    func_800B20E4(&sp18, 0x280);
    sp170 = (u32)(0x18);
    func_800B1FD4(&sp18, 7, 0x12C);
    func_800B24DC(&sp18, &func_8007EFE0);
    var_s3 = (s8)(func_8007B798(arg0));
    if (var_s3 >= 0) {
        do {
            func_800B26A0(&sp18, &D_801587DC, var_s3);
    var_s3_c1 = (u32)(var_s3);
            var_s3 = (u32)(func_8007B6FC(var_s3));
        } while (var_s3_c1 >= 0);
    }
    func_8007EF2C(&sp18);
    temp_s3 = (s32)(func_800B7D48(&sp18, 0));
    func_8007EF70();
    func_800B1C28(&sp18, 2);
    return temp_s3;
}

