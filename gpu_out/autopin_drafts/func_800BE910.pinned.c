#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800A74AC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B94A4(M2C_UNK *);                   /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
extern M2C_UNK D_80120D84;
extern s32 D_801210C8;
extern s32 D_80121104;
extern s32 D_8012110C;
extern s32 D_80121110;
extern s16 D_80121136;

void func_800BE910(s16 arg0) {
    s32 var_v0;
    register M2C_UNK var_s0 __asm__("$16");

    switch (var_s0) {                                 /* irregular */
    case 0xA8:
        if (D_801210C8 > 0) {
            func_800A74AC(0x5E, 0, 0, 0);
            var_v0 = D_801210C8 - 1;
block_11:
            D_801210C8 = var_v0;
            func_80104794(D_80121110);
            D_80121110 = 0;
            return;
        }
        return;
    case 0xA2:
        if ((D_801210C8 + 7) < D_80121136) {
            func_800A74AC(0x5E, 0, 0, 0);
            var_v0 = D_801210C8 + 1;
            goto block_11;
        }
        break;
    case 0xD0:
        func_800A74AC(0x68, 0, 0, 0);
        D_80121104 = D_80121104 == 0;
        func_80104794(D_8012110C);
        func_80104794(D_80121110);
        D_80121110 = 0;
        D_8012110C = 0;
        D_801210C8 = 0;
        return;
    case 0xD2:
        func_800A74AC(0x68, 0, 0, 0);
        func_800B94A4(&D_80120D84);
        break;
    }
}

