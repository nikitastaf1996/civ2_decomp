#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800F631C(M2C_UNK *);                   /* extern */
M2C_UNK func_800F8268(M2C_UNK *);                   /* extern */
M2C_UNK func_800FA7BC(void *);                      /* extern */
extern M2C_UNK D_80011A54;
extern M2C_UNK D_800138BC;
extern M2C_UNK D_8011E72C;
extern M2C_UNK D_8011E9EC;
extern s32 D_8011EA0C;
extern s32 D_8011EA10;
extern u32 D_8011EA14;
extern M2C_UNK D_8011EA1C;
extern s32 D_8011EA3C;
extern s32 D_8011EA40;
extern s16 D_8011EA44;

void func_8009CAD8(void) {
    M2C_UNK *var_s0;
    s32 var_s1;

    var_s0 = &D_8011E72C;
    var_s1 = 0;
    do {
        func_800F8268(var_s0);
        func_800FA7BC(var_s0 + 0x2C);
        M2C_FIELD(var_s0, s32 *, 0x3C) = 0;
        M2C_FIELD(var_s0, s32 *, 0x40) = 0;
        M2C_FIELD(var_s0, s32 *, 0x44) = 0;
        M2C_FIELD(var_s0, s32 *, 0x48) = 0;
        M2C_FIELD(var_s0, s32 *, 0x4C) = 0;
        M2C_FIELD(var_s0, s32 *, 0x50) = 0;
        M2C_FIELD(var_s0, s32 *, 0x54) = 0;
        M2C_FIELD(var_s0, s32 *, 0x58) = 0;
        M2C_FIELD(var_s0, s32 *, 0x5C) = 0;
        M2C_FIELD(var_s0, s32 *, 0x60) = 0;
        M2C_FIELD(var_s0, s32 *, 0x64) = 0;
        M2C_FIELD(var_s0, s32 *, 0x68) = 0;
        M2C_FIELD(var_s0, s32 *, 0x6C) = 0;
        M2C_FIELD(var_s0, s32 *, 0x70) = 0;
        M2C_FIELD(var_s0, s32 *, 0x74) = 0;
        M2C_FIELD(var_s0, s32 *, 0x78) = 0;
        M2C_FIELD(var_s0, s32 *, 0x7C) = 0;
        M2C_FIELD(var_s0, s32 *, 0x80) = 0;
        M2C_FIELD(var_s0, s32 *, 0x84) = 0;
        M2C_FIELD(var_s0, s32 *, 0x88) = 0;
        M2C_FIELD(var_s0, s32 *, 0x8C) = 0;
        M2C_FIELD(var_s0, s32 *, 0x90) = 0;
        M2C_FIELD(var_s0, s32 *, 0x94) = 0;
        M2C_FIELD(var_s0, s16 *, 0x98) = 0;
        M2C_FIELD(var_s0, s16 *, 0x9A) = 0;
        M2C_FIELD(var_s0, s16 *, 0x9C) = 0x4000;
        M2C_FIELD(var_s0, s16 *, 0x9E) = 0x4000;
        M2C_FIELD(var_s0, s16 *, 0xA6) = 0;
        M2C_FIELD(var_s0, s16 *, 0xA8) = 0;
        M2C_FIELD(var_s0, s16 *, 0xA0) = 0;
        M2C_FIELD(var_s0, s16 *, 0xA2) = 1;
        M2C_FIELD(var_s0, s16 *, 0xA4) = 1;
        M2C_FIELD(var_s0, s32 *, 0xB0) = 0;
        M2C_FIELD(var_s0, s32 *, 0xB4) = 0;
        M2C_FIELD(var_s0, s32 *, 0xB8) = 0;
        M2C_FIELD(var_s0, s8 *, 0xBC) = 1;
        M2C_FIELD(var_s0, M2C_UNK **, 0x28) = &D_800138BC;
        M2C_FIELD(var_s0, s32 *, 0xB0) = 0;
        M2C_FIELD(var_s0, s32 *, 0xC0) = 0;
        M2C_FIELD(var_s0, M2C_UNK **, 0x28) = &D_80011A54;
        func_800F8268(var_s0 + 0x268);
        func_800F8268(var_s0 + 0x294);
        var_s1 -= 1;
        var_s0 += 0x2C0;
    } while (var_s1 != -1);
    func_800F631C(&D_8011E9EC);
    D_8011EA14 = 1;
    D_8011EA10 = 0;
    D_8011EA0C = 0;
    func_800F631C(&D_8011EA1C);
    D_8011EA44 = 1;
    D_8011EA3C = 0;
    D_8011EA40 = 0;
}

