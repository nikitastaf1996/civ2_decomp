#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80014F10(s32, s32);                    /* extern */
M2C_UNK func_80018CA4(M2C_UNK, M2C_UNK, void *);    /* extern */
M2C_UNK func_8007C810(s32);                         /* extern */
M2C_UNK func_8007E4D4(s32);                         /* extern */
s32 func_80089878(s16, s16);                        /* extern */
s32 func_800985A4(s16, s16);                        /* extern */
s32 func_80098848(s16, s16);                        /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
s32 func_800CED94(s16, s16, s16, s16);              /* extern */
s32 func_800CEE9C(s16, s16, s16, s16);              /* extern */
M2C_UNK func_800D333C(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800D5EA0(M2C_UNK *, M2C_UNK);          /* extern */
extern s32 D_8010BA40;
extern M2C_UNK D_8010D27C;
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D28C;
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6C4;
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113EEE;
extern M2C_UNK D_801176A2;
extern M2C_UNK D_801176A7;
extern M2C_UNK D_80117A52;
extern M2C_UNK D_80117A54;
extern M2C_UNK D_8011A25A;
extern s16 D_8011A262;
extern u8 D_8011A275;
extern s16 D_8011A280;
extern s16 D_8011A282;
extern M2C_UNK D_80121BF8;
extern M2C_UNK D_8012BF80;
extern s32 D_80158508;
extern s32 D_80158528;
extern s32 D_8015852C;
extern s32 D_80158540;
extern s32 D_80158860;
extern void *D_80158864;

void func_8001C364(void) {
    s32 sp10;
    s32 sp18;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    u32 temp_a3;
    register s16 temp_fp __asm__("$23");
    u16 temp_s0;
    s32 temp_s0_2;
    s32 temp_s2;
    register u32 temp_s2_2 __asm__("$17");
    register s32 temp_s7 __asm__("$21");
    s32 temp_v0;
    u8 temp_v0_2;
    u32 temp_v0_3;
    s32 var_s0;
    s32 var_s1;
    register s8 var_s1_2 __asm__("$24");
    s32 var_s3;
    register s32 var_s4 __asm__("$18");
    register s16 var_s5 __asm__("$19");
    s32 var_v0;
    register s32 var_v0_2 __asm__("$16");
    register s32 var_v0_3 __asm__("$22");
    u32 temp_s6;
    s8 temp_v1;

    temp_s6 = M2C_FIELD(D_80158864, s8 *, 8);
    sp10 = (s32) *(&D_801176A7 + (temp_s6 * 0x578));
loop_1:
    D_80158528 = 0;
    D_8015852C = 0;
    var_s1 = 0;
    sp18 = temp_s6 * 0xB0;
    sp18 = temp_s6 * 0xAF;
loop_2:
    if (var_s1 < D_8011A280) {
        temp_a0 = var_s1 * 0x1A;
        if ((*(&D_8010D6BB + temp_a0) == temp_s6) && (*(&D_8010D6C4 + temp_a0) == D_80158860) && (*(&D_8010D28E + (*(&D_8010D6BA + temp_a0) * 0x14)) < 6) && ((func_80014F10(var_s1, sp10), ((D_8010BA40 < D_8015852C) != 0)) || ((M2C_FIELD(D_80158864, s32 *, 4) & 1) && !((var_s1 + D_8011A262) & 7) && !(((s32) D_8011A275 >> temp_s6) & 1) && (sp10 >= 5)))) {
            temp_s7 = D_8010BA40 < D_8015852C;
            var_s4 = -1;
            var_s5 = -1;
            temp_fp = var_s1;
            var_s1_2 = 0;
            if (D_8011A280 > 0) {
                var_v0 = 0 * 2;
                do {
                    temp_s0 = (((var_v0 + var_s1_2) * 4) + var_s1_2) * 2;
                    if (*(&D_8010D6C4 + temp_s0) == D_80158860) {
                        temp_v1 = *(&D_8010D28E + (*(&D_8010D6BA + temp_s0) * 0x14));
                        if (temp_v1 < 6) {
                            var_v0_2 = var_s1_2 * 2;
                            if (temp_s7 == 0) {
                                if ((temp_v1 < 5) && (func_80098848(*(&D_8010D6B4 + temp_s0), *(&D_8010D6B6 + temp_s0)) < 0)) {
                                    var_v0_2 = var_s1_2 * 2;
                                    if ((func_800985A4(*(&D_8010D6B4 + temp_s0), *(&D_8010D6B6 + temp_s0)) & 0x42) == 0x40) {
                                        var_s3 = 0;
                                        var_s0 = 0;
                                        if (D_8011A282 > 0) {
                                            temp_s2 = var_s1_2 * 0x1A;
                                            var_v0_3 = 0 * 2;
loop_21:
                                            temp_a3 = (((var_v0_3 + var_s0) * 4) - var_s0) * 8;
                                            if ((*(&D_80113ED8 + temp_a3) == M2C_FIELD(D_80158864, s8 *, 8)) && (func_800CED94(*(&D_8010D6B4 + temp_s2), *(&D_8010D6B6 + temp_s2), *(&D_80113ED0 + temp_a3), *(&D_80113ED2 + temp_a3)) < 4)) {
                                                var_s3 = 1;
                                            } else {
                                                var_s0 += 1;
                                                var_v0_3 = var_s0 * 2;
                                                if (var_s0 < D_8011A282) {
                                                    goto loop_21;
                                                }
                                            }
                                        }
                                        var_v0_2 = var_s1_2 * 2;
                                        if (var_s3 == 0) {
                                            goto block_26;
                                        }
                                    } else {
                                        goto block_26;
                                    }
                                }
                            } else {
block_26:
                                temp_v0 = (((var_v0_2 + var_s1_2) * 4) + var_s1_2) * 2;
                                temp_v0_2 = func_800CEE9C(*(&D_8010D6B4 + temp_v0), *(&D_8010D6B6 + temp_v0), M2C_FIELD(D_80158864, s16 *, 0), M2C_FIELD(D_80158864, s16 *, 2));
                                if (var_s4 < temp_v0_2) {
                                    var_s4 = temp_v0_2;
                                    var_s5 = var_s1_2;
                                }
                            }
                        }
                    }
                    var_s1_2 += 1;
                    var_v0 = var_s1_2 * 2;
                } while (var_s1_2 < D_8011A280);
            }
            var_s1 = temp_fp;
            if (D_8010BA40 >= D_8015852C) {
                if ((M2C_FIELD(&D_8011A25A, u16 *, 0) & 1) && (temp_a0_2 = sp18 * 8, (((u8) *(&D_801176A2 + temp_a0_2) < (u8) *(&D_801176A2 + (M2C_FIELD(&D_8011A25A, u8 *, 0x122) * 0x578))) != 0))) {
                    *(&D_80117A54 + temp_a0_2) = -0x3E7;
                    *(&D_80117A52 + temp_a0_2) = -0x3E7;
                    var_s1 += 1;
                } else {
                    if (var_s4 > 0) {
                        temp_s2_2 = var_s5 * 0x1A;
                        if (*(&D_8010D285 + (*(&D_8010D6BA + temp_s2_2) * 0x14)) == 0) {
                            temp_v0_3 = func_80089878(*(&D_8010D6B4 + temp_s2_2), *(&D_8010D6B6 + temp_s2_2));
                            if (temp_v0_3 >= 0) {
                                temp_a0_3 = temp_v0_3 * 0x58;
                                *(&D_80113EEE + temp_a0_3) = *(&D_80113EEE + temp_a0_3) + ((s32) (*(&D_8010D28C + (*(&D_8010D6BA + temp_s2_2) * 0x14)) * D_80158540) / 2);
                            }
                            func_8007C810(var_s5);
                            M2C_FIELD(D_80158864, s32 *, 4) = (s32) (M2C_FIELD(D_80158864, s32 *, 4) & 0xFFEFDFFE);
                            goto loop_1;
                        }
                    }
                    var_s1 = temp_fp;
                    goto block_44;
                }
            } else {
                if (var_s4 >= 0) {
                    if (((s32) D_8011A275 >> temp_s6) & 1) {
                        temp_s0_2 = var_s5 * 0x1A;
                        func_800AB2AC(1, *(&D_8010D27C + (*(&D_8010D6BA + temp_s0_2) * 0x14)));
                        func_80018CA4(0x16A4, 0, (*(&D_8010D6BA + temp_s0_2) * 0x94) + &D_8012BF80);
                    }
                    func_8007E4D4(var_s5);
                    if (D_80158508 != 0) {
                        func_800D333C(&D_80121BF8, 1);
                        func_800D5EA0(&D_80121BF8, 1);
                    }
                    goto loop_1;
                }
                goto block_44;
            }
        } else {
block_44:
            var_s1 += 1;
        }
        goto loop_2;
    }
}

