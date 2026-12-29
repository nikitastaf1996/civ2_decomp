#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800662B4(M2C_UNK *, s16);              /* extern */
s32 func_80089980(s32, s32, s32, M2C_UNK, s32);     /* extern */
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
M2C_UNK func_80092E04(s16, M2C_UNK);                /* extern */
M2C_UNK *func_80095174(s32);                        /* extern */
M2C_UNK func_8009EEF0(M2C_UNK *, s16, s16);         /* extern */
s32 func_800B8C60(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_800B9010(M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6DCC(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, void *);           /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, M2C_UNK *);        /* extern */
s16 func_800FA798();                                /* extern */
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113ED9;
extern M2C_UNK D_80113EF2;
extern M2C_UNK D_801176A0;
extern M2C_UNK D_801176FA;
extern M2C_UNK D_801176FE;
extern M2C_UNK D_80117763;
extern M2C_UNK D_801177CF;
extern M2C_UNK D_8011A254;
extern M2C_UNK D_8011A262;
extern s16 D_8011A264;
extern s16 D_8011A282;
extern s32 D_8011ACB4;
extern M2C_UNK D_8011C308;
extern M2C_UNK D_8011E72C;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_8011FD48;
extern M2C_UNK D_8011FD98;
extern M2C_UNK D_80121340;
extern M2C_UNK D_80135B98;
extern M2C_UNK D_80135C2C;
extern M2C_UNK *D_8015885C;
extern M2C_UNK D_80158EF0;

void func_8006B914(void) {
    register u16 temp_v1 __asm__("$20");
    u16 temp_a0;
    u8 temp_a0_2;
    register s8 temp_s0 __asm__("$23");
    s32 temp_v0;
    s16 temp_v1_2;
    s32 var_s0_2;
    register s32 var_s1 __asm__("$17");
    register s32 var_s2 __asm__("$18");
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_2;
    register s32 var_v0_3 __asm__("$21");
    u32 var_s0;
    register u16 var_v1 __asm__("$24");

    var_s3 = -1;
    if ((M2C_FIELD(&D_8011A262, s16 *, 0) >= 2) && ((M2C_FIELD(&D_8011A262, s16 *, 0) - 1) == (((M2C_FIELD(&D_8011A262, s16 *, 0) - 1) / 50) * 0x32))) {
        var_s2 = -1;
        if (M2C_FIELD(&D_8011A262, s32 *, -0xE) & 0x100000) {
            var_s1 = 0;
            if (M2C_FIELD(&D_8011A262, s16 *, 0x20) > 0) {
                var_v0 = 0 * 2;
                do {
                    temp_a0 = (((var_v0 + var_s1) * 4) - var_s1) * 8;
                    if (D_8011ACB4 == *(&D_80113ED8 + temp_a0)) {
                        var_s0 = *(&D_80113ED9 + temp_a0);
                        var_v0_2 = var_s0 - 1;
                        if (func_80089B20(var_s1, 1) != 0) {
                            var_s0 *= 2;
                            var_v0_2 = var_s0 - 1;
                        }
                        if (var_v0_2 > 0) {
                            var_s0_2 = func_800FA798() % var_s0;
                        } else {
                            var_s0_2 = 0;
                        }
                        if (var_s2 < var_s0_2) {
                            var_s2 = var_s0_2;
                            var_s3 = var_s1;
                        }
                    }
                    var_s1 += 1;
                    var_v0 = var_s1 * 2;
                } while (var_s1 < D_8011A282);
            }
            func_800E1E94(&D_8011FCF8, func_80095174(D_8011ACB4));
            func_800C6B2C(&D_80121340);
            func_800662B4(&D_80121340, D_8011A264);
            func_800E1E94(&D_8011FD98, &D_80121340);
            if (var_s3 < 0) {
                func_800C6B2C(&D_80121340);
                func_800C6DCC(&D_80121340, 0xE);
            } else {
                temp_s0 = var_s3 * 0x58;
                func_8009EEF0(&D_8011E72C, *(&D_80113ED0 + temp_s0), *(&D_80113ED2 + temp_s0));
                func_800C6B2C(&D_80121340);
                func_800E1E64(&D_80121340, temp_s0 + &D_80113EF2);
            }
            func_800E1E94(&D_8011FD48, &D_80121340);
            if (func_800B8C60(&D_80158EF0, 0x12536, 0, &D_80135B98, 0) == 0) {
                func_80092E04((s16) D_8011ACB4, 0);
            }
        }
    }
    if (M2C_FIELD(&D_8011A254, s32 *, 0) & 0x100) {
        if (M2C_FIELD(&D_8011A254, s16 *, 0xE) == 1) {
            func_800B8C60(D_8015885C, 0xB9, 0, &D_80135C2C, 0);
        }
        temp_v1 = M2C_FIELD(&D_8011A262, s16 *, 0);
        if ((temp_v1 == 0x14) || (temp_v1 == 0x3C)) {
            func_800B8C60(D_8015885C, 0xF88, 0, &D_80135C2C, 0);
        }
        if ((temp_v1 == 0x28) || (temp_v1 == 0x50)) {
            func_800B8C60(D_8015885C, 0x10F3, 0, &D_80135C2C, 0);
        }
        temp_a0_2 = D_8011ACB4 * 0x578;
        if ((*(&D_801176FA + temp_a0_2) == 1) && (*(&D_801176FE + temp_a0_2) >= 3) && (M2C_FIELD(&D_8011A262, s16 *, 0) == 0x23) && (*(&D_80117763 + temp_a0_2) == 0) && (*(&D_801177CF + temp_a0_2) == 0)) {
            temp_v0 = func_80089980((s32) ((s16) M2C_FIELD(&D_8011C308, u16 *, 0) + ((u32) (M2C_FIELD(&D_8011C308, u16 *, 0) << 0x10) >> 0x1F)) >> 1, (s32) ((s16) M2C_FIELD(&D_8011C308, u16 *, 2) + ((u32) (M2C_FIELD(&D_8011C308, u16 *, 2) << 0x10) >> 0x1F)) >> 1, D_8011ACB4, -1, -1);
            if (temp_v0 >= 0) {
                func_800E1E94(&D_8011FCF8, (temp_v0 * 0x58) + &D_80113EF2);
                func_800B9010(D_8015885C, 0x893, 0, temp_v0);
                var_v0_3 = D_8011ACB4 * 0x578;
                var_v1 = (u16) M2C_FIELD(&D_8011A262, s16 *, 0) - 0x19;
                goto block_39;
            }
        } else {
            temp_v1_2 = D_8011ACB4 * 0x578;
            if (((M2C_FIELD(&D_8011A262, s16 *, 0) - *(&D_801176A0 + temp_v1_2)) >= 0x19) && (*(&D_801176FA + temp_v1_2) < 6) && (*(&D_80117763 + temp_v1_2) == 0)) {
                func_800B8C60(D_8015885C, 0x2E12, 0, &D_80135C2C, 0);
                var_v0_3 = D_8011ACB4 * 0x578;
                var_v1 = (u16) M2C_FIELD(&D_8011A262, s16 *, 0);
block_39:
                *(&D_801176A0 + var_v0_3) = var_v1;
            }
        }
    }
}

