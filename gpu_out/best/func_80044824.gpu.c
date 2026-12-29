#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK DrawPrim(M2C_UNK *);                        /* extern */
M2C_UNK DrawSync(M2C_UNK);                          /* extern */
M2C_UNK SetSemiTrans(M2C_UNK *, M2C_UNK);           /* extern */
M2C_UNK SetTile(M2C_UNK *);                         /* extern */
M2C_UNK func_8008528C(s32, M2C_UNK);                /* extern */
M2C_UNK func_80097A24();                            /* extern */
M2C_UNK func_800A74AC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_800F59F0(s32);                             /* extern */
M2C_UNK func_800F5A24(s32);                         /* extern */
M2C_UNK func_80101DE4(M2C_UNK, s32);                /* extern */
M2C_UNK func_80101F5C(s32);                         /* extern */
s32 func_80103F70(M2C_UNK *, s16 *, M2C_UNK);       /* extern */
M2C_UNK func_80104554(s32, M2C_UNK *, s16 *, M2C_UNK); /* extern */
M2C_UNK func_801045F4(s32);                         /* extern */
s32 func_80106DD8(s32, s32, s32);                   /* extern */
extern M2C_UNK D_800106A8;
extern s32 D_8011A254;
extern s32 D_80158608;
extern s32 D_80158628;
extern u8 D_801589A0;
extern s32 D_80158CE0;

s32 func_80044824(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp10;
    M2C_UNK sp1DE;
    M2C_UNK sp208;
    M2C_UNK sp232;
    M2C_UNK sp25C;
    M2C_UNK sp286;
    M2C_UNK sp2B0;
    register s16 sp2D8 __asm__("$20");
    u16 sp2DA;
    s16 sp2DC;
    u16 sp2DE;
    M2C_UNK sp2E0;
    s8 sp2E4;
    s8 sp2E5;
    s8 sp2E6;
    s16 sp2E8;
    u16 sp2EA;
    s16 sp2EC;
    s16 sp2EE;
    M2C_UNK *var_t0;
    M2C_UNK *var_t0_2;
    M2C_UNK *var_t1;
    M2C_UNK *var_t1_2;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_3;
    s32 var_s0;
    s32 var_s0_2;
    register s32 var_s0_3 __asm__("$18");
    s32 var_v0;
    u16 temp_a0;
    u16 temp_v1_2;
    u16 var_v0_2;
    u8 var_v0_3;
    void *temp_t2;
    void *temp_t2_2;

    var_t1 = &sp10;
    var_t0 = "Always wait end of turn\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0Show enemy moves\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0Instant advice\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0Tutorial help\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0Throne room\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0Diplomacy screen\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0Town council\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0Civilopedia\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0Wonders Videos\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0Cursor movement\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0Background Music\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0ON       OFF\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0Map backgrounds\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0 1  2  3  4  5  6  7  8  9 10 11 12 OFF\0\0\0 1  2  3  4\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0Change ruler name";
    if (((s32) var_t1 | (s32) var_t0) & 3) {
        temp_t2 = var_t0 + 0x2A0;
        do {
            M2C_FIELD(var_t1, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_t0, M2C_UNK *, 0));
            M2C_FIELD(var_t1, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_t0, M2C_UNK *, 4));
            M2C_FIELD(var_t1, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_t0, M2C_UNK *, 8));
            M2C_FIELD(var_t1, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_t0, M2C_UNK *, 0xC));
            var_t0 += 0x10;
            var_t1 += 0x10;
        } while (var_t0 != temp_t2);
        var_t1_2 = &sp2B0;
    } else {
        temp_t2_2 = var_t0 + 0x2A0;
        do {
            M2C_FIELD(var_t1, s32 *, 0) = (s32) M2C_FIELD(var_t0, s32 *, 0);
            M2C_FIELD(var_t1, s32 *, 4) = (s32) M2C_FIELD(var_t0, s32 *, 4);
            M2C_FIELD(var_t1, s32 *, 8) = (s32) M2C_FIELD(var_t0, s32 *, 8);
            M2C_FIELD(var_t1, s32 *, 0xC) = (s32) M2C_FIELD(var_t0, s32 *, 0xC);
            var_t0 += 0x10;
            var_t1 += 0x10;
        } while (var_t0 != temp_t2_2);
        var_t1_2 = &sp2B0;
    }
    var_t0_2 = &D_800106A8;
    do {
        temp_a1 = M2C_FIELD(var_t0_2, s32 *, 0xC);
        M2C_FIELD(var_t1_2, s32 *, 0) = (s32) M2C_FIELD(var_t0_2, s32 *, 0);
        M2C_FIELD(var_t1_2, s32 *, 4) = (s32) M2C_FIELD(var_t0_2, s32 *, 4);
        M2C_FIELD(var_t1_2, s32 *, 8) = (s32) M2C_FIELD(var_t0_2, s32 *, 8);
        M2C_FIELD(var_t1_2, s32 *, 0xC) = temp_a1;
        var_t0_2 += 0x10;
        var_t1_2 += 0x10;
    } while (var_t0_2 != (&D_800106A8 + 0x20));
    M2C_FIELD(var_t1_2, s32 *, 0) = (s32) M2C_FIELD(var_t0_2, s32 *, 0);
    M2C_FIELD(var_t1_2, s32 *, 4) = (s32) M2C_FIELD(var_t0_2, s32 *, 4);
    temp_v1 = arg1 & 0xFFFF;
    switch (temp_v1) {                              /* switch 1; irregular */
    case 0xF:                                       /* switch 1 */
        func_80101DE4(1, temp_a1);
        func_8008528C(func_800F59F0(arg0) + 0x28, 0);
        func_800F5A24(arg0);
        func_80101F5C(arg0);
        if (D_80158628 == 0) {
            sp2D8 = 0x10;
            sp2DA = 0x18;
            sp2DC = 0x100;
            sp2DE = 0x24;
            D_80158628 = func_80103F70(&sp10, &sp2D8, 0x10);
            var_s0 = 1;
            do {
                sp2DA += 0xC;
                sp2DE += 0xC;
                func_80104554(D_80158628, &sp10 + (var_s0 * 0x2A), &sp2D8, 0x10);
                var_s0 += 1;
            } while (var_s0 < 0xB);
            sp2DA += 0xC;
            sp2DE += 0xC;
            func_80104554(D_80158628, &sp208, &sp2D8, 0x10);
            sp2D8 = 0xAC;
            sp2DA = 0x18;
            sp2DC = 0x120;
            sp2DE = 0x24;
            var_s0_2 = 0;
            do {
                func_80104554(D_80158628, &sp1DE, &sp2D8, 0x10);
                sp2DA += 0xC;
                sp2DE += 0xC;
                var_s0_2 += 1;
            } while (var_s0_2 < 0xA);
            func_80104554(D_80158628, &sp25C, &sp2D8, 0x10);
            temp_a0 = sp2DA;
            sp2DA = temp_a0 + 0xC;
            temp_v1_2 = sp2DE;
            sp2DE = temp_v1_2 + 0xC;
            sp2DA = temp_a0 + 0x18;
            sp2DE = temp_v1_2 + 0x18;
            sp2D8 = 0x18;
            sp2DC = 0x108;
            func_80104554(D_80158628, &sp232, &sp2D8, 0x10);
            sp2DA += 0xC;
            sp2DE += 0xC;
            sp2D8 = 0x10;
            sp2DC = 0x100;
            func_80104554(D_80158628, &sp286, &sp2D8, 0x10);
        }
        func_801045F4(D_80158628);
        SetTile(&sp2E0);
        SetSemiTrans(&sp2E0, 1);
        sp2E4 = 0xF0;
        sp2E5 = 0;
        sp2E6 = 0x10;
        sp2EC = 0x24;
        sp2EE = 0xC;
        sp2EA = 0x18;
        var_s0_3 = 0;
        var_v0 = 0 * 4;
        do {
            if (D_8011A254 & M2C_FIELD((var_v0 + &sp10), s32 *, 0x2A0)) {
                sp2E8 = 0xA6;
            } else {
                sp2E8 = 0xDC;
            }
            DrawPrim(&sp2E0);
            DrawSync(0);
            sp2EA += 0xC;
            var_s0_3 += 1;
            var_v0 = var_s0_3 * 4;
        } while (var_s0_3 < 0xA);
        sp2E8 = (D_80158CE0 * 0x12) + 0xAC;
        sp2EA = 0x90;
        sp2EC = 0xC;
        sp2EE = 0xC;
        DrawPrim(&sp2E0);
        DrawSync(0);
        sp2E8 = (D_801589A0 * 0x12) + 0x18;
        sp2EA = 0xA8;
        if ((u8) D_801589A0 < 0xCU) {
            sp2EC = 0xC;
            sp2EE = 0xC;
        } else {
            sp2EC = 0x18;
            sp2EE = 0xC;
        }
        DrawPrim(&sp2E0);
        DrawSync(0);
        sp2E4 = 0x80;
        sp2E5 = 0x80;
        sp2E6 = 0x80;
        if (D_80158608 >= 0xD) {
            sp2E8 = 0x10;
            var_v0_2 = 0xB4;
        } else {
            sp2E8 = 0x10;
            var_v0_2 = (D_80158608 * 0xC) + 0xC;
        }
        sp2EA = var_v0_2;
        sp2EC = 0x90;
        sp2EE = 0xC;
        DrawPrim(&sp2E0);
        DrawSync(0);
        return 0;
    case 0x100:                                     /* switch 1 */
        temp_a2 = arg2 & 0xFFFF;
        if (temp_a2 != 0x62) {
            if (temp_a2 < 0x63) {
                switch (temp_a2) {                  /* switch 2; irregular */
                case 13:                            /* switch 2 */
                    if (D_80158608 == 0xD) {
                        D_80158608 = 0xE;
                        return 0;
                    }
                case 27:                            /* switch 2 */
                    func_800A74AC(0x68, 0, 0, 0);
                    D_80158608 = 0;
                    return 0;
                default:                            /* switch 2 */
                    return 0;
                }
            } else {
                if (temp_a2 != 0x66) {
                    if (temp_a2 < 0x67) {
                        if (temp_a2 != 0x64) {
                            return 0;
                        }
                        if (D_80158608 == 0xC) {
                            func_800A74AC(0x5E, 0, 0, 0);
                            if (D_801589A0 != 0) {
                                var_v0_3 = D_801589A0 - 1;
                            } else {
                                var_v0_3 = 0xC;
                            }
                            goto block_50;
                        }
                        if (D_80158608 == 0xB) {
                            func_800A74AC(0x5E, 0, 0, 0);
                            if (D_80158CE0 > 0) {
                                D_80158CE0 -= 1;
                                return 0;
                            }
                            D_80158CE0 = 3;
                            return 0;
                        }
                        goto block_57;
                    }
                    if (temp_a2 == 0x68) {
                        func_800A74AC(0x5E, 0, 0, 0);
                        if (D_80158608 >= 2) {
                            D_80158608 -= 1;
                            return 0;
                        }
                        D_80158608 = 0xD;
                        return 0;
                    }
                    /* Duplicate return node #73. Try simplifying control flow for better match */
                    return 0;
                }
block_57:
                func_800A74AC(0x5E, 0, 0, 0);
                if (D_80158608 < 0xB) {
                    temp_v1_3 = M2C_FIELD((sp + (D_80158608 * 4)), s32 *, 0x2AC);
                    if (D_8011A254 & temp_v1_3) {
                        D_8011A254 &= ~temp_v1_3;
                    } else {
                        D_8011A254 |= M2C_FIELD((sp + (D_80158608 * 4)), s32 *, 0x2AC);
                    }
                    /* Duplicate return node #73. Try simplifying control flow for better match */
                    return 0;
                }
                if (D_80158608 == 0xB) {
                    temp_v0 = D_80158CE0 + 1;
                    D_80158CE0 = temp_v0;
                    if (temp_v0 >= 4) {
                        D_80158CE0 = 0;
                        return 0;
                    }
                    /* Duplicate return node #73. Try simplifying control flow for better match */
                    return 0;
                }
                if (D_80158608 == 0xC) {
                    if ((u8) D_801589A0 < 0xCU) {
                        var_v0_3 = D_801589A0 + 1;
block_50:
                        D_801589A0 = var_v0_3;
                    } else {
                        D_801589A0 = 0;
                    }
                    func_80097A24();
                    return 0;
                }
                return 0;
            }
        } else {
            func_800A74AC(0x5E, 0, 0, 0);
            if (D_80158608 < 0xD) {
                D_80158608 += 1;
                return 0;
            }
            D_80158608 = 1;
            return 0;
        }
        break;
    default:                                        /* switch 1 */
        return func_80106DD8(arg0, arg1 & 0xFFFF, arg2 & 0xFFFF);
    }
}

