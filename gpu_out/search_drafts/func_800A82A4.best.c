#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80104878();                            /* extern */
void *func_80106680(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_80106840(void *);                      /* extern */
M2C_UNK func_80107058(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_801071F4(s16 *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_80107404(s16 *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_80107ACC();                            /* extern */
extern s32 D_80158608;
extern s32 D_80158D2C;
extern M2C_UNK func_800A7F58;

void func_800A82A4(void) {
    s16 sp20;
    s16 sp22;
    s16 sp24;
    s16 sp26;
    void *temp_v0;

    sp20 = 0x10;
    sp22 = 0x1A;
    sp24 = 0x130;
    sp26 = 0xE2;
    func_801071F4(&sp20, 0, 0x78, 0x3E8, 0);
    func_80107ACC();
    temp_v0 = (s8)(func_80106680("Sound Test Mode", 0, 0x10, 0x1A, 0x120, 0xC8, 0));
    if (temp_v0 != NULL) {
        func_80107058(M2C_FIELD(temp_v0, s32 *, 4), -4, &func_800A7F58);
        D_80158608 = 1;
        D_80158D2C = 0;
loop_2:
        if (D_80158608 > 0) {
            func_80104878();
            goto loop_2;
        }
        func_80106840(temp_v0);
        func_80107404(&sp20, 0, 0x78, 0x3E8, 0);
    }
}

