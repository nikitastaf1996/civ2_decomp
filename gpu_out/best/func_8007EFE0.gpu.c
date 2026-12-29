#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8002FBE8(s32);                         /* extern */
s32 func_8007B3C8(s32);                             /* extern */
M2C_UNK func_8008C68C(M2C_UNK *, u8);               /* extern */
s32 func_80095228(s8);                              /* extern */
M2C_UNK func_800AED30(M2C_UNK, s32, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6B34(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6BB4(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6BDC(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C54(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C7C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6D94(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800C6DCC(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800C6E00(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800C6E70(M2C_UNK *, s8);               /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
s32 func_80103F70(M2C_UNK *, s16 *, M2C_UNK);       /* extern */
M2C_UNK func_801045F4(s32);                         /* extern */
M2C_UNK func_80104664(s32, s32, s32);               /* extern */
M2C_UNK func_80104794(s32, s32, M2C_UNK);           /* extern */
extern M2C_UNK D_80010D94;
extern M2C_UNK D_8010C094;
extern M2C_UNK D_8010C0B4;
extern M2C_UNK D_8010D27C;
extern M2C_UNK D_8010D287;
extern M2C_UNK D_8010D28A;
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D6B8;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6BC;
extern M2C_UNK D_8010D6BE;
extern M2C_UNK D_8010D6C1;
extern M2C_UNK D_8010D6C3;
extern M2C_UNK D_8010D6C4;
extern u8 D_8011A5C8;
extern M2C_UNK D_8011A6B0;
extern M2C_UNK D_80121340;
extern s32 D_801587C4;
extern M2C_UNK D_801587C8;
extern M2C_UNK D_801587D0;
extern M2C_UNK D_801587D8;
extern void *D_8015894C;

void func_8007EFE0(M2C_UNK arg1, s32 arg2, s32 arg4, s32 arg5) {
    s16 sp18;
    s16 sp1A;
    s16 sp1C;
    s16 sp1E;
    register s16 var_v0_6 __asm__("$20");
    s32 *temp_s0;
    s32 *temp_s0_9;
    s32 temp_a0;
    register s32 temp_s0_2 __asm__("$22");
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_s0_7;
    s32 temp_s0_8;
    s32 temp_s3;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a1;
    s32 var_a1_3;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_7;
    s32 var_v1;
    s8 temp_v0_3;
    s8 temp_v1;
    u8 var_a1_2;
    register M2C_UNK var_s1 __asm__("$17");
    register M2C_UNK var_s6 __asm__("$22");
    var_s1 = arg2;

    func_800AED30(arg1, var_s1, 4, arg4 + 2, arg5, D_801587C4);
    var_a1 = -1;
    var_v1 = 0;
    var_s2 = 0;
    var_v0 = 0 * 4;
loop_1:
    temp_v0 = *(var_v0 + &D_8010C0B4);
    if (temp_v0 != var_s1) {
        if (temp_v0 == -1) {
            var_a1 = var_s2;
            var_v1 = 0x270F;
            goto block_10;
        }
        temp_v0_2 = var_s1 - *((var_s2 * 4) + &D_8010C0B4);
        if (temp_v0_2 > 0) {
            var_v0_2 = var_s2 * 4;
            if (var_v1 >= temp_v0_2) {
                var_s2 += 1;
            } else {
                goto block_8;
            }
        } else {
            var_v0_2 = var_s2 * 4;
            if (var_v1 < (~(var_s1 - *((var_s2 * 4) + &D_8010C0B4)) + 1)) {
block_8:
                var_v1 = var_s1 - *(var_v0_2 + &D_8010C0B4);
                var_a1 = var_s2;
                if (var_v1 <= 0) {
                    var_v1 = ~var_v1 + 1;
                }
            }
block_10:
            var_s2 += 1;
        }
        var_v0 = var_s2 * 4;
        if (var_s2 < 8) {
            goto loop_1;
        }
    }
    var_v0_3 = var_s2 * 4;
    if (var_s2 >= 8) {
        var_s2 = var_a1;
        var_v0_4 = var_s2 * 4;
        temp_s0 = var_v0_4 + &D_8010C094;
        temp_a0 = *temp_s0;
        if (temp_a0 != 0) {
            func_80104794(temp_a0, var_a1, -1);
            *temp_s0 = 0;
            var_v0_4 = var_s2 * 4;
        }
        *(&D_8010C0B4 + var_v0_4) = var_s1;
        var_v0_3 = var_s2 * 4;
    }
    if (*(&D_8010C094 + var_v0_3) == 0) {
        func_800C6B2C(&D_80121340);
        temp_s0_2 = var_s1 * 0x1A;
        func_800C6D94(&D_80121340, *(&D_8010D27C + (*(&D_8010D6BA + temp_s0_2) * 0x14)));
        func_800C6B34(&D_80121340);
        var_v0_5 = var_s1 * 2;
        if (*(&D_8010D6B8 + temp_s0_2) & 0x2000) {
            func_800E1E64(&D_80121340, &D_801587C8);
            func_800C6B34(&D_80121340);
            var_v0_5 = var_s1 * 2;
        }
        temp_s0_3 = (((var_v0_5 + var_s1) * 4) + var_s1) * 2;
        func_800C6E00(&D_80121340, func_80095228(*(&D_8010D6BB + temp_s0_3)));
        func_800C6B34(&D_80121340);
        func_800C6C54(&D_80121340);
        var_a1_2 = -1U;
        if (*(&D_8010D6C4 + temp_s0_3) != -1) {
            var_a1_2 = *(&D_8010D6C4 + temp_s0_3);
        }
        func_8008C68C(&D_80121340, var_a1_2);
        temp_s0_4 = var_s1 * 0x1A;
        if (*(&D_8010D28E + (*(&D_8010D6BA + temp_s0_4) * 0x14)) == 7) {
            func_800C6BB4(&D_80121340);
            temp_v0_3 = *(&D_8010D6C1 + temp_s0_4);
            if (temp_v0_3 >= 0) {
                var_a1_3 = *(&D_8011A6B0 + (temp_v0_3 * 4));
            } else {
                var_a1_3 = M2C_FIELD(D_8015894C, s32 *, 0x300);
            }
            func_800C6D94(&D_80121340, var_a1_3);
        }
        func_800C6C7C(&D_80121340);
        func_800E1E64(&D_80121340, &D_801587D0);
        temp_s0_5 = var_s1 * 0x1A;
        func_800C6E70(&D_80121340, *(&D_8010D28A + (*(&D_8010D6BA + temp_s0_5) * 0x14)) - *(&D_8010D6BE + temp_s0_5));
        func_800E1E64(&D_80121340, &D_801587D8);
        func_800C6E70(&D_80121340, *(&D_8010D28A + (*(&D_8010D6BA + temp_s0_5) * 0x14)));
        func_800C6B34(&D_80121340);
        temp_v1 = *(&D_8010D6C3 + temp_s0_5);
        if ((temp_v1 == -1) || (temp_v1 >= 0x10)) {
            temp_s0_6 = func_8007B3C8(var_s1) - *(&D_8010D6BC + (var_s1 * 0x1A));
            if (temp_s0_6 <= 0) {
                func_800E1E64(&D_80121340, &D_80010D94);
                var_v0_6 = arg4 + 0x24;
            } else {
                temp_s0_7 = temp_s0_6 / (s32) D_8011A5C8;
                temp_s3 = temp_s0_6 % (s32) D_8011A5C8;
                func_800C6DCC(&D_80121340, 0xC);
                func_800C6BDC(&D_80121340);
                func_800C6E70(&D_80121340, (s8) temp_s0_7);
                var_v0_7 = var_s1 * 2;
                if (temp_s3 != 0) {
                    func_800C6B34(&D_80121340);
                    func_800C6E70(&D_80121340, (s8) temp_s3);
                    func_800E1E64(&D_80121340, &D_801587D8);
                    func_800C6E70(&D_80121340, (s8) D_8011A5C8);
                    var_v0_7 = var_s1 * 2;
                }
                temp_s0_8 = (((var_v0_7 + var_s1) * 4) + var_s1) * 2;
                var_v0_6 = arg4 + 0x24;
                if (*(&D_8010D287 + (*(&D_8010D6BA + temp_s0_8) * 0x14)) > 0) {
                    func_800C6B34(&D_80121340);
                    func_800C6C54(&D_80121340);
                    func_800C6E70(&D_80121340, (s8) ((s32) (((*(&D_8010D287 + (*(&D_8010D6BA + temp_s0_8) * 0x14)) - *(&D_8010D6C1 + temp_s0_8)) * func_8007B3C8(var_s1)) - *(&D_8010D6BC + temp_s0_8)) / (s32) D_8011A5C8));
                    func_800C6C7C(&D_80121340);
                    var_v0_6 = arg4 + 0x24;
                }
            }
        } else {
            func_8002FBE8(var_s1);
            var_v0_6 = arg4 + 0x24;
        }
        sp18 = var_v0_6;
        sp1A = (s16) arg5;
        sp1C = 0x140;
        sp1E = 0x18;
        *(&D_8010C094 + (var_s2 * 4)) = func_80103F70(&D_80121340, &sp18, 0x10);
    }
    temp_s0_9 = (var_s2 * 4) + &D_8010C094;
    func_80104664(*temp_s0_9, arg4 + 0x24, arg5);
    func_801045F4(*temp_s0_9);
}

