#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80018C30(M2C_UNK);                     /* extern */
M2C_UNK func_80089430(s32);                         /* extern */
M2C_UNK func_800B95BC(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_800F7414(void *);                      /* extern */
M2C_UNK func_800F7B94(M2C_UNK *);                   /* extern */
M2C_UNK func_800F7E08(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800FABE0(void *);                      /* extern */
M2C_UNK func_80104878();                            /* extern */
extern M2C_UNK D_80113ED8;
extern s16 D_8011A282;
extern M2C_UNK D_80120D84;
extern s32 D_80120DA0;
extern M2C_UNK *D_80120DE8;
extern s32 D_801210C4;
extern M2C_UNK func_800BCDB0;
extern M2C_UNK func_800BD3E4;

void func_800BD6F4(s32 arg0) {
    register s32 var_s0 __asm__("$16");
    register s32 var_s1 __asm__("$16");

    var_s0 = 0;
    if (D_8011A282 > 0) {
        var_s1 = 0;
        do {
            if (*(&D_80113ED8 + var_s1) == arg0) {
                func_80089430(var_s0);
                func_80018C30(0);
            }
            var_s0 += 1;
            var_s1 += 0x58;
        } while (var_s0 < D_8011A282);
    }
    func_800B95BC(&D_80120D84, 4, 4, 0, 0x12C, 0xC8, 0, 0);
    D_801210C4 = arg0;
    func_800F7E08(&D_80120D84, &func_800BCDB0);
    D_80120DE8 = &func_800BD3E4;
    func_800F7B94(&D_80120D84);
    func_800FABE0(&D_80120D84 + 0x2C);
    func_800F7414(&D_80120D84 + 0x2C);
loop_6:
    if (D_80120DA0 != 0) {
        func_80104878();
        goto loop_6;
    }
}

