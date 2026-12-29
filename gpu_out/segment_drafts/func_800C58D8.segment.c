#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800B94A4(M2C_UNK *);                   /* extern */
M2C_UNK func_800B95BC(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_800B9940(M2C_UNK *);                   /* extern */
s32 func_800C59EC(M2C_UNK);                         /* extern */
M2C_UNK func_800F7414(void *);                      /* extern */
M2C_UNK func_800F7850(void *);                      /* extern */
M2C_UNK func_800F7B94(M2C_UNK *);                   /* extern */
M2C_UNK func_800F7E08(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800FABE0(void *);                      /* extern */
M2C_UNK func_80107ACC();                            /* extern */
extern M2C_UNK D_80120D84;
extern s32 D_801210C4;
extern s32 D_80121104;
extern M2C_UNK func_800C4FE4;

s32 func_800C58D8(u32 arg0, M2C_UNK arg1) {
    func_80107ACC();
    if ((arg0 >= 0) || (func_800C59EC(arg1) >= 0)) {
        func_800B95BC(&D_80120D84, 8, 8, 1, 0x12C, 0xC8, 0, 0);
        D_80121104 = arg0;
        D_801210C4 = 0;
        func_800B9940(&D_80120D84);
        func_800F7E08(&D_80120D84, &func_800C4FE4);
        func_800F7B94(&D_80120D84);
        func_800FABE0(&D_80120D84 + 0x2C);
        func_800F7414(&D_80120D84 + 0x2C);
        func_800F7850(&D_80120D84 + 0x2C);
        func_800B94A4(&D_80120D84);
    }
    return D_801210C4;
}

