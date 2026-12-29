#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s16 func_80014638(s8);                              /* extern */
M2C_UNK func_80018C30(M2C_UNK);                     /* extern */
M2C_UNK func_8001E974(s32, s32 *, s32 *);           /* extern */
M2C_UNK func_80089430(s32);                         /* extern */
M2C_UNK func_8008F9D4(s32);                         /* extern */
M2C_UNK func_800A74AC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B16F0(M2C_UNK *);                   /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B24F4(M2C_UNK *, void *, s32, M2C_UNK); /* extern */
M2C_UNK func_800B7D48(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B80B0(M2C_UNK *, M2C_UNK *, s32, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800B8AB0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B8AC0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_800B8AD0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800C4FAC(M2C_UNK);                     /* extern */
M2C_UNK func_800CF078(s32);                         /* extern */
M2C_UNK func_800D0B28(s16);                         /* extern */
M2C_UNK func_800D140C(s16, s16);                    /* extern */
M2C_UNK func_800D3710(s16);                         /* extern */
M2C_UNK func_800D40CC(s32, s32);                    /* extern */
M2C_UNK func_800D456C(s16);                         /* extern */
M2C_UNK func_800D7EEC(M2C_UNK);                     /* extern */
M2C_UNK func_800D8608(M2C_UNK);                     /* extern */
M2C_UNK func_800D8A1C(M2C_UNK *);                   /* extern */
M2C_UNK func_800DA388();                            /* extern */
M2C_UNK func_800DA5FC(s32);                         /* extern */
M2C_UNK func_800F82A4(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_800FA660();                            /* extern */
M2C_UNK func_800FA6A0();                            /* extern */
M2C_UNK func_80104A38();                            /* extern */
extern M2C_UNK D_8010D064;
extern M2C_UNK D_8010D27C;
extern M2C_UNK D_8010D6C4;
extern M2C_UNK D_801177CF;
extern s32 D_8011A254;
extern u16 D_8011A25C;
extern u8 D_8011A271;
extern s16 D_8011A280;
extern u8 D_8011A5DA;
extern s32 D_8011ACB4;
extern s32 D_8011FF28;
extern M2C_UNK D_80121BF8;
extern s32 D_80122AA4;
extern M2C_UNK D_80122AB8;
extern s32 D_80122B78;
extern s32 D_80122B7C;
extern s32 D_80122B80;
extern M2C_UNK D_80122B84;
extern M2C_UNK D_80122BA8;
extern u16 D_80122BB0;
extern u16 D_80122BB2;
extern M2C_UNK D_80122BB4;
extern M2C_UNK D_80122C38;
extern M2C_UNK D_80122E88;
extern M2C_UNK D_80122F24;
extern M2C_UNK D_8012BF80;
extern M2C_UNK D_80131638;
extern s32 D_8015858C;
extern s32 D_80158860;
extern void *D_80158864;
extern s32 D_801588A4;
extern M2C_UNK D_80158EF0;
extern s16 D_80159204;
extern M2C_UNK D_80159208;
extern M2C_UNK D_80159210;
extern s16 D_801592E4;

void func_800CF0C4(s16 arg0) {
    M2C_UNK sp28;
    M2C_UNK sp2C8;
    s32 sp5B8;
    s32 sp5BC;
    s16 temp_v0;
    s16 temp_v0_10;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 temp_v0_8;
    s16 temp_v0_9;
    s32 *var_s0_5;
    s32 temp_a0_2;
    s32 temp_s0;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_a1_4;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_s0;
    s32 var_s0_10;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_6;
    s32 var_s0_7;
    s32 var_s0_9;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s8 temp_a0_3;
    s8 temp_a0_4;
    s32 temp_s1;
    s8 temp_v0_5;
    u16 *var_s0_8;
    u16 temp_v0_11;
    u16 var_v0_4;
    u16 var_v0_5;
    u32 temp_s3;
    u8 *temp_v0_6;
    u8 *temp_v0_7;
    s8 temp_a0;
    void *var_a1;

    temp_s3 = M2C_FIELD(&D_80122AB8, u32 *, 0);
    if ((temp_s3 != 0) && (arg0 == 0xD2)) {
        M2C_FIELD(&D_80122AB8, u32 *, 0) = 0U;
        M2C_FIELD(&D_80122AB8, s32 *, 0xC0) = 7;
        M2C_FIELD(&D_80122AB8, s32 *, 0xC4) = 0;
        M2C_FIELD(&D_80122AB8, s32 *, 0xC8) = 0;
    }
    switch (M2C_FIELD(&D_80122AB8, u32 *, 0)) {     /* switch 1 */
    case 0:                                         /* switch 1 */
        temp_v0 = arg0 - 0xA1;
        switch (temp_v0) {                          /* switch 2 */
        case 0:                                     /* switch 2 */
        case 3:                                     /* switch 2 */
        case 6:                                     /* switch 2 */
            func_800A74AC(0x5E, 0, 0, 0);
            if (M2C_FIELD(&D_80122B78, s32 *, 0) > 0) {
                M2C_FIELD(&D_80122B78, s32 *, 0) -= 1;
            } else {
                M2C_FIELD(&D_80122B78, s32 *, 0) = 7;
            }
            break;
        case 2:                                     /* switch 2 */
        case 5:                                     /* switch 2 */
        case 8:                                     /* switch 2 */
            func_800A74AC(0x5E, 0, 0, 0);
            if (M2C_FIELD(&D_80122B78, s32 *, 0) < 7) {
                M2C_FIELD(&D_80122B78, s32 *, 0) += 1;
            } else {
                M2C_FIELD(&D_80122B78, s32 *, 0) = 0;
            }
            break;
        case 7:                                     /* switch 2 */
            func_800A74AC(0x5E, 0, 0, 0);
            M2C_FIELD(&D_80122AB8, u32 *, 0) = 8U;
            M2C_FIELD(&D_80122AB8, s32 *, 0xC0) = 0;
            M2C_FIELD(&D_80122AB8, s32 *, 0xC4) = 0;
            break;
        case 47:                                    /* switch 2 */
            func_800A74AC(0x68, 0, 0, 0);
            if (M2C_FIELD(&D_80122B78, s32 *, 0) == 0) {
                func_800D7EEC(0);
            } else if (M2C_FIELD(&D_80122B78, s32 *, 0) == 5) {
                func_80089430(D_80122AA4);
                if ((M2C_FIELD(D_80158864, s8 *, 8) == D_8011ACB4) || (D_8011A271 != 0)) {
                    func_800D8608(0);
                    func_800CF078(0);
                }
            } else if (M2C_FIELD(&D_80122B78, s32 *, 0) < 6) {
                if ((M2C_FIELD(&D_80122B78, s32 *, 0) != 1) || (func_80089430(D_80122AA4), (M2C_FIELD(D_80158864, s8 *, 8) == D_8011ACB4)) || (D_8011A271 != 0)) {
                    temp_a0 = *(&D_80159208 + M2C_FIELD(&D_80122B78, s32 *, 0));
                    M2C_FIELD(&D_80122AB8, u32 *, 0) = (u32) temp_a0;
                    M2C_FIELD(&D_80122AB8, s32 *, 0xC0) = 0;
                    M2C_FIELD(&D_80122AB8, s32 *, 0xC4) = 0;
                    M2C_FIELD(&D_80122AB8, s32 *, 0xC8) = 0;
                    M2C_FIELD(&D_80122AB8, s16 *, 0xFA) = 0;
                    M2C_FIELD(&D_80122AB8, s16 *, 0xF8) = 0;
                    if (temp_a0 == 3) {
                        func_800B16B4(&sp28, 0x2000);
                        func_800B16B4(&sp2C8, 0x2000);
                        var_s0 = 1;
                        do {
                            func_800CF078(var_s0);
                            var_s0 += 1;
                        } while (var_s0 < 0xA);
                        func_80104A38();
                        if (D_8011A254 & 0x200) {
                            func_8001E974(D_80158860, &sp5B8, &sp5BC);
                            if (sp5B8 != 0x3E7) {
                                func_800AB2AC(0, *(&D_8010D27C + (sp5B8 * 0x14)));
                                var_v0 = 9;
                                if (sp5BC == 0x3E7) {
                                    var_v0 = 1;
                                }
                                func_800B80B0(&sp28, &D_80159210, 0xB3, 0, 0, 0, 0, 0, var_v0);
                                temp_s0 = *(&D_80122F24 + (sp5B8 * 4));
                                func_800B24F4(&sp28, (sp5B8 * 0x94) + &D_8012BF80, 0, 0);
                                if (temp_s0 != 0) {
                                    var_a2 = temp_s0;
                                } else {
                                    var_a2 = 0x14C1;
                                }
                                func_800B80B0(&sp28, &D_80159210, var_a2, 0);
                                func_800B8AB0(&sp28, 0x140, 0x3C, 0x3E8);
                                func_800B8AC0(&sp28, 0, 0x3C, 0x3E8);
                                func_800B7D48(&sp28, 0);
                            }
                            if (sp5BC != 0x3E7) {
                                func_800B80B0(&sp2C8, &D_80159210, 0xF3, 0, 0, 0, 0, 0, 1);
                                if (sp5BC < 0) {
                                    sp5BC = -sp5BC;
                                    func_800AB2AC(0, *(&D_8010D064 + (sp5BC * -8)));
                                    if (sp5BC >= 0x27) {
                                        var_s0_2 = 0x1659;
                                        var_a1 = (sp5BC * 0x94) + &D_80131638;
                                        var_a2_2 = (D_801588A4 != 0) * 8;
                                    } else {
                                        var_s0_2 = *(&D_80122E88 + (sp5BC * 4));
                                        var_a1 = (sp5BC * 0x94) + &D_80131638;
                                        var_a2_2 = (D_801588A4 != 0) * 8;
                                    }
                                } else {
                                    sp5B8 = sp5BC;
                                    func_800AB2AC(0, *(&D_8010D27C + (sp5BC * 0x14)));
                                    var_s0_2 = *(&D_80122F24 + (sp5BC * 4));
                                    var_a1 = (sp5BC * 0x94) + &D_8012BF80;
                                    var_a2_2 = 0;
                                }
                                func_800B24F4(&sp2C8, var_a1, var_a2_2, 0);
                                if (var_s0_2 != 0) {
                                    var_a2_3 = var_s0_2;
                                } else {
                                    var_a2_3 = 0x14C1;
                                }
                                func_800B80B0(&sp2C8, &D_80159210, var_a2_3, 0);
                                func_800B8AB0(&sp2C8, 0, 0xB4, 0x3E8);
                                func_800B8AC0(&sp2C8, 0x140, 0xB4, 0x3E8);
                                func_800B7D48(&sp2C8, 0);
                                if (sp5B8 != 0x3E7) {
                                    func_800B16F0(&sp28);
                                }
                            }
                        }
                        func_800B1C28(&sp2C8, 2);
                        func_800B1C28(&sp28, 2);
                    }
                }
            } else if (M2C_FIELD(&D_80122B78, s32 *, 0) == 6) {
                D_80159204 = 1;
                var_s0_3 = 0;
                func_800FA660();
                do {
                    func_800CF078(var_s0_3);
                    var_s0_3 += 1;
                } while (var_s0_3 < 0xA);
                var_s0_4 = 0;
loop_52:
                if (var_s0_4 < 4) {
                    func_800F82A4((var_s0_4 * 0x94) + &D_80122C38, 0, 0);
                    var_s0_4 += 1;
                    goto loop_52;
                }
                func_800DA5FC(var_s0_4 * 8);
                D_801592E4 = 0x80;
                func_8008F9D4(D_80158860);
                func_800DA388();
                func_800FA6A0();
                D_80159204 = 0;
            } else {
                func_800D8A1C(&D_80121BF8);
            }
            break;
        }
        break;
    case 8:                                         /* switch 1 */
        temp_v0_2 = arg0 - 0xA1;
        switch (temp_v0_2) {                        /* switch 3 */
        case 6:                                     /* switch 3 */
        case 7:                                     /* switch 3 */
        case 8:                                     /* switch 3 */
            var_s0_5 = &D_80122B78;
            if (M2C_FIELD(&D_80122B78, s32 *, 0) <= 0) {
                if (M2C_FIELD(&D_80122B7C, s32 *, 0) > 0) {
                    func_800A74AC(0x5E, 0, 0, 0);
                    M2C_FIELD(&D_80122B7C, s32 *, 0) -= 1;
block_65:
                    func_800CF078(2);
                }
            } else {
block_109:
                func_800A74AC(0x5E, 0, 0, 0);
block_110:
                *var_s0_5 -= 1;
            }
            break;
        case 0:                                     /* switch 3 */
        case 1:                                     /* switch 3 */
        case 2:                                     /* switch 3 */
            if (!((M2C_FIELD(&D_80122B78, s32 *, 0) < 7) & (M2C_FIELD(&D_80122B78, s32 *, 0) < (M2C_FIELD(&D_80122B78, s32 *, 0x30) - 1)))) {
                if ((M2C_FIELD(&D_80122B7C, s32 *, 0) + 8) < M2C_FIELD(&D_80122B7C, s32 *, 0x2C)) {
                    func_800A74AC(0x5E, 0, 0, 0);
                    M2C_FIELD(&D_80122B7C, s32 *, 0) += 1;
                    goto block_65;
                }
            } else {
block_72:
                func_800A74AC(0x5E, 0, 0, 0);
                M2C_FIELD(&D_80122B78, s32 *, 0) += 1;
            }
            break;
        case 47:                                    /* switch 3 */
            func_800A74AC(0x68, 0, 0, 0);
            func_800D3710((s16) ((u16) M2C_FIELD(&D_80122B7C, s32 *, 0) + M2C_FIELD(&D_80122B7C, u16 *, -4)));
            func_800CF078(0);
            goto block_65;
        }
        break;
    case 3:                                         /* switch 1 */
        temp_v0_3 = arg0 - 0xA1;
        switch (temp_v0_3) {                        /* switch 4 */
        case 6:                                     /* switch 4 */
        case 7:                                     /* switch 4 */
        case 8:                                     /* switch 4 */
            var_s0_5 = &D_80122B78;
            if (M2C_FIELD(&D_80122B78, s32 *, 0) <= 0) {
                var_s0_5 = &D_80122B7C;
                if (M2C_FIELD(&D_80122B7C, s32 *, 0) > 0) {
                    func_800A74AC(0x5E, 0, 0, 0);
                    func_800CF078(1);
                    goto block_110;
                }
            } else {
                goto block_109;
            }
            break;
        case 0:                                     /* switch 4 */
        case 1:                                     /* switch 4 */
        case 2:                                     /* switch 4 */
            if (M2C_FIELD(&D_80122B78, s32 *, 0) < (M2C_FIELD(&D_80122B78, s32 *, 0x30) - 1)) {
                goto block_72;
            }
            if (M2C_FIELD(&D_80122BB4, u8 *, 0) != 0) {
                func_800A74AC(0x5E, 0, 0, 0);
                func_800CF078(1);
                M2C_FIELD(&D_80122BB4, s32 *, -0x38) = (s32) (M2C_FIELD(&D_80122BB4, s32 *, -0x38) + 1);
            }
            break;
        case 47:                                    /* switch 4 */
            func_800A74AC(0x68, 0, 0, 0);
            temp_s1 = M2C_FIELD(D_80158864, s8 *, 8);
            temp_a0_2 = *(&D_80122B84 + (M2C_FIELD(&D_80122B78, s32 *, 0) * 4));
            var_s0_6 = temp_a0_2;
            if (temp_a0_2 >= 0x36) {
                var_s0_6 = 0x36 - temp_a0_2;
            }
            temp_v0_4 = func_80014638((s8) var_s0_6);
            if ((temp_v0_4 < M2C_FIELD(D_80158864, s16 *, 0x1E)) && !(D_8011A25C & 0x200)) {
                D_8011FF28 = (s32) D_8011A5DA;
                temp_v0_5 = M2C_FIELD(D_80158864, s8 *, 0x3D);
                if (temp_v0_5 < 0) {
                    var_a1_2 = *(&D_8010D064 + (temp_v0_5 * -8));
                } else {
                    var_a1_2 = *(&D_8010D27C + (M2C_FIELD(D_80158864, s8 *, 0x3D) * 0x14));
                }
                func_800AB2AC(0, var_a1_2);
                if (var_s0_6 < 0) {
                    var_a1_3 = *(&D_8010D064 + (var_s0_6 * -8));
                } else {
                    var_a1_3 = *(&D_8010D27C + (var_s0_6 * 0x14));
                }
                func_800AB2AC(1, var_a1_3);
                if (func_800B8AD0(&D_80158EF0, 0x4428, 0, 0, 0, 0, 0) != 0) {
                    goto block_86;
                }
            } else {
block_86:
                temp_a0_3 = M2C_FIELD(D_80158864, s8 *, 0x3D);
                if (temp_a0_3 >= 0) {
                    temp_v0_6 = (temp_s1 * 0x578) + &D_801177CF + temp_a0_3;
                    *temp_v0_6 -= 1;
                }
                M2C_FIELD(D_80158864, s8 *, 0x3D) = (s8) var_s0_6;
                temp_a0_4 = M2C_FIELD(D_80158864, s8 *, 0x3D);
                if (temp_a0_4 >= 0) {
                    temp_v0_7 = (temp_s1 * 0x578) + &D_801177CF + temp_a0_4;
                    *temp_v0_7 += 1;
                }
                M2C_FIELD(D_80158864, s16 *, 0x1E) = temp_v0_4;
                func_800C4FAC(1);
                func_800C4FAC(2);
                func_80018C30(1);
                var_s0_7 = 0;
loop_91:
                if (var_s0_7 < 4) {
                    func_800F82A4((var_s0_7 * 0x94) + &D_80122C38, 0, 0);
                    var_s0_7 += 1;
                    goto loop_91;
                }
                M2C_FIELD(&D_80122AB8, u32 *, 0) = 0U;
                M2C_FIELD(&D_80122AB8, s32 *, 0xC0) = 7;
                M2C_FIELD(&D_80122AB8, s32 *, 0xC4) = 0;
            }
            break;
        }
        break;
    case 5:                                         /* switch 1 */
        if (M2C_FIELD(&D_80122B78, s32 *, 0) == 0) {
            if (M2C_FIELD(&D_80122B78, s32 *, 0x34) == 0) {
                M2C_FIELD(&D_80122B78, s16 *, 0x38) = 3;
                M2C_FIELD(&D_80122B78, s32 *, 0) = 1;
            } else {
                temp_v1 = ((M2C_FIELD(&D_80122B80, s16 *, 0x32) + M2C_FIELD(&D_80122B80, s32 *, 0)) * 4) + M2C_FIELD(&D_80122B80, s16 *, 0x30);
                temp_v0_8 = arg0 - 0xA2;
                if (temp_v1 >= M2C_FIELD(&D_80122B80, s32 *, 0x2C)) {
                    M2C_FIELD(&D_80122B80, s16 *, 0x32) = 0;
                    M2C_FIELD(&D_80122B80, s16 *, 0x30) = 0;
                }
                switch (temp_v0_8) {                /* switch 5 */
                case 2:                             /* switch 5 */
                    var_s0_8 = &D_80122BB0;
                    if ((s16) M2C_FIELD(&D_80122BB0, u16 *, 0) > 0) {
                        goto block_184;
                    }
                    break;
                case 4:                             /* switch 5 */
                    if (!(((s16) M2C_FIELD(&D_80122BB0, u16 *, 0) < 3) & ((temp_v1 + 1) < M2C_FIELD(&D_80122BB0, s32 *, -4)))) {
                        if (M2C_FIELD(&D_80122BA8, s32 *, 0) > 0) {
                            func_800A74AC(0x5E, 0, 0, 0);
                            M2C_FIELD(&D_80122BA8, s32 *, -0x30) = 1;
                            M2C_FIELD(&D_80122BA8, s16 *, 8) = 3;
                            if ((M2C_FIELD(&D_80122BA8, s16 *, 0xA) + M2C_FIELD(&D_80122BA8, s32 *, -0x2C)) >= M2C_FIELD(&D_80122BA8, s32 *, 0)) {
                                M2C_FIELD(&D_80122BA8, s16 *, 0xA) = (s16) (M2C_FIELD(&D_80122BA8, s16 *, 0xA) - 1);
                            }
                        }
                    } else {
block_186:
                        func_800A74AC(0x5E, 0, 0, 0);
                        M2C_FIELD(&D_80122BB0, u16 *, 0) += 1;
                    }
                    break;
                case 6:                             /* switch 5 */
                    var_s0_8 = &D_80122BB2;
                    if ((s16) M2C_FIELD(&D_80122BB2, u16 *, 0) <= 0) {
                        var_s0_5 = &D_80122B80;
                        if (M2C_FIELD(&D_80122B80, s32 *, 0) > 0) {
                            goto block_109;
                        }
                    } else {
                        goto block_184;
                    }
                    break;
                case 0:                             /* switch 5 */
                    if (((M2C_FIELD(&D_80122B80, s16 *, 0x32) + 1 + M2C_FIELD(&D_80122B80, s32 *, 0)) * 4) < M2C_FIELD(&D_80122B80, s32 *, 0x2C)) {
                        func_800A74AC(0x5E, 0, 0, 0);
                        temp_v0_9 = (u16) M2C_FIELD(&D_80122B80, s16 *, 0x32) + 1;
                        M2C_FIELD(&D_80122B80, s16 *, 0x32) = temp_v0_9;
                        if (((M2C_FIELD(&D_80122B80, s32 *, 0) * 4) + ((s32) (temp_v0_9 << 0x10) >> 0xE) + M2C_FIELD(&D_80122B80, s16 *, 0x30)) >= M2C_FIELD(&D_80122B80, s32 *, 0x2C)) {
                            var_v0_2 = M2C_FIELD(&D_80122B80, s32 *, 0x2C);
                            if (M2C_FIELD(&D_80122B80, s32 *, 0x2C) < 0) {
                                var_v0_2 = M2C_FIELD(&D_80122B80, s32 *, 0x2C) + 3;
                            }
                            M2C_FIELD(&D_80122B80, s16 *, 0x30) = (s16) (M2C_FIELD(&D_80122B80, s32 *, 0x2C) - ((var_v0_2 >> 2) * 4));
                        }
                        if ((s16) M2C_FIELD(&D_80122BB2, u16 *, 0) >= 4) {
                            M2C_FIELD(&D_80122BB2, u16 *, 0) = (s16) M2C_FIELD(&D_80122BB2, u16 *, 0) - 1;
                            M2C_FIELD(&D_80122BB2, s32 *, -0x32) = (s32) (M2C_FIELD(&D_80122BB2, s32 *, -0x32) + 1);
                        }
                    }
                    break;
                case 46:                            /* switch 5 */
                    func_800A74AC(0x68, 0, 0, 0);
                    var_a1_4 = 0;
                    var_a0 = 0;
                    if (D_8011A280 > 0) {
                        var_v0_3 = 0 * 2;
loop_120:
                        if ((*(&D_8010D6C4 + ((((var_v0_3 + var_a0) * 4) + var_a0) * 2)) != D_80158860) || (var_a1_4 += 1, ((var_a1_4 < (((s16) M2C_FIELD(&D_80122BB2, u16 *, 0) * 4) + M2C_FIELD(&D_80122BB2, s16 *, -2))) != 0))) {
                            var_a0 += 1;
                            var_v0_3 = var_a0 * 2;
                            if (var_a0 < D_8011A280) {
                                goto loop_120;
                            }
                        }
                    }
                    func_800D40CC(var_a0, var_a1_4);
                    goto block_143;
                }
            }
        } else if (M2C_FIELD(&D_80122BA8, s32 *, 0) == 0) {
            M2C_FIELD(&D_80122BA8, s32 *, -0x30) = 0;
            M2C_FIELD(&D_80122BA8, s16 *, 8) = 0;
            M2C_FIELD(&D_80122BA8, s16 *, 0xA) = 0;
        } else {
            switch (arg0) {                         /* switch 6; irregular */
            case 0xA8:                              /* switch 6 */
                var_s0_8 = &D_80122BB2;
                if ((s16) M2C_FIELD(&D_80122BB2, u16 *, 0) <= 0) {
                    if (M2C_FIELD(&D_80122B7C, s32 *, 0) > 0) {
                        func_800A74AC(0x5E, 0, 0, 0);
                        M2C_FIELD(&D_80122B7C, s32 *, 0) -= 1;
block_143:
                        func_800CF078(1);
                    }
                } else {
block_184:
                    func_800A74AC(0x5E, 0, 0, 0);
                    *var_s0_8 -= 1;
                }
                break;
            case 0xA2:                              /* switch 6 */
                if ((M2C_FIELD(&D_80122B7C, s16 *, 0x36) + M2C_FIELD(&D_80122B7C, s32 *, 0) + 1) < M2C_FIELD(&D_80122B7C, s32 *, 0x2C)) {
                    if (M2C_FIELD(&D_80122B7C, s16 *, 0x36) < 4) {
                        func_800A74AC(0x5E, 0, 0, 0);
                        M2C_FIELD(&D_80122B7C, s16 *, 0x36) = (s16) ((u16) M2C_FIELD(&D_80122B7C, s16 *, 0x36) + 1);
                    } else {
                        func_800A74AC(0x5E, 0, 0, 0);
                        M2C_FIELD(&D_80122B7C, s32 *, 0) += 1;
                        goto block_143;
                    }
                }
                break;
            case 0xA4:                              /* switch 6 */
                func_800A74AC(0x5E, 0, 0, 0);
                M2C_FIELD(&D_80122B78, s32 *, 0) = 0;
                M2C_FIELD(&D_80122B78, s16 *, 0x38) = 3;
                if (M2C_FIELD(&D_80122B78, s16 *, 0x3A) >= 4) {
                    M2C_FIELD(&D_80122B78, s16 *, 0x3A) = 3;
                }
                break;
            case 0xD0:                              /* switch 6 */
                func_800A74AC(0x68, 0, 0, 0);
                func_800D456C((s16) ((u16) M2C_FIELD(&D_80122B7C, s32 *, 0) + (u16) M2C_FIELD(&D_80122B7C, s16 *, 0x36)));
                goto block_143;
            }
        }
        break;
    case 1:                                         /* switch 1 */
        if ((s16) M2C_FIELD(&D_80122BB2, u16 *, 0) >= -3) {
            temp_v0_10 = arg0 - 0xA2;
            switch (temp_v0_10) {                   /* switch 7 */
            case 6:                                 /* switch 7 */
                func_800A74AC(0x5E, 0, 0, 0);
                var_v0_4 = (s16) M2C_FIELD(&D_80122BB0, u16 *, 0) - 1;
                if (!(M2C_FIELD(&D_80122BB0, u16 *, 2) & 1)) {
                    var_v0_4 = (s16) M2C_FIELD(&D_80122BB0, u16 *, 0) + 1;
                }
                M2C_FIELD(&D_80122BB0, u16 *, 0) = var_v0_4;
                temp_v0_11 = M2C_FIELD(&D_80122BB2, u16 *, 0) - 1;
                M2C_FIELD(&D_80122BB2, u16 *, 0) = temp_v0_11;
                if ((s16) temp_v0_11 < -3) {
                    if (D_8015858C <= 0) {
                        M2C_FIELD(&D_80122BB2, u16 *, 0) = -3U;
                        M2C_FIELD(&D_80122BB2, s16 *, -2) = (s16) ((u16) M2C_FIELD(&D_80122BB2, s16 *, -2) + 1);
                    } else {
                        M2C_FIELD(&D_80122BB0, u16 *, 0) = (s8) M2C_FIELD(D_80158864, u8 *, 9) - 1;
                    }
                }
                break;
            case 0:                                 /* switch 7 */
                if ((s16) M2C_FIELD(&D_80122BB2, u16 *, 0) < 3) {
                    func_800A74AC(0x5E, 0, 0, 0);
                    if (M2C_FIELD(&D_80122BB2, u16 *, 0) & 1) {
                        var_v0_5 = M2C_FIELD(&D_80122BB2, s16 *, -2) - 1;
                    } else {
                        var_v0_5 = M2C_FIELD(&D_80122BB2, s16 *, -2) + 1;
                    }
                    *(&D_80122BB2 - 2) = var_v0_5;
                    M2C_FIELD(&D_80122BB2, u16 *, 0) += 1;
                }
                break;
            case 2:                                 /* switch 7 */
                func_800A74AC(0x5E, 0, 0, 0);
                M2C_FIELD(&D_80122BB0, u16 *, 0) -= 2;
                break;
            case 4:                                 /* switch 7 */
                func_800A74AC(0x5E, 0, 0, 0);
                M2C_FIELD(&D_80122BB0, u16 *, 0) += 2;
                break;
            case 46:                                /* switch 7 */
                func_800A74AC(0x68, 0, 0, 0);
                func_800D140C((s16) M2C_FIELD(&D_80122BB0, u16 *, 0), (s16) M2C_FIELD(&D_80122BB0, u16 *, 2));
                break;
            }
            if ((((s16) M2C_FIELD(&D_80122BB2, u16 *, 0) == 0) | ((s16) M2C_FIELD(&D_80122BB2, u16 *, 0) == -2) | ((s16) M2C_FIELD(&D_80122BB2, u16 *, 0) == 2)) != 0) {
                if (M2C_FIELD(&D_80122BB2, s16 *, -2) < -2) {
                    M2C_FIELD(&D_80122BB2, s16 *, -2) = -2;
                } else if ((s16) M2C_FIELD(&D_80122BB0, u16 *, 0) >= 3) {
                    M2C_FIELD(&D_80122BB0, u16 *, 0) = 2;
                }
            } else if (((~(s16) M2C_FIELD(&D_80122BB2, u16 *, 0) == 0) | ((s16) M2C_FIELD(&D_80122BB2, u16 *, 0) == 1)) != 0) {
                if (M2C_FIELD(&D_80122BB2, s16 *, -2) < -3) {
                    M2C_FIELD(&D_80122BB2, s16 *, -2) = -3;
                } else if ((s16) M2C_FIELD(&D_80122BB0, u16 *, 0) >= 4) {
                    M2C_FIELD(&D_80122BB0, u16 *, 0) = 3;
                }
            } else if ((((s16) M2C_FIELD(&D_80122BB2, u16 *, 0) == -3) | ((s16) M2C_FIELD(&D_80122BB2, u16 *, 0) == 3)) != 0) {
                if (M2C_FIELD(&D_80122BB2, s16 *, -2) < -1) {
                    M2C_FIELD(&D_80122BB2, s16 *, -2) = -1;
                } else if ((s16) M2C_FIELD(&D_80122BB0, u16 *, 0) >= 2) {
                    M2C_FIELD(&D_80122BB0, u16 *, 0) = 1;
                }
            }
        } else {
            switch (arg0) {                         /* switch 8; irregular */
            case 0xA4:                              /* switch 8 */
                var_s0_8 = &D_80122BB0;
                if (((s8) M2C_FIELD(D_80158864, u8 *, 9) - D_8015858C) < (s16) M2C_FIELD(&D_80122BB0, u16 *, 0)) {
                    goto block_184;
                }
                break;
            case 0xA6:                              /* switch 8 */
                if ((s16) M2C_FIELD(&D_80122BB0, u16 *, 0) < ((s8) M2C_FIELD(D_80158864, u8 *, 9) - 1)) {
                    goto block_186;
                }
                break;
            case 0xA2:                              /* switch 8 */
                func_800A74AC(0x5E, 0, 0, 0);
                M2C_FIELD(&D_80122BB2, u16 *, 0) = -3U;
                M2C_FIELD(&D_80122BB2, s16 *, -2) = 1;
                break;
            case 0xD0:                              /* switch 8 */
                func_800A74AC(0x68, 0, 0, 0);
                func_800D0B28((s16) M2C_FIELD(&D_80122BB0, u16 *, 0));
                break;
            }
        }
        break;
    }
    var_s0_9 = 1;
    if (temp_s3 != M2C_FIELD(&D_80122AB8, u32 *, 0)) {
        do {
            func_800CF078(var_s0_9);
            var_s0_9 += 1;
        } while (var_s0_9 < 0xA);
        var_s0_10 = 0;
loop_192:
        if (var_s0_10 < 4) {
            func_800F82A4((var_s0_10 * 0x94) + &D_80122C38, 0, 0);
            var_s0_10 += 1;
            goto loop_192;
        }
    }
}

