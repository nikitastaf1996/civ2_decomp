#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8007EF2C();                            /* extern */
M2C_UNK func_8007EF70();                            /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C78(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800B1FD4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B2070(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800B20E4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B24DC(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800B26A0(M2C_UNK *, M2C_UNK *, s32);   /* extern */
s32 func_800B7D48(M2C_UNK *, M2C_UNK);              /* extern */
extern M2C_UNK D_80010DA4;
extern M2C_UNK D_8010D6BB;
extern s16 D_8011A280;
extern M2C_UNK D_801587DC;
extern M2C_UNK func_8007EFE0;

s32 func_8007F840(s32 arg0) {
    M2C_UNK sp18;
    register s32 sp170 __asm__("$18");
    register s32 var_s0 __asm__("$16");
    s32 var_s0_2;
    register u32 var_s1 __asm__("$19");
    register s32 var_v0 __asm__("$17");
    register M2C_UNK var_s2 __asm__("$18");
    var_s2 = arg0;

    func_800B16B4(&sp18, 0x2000);
    func_800B1C78(&sp18, 0, 0, 0, 1);
    func_800B2070(&sp18, &D_80010DA4);
    func_800B20E4(&sp18, 0x280);
    sp170 = (s32)(0x18);
    func_800B1FD4(&sp18, 7, 0x12C);
    func_800B24DC(&sp18, &func_8007EFE0);
    var_s1 = 0;
    var_s0_2 = 0;
    if (D_8011A280 > 0) {
        var_v0 = 0 * 2;
        do {
            if (*(&D_8010D6BB + ((((var_v0 + var_s0_2) * 4) + var_s0_2) * 2)) == var_s2) {
                func_800B26A0(&sp18, &D_801587DC, var_s0_2);
                var_s1 += 1;
            }
            var_s0_2 += 1;
            var_v0 = var_s0_2 * 2;
        } while (var_s0_2 < D_8011A280);
    }
    var_s0 = -1;
    if (var_s1 > 0) {
        func_8007EF2C();
        var_s0 = func_800B7D48(&sp18, 0);
        func_8007EF70();
    }
    func_800B1C28(&sp18, 2);
    return var_s0;
}

