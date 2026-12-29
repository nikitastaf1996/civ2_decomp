#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80048CC8();                            /* extern */
M2C_UNK func_8005EE8C(s16, s32, s32);               /* extern */
M2C_UNK func_8006A658(M2C_UNK, s32);                /* extern */
s32 func_80072A28(s32, M2C_UNK);                    /* extern */
s32 func_8007B810(s32, s32);                        /* extern */
M2C_UNK func_80081214(s16, s32, M2C_UNK);           /* extern */
s32 func_80089878(s32, s32);                        /* extern */
s32 func_80098684(s32, s32, s32);                   /* extern */
s32 func_800996A4(void *, s32 *, s32 *, s16, s32);  /* extern */
M2C_UNK func_8009CCF4(s32, s32 *);                  /* extern */
M2C_UNK func_8009CF78(void *, s32);                 /* extern */
M2C_UNK func_8009D0CC();                            /* extern */
M2C_UNK func_8009EEF0(void *, s32, s32);            /* extern */
M2C_UNK func_8009F58C();                            /* extern */
M2C_UNK func_8009F824(s32, s32);                    /* extern */
s32 func_8009F8E4();                                /* extern */
M2C_UNK func_8009F980();                            /* extern */
M2C_UNK func_800D0798();                            /* extern */
M2C_UNK func_800D77A8(M2C_UNK *, s32, M2C_UNK);     /* extern */
s32 func_800F78D4();                                /* extern */
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_80113ED4;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113EDC;
extern u16 D_8011A25A;
extern s16 D_8011A268;
extern s8 D_8011A26F;
extern u8 D_8011A271;
extern u16 D_8011A390;
extern s32 D_8011ACB4;
extern s32 D_8011ACBC;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern M2C_UNK D_80121BF8;
extern s32 D_80158500;
extern s8 D_80158874;
extern s32 D_801589CC;
extern s32 D_80158A4C;
extern s32 D_80158A50;

void func_8009FA08(s16 arg0, s16 arg1, s32 arg2) {
    s32 sp18;
    register u8 sp1C __asm__("$24");
    s32 temp_a0;
    s32 temp_a0_2;
    register u32 temp_s4 __asm__("$20");
    s32 temp_s5;
    s32 temp_v0;
    register s32 temp_v0_2 __asm__("$22");
    u8 var_a0;
    s32 var_a1;
    s32 var_s0;
    s32 var_s1_2;
    s32 var_v0;
    u16 temp_v1;
    void *var_s1;

    if (D_80158500 != 0) {
        func_800D0798();
        return;
    }
    temp_v0 = func_800F78D4();
    var_s1 = temp_v0 - 0x2C;
    if (temp_v0 == 0) {
        var_s1 = NULL;
    }
    temp_s5 = M2C_FIELD(var_s1, s16 *, 0x264) == 0x1FE;
    temp_s4 = func_8009F8E4();
    func_8009F58C();
    if (arg2 == 0) {
        func_8009F980();
    }
    if (func_800996A4(var_s1, &sp18, &sp1C, arg0, (s32) arg1) == 0) {
        D_801589CC = 1;
        var_a0 = 0;
        if ((sp1C >= 0) && (sp1C < D_8011C30A) && (sp18 >= 0)) {
            var_a0 = sp18 < D_8011C308;
        }
        if (var_a0 != 0) {
            D_80158A4C = sp18;
            D_80158A50 = sp1C;
            if ((temp_s4 != 0) && (arg2 != 0)) {
                D_80158874 = 0;
                func_8009CF78(var_s1, sp18);
                goto block_48;
            }
            if ((D_8011ACBC == 0) || (arg2 != 0)) {
                if (M2C_FIELD(var_s1, s16 *, 0x228) == 0) {
                    func_8006A658(0, sp18);
                    func_8009F824(sp18, sp1C);
                }
                if (arg2 == 0) {
                    var_s0 = func_80089878(sp18, sp1C);
                    var_v0 = var_s0 * 2;
                    if (var_s0 >= 0) {
                        goto block_33;
                    }
                    func_80048CC8();
                    goto block_48;
                }
                goto block_48;
            }
            if (temp_s5 == 0) {
                if (temp_s4 != 0) {
                    func_8005EE8C(D_8011A268, sp18, sp1C);
                } else {
                    temp_v1 = (u16) M2C_FIELD(var_s1, s16 *, 0x264);
                    if ((u32) (temp_v1 - 0x1F4) < 8U) {
                        var_a1 = (s16) temp_v1 - 0x1F5;
                        if (var_a1 < 0) {
                            var_a1 = 7;
                        }
                        func_80081214(D_8011A268, var_a1, 3);
                    } else if (arg2 == 0) {
                        var_s0 = func_80089878(sp18, sp1C);
                        var_v0 = var_s0 * 2;
                        if (var_s0 >= 0) {
block_33:
                            temp_a0 = (((var_v0 + var_s0) * 4) - var_s0) * 8;
                            if ((*(&D_80113ED8 + temp_a0) != D_8011ACB4) && (D_8011A271 == 0) && (var_s1_2 = 0, ((*(&D_80113ED4 + temp_a0) & 0x400000) == 0))) {
                                if (func_80072A28(D_8011ACB4, 0x54) != 0) {
                                    var_s1_2 = func_80098684(sp18, sp1C, D_8011ACB4) != 0;
                                }
                                if ((var_s1_2 != 0) && ((temp_a0_2 = var_s0 * 0x58, ((((s8) *(&D_80113EDC + temp_a0_2) >> D_8011ACB4) & 1) != 0)) || (*(&D_80113ED8 + temp_a0_2) == (u8) D_8011ACB4) || ((D_8011A25A & 0x80) && (D_8011A390 & 8)))) {
                                    func_8009CCF4(var_s0, &D_8011ACB4);
                                }
                            } else {
                                func_800D77A8(&D_80121BF8, var_s0, 1);
                            }
                        } else {
                            temp_v0_2 = func_8007B810(sp18, sp1C);
                            if ((temp_v0_2 >= 0) && (*(&D_8010D6BB + (temp_v0_2 * 0x1A)) == D_8011A26F)) {
                                func_8006A658(0);
                                func_8009F824(sp18, sp1C);
                                func_80048CC8();
                            }
                            goto block_47;
                        }
                    } else {
block_47:
                        D_80158874 = 0;
                        func_8009D0CC();
block_48:
                        func_8009EEF0(var_s1, sp18, sp1C);
                    }
                }
            }
        }
        D_801589CC = 0;
    }
}

