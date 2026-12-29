#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK DrawPrim(M2C_UNK *);                        /* extern */
M2C_UNK DrawSync(M2C_UNK);                          /* extern */
M2C_UNK SetTile(M2C_UNK *);                         /* extern */
s32 func_800985A4(s16, s16);                        /* extern */
M2C_UNK func_80098898(s16, s16);                    /* extern */
s32 func_800AEB30(s32);                             /* extern */
s8 func_800FA620(M2C_UNK);                          /* extern */
M2C_UNK func_800FB340(s16, M2C_UNK);                /* extern */
M2C_UNK func_800FBA24(M2C_UNK *, M2C_UNK *, void *, s16, s32); /* extern */
M2C_UNK func_800FBD88(M2C_UNK *, u8, u8, u8);       /* extern */
M2C_UNK func_80101CCC(s32, M2C_UNK);                /* extern */
extern M2C_UNK D_8010CB00;
extern M2C_UNK D_8010CB01;
extern M2C_UNK D_8010CB02;
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D28A;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6BE;
extern M2C_UNK D_8010D6C3;
extern M2C_UNK D_8010D6CA;
extern M2C_UNK D_8010D6CC;
extern M2C_UNK D_80116AD6;
extern M2C_UNK D_80117650;
extern M2C_UNK D_80117652;
extern M2C_UNK D_80117698;
extern u16 D_8011A250;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern M2C_UNK D_801299EC;
extern M2C_UNK D_8012BF80;
extern M2C_UNK D_8012DF4C;
extern M2C_UNK D_8012E074;
extern M2C_UNK D_8013883C;
extern M2C_UNK D_80138874;

void func_800AED30(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK sp18;
    s8 sp1C;
    s8 sp1D;
    s8 sp1E;
    u16 sp20;
    u16 sp22;
    s16 sp24;
    s16 sp26;
    s16 sp78;
    s16 sp7A;
    s16 sp7C;
    s16 sp7E;
    s16 sp80;
    s16 sp82;
    s16 sp84;
    s16 sp86;
    s16 sp88;
    s16 sp8A;
    s16 sp8C;
    s16 sp8E;
    M2C_UNK sp90;
    M2C_UNK sp98;
    M2C_UNK spA0;
    void *spA8;
    s32 spB0;
    s16 temp_a1;
    s16 temp_a1_2;
    s16 temp_s0;
    s16 temp_s0_2;
    s16 temp_s0_3;
    s16 temp_s1;
    s16 temp_s2;
    s16 temp_s5;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s16 temp_v0_6;
    s16 temp_v0_7;
    s16 temp_v1_3;
    s16 temp_v1_4;
    s16 temp_v1_6;
    s16 temp_v1_7;
    s32 temp_a0_2;
    s32 temp_lo;
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1_2;
    s32 temp_v1_5;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_s0;
    s32 var_s2;
    register s32 var_s6 __asm__("$22");
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s8 temp_a0;
    s8 var_s1;
    u8 temp_v1;
    u8 var_s3;
    u8 var_s7;
    register M2C_UNK var_s2 __asm__("$18");
    var_s6 = arg1;
    spA8 = arg0;
    spB0 = arg3;

    func_800FB340((s16) (arg5 + 8), 8);
    if (!(var_s2 & 2) || (var_s6 = func_800AEB30(var_s6), (var_s6 >= 0))) {
        func_80101CCC(M2C_FIELD(spA8, s32 *, 0x1C), 0);
        temp_v0 = var_s6 * 0x1A;
        temp_a0 = *(&D_8010D6BB + temp_v0);
        var_s7 = *(&D_8010D6BA + temp_v0);
        if (var_s7 == 0x2E) {
            var_v0 = temp_a0 * 2;
            if (temp_a0 == 0) {
                var_s7 = 0x36;
                goto block_5;
            }
            goto block_6;
        }
block_5:
        var_v0 = temp_a0 * 2;
        if (temp_a0 != 0) {
block_6:
            var_v0_2 = *(&D_80116AD6 + (*(&D_80117698 + ((((((var_v0 + temp_a0) * 4) - temp_a0) * 0x10) - temp_a0) * 8)) * 0x30)) * 8;
        } else {
            var_v0_2 = 0;
        }
        temp_s1 = *(&D_80117650 + var_v0_2);
        if (temp_a0 != 0) {
            var_v0_3 = *(&D_80116AD6 + (*(&D_80117698 + (temp_a0 * 0x578)) * 0x30)) * 8;
        } else {
            var_v0_3 = 0;
        }
        temp_v1 = *(&D_8013883C + var_s7);
        temp_s2 = spB0 + temp_v1;
        temp_s5 = arg4 + *(&D_80138874 + var_s7);
        var_s0 = 1;
        if (temp_v1 < 0x10U) {
            var_s0 = -1;
        }
        if ((var_s2 & 1) && ((temp_v1_2 = var_s6 * 0x1A, (*(&D_8010D6CA + temp_v1_2) >= 0)) || (*(&D_8010D6CC + temp_v1_2) >= 0))) {
            temp_s0 = temp_s2 + (var_s0 * 4);
            sp88 = temp_s0;
            sp8A = temp_s5;
            sp8C = temp_s0 + 8;
            sp8E = temp_s5 + 0xC;
            temp_v0_2 = *(&D_80117652 + var_v0_3) * 3;
            func_800FBD88(&D_801299EC, *(&D_8010CB00 + temp_v0_2), *(&D_8010CB01 + temp_v0_2), *(&D_8010CB02 + temp_v0_2));
            func_800FBA24(&sp90, &D_801299EC, spA8, temp_s0, (s32) temp_s5);
        }
        sp88 = temp_s2;
        sp8A = temp_s5;
        temp_s0_2 = temp_s2 + 8;
        sp8C = temp_s0_2;
        sp8E = temp_s5 + 0xC;
        temp_v0_3 = temp_s1 * 3;
        func_800FBD88(&D_801299EC, *(&D_8010CB00 + temp_v0_3), *(&D_8010CB01 + temp_v0_3), *(&D_8010CB02 + temp_v0_3));
        func_800FBA24(&sp90, &D_801299EC, spA8, temp_s2, (s32) temp_s5);
        sp80 = temp_s2;
        sp82 = temp_s5;
        sp84 = temp_s0_2;
        temp_v0_4 = temp_s5 + 2;
        sp86 = temp_v0_4;
        temp_v0_5 = (temp_v0_4 - temp_s5) + (u16) sp8A;
        sp8A = temp_v0_5;
        sp78 = temp_s2;
        sp7A = temp_v0_5;
        sp7C = temp_s0_2;
        temp_v1_3 = temp_v0_5 + 3;
        sp7E = temp_v1_3;
        temp_v1_4 = (temp_v1_3 - temp_v0_5) + temp_v0_5;
        sp8A = temp_v1_4;
        sp80 = temp_s2;
        sp82 = temp_v1_4;
        sp84 = temp_s0_2;
        temp_v0_6 = temp_v1_4 + 2;
        sp86 = temp_v0_6;
        sp8A = (temp_v0_6 - temp_v1_4) + temp_v1_4;
        temp_s0_3 = temp_s0_2 - temp_s2;
        temp_v1_5 = var_s6 * 0x1A;
        var_s1 = *(&D_8010D28A + (*(&D_8010D6BA + temp_v1_5) * 0x14));
        var_s3 = *(&D_8010D6BE + temp_v1_5);
        if (var_s1 == 0) {
            var_s1 = 0xA;
        }
        if (!(D_8011A250 & 0x10)) {
            var_s3 = 0;
        }
        if (!(var_s2 & 4)) {
            var_s3 = 0;
        }
        var_s2 = var_s1 - var_s3;
        if (arg5 < -3) {
            var_s3 = 0;
            var_s2 = var_s1 - 0;
        }
        temp_lo = (s32) (var_s2 * temp_s0_3) / var_s1;
        SetTile(&sp18);
        if (temp_s0_3 != temp_lo) {
            sp20 = (u16) sp78;
            sp22 = (u16) sp7A;
            sp24 = (u16) sp7C - (u16) sp78;
            sp26 = (u16) sp7E - (u16) sp7A;
            sp1C = 0x10;
            sp1D = 0x10;
            sp1E = 0x10;
            DrawPrim(&sp18);
            DrawSync(0);
        }
        if ((s32) var_s3 < (var_s1 / 3)) {
            sp1C = 0;
            sp1D = func_800FA620(0xFF);
        } else if ((s32) var_s3 < ((var_s1 * 2) / 3)) {
            sp1C = func_800FA620(0xFF);
            sp1D = func_800FA620(0xFF);
        } else {
            sp1C = func_800FA620(0xFF);
            sp1D = 0;
        }
        sp1E = 0;
        if (temp_lo != 0) {
            sp80 = M2C_UNALIGNED32(sp78);
            sp84 = M2C_UNALIGNED32(sp7C);
            temp_v0_7 = (u16) sp84 - (temp_s0_3 - temp_lo);
            sp84 = temp_v0_7;
            sp20 = (u16) sp80;
            sp22 = (u16) sp82;
            sp24 = temp_v0_7 - (u16) sp80;
            sp26 = (u16) sp86 - (u16) sp82;
            DrawPrim(&sp18);
            DrawSync(0);
        }
        temp_a0_2 = var_s6 * 0x1A;
        var_a1 = var_s7 * 8;
        if (*(&D_8010D285 + (*(&D_8010D6BA + temp_a0_2) * 0x14)) == 1) {
            temp_a1 = *(&D_8010D6B4 + temp_a0_2);
            temp_v1_6 = *(&D_8010D6B6 + temp_a0_2);
            var_a0 = 0;
            if ((temp_v1_6 >= 0) && (temp_v1_6 < D_8011C30A) && (temp_a1 >= 0)) {
                var_a0 = temp_a1 < D_8011C308;
            }
            if (var_a0 != 0) {
                temp_v0_8 = var_s6 * 0x1A;
                func_80098898(*(&D_8010D6B4 + temp_v0_8), *(&D_8010D6B6 + temp_v0_8));
            }
            var_a1 = var_s7 * 8;
        }
        func_800FBA24(&sp98, ((((var_a1 + var_s7) * 4) + var_s7) * 4) + &D_8012BF80, spA8, (s16) spB0, (s32) (s16) arg4);
        var_v0_4 = var_s6 * 2;
        if (*(&D_8010D6C3 + (var_s6 * 0x1A)) == 2) {
            func_800FBA24(&spA0, &D_8012DF4C, spA8, (s16) spB0, (s32) (s16) arg4);
            var_v0_4 = var_s6 * 2;
        }
        temp_v0_9 = (((var_v0_4 + var_s6) * 4) + var_s6) * 2;
        temp_a1_2 = *(&D_8010D6B4 + temp_v0_9);
        temp_v1_7 = *(&D_8010D6B6 + temp_v0_9);
        var_a0_2 = 0;
        if ((temp_v1_7 >= 0) && (temp_v1_7 < D_8011C30A) && (temp_a1_2 >= 0)) {
            var_a0_2 = temp_a1_2 < D_8011C308;
        }
        if (var_a0_2 != 0) {
            temp_v0_10 = var_s6 * 0x1A;
            if ((func_800985A4(*(&D_8010D6B4 + temp_v0_10), *(&D_8010D6B6 + temp_v0_10)) & 0x42) == 0x40) {
                func_800FBA24(&spA0, &D_8012E074, spA8, (s16) spB0, (s32) (s16) arg4);
            }
        }
    }
    func_800FB340(1, 1);
}

