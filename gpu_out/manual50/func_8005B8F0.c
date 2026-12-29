#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800279C0();
void *func_80095174(s8);                            /* extern */
void *func_80095228(s8);                            /* extern */
void *func_800982F4(s32, s32);                      /* extern */
M2C_UNK func_80098440();
s32 func_80098848(s16, s16);                        /* extern */
M2C_UNK func_8009BD08();
M2C_UNK func_8009F1B4();
M2C_UNK func_800B8AD0();
s32 func_800CEC5C(s32);                             /* extern */
s32 func_800CEE9C(s16, s16, s32, s16);              /* extern */
s32 func_800DEF04(s32, s32);                          /* extern */
M2C_UNK func_800E1E94();
extern u8 D_8010D6B4;
extern u8 D_8010D6B6;
extern u8 D_8010D6BA;
extern u8 D_8010D6BB;
extern u8 D_8010D6BC;
extern u8 D_8010D6C3;
extern u8 D_8010D6C4;
extern u8 D_80113ED0;
extern u8 D_80113ED2;
extern u8 D_80113ED8;
extern u8 D_80113EDC;
extern u8 D_80113EF2;
extern u8 D_801176B4;
extern u8 D_80117763;
extern u8 D_8011A271;
extern u8 D_8011A275;
extern s16 D_8011A280;
extern u8 D_8011AC3C;
extern u8 D_8011AC6C;
extern s32 D_8011ACB4;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern u8 D_8011FCF8;
extern u8 D_8011FD48;
extern u8 D_8011FD98;
extern u8 D_80158EF0;

void func_8005B8F0(s8 arg0, s8 arg1, s32 arg2) {
    void *sp30;
    s32 sp28;
    s32 sp20;
    s16 temp_fp;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;
    s8 temp_s6;
    u8 *temp_v1;
    u8 *temp_v1_2;
    void *temp_v0_2;

    sp20 = arg2;
    temp_v0 = arg0 * 0x58;
    temp_s6 = *(s16 *)((u8 *)&D_80113ED8 + temp_v0);
    sp28 = (s32) *(s16 *)((u8 *)&D_80113ED0 + temp_v0);
    temp_fp = *(s16 *)((u8 *)&D_80113ED2 + temp_v0);
    var_s0 = 0;
    if (arg1 >= 0) {
loop_2:
        if (var_s0 < 0x15) {
            temp_a0 = func_800CEC5C(sp28 + *(s16 *)((u8 *)&D_8011AC3C + var_s0));
            temp_a1 = temp_fp + *(s16 *)((u8 *)&D_8011AC6C + var_s0);
            var_v1 = 0;
            if ((temp_a1 >= 0) && (temp_a1 < D_8011C30A) && (temp_a0 >= 0)) {
                var_v1 = temp_a0 < D_8011C308;
            }
            if (var_v1 != 0) {
                temp_v0_2 = func_800982F4(temp_a0, temp_a1);
                M2C_FIELD(temp_v0_2, s32 *, 0x4) = (u8) (M2C_FIELD(temp_v0_2, s32 *, 0x4) | (1 << arg1));
            }
            var_s0 += 1;
            goto loop_2;
        }
        var_s2 = 0;
        if ((((s32) D_8011A275 >> arg1) & 1) || (((s32) D_8011A275 >> temp_s6) & 1) || (*((arg1 * 4) + ((D_8011ACB4 * 0x578) + &D_801176B4)) & 0x80) || (func_800DEF04(D_8011ACB4, 0x18) != 0) || (func_800DEF04(D_8011ACB4, 9) != 0) || (*((temp_s6 * 4) + ((D_8011ACB4 * 0x578) + &D_801176B4)) & 0x80) || (func_800DEF04(D_8011ACB4, 0x18) != 0) || (func_800DEF04(D_8011ACB4, 9) != 0)) {
            var_s2 = 1;
        }
        if ((var_s2 != 0) || (D_8011A271 != 0)) {
            var_v0 = arg0 * 2;
            if ((D_8011A271 != 0) || (temp_a0_2 = arg0 * 0x58, var_v0 = arg0 * 2, ((((s8) *(s16 *)((u8 *)&D_80113EDC + temp_a0_2) >> D_8011ACB4) & 1) != 0)) || (var_v0 = arg0 * 2, (*(s16 *)((u8 *)&D_80113ED8 + temp_a0_2) == (u8) D_8011ACB4))) {
                temp_v0_3 = (((var_v0 + arg0) * 4) - arg0) * 8;
                func_8009F1B4(*(s16 *)((u8 *)&D_80113ED0 + temp_v0_3), *(s16 *)((u8 *)&D_80113ED2 + temp_v0_3), *(s16 *)((u8 *)&D_80113ED8 + temp_v0_3));
            }
            func_800E1E94(&D_8011FCF8, func_80095174(temp_s6));
            func_800E1E94(&D_8011FD48, (arg0 * 0x58) + &D_80113EF2);
            func_800E1E94(&D_8011FD98, func_80095228(arg1));
            func_800B8AD0(&D_80158EF0, 0xD4AD, 0, 0, 0, 0, 0);
        }
        var_s1 = D_8011A280 - 1;
        if (var_s1 >= 0) {
            sp30 = (temp_s6 * 0x578) + &D_80117763;
            var_v0_2 = var_s1 * 2;
            do {
                temp_s0 = (((var_v0_2 + var_s1) * 4) + var_s1) * 2;
                if (*(s16 *)((u8 *)&D_8010D6BB + temp_s0) == temp_s6) {
                    temp_v0_4 = func_800CEE9C(*(s16 *)((u8 *)&D_8010D6B4 + temp_s0), *(s16 *)((u8 *)&D_8010D6B6 + temp_s0), sp28, temp_fp);
                    if ((temp_v0_4 < 2) && ((var_v0_3 = var_s1 * 2, (temp_v0_4 == 0)) || (var_v0_3 = var_s1 * 2, (func_80098848(*(s16 *)((u8 *)&D_8010D6B4 + temp_s0), *(s16 *)((u8 *)&D_8010D6B6 + temp_s0)) < 0)))) {
                        temp_a0_3 = (((var_v0_3 + var_s1) * 4) + var_s1) * 2;
                        temp_v1 = sp30 + *(s16 *)((u8 *)&D_8010D6BA + temp_a0_3);
                        *temp_v1 -= 1;
                        temp_v1_2 = (arg1 * 0x578) + &D_80117763 + *(s16 *)((u8 *)&D_8010D6BA + temp_a0_3);
                        *temp_v1_2 += 1;
                        *(s16 *)((u8 *)&D_8010D6BB + temp_a0_3) = arg1;
                        *(s16 *)((u8 *)&D_8010D6C4 + temp_a0_3) = arg0;
                        *(s16 *)((u8 *)&D_8010D6BC + temp_a0_3) = 0;
                        var_v0_4 = var_s1 * 2;
                        if ((u32) (*(s16 *)((u8 *)&D_8010D6C3 + temp_a0_3) - 1) >= 2U) {
                            *(s16 *)((u8 *)&D_8010D6C3 + temp_a0_3) = -1;
                            var_v0_4 = var_s1 * 2;
                        }
                        temp_s0_2 = (((var_v0_4 + var_s1) * 4) + var_s1) * 2;
                        func_80098440(*(s16 *)((u8 *)&D_8010D6B4 + temp_s0_2), *(s16 *)((u8 *)&D_8010D6B6 + temp_s0_2), arg1);
                        if (temp_v0_4 != 0) {
                            func_8009BD08(*(s16 *)((u8 *)&D_8010D6B4 + temp_s0_2), *(s16 *)((u8 *)&D_8010D6B6 + temp_s0_2));
                        }
                    }
                }
                var_s1 -= 1;
                var_v0_2 = var_s1 * 2;
            } while (var_s1 >= 0);
        }
        func_800279C0(arg0, arg1, sp20);
    }
}
