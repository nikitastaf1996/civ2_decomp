#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8009F58C();
s32 func_8009F8E4();
s32 func_800F78D4();
s32 func_800FABA4(void *, M2C_UNK);
s16 func_800FCD68(M2C_UNK *, M2C_UNK, M2C_UNK);
u32 func_80104B24(M2C_UNK);
M2C_UNK func_80106D3C(s32);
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
    u32 temp_v0_2;
    u32 temp_v0_3;
    register s32 temp_a1 __asm__("$5");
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
            temp_v0_2 = func_80104B24(0x10);
            temp_v0_3 = (temp_v0_2 >> 8) & 0xFF;
            __asm__ volatile("" : "=r"(temp_a1) : "0"(temp_a1));
            temp_a1 = 0x190;
            if (temp_v0_3 != 0) {
                temp_a0 = D_80158A48 * 0x2C0;
                *(s16 *) ((u8 *) &D_8011E990 + temp_a0) = 0x1FE;
                func_80106D3C(func_800FABA4((void *) ((u8 *) &D_8011E758 + temp_a0), temp_a1));
                return;
            }
            D_80158A44 = (s32) func_800FCD68(&func_8009F630, temp_a1, 1);
        }
    }
}
