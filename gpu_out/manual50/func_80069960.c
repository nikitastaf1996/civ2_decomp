#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80089980(s16, s16, s32, s32, s32);         /* extern */
s32 func_80089B20(s32, s32);                          /* extern */
s32 func_800983DC(s16, s16);                        /* extern */
s32 func_80098494(s16, s16);                        /* extern */
s32 func_800985A4(s16, s16);                        /* extern */
s32 func_80098898(s16, s16);                        /* extern */
M2C_UNK func_8009BD08();
s8 func_800CEBD4(s32, s32, s32);                      /* extern */
s32 func_800CED94(s16, s16, s16, s16);              /* extern */
extern u8 D_8010D285;
extern u8 D_8010D287;
extern u8 D_8010D28A;
extern u8 D_8010D6B4;
extern u8 D_8010D6B6;
extern u8 D_8010D6B8;
extern u8 D_8010D6BA;
extern u8 D_8010D6BB;
extern u8 D_8010D6BD;
extern u8 D_8010D6BE;
extern u8 D_8010D6C3;
extern u8 D_80113ED0;
extern u8 D_80113ED2;
extern s16 D_8011A280;
extern s32 D_8011ACB4;
extern s32 D_80158824;

void func_80069960(s32 arg0) {
    s32 var_s4;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v1_3;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s8 temp_v1;
    u16 temp_v0;
    u8 *temp_at;
    u8 temp_v1_2;
    u8 var_a0;
    u8 var_s2_2;

    var_s4 = saved_reg_s4;
    var_s1 = 0;
loop_1:
    if (var_s1 < D_8011A280) {
        temp_s0 = var_s1 * 0x1A;
        if (arg0 == *(s16 *)((u8 *)&D_8010D6BB + temp_s0)) {
            temp_v0 = *(s16 *)((u8 *)&D_8010D6B8 + temp_s0);
            *(s16 *)((u8 *)&D_8010D6B8 + temp_s0) = temp_v0 & 0xFFAF;
            if (temp_v0 & 0x40) {
                temp_a0 = *(s16 *)((u8 *)&D_8010D6BA + temp_s0) * 0x14;
                if ((*(s16 *)((u8 *)&D_8010D285 + temp_a0) == 1) && (*(s16 *)((u8 *)&D_8010D287 + temp_a0) == 0) && !(func_800985A4(*(s16 *)((u8 *)&D_8010D6B4 + temp_s0), *(s16 *)((u8 *)&D_8010D6B6 + temp_s0)) & 2)) {
                    temp_at = &D_8010D28A + (*(s16 *)((u8 *)&D_8010D6BA + temp_s0) * 0x14);
                    *(s16 *)((u8 *)&D_8010D6BE + temp_s0) = func_800CEBD4(*(s16 *)((u8 *)&D_8010D6BE + temp_s0) + (s8) (*temp_at / 10), 0, (s8) *temp_at - 1);
                    var_s1 += 1;
                } else {
                    goto block_52;
                }
            } else {
                temp_s0_2 = var_s1 * 0x1A;
                if (*(s16 *)((u8 *)&D_8010D6BE + temp_s0_2) != 0) {
                    var_s2 = 1;
                    temp_v0_2 = func_80089980(*(s16 *)((u8 *)&D_8010D6B4 + temp_s0_2), *(s16 *)((u8 *)&D_8010D6B6 + temp_s0_2), arg0, func_80098494(*(s16 *)((u8 *)&D_8010D6B4 + temp_s0_2), *(s16 *)((u8 *)&D_8010D6B6 + temp_s0_2)), -1);
                    if (temp_v0_2 >= 0) {
                        temp_v0_3 = temp_v0_2 * 0x58;
                        D_80158824 = func_800CED94(*(s16 *)((u8 *)&D_8010D6B4 + temp_s0_2), *(s16 *)((u8 *)&D_8010D6B6 + temp_s0_2), *(s16 *)((u8 *)&D_80113ED0 + temp_v0_3), *(s16 *)((u8 *)&D_80113ED2 + temp_v0_3));
                    }
                    temp_v0_4 = var_s1 * 0x1A;
                    if ((func_800985A4(*(s16 *)((u8 *)&D_8010D6B4 + temp_v0_4), *(s16 *)((u8 *)&D_8010D6B6 + temp_v0_4)) & 0x42) == 0x40) {
                        var_s2 = 2;
                    }
                    var_s0 = 0;
                    if ((D_80158824 < 4) && (*(&D_8010D285 + (*(&D_8010D6BA + (var_s1 * 0x1A)) * 0x14)) == 0)) {
                        var_s2 += 1;
                        if (func_80089B20(temp_v0_2, 2) != 0) {
                            var_s2 += 1;
                        }
                    }
                    var_v0 = var_s1 * 2;
                    if (D_80158824 == 0) {
                        temp_v1 = *(&D_8010D285 + (*(&D_8010D6BA + (var_s1 * 0x1A)) * 0x14));
                        switch (temp_v1) {          /* irregular */
                        case 1:
                            var_s4 = 0x20;
                            break;
                        case 2:
                            var_s4 = 0x22;
                            break;
                        case 0:
                            var_s4 = 2;
                            break;
                        }
                        if (func_80089B20(temp_v0_2, var_s4) != 0) {
                            if ((*(&D_8010D285 + (*(&D_8010D6BA + (var_s1 * 0x1A)) * 0x14)) == 0) || (var_v0 = var_s1 * 2, (D_80158824 == 0))) {
                                var_s0 = 1;
                                var_s2 *= 2;
                                goto block_32;
                            }
                        } else {
block_32:
                            var_v0 = var_s1 * 2;
                            if (D_80158824 == 0) {
                                var_s2 *= 2;
                            }
                        }
                    }
                    temp_a1 = (((var_v0 + var_s1) * 4) + var_s1) * 2;
                    var_s2_2 = var_s2 * (s8) (*(&D_8010D28A + (*(s16 *)((u8 *)&D_8010D6BA + temp_a1) * 0x14)) / 10);
                    var_v0_2 = var_s1 * 2;
                    if (var_s0 != 0) {
                        var_v0_2 = var_s1 * 2;
                        if (D_80158824 == 0) {
                            var_s2_2 = *(s16 *)((u8 *)&D_8010D6BE + temp_a1);
                        }
                    }
                    temp_s0_3 = (((var_v0_2 + var_s1) * 4) + var_s1) * 2;
                    var_v0_3 = var_s1 * 2;
                    if (*(&D_8010D285 + (*(s16 *)((u8 *)&D_8010D6BA + temp_s0_3) * 0x14)) == 1) {
                        var_v0_3 = var_s1 * 2;
                        if (func_80098898(*(s16 *)((u8 *)&D_8010D6B4 + temp_s0_3), *(s16 *)((u8 *)&D_8010D6B6 + temp_s0_3)) > 0) {
                            var_s2_2 = *(s16 *)((u8 *)&D_8010D6BE + temp_s0_3);
                        }
                    }
                    temp_v1_2 = *(&D_8010D6BE + ((((var_v0_3 + var_s1) * 4) + var_s1) * 2));
                    var_a0 = var_s2_2;
                    if ((s32) temp_v1_2 < (s32) var_s2_2) {
                        var_a0 = temp_v1_2;
                    }
                    temp_a1_2 = var_s1 * 0x1A;
                    *(s16 *)((u8 *)&D_8010D6BE + temp_a1_2) = *(s16 *)((u8 *)&D_8010D6BE + temp_a1_2) - var_a0;
                    if ((*(s16 *)((u8 *)&D_8010D6BE + temp_a1_2) == 0) && (*(s16 *)((u8 *)&D_8010D6C3 + temp_a1_2) == 3) && ((var_v0_4 = var_s1 * 2, (*(&D_8010D285 + (*(s16 *)((u8 *)&D_8010D6BA + temp_a1_2) * 0x14)) != 0)) || (var_v0_4 = var_s1 * 2, (func_800983DC(*(s16 *)((u8 *)&D_8010D6B4 + temp_a1_2), *(s16 *)((u8 *)&D_8010D6B6 + temp_a1_2)) == 0)))) {
                        *(&D_8010D6C3 + ((((var_v0_4 + var_s1) * 4) + var_s1) * 2)) = -1;
                    }
                    if (arg0 != D_8011ACB4) {
                        temp_v1_3 = var_s1 * 0x1A;
                        var_v0_5 = var_s1 * 2;
                        if (!(((s32) *(s16 *)((u8 *)&D_8010D6BD + temp_v1_3) >> D_8011ACB4) & 1)) {
                            if (*(s16 *)((u8 *)&D_8010D6BB + temp_v1_3) == (u8) D_8011ACB4) {
                                goto block_50;
                            }
                        } else {
                            goto block_51;
                        }
                    } else {
block_50:
                        var_v0_5 = var_s1 * 2;
block_51:
                        temp_v0_5 = (((var_v0_5 + var_s1) * 4) + var_s1) * 2;
                        func_8009BD08(*(s16 *)((u8 *)&D_8010D6B4 + temp_v0_5), *(s16 *)((u8 *)&D_8010D6B6 + temp_v0_5));
                    }
                }
                goto block_52;
            }
        } else {
block_52:
            var_s1 += 1;
        }
        goto loop_1;
    }
}
