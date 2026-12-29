#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80018C30(M2C_UNK);                     /* extern */
M2C_UNK func_80089430(s32);                         /* extern */
M2C_UNK func_800B94A4(M2C_UNK *);                   /* extern */
M2C_UNK func_800B95BC(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_800B9940(M2C_UNK *);                   /* extern */
M2C_UNK func_800C7088();                            /* extern */
s32 func_800F53F8(s32);                             /* extern */
M2C_UNK func_800F5718(s32);                         /* extern */
s32 *func_800F59F0(s32);                            /* extern */
M2C_UNK func_800F5A24(s32);                         /* extern */
M2C_UNK func_800F7414(void *);                      /* extern */
M2C_UNK func_800F7850(void *);                      /* extern */
M2C_UNK func_800F7B94(M2C_UNK *);                   /* extern */
M2C_UNK func_800F7E08(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800FABE0(void *);                      /* extern */
extern M2C_UNK D_80113ED8;
extern s16 D_8011A282;
extern M2C_UNK D_80120D84;
extern s32 D_801210C4;
extern s32 D_80158564;
extern s32 D_80158568;
extern s32 D_8015856C;
extern s32 D_8015858C;
extern s32 D_801590A8;
extern M2C_UNK func_800C3B5C;

void func_800C48B0(s32 arg0) {
    s32 *var_s0;
    s32 *var_s1;
    s32 temp_v0;
    s32 var_s2;
    s32 var_s3;

    func_800C7088();
    var_s2 = 0;
    temp_v0 = func_800F53F8(D_8011A282 * 0x10);
    D_801590A8 = temp_v0;
    var_s1 = func_800F59F0(temp_v0);
    if (D_8011A282 > 0) {
        var_s3 = 0;
        var_s0 = var_s1 + 0xC;
        do {
            if (*((s8 *)&D_80113ED8 + var_s3) == arg0) {
                func_80089430(var_s2);
                func_80018C30(1);
                *var_s1 = D_80158564;
                var_s1 += 0x10;
                M2C_FIELD(var_s0, s32 *, -8) = (s32) D_80158568;
                M2C_FIELD(var_s0, s32 *, -4) = (s32) D_8015858C;
                M2C_FIELD(var_s0, s32 *, 0) = D_8015856C;
                var_s0 += 0x10;
            }
            var_s2 += 1;
            var_s3 += 0x58;
        } while (var_s2 < D_8011A282);
    }
    func_800F5A24(D_801590A8);
    func_800B95BC(&D_80120D84, 0xA, 0xA, 1, 0x12C, 0xC8, 0, 0);
    D_801210C4 = arg0;
    func_800B9940(&D_80120D84);
    func_800F7E08(&D_80120D84, &func_800C3B5C);
    func_800F7B94(&D_80120D84);
    func_800FABE0(&D_80120D84 + 0x2C);
    func_800F7414(&D_80120D84 + 0x2C);
    func_800F7850(&D_80120D84 + 0x2C);
    func_800B94A4(&D_80120D84);
    func_800F5718(D_801590A8);
}

