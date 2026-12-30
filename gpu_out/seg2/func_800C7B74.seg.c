#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C7F40(void *, s32);                 /* extern */
M2C_UNK func_800C81A4(void *, M2C_UNK);             /* extern */
M2C_UNK func_800F7ACC(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, void *); /* extern */
M2C_UNK func_800F7E08(void *, M2C_UNK *);           /* extern */
M2C_UNK func_800F82A4(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_800F8D10(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800FB59C(void *, void *, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_80106C88(M2C_UNK *);                   /* extern */
extern M2C_UNK D_8011A40E;
extern s32 D_80159130;
extern M2C_UNK D_80159134;
extern M2C_UNK func_800C77EC;

s32 func_800C7B74(void *arg0, s32 arg1) {
    M2C_UNK sp20[32];
    M2C_UNK spA0[4];
    s32 var_a1;
    void *temp_s0;
    register M2C_UNK var_s1 __asm__("$17");
    register M2C_UNK var_s2 __asm__("$18");
    var_s2 = arg0;
    var_s1 = arg1;

    func_80106C88(&spA0);
    func_800C6B2C(&sp20);
    M2C_FIELD(var_s2, s32 *, 0x29C) = var_s1;
    func_800F7ACC(var_s2 + 0x84, &D_80159134, 0x800, 0, 0, 0x140, 0xF0, var_s2);
    temp_s0 = var_s2 + 0x148;
    func_800F8D10(temp_s0, 0x2711, 0xA, 0xEC);
    func_800FB59C(var_s2 + 0x174, temp_s0, 8, 0, 0, 0x94, 0x56);
    func_800F82A4(temp_s0, 0, 0);
    func_800F8D10(temp_s0, 0x2710, 0xA, 0xEC);
    M2C_FIELD(var_s2, s16 *, 0x2AC) = 0x60;
    M2C_FIELD(var_s2, s16 *, 0x2AE) = 0xB9;
    M2C_FIELD(var_s2, s16 *, 0x2B0) = 0xDF;
    M2C_FIELD(var_s2, s16 *, 0x2B2) = 0xE6;
    var_a1 = 0;
    var_s1 &= 0xFF;
loop_1:
    if (*(u8 *)((u8 *) &D_8011A40E + var_a1) != var_s1) {
        var_a1 += 1;
        if (var_a1 < 0xC) {
            goto loop_1;
        }
    }
    D_80159130 = 0;
    func_800C7F40(var_s2, var_a1);
    M2C_FIELD(var_s2, s32 *, 0x2BC) = 0x9A;
    M2C_FIELD(var_s2, s16 *, 0x2A4) = 0x55;
    M2C_FIELD(var_s2, u16 *, 0x2A6) = (u16) M2C_FIELD(var_s2, s32 *, 0x2BC);
    M2C_FIELD(var_s2, s16 *, 0x2A8) = 0xE9;
    M2C_FIELD(var_s2, s16 *, 0x2AA) = (s16) ((u16) M2C_FIELD(var_s2, s32 *, 0x2BC) + 0x56);
    func_800C81A4(var_s2, 0);
    func_800F7E08(var_s2 + 0x84, &func_800C77EC);
    return 1;
}

