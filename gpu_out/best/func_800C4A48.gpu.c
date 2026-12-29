#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8008528C(s16 *, M2C_UNK);              /* extern */
M2C_UNK func_80092770(s32 *);                       /* extern */
M2C_UNK *func_80094FE0(s32);                        /* extern */
s32 func_800A83F0(s32, M2C_UNK);                    /* extern */
M2C_UNK func_800A8560();                            /* extern */
M2C_UNK func_800AB0CC(s32 *, M2C_UNK *);            /* extern */
M2C_UNK func_800B99FC(s16 *, M2C_UNK *, M2C_UNK);   /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800C6BDC(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6DCC(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800C6E70(M2C_UNK *, s32);              /* extern */
M2C_UNK *func_800CEA98(s32);                        /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800E1E94(s32 *, M2C_UNK *);            /* extern */
M2C_UNK func_800F907C(s32 *, s32 *, s16 *, s16 *);  /* extern */
M2C_UNK func_80101DE4(M2C_UNK);                     /* extern */
M2C_UNK func_80101F5C(s32);                         /* extern */
s32 func_80103F70(M2C_UNK *, s16 *, M2C_UNK);       /* extern */
M2C_UNK func_80104554(s32, M2C_UNK *, s16 *, M2C_UNK); /* extern */
M2C_UNK func_801045F4(s32);                         /* extern */
extern M2C_UNK D_800124F8;
extern M2C_UNK D_80116AD4;
extern M2C_UNK D_80117698;
extern u8 D_8011A272;
extern s32 D_8011FCF8;
extern void *D_80120DBC;
extern s32 D_801210C4;
extern s32 D_801210D0;
extern s32 D_801210D4;
extern s32 D_801210D8;
extern s32 D_8012110C;
extern M2C_UNK D_80121340;
extern s32 D_80158840;
extern void *D_8015894C;
extern M2C_UNK D_80159024;
extern s32 D_80159070;
extern s16 D_80159074;
extern s32 D_801590AC;
extern s32 D_801590B0;
extern s32 D_8015910C;
extern s32 D_80159110;

void func_800C4A48(void) {
    s8 sp10;
    s16 sp12;
    s16 sp14;
    s8 sp16;
    register s32 sp18 __asm__("$24");
    s32 sp1C;                                       /* compiler-managed */
    s8 sp20;
    s16 spB8;
    s32 spBA;
    s16 spBC;
    register u16 spBE __asm__("$20");
    register M2C_UNK var_a1 __asm__("$22");
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_s4;
    s32 temp_s6;
    s32 var_a0;
    s32 var_lo;
    s32 var_lo_2;
    s32 var_s0;
    s8 var_s0_2;
    s32 var_s3;

    temp_s6 = D_801210C4;
    func_80092770(&D_801210C4 - 0x340);
    func_80101DE4(1);
    func_80101F5C(M2C_FIELD(D_80120DBC, s32 *, 4));
    sp14 = 0x140;
    sp10 = 0;
    sp12 = 0;
    sp16 = 0xF0;
    func_8008528C(&sp10, 0);
    spBE = 0xD0;
    sp12 = 0x10;
    spB8 = 6;
    spBA = 0;
    spBC = 0x13A;
    sp10 = 6;
    sp14 = 0x13A;
    sp16 = 0xE0;
    func_800F907C(&D_801210C4 - 0x118, &D_801210C4 - 0x314, &spB8, &sp10);
    var_a0 = D_8011A272 + 4;
    if ((u8) D_8011A272 >= 3U) {
        var_a0 = D_8011A272 + 5;
    }
    if ((u8) D_8011A272 >= 4U) {
        var_a0 += 1;
    }
    if ((u8) D_8011A272 >= 5U) {
        var_a0 += 2;
    }
    var_lo = D_8015910C * var_a0;
    if (D_8015910C < D_80159110) {
        var_lo = D_80159110 * var_a0;
    }
    var_s3 = 0;
    var_s0 = 1;
    temp_s2 = var_lo / 100;
    D_801590AC = temp_s2;
    var_lo_2 = 1 * 1;
    do {
        if (temp_s2 >= (var_lo_2 / 3)) {
            var_s3 = var_s0 - 1;
        }
        var_s0 += 1;
        var_lo_2 = var_s0 * var_s0;
    } while (var_s0 < 0x19);
    if (var_s3 >= 0x18) {
        var_s3 = 0x17;
    }
    D_801590B0 = var_s3;
    temp_s4 = D_8012110C == 0;
    if (temp_s4 != 0) {
        func_800C6B2C(&D_80121340, D_80159110);
        func_800E1E64(&D_80121340, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x670)));
        func_800C6BDC(&D_80121340);
        func_800C6E70(&D_80121340, temp_s2);
        func_800E1E64(&D_80121340, &D_80159024);
        func_800B99FC(&sp10, &D_80121340, 0x10);
        D_8012110C = func_80103F70(&D_80121340, &sp10, 0x10);
    }
    if (temp_s4 != 0) {
        func_800C6B2C(&D_80121340);
        func_800C6DCC(&D_80121340, 0x19D);
        func_800B99FC(&sp10, &D_80121340, 0x28);
        func_80104554(D_8012110C, &D_80121340, &sp10, 0x10);
    }
    if (temp_s4 != 0) {
        func_800C6B2C(&D_80121340);
        func_800C6DCC(&D_80121340, 0x19E);
        func_800B99FC(&sp10, &D_80121340, 0x34);
        func_80104554(D_8012110C, &D_80121340, &sp10, 0x10);
    }
    D_801210D8 = 0xC;
    D_801210D0 = 0x4A;
    D_801210D4 = 0xD4 - 0x4A;
    if (temp_s4 != 0) {
        var_a1 = 0x11CF2;
        if (*(&D_80116AD4 + (*(&D_80117698 + (temp_s6 * 0x578)) * 0x30)) != 0) {
            var_a1 = 0x11EFC;
        }
        var_s0_2 = 0;
        temp_s2_2 = func_800A83F0(D_80158840, var_a1);
        func_800E1E94(&D_8011FCF8, func_80094FE0(temp_s6));
        if (var_s3 >= 0) {
            do {
                if (temp_s2_2 != 0) {
                    if (var_s0_2 == var_s3) {
                        sp18 = M2C_FIELD(&D_800124F8, s32 *, 0);
                        sp1C = M2C_FIELD(&D_800124F8, s32 *, 4);
                        sp20 = M2C_FIELD(&D_800124F8, s8 *, 8);
                    } else {
                        sp18 = D_80159070;
                        sp1C = D_80159074;
                    }
                } else {
                    func_800A8560();
                    func_800E1E94(&sp18, &D_80121340);
                }
                func_800AB0CC(&sp18, &D_80121340);
                if (var_s0_2 >= var_s3) {
                    func_800B99FC(&sp10, &D_80121340, 0x78);
                    func_80104554(D_8012110C, &D_80121340, &sp10, 0x10);
                }
                var_s0_2 += 1;
            } while (var_s3 >= var_s0_2);
        }
    }
    func_801045F4(D_8012110C);
}

