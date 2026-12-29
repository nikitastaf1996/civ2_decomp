#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s16 func_80066074(s16);                             /* extern */
M2C_UNK func_8006632C();                            /* extern */
M2C_UNK func_80066B78();                            /* extern */
M2C_UNK func_80067D58();                            /* extern */
M2C_UNK func_80067F78();                            /* extern */
s32 func_80077D2C(s32);                             /* extern */
s32 func_80077D8C(s32);                             /* extern */
s32 func_80095228(s32);                             /* extern */
M2C_UNK func_800B8C60(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_800C1748(s32);                         /* extern */
s8 func_800CEBD4(s8, M2C_UNK, u8);                  /* extern */
s32 func_800DEF04(s32, M2C_UNK);                    /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, s32);              /* extern */
s32 func_800FA798();                                /* extern */
extern M2C_UNK D_8010D6B8;
extern M2C_UNK D_8010D6BC;
extern M2C_UNK D_8010D6C2;
extern M2C_UNK D_801176B0;
extern M2C_UNK D_801176DC;
extern M2C_UNK D_80117A74;
extern M2C_UNK D_8011A258;
extern u16 D_8011A25A;
extern M2C_UNK D_8011A262;
extern M2C_UNK D_8011A272;
extern u8 D_8011A275;
extern s16 D_8011A280;
extern s32 D_8011ACB4;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_80135B98;
extern s32 D_80158680;
extern s32 D_80158894;
extern M2C_UNK D_80158EF0;

void func_80068120(void) {
    s16 temp_a0;
    s8 temp_a2;
    s32 temp_a0_2;
    s32 temp_a0_3;
    register s32 temp_a1 __asm__("$17");
    register s32 temp_lo __asm__("$16");
    register s32 temp_v0 __asm__("$18");
    register s32 temp_v1_2 __asm__("$23");
    register s32 var_a0 __asm__("$19");
    s32 var_s0;
    u16 var_s0_2;
    u8 var_s1;
    register s32 var_s2 __asm__("$18");
    register s32 var_s2_2 __asm__("$17");
    u32 var_v0;
    register s32 var_v0_2 __asm__("$19");
    register u16 var_v0_3 __asm__("$19");
    s8 *temp_s0;
    u16 temp_v1;
    s8 temp_v1_3;

    if (M2C_FIELD(&D_8011A262, s16 *, 0) != 0) {
        func_80066B78();
        func_80067D58();
        func_8006632C();
        func_80067F78();
    }
    temp_a0 = (u16) M2C_FIELD(&D_8011A262, s16 *, 0) + 1;
    M2C_FIELD(&D_8011A262, s16 *, 0) = temp_a0;
    M2C_FIELD(&D_8011A262, s16 *, 2) = func_80066074(temp_a0);
    if (M2C_FIELD(&D_8011A262, s16 *, 0) >= 0xC8) {
        M2C_FIELD(&D_8011A262, u16 *, 0x1C) = (u16) (M2C_FIELD(&D_8011A262, u16 *, 0x1C) + 1);
    }
    M2C_FIELD(&D_8011A258, u16 *, 0) = (u16) (M2C_FIELD(&D_8011A258, u16 *, 0) & 0xFFFE);
    var_a0 = 0;
    if (M2C_FIELD(&D_8011A258, s16 *, 0x28) > 0) {
        var_v0 = 0 * 2;
        do {
            temp_a1 = (((var_v0 + var_a0) * 4) + var_a0) * 2;
            *(&D_8010D6BC + temp_a1) = 0;
            *(&D_8010D6C2 + temp_a1) = 0;
            temp_v1 = *(&D_8010D6B8 + temp_a1);
            temp_a2 = temp_v1 & ~0x4000;
            *(&D_8010D6B8 + temp_a1) = temp_a2;
            if (temp_v1 & 0x20) {
                var_v0_2 = var_a0 * 2;
                if (!(temp_v1 & 4)) {
                    var_v0_2 = var_a0 * 2;
                    if (((u16) M2C_FIELD(&D_8011A262, s16 *, 0) & 3) == (var_a0 & 3)) {
                        *(&D_8010D6B8 + temp_a1) = temp_a2 & ~0x20;
                        goto block_10;
                    }
                }
            } else {
block_10:
                var_v0_2 = var_a0 * 2;
            }
            temp_v0 = (((var_v0_2 + var_a0) * 4) + var_a0) * 2;
            *(&D_8010D6B8 + temp_v0) = *(&D_8010D6B8 + temp_v0) & ~4;
            var_a0 += 1;
            var_v0 = var_a0 * 2;
        } while (var_a0 < D_8011A280);
    }
    temp_lo = (M2C_FIELD(&D_8011A272, u8 *, 0) + 1) * 0xC;
    if (((s16) M2C_FIELD(&D_8011A272, s16 *, -0x10) % temp_lo) == 0) {
        var_s2 = 0;
        do {
            if (((((s16) M2C_FIELD(&D_8011A262, s16 *, 0) % (s32) (temp_lo * 2)) == 0) || (func_800DEF04(var_s2, 0x14) != 0)) && (((u8) *(&D_801176B0 + (var_s2 * 0x578)) >= 2U) || (func_800DEF04(var_s2, 0x14) != 0))) {
                temp_v1_2 = var_s2 * 0x578;
                if (*(&D_801176B0 + temp_v1_2) != 0) {
                    *(&D_801176B0 + temp_v1_2) = *(&D_801176B0 + temp_v1_2) - 1;
                    if (((s32) D_8011A275 >> var_s2) & 1) {
                        var_s1 = 0;
                        var_s0 = 0 * 2;
                        do {
                            temp_s0 = ((((((var_s0 + var_s1) * 4) - var_s1) * 0x10) - var_s1) * 8) + &D_801176DC + var_s2;
                            *temp_s0 = func_800CEBD4(*temp_s0, 0, *(&D_801176B0 + (var_s2 * 0x578)));
                            var_s1 += 1;
                            var_s0 = var_s1 * 2;
                        } while (var_s1 < 8);
                    }
                }
            }
            var_s2 += 1;
        } while (var_s2 < 8);
    }
    var_s2_2 = 1;
    if (M2C_FIELD(&D_8011A262, s16 *, 0x118) < M2C_FIELD(&D_8011A262, s16 *, 0)) {
        temp_a0_2 = (func_800FA798() % 40) + 0x14;
        M2C_FIELD(&D_8011A262, s16 *, 0x118) = (s16) ((u16) M2C_FIELD(&D_8011A262, s16 *, 0) + temp_a0_2);
        func_800C1748(temp_a0_2);
    }
loop_26:
    var_s0_2 = 0;
    if (var_s2_2 < 8) {
        if (func_80077D2C(var_s2_2) != 0) {
            var_s0_2 = func_80077D8C(var_s2_2) != 0;
        }
        if (var_s0_2 != 0) {
            temp_a0_3 = var_s2_2 * 0x578;
            temp_v1_3 = *(&D_80117A74 + temp_a0_3);
            if (!(temp_v1_3 & 4)) {
                *(&D_80117A74 + temp_a0_3) = temp_v1_3 | 4;
                if (!(D_8011A25A & 2)) {
                    *(&D_80117A74 + temp_a0_3) = temp_v1_3 | 0x14;
                    D_80158680 = var_s2_2;
                    var_v0_3 = 2;
                    if (var_s2_2 == D_8011ACB4) {
                        var_v0_3 = 1;
                    }
                    D_80158894 = var_v0_3;
                }
                if ((var_s2_2 != D_8011ACB4) || (D_80158894 == 0)) {
                    func_800E1E94(&D_8011FCF8, func_80095228(var_s2_2));
                    func_800B8C60(&D_80158EF0, 0x100C5, 0, &D_80135B98, 0);
                }
                D_8011A25A |= 2;
            }
        }
        var_s2_2 += 1;
        goto loop_26;
    }
}

