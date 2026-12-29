#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 __builtin_new(M2C_UNK);                         /* extern */
s16 func_8006F828(M2C_UNK, s32);                    /* extern */
s32 func_800B16B4(s32, M2C_UNK);                    /* extern */
M2C_UNK func_800B1C28(s32, M2C_UNK);                /* extern */
M2C_UNK func_800B1C78(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800B1DA4(s32, M2C_UNK *);              /* extern */
M2C_UNK func_800B2070(s32, M2C_UNK *);              /* extern */
M2C_UNK func_800B20E4(s32, M2C_UNK);                /* extern */
M2C_UNK func_800B2168(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_800B7D48(s32, M2C_UNK);                /* extern */
M2C_UNK func_800B8A50(s32);                         /* extern */
extern M2C_UNK D_800108F4;
extern M2C_UNK D_8001093C;
extern M2C_UNK D_801586B8;
extern M2C_UNK D_801586C0;
extern M2C_UNK D_801586C4;
extern s32 D_80158740;
extern s32 D_80158744;
extern s32 D_80158748;
extern s32 D_8015874C;
extern s32 D_80158750;
extern s32 D_80158754;

void func_8006DD6C(s32 arg0) {
    M2C_UNK *var_a1;
    s16 temp_v0;

    D_80158750 = arg0;
    temp_v0 = func_800B16B4(__builtin_new(0x29C), 0x2000);
    func_800B1C78(temp_v0, 0, 0, 0, 8);
    func_800B2168(temp_v0, -8, -8);
    switch (arg0) {                                 /* irregular */
    case 0:
        var_a1 = &D_801586C4;
block_9:
        func_800B2070(temp_v0, var_a1);
        break;
    case 1:
        var_a1 = &D_801586B8;
        goto block_9;
    default:
        var_a1 = "Hall of Fame";
        goto block_9;
    }
    func_800B20E4(temp_v0, 0x100);
    func_800B1DA4(temp_v0, &D_801586C0);
    func_800B1DA4(temp_v0, &D_8001093C);
    func_800B1DA4(temp_v0, &D_800108F4);
    func_800B1DA4(temp_v0, &D_801586C0);
    func_800B7D48(temp_v0, 0);
    func_800B8A50(temp_v0);
    D_80158744 = -1;
    D_80158740 = -1;
    D_80158740 = (s32) func_8006F828(0, arg0);
    D_80158744 = (s32) func_8006F828(1, arg0);
    if (temp_v0 != 0) {
        func_800B1C28(temp_v0, 3);
    }
    D_80158754 = 0;
    D_8015874C = 0;
    D_80158748 = 0;
}

