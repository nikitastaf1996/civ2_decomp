#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK DrawPrim(M2C_UNK *);                        /* extern */
M2C_UNK DrawSync(M2C_UNK);                          /* extern */
M2C_UNK SetLineF2(M2C_UNK *);                       /* extern */
M2C_UNK SetSemiTrans(M2C_UNK *, M2C_UNK);           /* extern */
M2C_UNK SetTile(M2C_UNK *);                         /* extern */
M2C_UNK func_800A33F4(M2C_UNK *);                   /* extern */
M2C_UNK func_800F907C(void *, void *, s16 *, s16 *); /* extern */
M2C_UNK func_801045F4(s32);                         /* extern */
extern M2C_UNK D_8011FAE4;
extern M2C_UNK D_8011FAE6;
extern M2C_UNK D_8011FAE8;
extern M2C_UNK D_8011FAEA;
extern M2C_UNK D_8011FBFC;
extern void *D_80158D44;
extern s16 D_80158D52;

void func_800A8AB0(void) {
    register s16 sp10 __asm__("$19");
    s16 sp12;
    u16 sp14;
    s16 sp16;
    M2C_UNK sp18;
    s16 sp20;
    register s16 sp22 __asm__("$24");
    u8 sp24;
    s16 sp26;
    M2C_UNK sp28;
    s8 sp2C;
    s8 sp2D;
    s8 sp2E;
    s8 sp30;
    register s16 sp32 __asm__("$22");
    s16 sp34;
    s16 sp36;
    s32 var_v1;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_s0;
    s32 temp_s1;
    u8 var_s2;
    void *var_v0;

    sp10 = 0;
    sp12 = 0;
    sp14 = 0x140;
    sp16 = 0xF0;
    func_800F907C(D_80158D44 + 0x90, D_80158D44 + 0xBC, &sp10, &sp10);
    temp_a0 = M2C_FIELD(D_80158D44, s32 *, 0x10B0);
    if (temp_a0 != 0) {
        var_s2 = 0;
        func_801045F4(temp_a0);
        SetTile(&sp18);
        func_800A33F4(&sp18);
        sp24 = 0x26;
        sp26 = 0xC;
        sp20 = 8;
        sp22 = (D_80158D52 * 0xC) + 0x28;
        SetSemiTrans(&sp18, 1);
        DrawPrim(&sp18);
loop_2:
        if (var_s2 < 0x23) {
            if (M2C_FIELD(D_80158D44, s16 *, 0xE06) == 0) {
                var_v1 = *((var_s2 * 2) + &D_8011FBFC);
                var_v0 = (D_80158D52 * 2) + D_80158D44;
            } else {
                var_v1 = *((var_s2 * 2) + &D_8011FBFC) - 0xA;
                var_v0 = (D_80158D52 * 2) + D_80158D44;
            }
            if (var_v1 == M2C_FIELD(var_v0, s16 *, 0x10B4)) {
                temp_a0_2 = var_s2 * 8;
                temp_s1 = *(&D_8011FAE4 + temp_a0_2) + ((s16) *(&D_8011FAE8 + temp_a0_2) / 2);
                temp_s0 = *(&D_8011FAE6 + temp_a0_2) + ((s16) *(&D_8011FAEA + temp_a0_2) / 2);
                SetLineF2(&sp28);
                sp2C = 0xFF;
                sp2D = 0;
                sp2E = 0x20;
                sp30 = 0x2E;
                sp32 = (D_80158D52 * 0xC) + 0x2E;
                sp34 = (temp_s1 / 3) + 0x35;
                sp36 = (temp_s0 / 3) + 0x27;
                DrawPrim(&sp28);
                DrawSync(0);
            }
            var_s2 += 1;
            goto loop_2;
        }
    }
}

