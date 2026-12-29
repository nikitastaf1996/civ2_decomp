#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800279C0(s8, s8, s32);                 /* extern */
void *func_80095174(s8);                            /* extern */
void *func_80095228(s8);                            /* extern */
void *func_800982F4(s32, s32);                      /* extern */
M2C_UNK func_80098440(s16, s16, s8);                /* extern */
s32 func_80098848(s16, s16);                        /* extern */
M2C_UNK func_8009BD08(s16, s16);                    /* extern */
M2C_UNK func_8009F1B4(s16, s16, s8);                /* extern */
M2C_UNK func_800B8AD0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
s32 func_800CEC5C(s32);                             /* extern */
s32 func_800CEE9C(s16, s16, s32, s16);              /* extern */
s32 func_800DEF04(s32, M2C_UNK);                    /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, void *);           /* extern */
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6BC;
extern M2C_UNK D_8010D6C3;
extern M2C_UNK D_8010D6C4;
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113EDC;
extern M2C_UNK D_80113EF2;
extern M2C_UNK D_801176B4;
extern M2C_UNK D_80117763;
extern u8 D_8011A271;
extern u8 D_8011A275;
extern s16 D_8011A280;
extern M2C_UNK D_8011AC3C;
extern M2C_UNK D_8011AC6C;
extern s32 D_8011ACB4;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_8011FD48;
extern M2C_UNK D_8011FD98;
extern M2C_UNK D_80158EF0;

void func_8005B8F0(s8 arg0, s8 arg1, s32 arg2) {
    register u32 sp20 __asm__("$22");
    register s32 sp28 __asm__("$20");
    void *sp30;
    register u8 temp_fp __asm__("$23");
    s32 temp_a0;
    s8 temp_a0_2;
    u8 temp_a0_3;
    u8 temp_a1;
    u32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0;
    s32 temp_v0_3;
    register u8 temp_v0_4 __asm__("$24");
    register u32 var_s0 __asm__("$16");
    register s32 var_s1 __asm__("$17");
    register u32 var_s2 __asm__("$18");
    u8 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u32 var_v0_4;
    s32 var_v1;
    register s8 temp_s6 __asm__("$18");
    u8 *temp_v1;
    u8 *temp_v1_2;
    void *temp_v0_2;
    register M2C_UNK var_s4 __asm__("$19");
    var_s4 = arg1;
    sp20 = arg2;

    temp_v0 = arg0 * 0x58;
    temp_s6 = *(&D_80113ED8 + temp_v0);
    sp28 = (s32) *(&D_80113ED0 + temp_v0);
    temp_fp = *(&D_80113ED2 + temp_v0);
    var_s0 = 0;
    if (var_s4 >= 0) {
loop_2:
        if (var_s0 < 0x15) {
            temp_a0 = func_800CEC5C(sp28 + *(&D_8011AC3C + var_s0));
            temp_a1 = temp_fp + *(&D_8011AC6C + var_s0);
            var_v1 = 0;
            if ((temp_a1 >= 0) && (temp_a1 < D_8011C30A) && (temp_a0 >= 0)) {
                var_v1 = temp_a0 < D_8011C308;
            }
            if (var_v1 != 0) {
                temp_v0_2 = func_800982F4(temp_a0, temp_a1);
                M2C_FIELD(temp_v0_2, u8 *, 4) = (u8) (M2C_FIELD(temp_v0_2, u8 *, 4) | (1 << var_s4));
            }
            var_s0 += 1;
            goto loop_2;
        }
        var_s2 = 0;
        if ((((s32) D_8011A275 >> var_s4) & 1) || (((s32) D_8011A275 >> temp_s6) & 1) || (*((var_s4 * 4) + ((D_8011ACB4 * 0x578) + &D_801176B4)) & 0x80) || (func_800DEF04(D_8011ACB4, 0x18) != 0) || (func_800DEF04(D_8011ACB4, 9) != 0) || (*((temp_s6 * 4) + ((D_8011ACB4 * 0x578) + &D_801176B4)) & 0x80) || (func_800DEF04(D_8011ACB4, 0x18) != 0) || (func_800DEF04(D_8011ACB4, 9) != 0)) {
            var_s2 = 1;
        }
        if ((var_s2 != 0) || (D_8011A271 != 0)) {
            var_v0 = arg0 * 2;
            if ((D_8011A271 != 0) || (temp_a0_2 = arg0 * 0x58, var_v0 = arg0 * 2, ((((s8) *(&D_80113EDC + temp_a0_2) >> D_8011ACB4) & 1) != 0)) || (var_v0 = arg0 * 2, (*(&D_80113ED8 + temp_a0_2) == (u8) D_8011ACB4))) {
                temp_v0_3 = (((var_v0 + arg0) * 4) - arg0) * 8;
                func_8009F1B4(*(&D_80113ED0 + temp_v0_3), *(&D_80113ED2 + temp_v0_3), *(&D_80113ED8 + temp_v0_3));
            }
            func_800E1E94(&D_8011FCF8, func_80095174(temp_s6));
            func_800E1E94(&D_8011FD48, (arg0 * 0x58) + &D_80113EF2);
            func_800E1E94(&D_8011FD98, func_80095228(var_s4));
            func_800B8AD0(&D_80158EF0, 0xD4AD, 0, 0, 0, 0, 0);
        }
        var_s1 = D_8011A280 - 1;
        if (var_s1 >= 0) {
            sp30 = (temp_s6 * 0x578) + &D_80117763;
            var_v0_2 = var_s1 * 2;
            do {
                temp_s0 = (((var_v0_2 + var_s1) * 4) + var_s1) * 2;
                if (*(&D_8010D6BB + temp_s0) == temp_s6) {
                    temp_v0_4 = func_800CEE9C(*(&D_8010D6B4 + temp_s0), *(&D_8010D6B6 + temp_s0), sp28, temp_fp);
                    if ((temp_v0_4 < 2) && ((var_v0_3 = var_s1 * 2, (temp_v0_4 == 0)) || (var_v0_3 = var_s1 * 2, (func_80098848(*(&D_8010D6B4 + temp_s0), *(&D_8010D6B6 + temp_s0)) < 0)))) {
                        temp_a0_3 = (((var_v0_3 + var_s1) * 4) + var_s1) * 2;
                        temp_v1 = sp30 + *(&D_8010D6BA + temp_a0_3);
                        *temp_v1 -= 1;
                        temp_v1_2 = (var_s4 * 0x578) + &D_80117763 + *(&D_8010D6BA + temp_a0_3);
                        *temp_v1_2 += 1;
                        *(&D_8010D6BB + temp_a0_3) = var_s4;
                        *(&D_8010D6C4 + temp_a0_3) = arg0;
                        *(&D_8010D6BC + temp_a0_3) = 0;
                        var_v0_4 = var_s1 * 2;
                        if ((u32) (*(&D_8010D6C3 + temp_a0_3) - 1) >= 2U) {
                            *(&D_8010D6C3 + temp_a0_3) = -1;
                            var_v0_4 = var_s1 * 2;
                        }
                        temp_s0_2 = (((var_v0_4 + var_s1) * 4) + var_s1) * 2;
                        func_80098440(*(&D_8010D6B4 + temp_s0_2), *(&D_8010D6B6 + temp_s0_2), var_s4);
                        if (temp_v0_4 != 0) {
                            func_8009BD08(*(&D_8010D6B4 + temp_s0_2), *(&D_8010D6B6 + temp_s0_2));
                        }
                    }
                }
                var_s1 -= 1;
                var_v0_2 = var_s1 * 2;
            } while (var_s1 >= 0);
        }
        func_800279C0(arg0, var_s4, sp20);
    }
}

