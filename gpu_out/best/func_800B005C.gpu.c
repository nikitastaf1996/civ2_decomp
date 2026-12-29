#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK SetTile(M2C_UNK *);                         /* extern */
s32 func_80072A28(s8, M2C_UNK);                     /* extern */
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
s32 func_800988E8(s16, s16);                        /* extern */
s32 func_800DEF04(s8, M2C_UNK);                     /* extern */
M2C_UNK func_800E0064(void *);                      /* extern */
M2C_UNK func_800E00A8(s32, M2C_UNK *, s32, s32);    /* extern */
s32 func_800E1EB4(M2C_UNK *);                       /* extern */
M2C_UNK func_800F5208(s16 *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_800F5254(s8, M2C_UNK *, M2C_UNK);      /* extern */
M2C_UNK func_800F8FAC(void *, s16 *, M2C_UNK, s32); /* extern */
M2C_UNK func_800FB340(s16, M2C_UNK);                /* extern */
M2C_UNK func_800FBA24(M2C_UNK *, M2C_UNK *, void *, s16, s32); /* extern */
M2C_UNK func_80101CCC(s32, M2C_UNK);                /* extern */
extern M2C_UNK D_8010CB00;
extern M2C_UNK D_8010CB01;
extern M2C_UNK D_8010CB02;
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_80113ED4;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113ED9;
extern M2C_UNK D_80113EDD;
extern M2C_UNK D_80116AD6;
extern M2C_UNK D_80116AD8;
extern M2C_UNK D_80116EC0;
extern M2C_UNK D_80117650;
extern M2C_UNK D_80117698;
extern M2C_UNK D_8011A271;
extern M2C_UNK D_8011A272;
extern u8 D_8011A275;
extern u16 D_8011A390;
extern s32 D_8011ACB4;
extern M2C_UNK D_80129A80;
extern M2C_UNK D_8012B640;
extern M2C_UNK D_8012E358;
extern M2C_UNK D_8013874C;
extern M2C_UNK D_8013877C;
extern s32 D_80159284;

void func_800B005C(void *arg0, s32 arg1, s32 arg2, s16 arg3, s32 arg4, s32 arg5) {
    s16 sp18;
    register u16 sp1A __asm__("$17");
    register s16 sp1C __asm__("$19");
    s16 sp1E;
    M2C_UNK sp20;
    M2C_UNK sp30;
    M2C_UNK sp38;
    M2C_UNK sp40;
    u8 sp44;
    u8 sp45;
    register u8 sp46 __asm__("$19");
    u16 sp48;
    u16 sp4A;
    s16 sp4C;
    s16 sp4E;
    s32 sp50;
    s32 sp58;
    s16 temp_s0_2;
    u16 var_s4;
    s32 temp_a0;
    u16 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s8 temp_s1;
    s8 var_s3;
    register M2C_UNK var_s2 __asm__("$18");
    register M2C_UNK var_s7 __asm__("$23");
    var_s7 = arg0;
    var_s2 = arg1;
    sp18 = arg3;
    sp50 = arg2;

    func_800FB340((s16) (arg5 + 8), 8);
    temp_s1 = *(&D_80113ED8 + (var_s2 * 0x58));
    sp1A = (u16) arg4;
    sp1C = arg3 + 0x20;
    sp1E = arg4 + 0x18;
    func_80101CCC(M2C_FIELD(var_s7, s32 *, 0x1C), 0);
    if (temp_s1 != 0) {
        var_v0 = *(&D_80116AD6 + (*(&D_80117698 + (temp_s1 * 0x578)) * 0x30)) * 8;
    } else {
        var_v0 = 0;
    }
    sp58 = (s32) *(&D_80117650 + var_v0);
    temp_v0 = var_s2 * 0x58;
    func_800988E8(*(&D_80113ED0 + temp_v0), *(&D_80113ED2 + temp_v0));
    var_s6 = 1;
    if (func_80089B20(var_s2, 8) == 0) {
        var_s6 = 1;
        if (func_800DEF04(temp_s1, 6) == 0) {
            var_s6 = 0;
        }
    }
    var_s4 = *(&D_80116AD8 + (*(&D_80117698 + (temp_s1 * 0x578)) * 0x30));
    if (((s32) D_8011A275 >> temp_s1) & 1) {
        var_s4 = *(&D_80116EC0 + (temp_s1 * 0xF2));
    }
    var_s0 = 0;
    if (func_80072A28(temp_s1, 0x25) != 0) {
        var_s4 = 4;
    }
    if (func_80072A28(temp_s1, 5) != 0) {
        var_s0 = func_80072A28(temp_s1, 0x18) != 0;
    }
    if (var_s0 != 0) {
        var_s4 = 5;
    }
    var_v0_2 = var_s2 * 2;
    if ((temp_s1 == D_8011ACB4) || (var_v0_2 = var_s2 * 2, (M2C_FIELD(&D_8011A271, u8 *, 0) != 0)) || ((M2C_FIELD(&D_8011A271, u16 *, -0x17) & 0x80) && (var_v0_2 = var_s2 * 2, ((D_8011A390 & 8) != 0))) || (var_v0_2 = var_s2 * 2, ((sp50 & 0x1000) != 0))) {
        var_s3 = *(&D_80113ED9 + ((((var_v0_2 + var_s2) * 4) - var_s2) * 8));
        var_v0_3 = var_s4 < 4;
    } else {
        var_s3 = *((var_s2 * 0x58) + &D_80113EDD + D_8011ACB4);
        var_v0_3 = var_s4 < 4;
    }
    if (var_v0_3 != 0) {
        var_s0_2 = 0;
        if (var_s3 >= 4) {
            var_s0_2 = 1;
            if (var_s3 >= 6) {
                var_v0_4 = var_s3 < 8;
                goto block_32;
            }
        }
    } else {
        temp_v0_2 = var_s3 < 5;
        if (var_s4 == 4) {
            var_s0_2 = 0;
            if (temp_v0_2 == 0) {
                var_s0_2 = 1;
                if (var_s3 >= 8) {
                    var_v0_4 = var_s3 < 0xB;
                    goto block_32;
                }
            }
        } else {
            var_s0_2 = 0;
            if (temp_v0_2 == 0) {
                var_v0_4 = var_s3 < 0x13;
                if (var_s3 < 0xB) {
                    var_s0_2 = 1;
                } else {
block_32:
                    var_s0_2 = 3;
                    if (var_v0_4 != 0) {
                        var_s0_2 = 2;
                    }
                }
            }
        }
    }
    var_a2 = var_s4 * 8;
    if (func_80089B20(var_s2, 1) != 0) {
        var_v0_5 = var_s0_2 < 3;
        if (temp_s1 != D_8011ACB4) {
            var_a2_2 = var_s4 * 9;
            if ((u8) M2C_FIELD(&D_8011A272, u8 *, 0) < 3U) {
                var_v0_5 = var_s0_2 < 3;
                if (!(((s32) M2C_FIELD(&D_8011A272, u8 *, 3) >> temp_s1) & 1)) {
                    goto block_38;
                }
                goto block_40;
                goto block_41;
            }
        } else {
block_38:
            var_a2 = var_s4 * 8;
            if (var_v0_5 != 0) {
                var_s0_2 += 1;
block_40:
                var_a2 = var_s4 * 8;
            }
            goto block_41;
        }
    } else {
block_41:
        var_a2_2 = var_a2 + var_s4;
    }
    func_800FBA24(&sp30, (((var_a2_2 * 4) + var_s4) << 5) + ((var_s0_2 * 0x128) + &D_80129A80) + (var_s6 * 0x94), var_s7, arg3, (s32) (s16) arg4);
    temp_v0_3 = var_s2 * 0x58;
    if (func_800988E8(*(&D_80113ED0 + temp_v0_3), *(&D_80113ED2 + temp_v0_3)) >= 0) {
        var_v0_6 = sp50 & 1;
        if (!(sp50 & 2)) {
            temp_a0 = var_s4 * 8;
            temp_v1 = var_s0_2 * 2;
            func_800FBA24(&sp38, (temp_s1 * 0x128) + &D_8012B640, var_s7, (s16) (arg3 + *(temp_v1 + (temp_a0 + &D_8013874C) + var_s6)), (s32) (s16) (arg4 + *(temp_v1 + (temp_a0 + &D_8013877C) + var_s6)));
            goto block_45;
        }
    } else {
block_45:
        var_v0_6 = sp50 & 1;
    }
    if (var_v0_6 == 0) {
        if (*(&D_80113ED4 + (var_s2 * 0x58)) & 1) {
            func_800FBA24(&sp38, &D_8012E358, var_s7, arg3, (s32) (s16) arg4);
            func_800F8FAC(var_s7, &sp18, 0x106, sp58);
        } else {
            SetTile(&sp40);
            func_800F5254(var_s3, &sp20, 0xA);
            temp_s0 = func_800E1EB4(&sp20) * 6;
            func_800E0064(var_s7);
            temp_s0_2 = temp_s0 + 5;
            sp1A = (u16) arg4;
            sp1C = arg3 + temp_s0_2;
            sp1E = arg4 + 0xE;
            func_800F5208(&sp18, -1, -1);
            temp_v0_4 = sp58 * 3;
            sp44 = *(&D_8010CB00 + temp_v0_4);
            sp45 = *(&D_8010CB01 + temp_v0_4);
            sp46 = *(&D_8010CB02 + temp_v0_4);
            sp48 = (u16) sp18;
            sp4A = sp1A;
            sp4C = temp_s0_2;
            sp4E = 0xE;
            func_800E00A8(D_80159284, &sp20, (s16) (u16) sp18 + 8, (s16) sp1A + 8);
        }
    }
    func_800FB340(1, 1);
}

