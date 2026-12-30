#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800F8268(M2C_UNK *);                   /* extern */
M2C_UNK func_800F8530(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800F8D10(M2C_UNK *, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800F8FB4(s32, s32, s32, s32);          /* extern */
M2C_UNK func_800FB59C(s32, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
extern s8 D_8011A41A;

void func_800C80D4(void *arg0, s32 arg1) {
    u8 temp_big[192];
    u8 spE0[48];
    s32 temp_a3;
    register M2C_UNK var_s0 __asm__("$16");
    register M2C_UNK var_s2 __asm__("$18");
    register u8 *var_s1 __asm__("$17");
    var_s0 = arg0;
    var_s2 = arg1;
    var_s1 = spE0;

    func_800F8268(var_s1);
    temp_a3 = var_s0 + 0x2B4;
    func_800F8FB4(var_s0 + 0x148, var_s0 + 0x84, temp_a3, temp_a3);
    func_800F8D10(var_s1, (u8)(*(s8 *)((u8 *)&D_8011A41A + var_s2)) + 0xDC, 0xA, 0xEC);
    func_800FB59C(var_s0 + 0x208, var_s1, 9, 1, 1, 0x70, 0x89);
    M2C_FIELD(var_s0, s16 *, 0x2B4) = 0x68;
    M2C_FIELD(var_s0, s16 *, 0x2B6) = 0x1C;
    M2C_FIELD(var_s0, s16 *, 0x2B8) = 0xD8;
    M2C_FIELD(var_s0, s16 *, 0x2BA) = 0xA5;
    func_800F8530(var_s1, 2);
}
