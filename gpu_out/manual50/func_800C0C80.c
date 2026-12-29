#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80066074(s32);                             /* extern */
M2C_UNK func_800662B4();
M2C_UNK func_80084DD0();
M2C_UNK func_80084F10();
M2C_UNK func_8008528C();
M2C_UNK func_80092770();
s32 func_80095174(s32, s8, s8, s8);                 /* extern */
M2C_UNK func_800C6B2C();
s32 func_800CEBD4(s32, s32, s32);                       /* extern */
s16 func_800E1EB4(void *);                             /* extern */
M2C_UNK func_800F907C();
M2C_UNK func_800F9D64();
M2C_UNK func_80101DE4();
M2C_UNK func_80101F5C();
M2C_UNK func_801030F8();
M2C_UNK func_80103CC8();
extern u8 D_800124C4;
extern u8 D_8010CB00;
extern u8 D_8010CB01;
extern u8 D_8010CB02;
extern u8 D_80116AD6;
extern u8 D_80117650;
extern u8 D_80117698;
extern u16 D_8011A25A;
extern u16 D_8011A262;
extern u8 D_8011A274;
extern u8 D_8011A276;
extern u16 D_8011A390;
extern u8 D_8011A748;
extern u8 D_80121340;
extern s32 D_80159018;
extern void *D_8015901C;

void func_800C0C80(void) {
    u8 *sp58;
    s32 sp50;
    s32 sp48;
    s16 sp2E;
    s16 sp2C;
    s16 sp2A;
    s16 sp28;
    s16 sp26;
    s16 sp24;
    s16 sp22;
    s16 sp20;
    s16 sp1E;
    s16 sp1C;
    s16 sp1A;
    s16 sp18;
    void *var_a0;
    void *var_s5_2;
    void *var_s5_3;
    s16 temp_a1;
    s16 temp_s6;
    s32 temp_fp;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s2;
    s32 temp_t1;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_fp;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s2_3;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_s3_3;
    s32 var_s3_4;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_s4_3;
    s32 var_s5;
    s32 var_s7;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    s8 temp_a1_2;
    s8 temp_a2;
    s8 temp_a3;
    u8 *var_t0;
    u8 temp_v1;
    void *temp_v0;
    void *temp_v1_2;

    func_80092770(D_8015901C);
    func_80101DE4(1);
    func_80101F5C(M2C_FIELD(D_8015901C, s32 *, 0x38)->unk4);
    sp1C = 0x140;
    sp18 = 0;
    sp1A = 0;
    sp1E = 0xF0;
    func_8008528C(&sp18, 0);
    sp24 = 0x13A;
    sp1C = 0x13A;
    sp26 = 0xD0;
    sp20 = 6;
    sp22 = 0;
    sp18 = 6;
    sp1A = 0x10;
    sp1E = 0xE0;
    func_800F907C(D_80159018, D_8015901C + 0x2C, &sp20, &sp18);
    temp_v0 = M2C_FIELD(D_8015901C, s32 *, 0x1C);
    M2C_FIELD(temp_v0, s32 *, 0xA) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x9) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x8) = 0;
    sp1A = 0x18;
    sp1C = 0x130;
    sp1E = 0xD2;
    sp18 = 0x10;
    func_80084F10(D_8015901C, 0x10, 0x18, 0x12F, 0xD1, 0xA);
    if ((D_8011A25A & 0x80) && (D_8011A390 & 2)) {
        var_fp = (s32) ((s16) D_8011A262 + ((u32) (D_8011A262 << 0x10) >> 0x1F)) >> 1;
    } else {
        var_fp = (s16) D_8011A262 >> 2;
        if ((s16) D_8011A262 < 0) {
            var_fp = (s32) ((s16) D_8011A262 + 3) >> 2;
        }
    }
    temp_fp = func_800CEBD4(var_fp, 0, 0x96);
    var_s5 = 0x32;
    if (D_8011A25A & 0x80) {
        var_s7 = 0x32;
        if (D_8011A390 & 2) {
            var_s5 = 0x19;
            goto block_8;
        }
    } else {
block_8:
        var_s7 = 0x32;
    }
    var_s2 = 1;
    do {
        var_s3 = 0;
        if (temp_fp > 0) {
            var_a0 = &D_8011A748;
            do {
                temp_v1 = *(var_a0 + var_s2);
                if (var_s7 < (s32) temp_v1) {
                    var_s7 = (s32) temp_v1;
                }
                var_s3 += 1;
                var_a0 += 8;
            } while (var_s3 < temp_fp);
        }
        var_s2 += 1;
        var_s4 = 0;
    } while (var_s2 < 8);
    var_s3_2 = 0;
loop_17:
    if (((s16) D_8011A262 >= var_s3_2) && (var_s3_2 < 0x259)) {
        if (D_8011A25A & 0x80) {
            var_v1 = 0x51EB851F;
            if (D_8011A390 & 2) {
                var_v0 = ((var_s4 * 4) + var_s3_2) * 4;
            } else {
                goto block_23;
            }
        } else {
block_23:
            var_v1 = 0x51EB851F;
            var_v0 = ((var_s4 * 4) + var_s3_2) * 2;
        }
        temp_s2 = ((s32) MULT_HI(var_v0, var_v1) >> 4) - (var_v0 >> 0x1F);
        temp_s0 = temp_s2 + 0x10;
        func_80084DD0(D_8015901C, temp_s0, 0x18, temp_s0, 0xD1, 0xA);
        var_v0_2 = var_s5 * 2;
        if ((var_s3_2 % (s32) (var_s5 * 2)) == 0) {
            temp_v0_2 = func_80066074(var_s3_2 + 1);
            if (((var_s3_2 == 0) | (temp_v0_2 == 1)) != 0) {
                func_80084DD0(D_8015901C, temp_s0, 0xD1, temp_s0, 0xDD, 0xA);
                func_800C6B2C(&D_80121340);
                func_800662B4(&D_80121340, temp_v0_2);
                sp28 = temp_s2 + 0x11;
                sp2A = 0xD2;
                sp2C = 0x140;
                goto block_29;
            }
            var_v0_2 = var_s5 * 2;
            if (temp_v0_2 == 0x7D0) {
                func_80084DD0(D_8015901C, temp_s0, 0xD1, temp_s0, 0xDD, 0xA);
                func_800C6B2C(&D_80121340);
                func_800662B4(&D_80121340, 0x7D0);
                temp_a1 = (temp_s2 + 0xF) - (func_800E1EB4(&D_80121340) * 6);
                sp2A = 0xD2;
                sp2C = 0x140;
                sp28 = temp_a1;
block_29:
                sp2E = 0xDE;
                func_80103CC8(0, &D_80121340, func_800E1EB4(&D_80121340), &sp28, 0x10);
                var_v0_2 = var_s5 * 2;
            }
        }
        var_s4 += var_v0_2 + var_s5;
        var_s3_2 += var_s5;
        goto loop_17;
    }
    var_s2_2 = 1;
    var_t0 = &D_8011A274;
    do {
        var_a2 = 0;
        if ((((s32) M2C_FIELD(var_t0, s32 *, 0x0) >> var_s2_2) & 1) || (((s32) M2C_FIELD(var_t0, s32 *, 0x2) >> var_s2_2) & 1)) {
            var_s3_3 = 0;
            var_a1 = 0;
            if (temp_fp > 0) {
                var_s5_2 = &D_8011A748;
                var_s4_2 = 0;
loop_36:
                if (var_s3_3 < 0x96) {
                    temp_s1 = (s32) (*(var_s5_2 + var_s2_2) * 0xB8) / var_s7;
                    var_s0 = var_s4_2 / 50;
                    if (var_s0 >= 0x120) {
                        var_s0 = 0x11F;
                    }
                    var_s5_2 += 8;
                    var_s4_2 += 0x68;
                    var_s3_3 += 1;
                    sp58 = var_t0;
                    func_80084DD0(D_8015901C, var_a1 + 0x11, 0xD1 - var_a2, var_s0 + 0x11, 0xD1 - temp_s1, 0x12);
                    var_a1 = var_s0;
                    var_a2 = temp_s1;
                    if ((var_s3_3 < temp_fp) & (var_a1 < 0x11F)) {
                        goto loop_36;
                    }
                }
            }
        }
        var_s2_2 += 1;
    } while (var_s2_2 < 8);
    var_s2_3 = 1;
    sp48 = 0x578;
    sp50 = 0x250000;
loop_42:
    if (var_s2_3 < 8) {
        if ((((s32) D_8011A274 >> var_s2_3) & 1) || (((s32) D_8011A276 >> var_s2_3) & 1)) {
            if (var_s2_3 != 0) {
                var_v0_3 = *(&D_80116AD6 + (*(s16 *)((u8 *)&D_80117698 + sp48) * 0x30)) * 8;
            } else {
                var_v0_3 = 0;
            }
            temp_s6 = *(s16 *)((u8 *)&D_80117650 + var_v0_3);
            var_s3_4 = 0;
            func_801030F8(temp_s6);
            temp_t1 = sp50 + 0xC0000;
            sp50 = temp_t1;
            temp_v1_2 = M2C_FIELD(D_8015901C, s32 *, 0x1C);
            temp_v0_3 = temp_s6 * 3;
            temp_a1_2 = *(s16 *)((u8 *)&D_8010CB00 + temp_v0_3);
            temp_a2 = *(s16 *)((u8 *)&D_8010CB01 + temp_v0_3);
            temp_a3 = *(s16 *)((u8 *)&D_8010CB02 + temp_v0_3);
            M2C_FIELD(temp_v1_2, s32 *, 0x8) = temp_a1_2;
            M2C_FIELD(temp_v1_2, s32 *, 0x9) = temp_a2;
            M2C_FIELD(temp_v1_2, s32 *, 0xA) = temp_a3;
            func_800F9D64(D_8015901C, func_80095174(var_s2_3, temp_a1_2, temp_a2, temp_a3), 0x28, temp_t1 >> 0x10, 0x10);
            var_a2_2 = 0;
            var_a1_2 = 0;
            if (temp_fp > 0) {
                var_s5_3 = &D_8011A748;
                var_s4_3 = 0;
loop_50:
                if (var_s3_4 < 0x96) {
                    temp_s1_2 = (s32) (*(var_s5_3 + var_s2_3) * 0xB8) / var_s7;
                    var_s0_2 = var_s4_3 / 50;
                    if (var_s0_2 >= 0x120) {
                        var_s0_2 = 0x11F;
                    }
                    var_s5_3 += 8;
                    var_s4_3 += 0x68;
                    var_s3_4 += 1;
                    func_80084DD0(D_8015901C, var_a1_2 + 0x10, 0xD0 - var_a2_2, var_s0_2 + 0x10, 0xD0 - temp_s1_2, (s32) temp_s6);
                    var_a1_2 = var_s0_2;
                    var_a2_2 = temp_s1_2;
                    if ((var_s3_4 < temp_fp) & (var_a1_2 < 0x11F)) {
                        goto loop_50;
                    }
                }
            }
        }
        var_s2_3 += 1;
        sp48 += 0x578;
        goto loop_42;
    }
    func_801030F8(1);
    sp18 = 0x60;
    sp1A = 0x10;
    sp1C = 0x140;
    sp1E = 0xF0;
    func_80103CC8(0, &D_800124C4, 0x12, &sp18, 0x10);
}
