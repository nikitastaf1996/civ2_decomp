#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800A79A0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_800A7D94(M2C_UNK *);                   /* extern */
M2C_UNK func_800A82A4();                            /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_800B8D08(M2C_UNK *, M2C_UNK, M2C_UNK, void *); /* extern */
s32 func_800E1E74(M2C_UNK *, M2C_UNK *);            /* extern */
M2C_UNK func_800E1E94(void *, M2C_UNK *);           /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
M2C_UNK func_80104878();                            /* extern */
void *func_80106680(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_80106840(void *);                      /* extern */
M2C_UNK func_80107058(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_801071F4(s16 *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_80107404(s16 *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_80107ACC();                            /* extern */
extern M2C_UNK D_800106D0;
extern s8 D_80116EC2;
extern s8 D_8011A26D;
extern M2C_UNK D_8011FCF8;
extern s32 D_80158608;
extern M2C_UNK D_8015860C;
extern s32 D_80158628;
extern s32 D_801589F0;
extern s32 D_80158CE0;
extern M2C_UNK D_80158EF0;
extern M2C_UNK func_80044824;

void func_8004503C(void) {
    s16 sp20;
    s16 sp22;
    s16 sp24;
    s16 sp26;
    M2C_UNK sp28;
    s32 temp_s1;
    void *temp_v0;

    temp_s1 = D_80158CE0;
loop_1:
    sp20 = 0x10;
    sp22 = 0x14;
    sp24 = 0x130;
    sp26 = 0xE8;
    func_801071F4(&sp20, 0, 0x78, 0x3E8, 0);
    func_80107ACC();
    temp_v0 = func_80106680(&D_8015860C, 0, 0x10, 0x14, 0x120, 0xD4, 0);
    if (temp_v0 != NULL) {
        func_80107058(M2C_FIELD(temp_v0, s32 *, 4), -4, &func_80044824);
        D_80158608 = 1;
loop_3:
        if ((u32) (D_80158608 - 1) < 0xDU) {
            func_80104878();
            goto loop_3;
        }
        func_80106840(temp_v0);
        func_80104794(D_80158628);
        D_80158628 = 0;
        func_80107404(&sp20, 0, 0x78, 0x3E8, 0);
        if (D_80158608 == 0xE) {
            func_800B16B4(&sp28, 0x2000);
            if (func_800B8D08(&D_80158EF0, 0xAE8, 0x15, (D_8011A26D * 0xF2) + &D_80116EC2) == 0) {
                if (func_800E1E74(&D_8011FCF8, &D_800106D0) == 0) {
                    func_800A82A4();
                } else {
                    func_800E1E94((D_8011A26D * 0xF2) + &D_80116EC2, &D_8011FCF8);
                    if (D_801589F0 != 0) {
                        func_80104794(D_801589F0);
                        D_801589F0 = 0;
                    }
                }
            }
            func_800B1C28(&sp28, 2);
            goto loop_1;
        }
        if (temp_s1 != D_80158CE0) {
            func_800A7D94(&sp28);
            func_800A79A0(0, 0);
        }
    }
}

