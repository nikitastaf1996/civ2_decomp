#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8009F58C();                            /* extern */
s32 func_8009F8E4();                                /* extern */
s32 func_800F78D4();                                /* extern */
s32 func_800FABA4(void *, M2C_UNK);                 /* extern */
s16 func_800FCD68(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
u32 func_80104B24(M2C_UNK);                         /* extern */
M2C_UNK func_80106D3C(s32);                         /* extern */
extern s32 D_8011ACBC;
extern M2C_UNK D_8011E758;
extern M2C_UNK D_8011E990;
extern s32 D_80158500;
extern s32 D_80158A44;
extern s32 D_80158A48;
extern M2C_UNK func_8009F630;

void func_8009F6B4(void) {
    s32 temp_a0;
    s32 temp_v0;
    void *var_s0;

    if (D_80158500 == 0) {
        temp_v0 = func_800F78D4();
        var_s0 = temp_v0 - 0x2C;
        if (temp_v0 == 0) {
            var_s0 = NULL;
        }
        func_8009F58C();
        if ((D_8011ACBC == 1) && (func_8009F8E4() == 0)) {
            D_80158A48 = (s32) M2C_FIELD(var_s0, s16 *, 0x228);
            if ((func_80104B24(0x10) >> 8) & 0xFF) {
                temp_a0 = D_80158A48 * 0x2C0;
                *(&D_8011E990 + temp_a0) = 0x1FE;
                func_80106D3C(func_800FABA4(temp_a0 + &D_8011E758, 0x190));
                return;
            }
            D_80158A44 = (s32) func_800FCD68(&func_8009F630, 0x190, 1);
        }
    }
}

