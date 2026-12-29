#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800A74AC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B94A4(M2C_UNK *);                   /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
extern M2C_UNK D_80120D84;
extern s32 D_801210C8;
extern s16 D_80121136;

void func_800BBB80(s16 arg0) {
    s32 *var_s0;
    s32 *var_s0_2;
    s32 var_s1;
    s16 var_s1_2;

    switch (arg0) {                                 /* irregular */
    case 0xA8:
        if (D_801210C8 > 0) {
            func_800A74AC(0x5E, 0, 0, 0);
            var_s1 = 0;
            var_s0 = &D_801210C8 + 0x44;
            D_801210C8 -= 1;
            do {
                var_s1 += 1;
                func_80104794(*var_s0);
                *var_s0 = 0;
                var_s0 += 4;
            } while (var_s1 < 4);
            return;
        }
        return;
    case 0xA2:
        if ((D_801210C8 + 6) < D_80121136) {
            func_800A74AC(0x5E, 0, 0, 0);
            var_s1_2 = 0;
            var_s0_2 = &D_801210C8 + 0x44;
            D_801210C8 += 1;
            do {
                var_s1_2 += 1;
                func_80104794(*var_s0_2);
                *var_s0_2 = 0;
                var_s0_2 += 4;
            } while (var_s1_2 < 4);
            return;
        }
        break;
    case 0xD0:
        /* fallthrough */
    case 0xD2:
        func_800A74AC(0x68, 0, 0, 0);
        func_800B94A4(&D_80120D84);
        break;
    }
}

