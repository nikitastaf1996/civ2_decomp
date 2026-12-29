#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK LoadImage(s16 *, s32 *);                    /* extern */
M2C_UNK StoreImage(s16 *, M2C_UNK *);               /* extern */
M2C_UNK func_800A74AC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800DF7B8(s16, s16, u16 *, u16 *);      /* extern */
M2C_UNK func_800DFF60();                            /* extern */
M2C_UNK func_800DFFA0();                            /* extern */
M2C_UNK func_80104878();                            /* extern */
M2C_UNK func_80104A38();                            /* extern */
void *func_80106680(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_80106840(void *);                      /* extern */
M2C_UNK func_80107058(s32, M2C_UNK, M2C_UNK *);     /* extern */
extern M2C_UNK D_8011EABC;
extern s32 D_8011EAC0;
extern void *D_801388EC;
extern s32 D_801584EC;
extern s16 D_80158886;
extern s16 D_80158888;
extern M2C_UNK D_80158A60;
extern s32 D_80158A6C;
extern M2C_UNK func_800A1B74;

void func_800A20AC(void) {
    s16 sp20;
    s16 sp22;
    s16 sp24;
    register s32 sp26 __asm__("$17");
    u16 sp28;
    register u16 sp2C __asm__("$23");
    void *temp_v0;

    func_800A74AC(0x68, 0, 0, 0);
    func_800DFF60();
    func_800DF7B8(D_80158886, D_80158888, &sp28, &sp2C);
    sp20 = (u8)(M2C_FIELD(D_801388EC, u16 *, 0xC) + sp28);
    sp22 = M2C_FIELD(D_801388EC, u16 *, 0xE) + sp2C;
    sp24 = 1;
    sp26 = 1;
    StoreImage(&sp20, &D_8011EABC);
    D_8011EAC0 = 0x7FFF;
    LoadImage(&sp20, &D_8011EAC0);
    temp_v0 = (s8)(func_80106680(&D_80158A60, 0, 0, 0, 0xA0, 0x78, 0));
    if (temp_v0 != NULL) {
        func_80107058(M2C_FIELD(temp_v0, s32 *, 4), -4, &func_800A1B74);
        D_80158A6C = 1;
loop_2:
        if (D_80158A6C != 0) {
            D_801584EC = 2;
            if (D_80158A6C != 0xA) {
                func_80104A38();
            } else {
                func_80104878();
            }
            goto loop_2;
        }
        func_80106840(temp_v0);
    }
    func_800DFFA0();
}

