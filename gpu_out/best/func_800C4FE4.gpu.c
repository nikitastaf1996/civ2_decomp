#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK DrawPrim(M2C_UNK *);                        /* extern */
M2C_UNK DrawSync(M2C_UNK);                          /* extern */
M2C_UNK SetLineF2(M2C_UNK *);                       /* extern */
M2C_UNK func_8008528C(s16 *, M2C_UNK);              /* extern */
M2C_UNK func_80089648(M2C_UNK *, M2C_UNK, s16);     /* extern */
M2C_UNK func_80092770(void *);                      /* extern */
M2C_UNK func_800A83F0(s32, M2C_UNK);                /* extern */
M2C_UNK func_800A8560();                            /* extern */
M2C_UNK func_800AB0CC(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800B99FC(s16 *, M2C_UNK *, s32);       /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6B34(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6BDC(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C54(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C7C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6D94(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800C6DCC(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800C6E70(M2C_UNK *, s16);              /* extern */
M2C_UNK *func_800CEA98(s32);                        /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, M2C_UNK *);        /* extern */
s32 func_800F53F8(M2C_UNK);                         /* extern */
M2C_UNK func_800F5718(s32);                         /* extern */
M2C_UNK *func_800F59F0(s32);                        /* extern */
M2C_UNK func_800F907C(void *, void *, s16 *, s16 *); /* extern */
M2C_UNK func_80101DE4(M2C_UNK);                     /* extern */
M2C_UNK func_80101F5C(s32);                         /* extern */
M2C_UNK func_801030F8(M2C_UNK);                     /* extern */
s32 func_80103F70(M2C_UNK *, s16 *, M2C_UNK);       /* extern */
M2C_UNK func_80104554(s32, M2C_UNK *, s16 *, M2C_UNK); /* extern */
M2C_UNK func_801045F4(s32);                         /* extern */
extern M2C_UNK D_8011A6F0;
extern M2C_UNK D_8011FCF8;
extern void *D_80120DBC;
extern M2C_UNK D_80121104;
extern s32 D_8012110C;
extern M2C_UNK D_801211D8;
extern M2C_UNK D_801211DA;
extern M2C_UNK D_801211DC;
extern M2C_UNK D_801211DE;
extern M2C_UNK D_801211E0;
extern M2C_UNK D_801211E2;
extern M2C_UNK D_801211E4;
extern M2C_UNK D_801211E6;
extern s16 D_801211E8;
extern M2C_UNK D_801211EA;
extern M2C_UNK D_801211EE;
extern M2C_UNK D_801211F0;
extern M2C_UNK D_80121208;
extern M2C_UNK D_80121340;
extern s32 D_80158840;
extern s32 D_8015887C;
extern void *D_8015894C;
extern M2C_UNK D_80159010;
extern M2C_UNK D_80159078;
extern M2C_UNK D_8015907C;
extern M2C_UNK D_80159084;

void func_800C4FE4(void) {
    s16 sp10;
    s16 sp12;
    s16 sp14;
    s16 sp16;
    M2C_UNK sp18;
    s16 spF0;
    s16 spF2;
    s16 spF4;
    s16 spF6;
    M2C_UNK spF8;
    s8 spFC;
    s8 spFD;
    s8 spFE;
    register s16 sp100 __asm__("$16");
    s16 sp102;
    s16 sp104;
    s16 sp106;
    s32 sp108;
    s32 sp110;
    M2C_UNK *temp_fp;
    M2C_UNK *var_s1;
    M2C_UNK *var_s7;
    M2C_UNK var_a0;
    s16 *var_s3_2;
    s16 *var_s6;
    s16 temp_s0;
    register s16 temp_v0 __asm__("$18");
    s16 var_a1_2;
    s16 var_a1_3;
    s16 var_s5;
    s32 temp_s2;
    s32 temp_s5;
    s32 temp_s5_2;
    s32 temp_s5_3;
    s32 temp_s7;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_a1;
    s32 var_a1_4;
    s32 var_s0;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_s5_2;

    sp108 = M2C_FIELD(&D_80121104, s32 *, 0);
    func_80092770(&D_80121104 - 0x380);
    func_80101DE4(1);
    func_80101F5C(M2C_FIELD(D_80120DBC, s32 *, 4));
    sp14 = 0x140;
    sp10 = 0;
    sp12 = 0;
    sp16 = 0xF0;
    func_8008528C(&sp10, 0);
    spF6 = 0xD0;
    sp12 = 0x10;
    spF0 = 6;
    spF2 = 0;
    spF4 = 0x13A;
    sp10 = 6;
    sp14 = 0x13A;
    sp16 = 0xE0;
    func_800F907C(&D_80121104 - 0x158, &D_80121104 - 0x354, &spF0, &sp10);
    temp_s2 = D_8012110C == 0;
    func_800C6B2C(&D_80121340);
    func_800E1E64(&D_80121340, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x6E8)));
    var_s5 = 0x20;
    if (temp_s2 != 0) {
        func_800B99FC(&sp10, &D_80121340, 0x10);
        D_8012110C = func_80103F70(&D_80121340, &sp10, 0x10);
        var_s5 = 0x20;
    }
    M2C_FIELD(&D_80121104, s32 *, -0x34) = 0x22;
    M2C_FIELD(&D_80121104, s32 *, -0x2C) = 0xC;
    M2C_FIELD(&D_80121104, s32 *, -0x30) = 0xB2;
    SetLineF2(&spF8);
    var_s4 = 0;
    spFC = 0;
    spFD = 0;
    spFE = 0;
    do {
        sp100 = 0x10;
        sp102 = var_s5;
        sp104 = 0x130;
        sp106 = var_s5;
        DrawPrim(&spF8);
        var_s5 += 0x30;
        DrawSync(0);
        var_s4 += 1;
    } while (var_s4 < 4);
    var_s5_2 = 0x20;
    if (temp_s2 != 0) {
        sp110 = func_800F53F8(0x140);
        var_s3 = 0;
        temp_fp = func_800F59F0(sp110);
        func_800A83F0(D_80158840, 0x11CF2);
        var_s2 = 0;
        temp_s7 = ~sp108 == 0;
loop_6:
        if ((var_s3 < 4) & (var_s2 < 0x18)) {
            var_s4_2 = 0;
            if (!((var_s3 == 3) & temp_s7)) {
                var_s1 = temp_fp;
                func_800A8560();
                var_s0 = 0;
loop_9:
                if ((var_s4_2 < 4) && !((var_s4_2 == 3) & temp_s7)) {
                    if ((*(&D_801211D8 + var_s0) >= 0) && (*(&D_801211EE + var_s0) == var_s2)) {
                        func_800E1E94(&D_8011FCF8, var_s0 + &D_801211F0);
                        func_800E1E94(&sp18, &D_80121340);
                        func_800AB0CC(&sp18, var_s1);
                        var_s3 += 1;
                    }
                    var_s1 += 0x50;
                    var_s0 += 0x48;
                    var_s4_2 += 1;
                    goto loop_9;
                }
                var_s2 += 1;
                goto loop_6;
            }
        } else {
            var_s4_2 = 0;
        }
        var_s3_2 = &D_801211E8;
        var_s6 = &D_801211E8 - 0x10;
        var_s2_2 = 0;
        var_s7 = temp_fp;
loop_18:
        if (var_s4_2 < 4) {
            if (((var_s4_2 != 3) || (sp108 == var_s4_2)) && (*var_s6 >= 0)) {
                func_800C6B2C(&D_80121340);
                func_800C6E70(&D_80121340, var_s4_2 + 1);
                func_800E1E64(&D_80121340, &D_80159078);
                func_800E1E64(&D_80121340, var_s7);
                var_a0 = 2;
                if (var_s4_2 == sp108) {
                    var_a0 = 4;
                }
                func_801030F8(var_a0);
                func_800B99FC(&sp10, &D_80121340, var_s5_2);
                func_80104554(D_8012110C, &D_80121340, &sp10, 0x10);
                func_800C6B2C(&D_80121340);
                func_800E1E64(&D_80121340, var_s2_2 + &D_80121208);
                func_800C6B34(&D_80121340);
                func_800C6C54(&D_80121340);
                temp_s5 = var_s5_2 + 0xC;
                if (*var_s3_2 != 0) {
                    temp_v0 = *(&D_801211E4 + var_s2_2);
                    if (temp_v0 < 0) {
                        temp_v0_2 = *(&D_801211E6 + var_s2_2) + (*(&D_801211DC + var_s2_2) * (~temp_v0 + 1));
                        temp_v0_3 = (temp_v0_2 - 1) % 12;
                        var_a1 = temp_v0_3 + 0x1A4;
                        if (temp_v0_3 <= 0) {
                            var_a1 = ~temp_v0_3 + 0x1A5;
                        }
                        func_800C6DCC(&D_80121340, var_a1);
                        func_800C6B34(&D_80121340);
                        var_a1_2 = (temp_v0_2 - 1) / 12;
                        if (var_a1_2 <= 0) {
                            var_a1_2 = ~var_a1_2 + 1;
                        }
                        goto block_34;
                    }
                }
                temp_s0 = *(&D_801211DE + var_s2_2);
                if (temp_s0 >= 0) {
                    if (D_8015887C == 0) {
                        func_800C6DCC(&D_80121340, 1);
                        func_800C6B34(&D_80121340);
                        var_a1_2 = temp_s0;
                        if (temp_s0 <= 0) {
                            var_a1_2 = ~temp_s0 + 1;
                        }
block_34:
                        func_800C6E70(&D_80121340, var_a1_2);
                    } else {
                        var_a1_3 = temp_s0;
                        if (temp_s0 <= 0) {
                            var_a1_3 = ~temp_s0 + 1;
                        }
                        func_800C6E70(&D_80121340, var_a1_3);
                        func_800C6B34(&D_80121340);
                        var_a1_4 = 1;
                        goto block_39;
                    }
                } else {
                    func_800C6E70(&D_80121340, ~temp_s0 + 1);
                    func_800C6B34(&D_80121340);
                    var_a1_4 = 0;
block_39:
                    func_800C6DCC(&D_80121340, var_a1_4);
                }
                func_800E1E64(&D_80121340, &D_8015907C);
                func_800C6C7C(&D_80121340);
                func_800B99FC(&sp10, &D_80121340, temp_s5);
                func_80104554(D_8012110C, &D_80121340, &sp10, 0x10);
                func_800C6B2C(&D_80121340);
                temp_s5_2 = temp_s5 + 0xC;
                if ((*var_s3_2 != 0) && (*(&D_801211E2 + var_s2_2) >= 0)) {
                    func_800C6DCC(&D_80121340, 0x1B2);
                    func_800C6BDC(&D_80121340);
                    func_800C6E70(&D_80121340, *(&D_801211E2 + var_s2_2));
                } else {
                    func_800C6DCC(&D_80121340, 0x22);
                    func_800C6BDC(&D_80121340);
                    func_80089648(&D_80121340, 0, *(&D_801211E0 + var_s2_2));
                }
                func_800C6B34(&D_80121340);
                func_800C6B34(&D_80121340);
                func_800C6DCC(&D_80121340, 0x1BC);
                func_800C6BDC(&D_80121340);
                func_800C6E70(&D_80121340, *var_s6);
                func_800C6B34(&D_80121340);
                func_800C6C54(&D_80121340);
                func_800C6D94(&D_80121340, *(&D_8011A6F0 + ((*(&D_801211DA + var_s2_2) & 0xF) * 4)));
                if (*var_s3_2 != 0) {
                    func_800C6BDC(&D_80121340);
                    func_800C6DCC(&D_80121340, 0x1A2);
                }
                if (*(&D_801211DA + var_s2_2) & 0x80) {
                    func_800C6BDC(&D_80121340);
                    func_800C6DCC(&D_80121340, 0x19A);
                }
                func_800C6C7C(&D_80121340);
                func_800B99FC(&sp10, &D_80121340, temp_s5_2);
                temp_s5_3 = temp_s5_2 + 0xC;
                func_80104554(D_8012110C, &D_80121340, &sp10, 0x10);
                func_800C6B2C(&D_80121340);
                func_800E1E64(&D_80121340, &D_80159010);
                func_800C6DCC(&D_80121340, 0x1BD);
                func_800C6BDC(&D_80121340);
                func_800C6E70(&D_80121340, *(&D_801211EA + var_s2_2));
                func_800E1E64(&D_80121340, &D_80159084);
                func_801030F8(1);
                func_800B99FC(&sp10, &D_80121340, temp_s5_3);
                var_s5_2 = temp_s5_3 + 0xC;
                func_80104554(D_8012110C, &D_80121340, &sp10, 0x10);
            }
            var_s3_2 += 0x48;
            var_s6 += 0x48;
            var_s2_2 += 0x48;
            var_s7 += 0x50;
            var_s4_2 += 1;
            goto loop_18;
        }
        func_800F5718(sp110);
    }
    func_801045F4(D_8012110C);
}

