#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8008528C(s16 *, M2C_UNK);              /* extern */
M2C_UNK func_80089430(s32);                         /* extern */
M2C_UNK func_80092770(M2C_UNK *, s32, s32 *, M2C_UNK *); /* extern */
void *func_80095228(s8);                            /* extern */
M2C_UNK func_800B005C(M2C_UNK *, s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_800BCA30(M2C_UNK, s32, M2C_UNK, s8, s32, s32); /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6B34(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C04(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C54(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C7C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6E70(M2C_UNK *, s32);              /* extern */
void *func_800CEA98(s32);                           /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, void *);           /* extern */
M2C_UNK func_800F907C(void *, void *, s16 *, s16 *); /* extern */
M2C_UNK func_800FBA24(M2C_UNK *, void *, M2C_UNK *, s16, s32); /* extern */
M2C_UNK func_80101DE4(M2C_UNK);                     /* extern */
M2C_UNK func_80101F5C(s32);                         /* extern */
s32 func_80103F70(M2C_UNK *, s16 *, M2C_UNK);       /* extern */
M2C_UNK func_80104554(s32, M2C_UNK *, s16 *, M2C_UNK); /* extern */
M2C_UNK func_801045F4(s32);                         /* extern */
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113ED9;
extern M2C_UNK D_80113EF2;
extern M2C_UNK D_80113F26;
extern M2C_UNK D_80113F27;
extern s16 D_8011A282;
extern s16 D_8011A342;
extern M2C_UNK D_80120D84;
extern void *D_80120DBC;
extern s32 D_80120E5C;
extern s32 D_801210D0;
extern s32 D_801210D4;
extern s32 D_801210D8;
extern s32 D_8012110C;
extern s32 D_80121110;
extern M2C_UNK D_80121340;
extern M2C_UNK D_80132CC4;
extern void *D_80158864;
extern void *D_8015894C;

void func_800C1C60(s32 arg1, s32 *arg2, M2C_UNK *arg3) {
    M2C_UNK sp18;
    M2C_UNK sp34;
    s16 sp48;
    s16 sp4A;
    s16 sp4C;
    s16 sp4E;
    s8 sp50;
    register s16 sp52 __asm__("$17");
    s8 sp54;
    s16 sp56;
    M2C_UNK sp58;
    register u32 sp60 __asm__("$22");
    s32 sp70;
    M2C_UNK *var_a3;
    M2C_UNK *var_v1;
    s16 *var_a1_2;
    s16 *var_s1;
    s16 var_s2;
    s16 var_s7;
    s32 *var_a2;
    s32 temp_s0;
    register s8 temp_s0_2 __asm__("$18");
    s32 temp_s5;
    s32 temp_s5_2;
    u16 var_a1;
    s32 var_fp;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s3;
    s16 var_s4;
    s32 var_s4_2;
    s32 var_s4_3;
    u16 var_s5;
    u16 var_t0;
    s32 var_t1;
    void *var_a0;

    var_a1 = arg1;
    var_a2 = arg2;
    var_a3 = arg3;
    var_s4 = 0;
    var_v1 = &sp18;
    do {
        M2C_FIELD(var_v1, s32 *, 0x18) = -1;
        M2C_FIELD(var_v1, s32 *, 0) = -1;
        var_s4 += 1;
        var_v1 += 4;
    } while (var_s4 < 5);
    var_s5 = 0;
    if (D_8011A282 > 0) {
        var_t1 = 0;
        do {
            var_s0 = 0;
            var_a1_2 = &D_8011A282 + 0xC0;
            var_t0 = (*(&D_80113ED9 + var_t1) + *(&D_80113F26 + var_t1)) - *(&D_80113F27 + var_t1);
loop_5:
            if (*var_a1_2 == var_s5) {
                var_t0 += 0xA;
            }
            var_s0 += 1;
            var_a1_2 += 2;
            if (var_s0 < 0x1C) {
                goto loop_5;
            }
            var_s4_2 = 0;
            var_a3 = &sp18;
loop_9:
            var_a1 = 3;
            if (M2C_FIELD(var_a3, s32 *, 0) < var_t0) {
                var_a2 = &sp34 + 0xC;
                if (var_s4_2 <= 3) {
                    var_a0 = &sp18 + 0xC;
                    do {
                        var_a1 -= 1;
                        M2C_FIELD(var_a0, s32 *, 4) = (s32) M2C_FIELD(var_a0, s32 *, 0);
                        *var_a2 = M2C_FIELD(var_a0, s32 *, 0x18);
                        var_a2 -= 4;
                        var_a0 -= 4;
                    } while (var_a1 >= var_s4_2);
                }
                M2C_FIELD(var_a3, s32 *, 0) = var_t0;
                M2C_FIELD(var_a3, s32 *, 0x18) = var_s5;
            } else {
                var_s4_2 += 1;
                var_a3 += 4;
                if (var_s4_2 < 5) {
                    goto loop_9;
                }
            }
            var_s5 += 1;
            var_t1 += 0x58;
        } while (var_s5 < D_8011A282);
    }
    func_80092770(&D_80120D84, var_a1, var_a2, var_a3);
    func_80101DE4(1);
    func_80101F5C(M2C_FIELD(D_80120DBC, s32 *, 4));
    sp4C = 0x140;
    sp48 = 0;
    sp4A = 0;
    sp4E = 0xF0;
    func_8008528C(&sp48, 0);
    sp50 = 6;
    sp52 = 0;
    sp54 = 0x13A;
    sp56 = 0xD0;
    sp48 = 6;
    sp4A = 0x10;
    sp4C = 0x13A;
    sp4E = 0xE0;
    func_800F907C(&D_80120D84 + 0x228, &D_80120D84 + 0x2C, &sp50, &sp48);
    temp_s0 = D_80120E5C;
    temp_s5 = temp_s0 + 0xAC;
    if (D_8012110C == 0) {
        func_800C6B2C(&D_80121340);
        func_800E1E64(&D_80121340, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x554)));
        sp48 = 0x68;
        sp4A = 0x10;
        sp4C = 0xE0;
        sp4E = 0x20;
        D_8012110C = func_80103F70(&D_80121340, &sp48, 0x10);
    }
    var_s4_3 = 0;
    var_fp = 0x30;
    sp70 = 0x300000;
    func_801045F4(D_8012110C);
    var_s7 = 0x20;
    D_801210D8 = 0x18;
    D_801210D0 = temp_s0 + 0x20;
    D_801210D4 = temp_s5 - (temp_s0 + 0x18);
    sp60 = D_80121110 == 0;
loop_19:
    if (var_s4_3 < 5) {
        temp_s5_2 = M2C_FIELD((sp + (var_s4_3 * 4)), s32 *, 0x30);
        if (temp_s5_2 >= 0) {
            if (sp60 != 0) {
                func_800C6B2C(&D_80121340);
                func_800C6E70(&D_80121340, var_s4_3 + 1);
                func_800C6C04(&D_80121340);
                temp_s0_2 = temp_s5_2 * 0x58;
                func_800E1E64(&D_80121340, temp_s0_2 + &D_80113EF2);
                func_800C6B34(&D_80121340);
                func_800C6C54(&D_80121340);
                func_800E1E64(&D_80121340, func_80095228(*(&D_80113ED8 + temp_s0_2)));
                func_800C6C7C(&D_80121340);
                sp48 = 0x30;
                sp4C = 0x130;
                sp4A = var_s7;
                sp4E = var_s7 + 0xC;
                if (D_80121110 == 0) {
                    D_80121110 = func_80103F70(&D_80121340, &sp48, 0x10);
                } else {
                    func_80104554(D_80121110, &D_80121340, &sp48, 0x10);
                }
            }
            func_800B005C(&D_80120D84, temp_s5_2, 0x1000, 0x10, (s32) var_s7, 0);
            func_80089430(temp_s5_2);
            var_s2 = 0xD0;
            var_s0_2 = 0;
            var_s3 = 0;
            var_s1 = &D_8011A342;
            func_800BCA30(0x30, var_fp, 0xA0, M2C_FIELD(D_80158864, s8 *, 0x56), (s32) M2C_FIELD(D_80158864, s8 *, 0x57), 0);
loop_26:
            if (*var_s1 == temp_s5_2) {
                if (var_s2 < 0x128) {
                    func_800FBA24(&sp58, var_s3 + &D_80132CC4, &D_80120D84, var_s2, sp70 >> 0x10);
                    var_s2 += 0x14;
                    goto block_29;
                }
            } else {
block_29:
                var_s3 += 0x94;
                var_s0_2 += 1;
                var_s1 += 2;
                if (var_s0_2 < 0x1C) {
                    goto loop_26;
                }
            }
            var_fp += 0x24;
            var_s7 += 0x24;
            sp70 += 0x240000;
        }
        var_s4_3 += 1;
        goto loop_19;
    }
    if (D_80121110 != 0) {
        func_801045F4(D_80121110);
    }
}

