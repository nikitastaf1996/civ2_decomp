#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 __builtin_new(M2C_UNK);                         /* extern */
M2C_UNK func_80014514(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800662B4(M2C_UNK *, s16);              /* extern */
s32 func_8006C4F8(s32, M2C_UNK, s32);               /* extern */
M2C_UNK func_8006DD6C(M2C_UNK);                     /* extern */
M2C_UNK func_8006E2E0();                            /* extern */
M2C_UNK func_8006ECFC(s32, M2C_UNK);                /* extern */
M2C_UNK *func_80094FE0(s32);                        /* extern */
M2C_UNK *func_80095094(s32, M2C_UNK);               /* extern */
M2C_UNK *func_80095174(s32);                        /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
void *func_800B16B4(s32, M2C_UNK);                  /* extern */
M2C_UNK func_800B1C28(void *, M2C_UNK);             /* extern */
M2C_UNK func_800B1C78(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800B1DA4(void *, M2C_UNK *);           /* extern */
M2C_UNK func_800B1FD4(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_800B2070(void *, M2C_UNK *);           /* extern */
M2C_UNK func_800B20E4(void *, M2C_UNK);             /* extern */
M2C_UNK func_800B24DC(void *, M2C_UNK *);           /* extern */
M2C_UNK func_800B26A0(void *, M2C_UNK *, M2C_UNK);  /* extern */
s32 func_800B7D48(void *, M2C_UNK);                 /* extern */
M2C_UNK func_800B80B0(void *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B8A2C(void *, s16);                 /* extern */
M2C_UNK func_800B8A50(void *);                      /* extern */
M2C_UNK func_800B8AD0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, M2C_UNK *);        /* extern */
s32 func_800E29C4(M2C_UNK *);                       /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s32);         /* extern */
extern M2C_UNK D_800108F4;
extern M2C_UNK D_8011A264;
extern M2C_UNK D_8011A6F0;
extern s32 D_8011ACB4;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_8011FD48;
extern M2C_UNK D_8011FD98;
extern M2C_UNK D_8011FDE8;
extern M2C_UNK D_80121340;
extern M2C_UNK D_801586C0;
extern M2C_UNK D_801586E0;
extern M2C_UNK D_801586E4;
extern M2C_UNK D_801586EC;
extern M2C_UNK D_80158740;
extern M2C_UNK D_80158EF0;
extern M2C_UNK func_8006E05C;

void func_8006E33C(s32 arg0) {
    M2C_UNK var_a1;
    M2C_UNK var_a1_2;
    M2C_UNK var_a2;
    M2C_UNK var_a2_2;
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_v0_2;
    s32 var_s0;
    void *temp_s1;
    void *temp_s1_2;
    register void *temp_v0 __asm__("$17");
    void *temp_v0_3;
    register M2C_UNK var_s0 __asm__("$16");

loop_1:
    func_8006DD6C(1);
loop_2:
    temp_v0 = func_800B16B4(__builtin_new(0x29C), 0x2000);
    func_800B1C78(temp_v0, 0, 0, 0, 1);
    func_800B2070(temp_v0, "Select Memory Card to save to(10 blocks needed)");
    func_800B20E4(temp_v0, 0x258);
    M2C_FIELD(temp_v0, s32 *, 0x158) = 0x18;
    func_800B1FD4(temp_v0, 2, 0x12C);
    func_800B24DC(temp_v0, &func_8006E05C);
    func_800B26A0(temp_v0, &D_801586E0, 0);
    func_800B26A0(temp_v0, &D_801586E0, 1);
    temp_s2 = func_800B7D48(temp_v0, 0);
    if (temp_v0 != NULL) {
        func_800B1C28(temp_v0, 3);
    }
    func_8006E2E0();
    if (temp_s2 >= 0) {
        if (*(&D_80158740 + (temp_s2 * 4)) == 1) {
            temp_s1 = func_800B16B4(__builtin_new(0x29C), 0x2000);
            if (temp_s2 == 0) {
                var_a2 = 0x272;
            } else {
                var_a2 = 0x309;
            }
            func_800B80B0(temp_s1, &D_80158EF0, var_a2, 0);
            func_800B8A2C(temp_s1, (s16) (temp_s2 - 2));
            temp_v0_2 = func_800B7D48(temp_s1, 0);
            func_80014514("OK = %d ", temp_v0_2);
            if (temp_v0_2 == 0) {
                goto block_36;
            }
            goto loop_1;
        }
        if (*(&D_80158740 + (temp_s2 * 4)) == -1) {
            if (temp_s2 == 0) {
                var_a1 = 0x132;
            } else {
                var_a1 = 0x1AF;
            }
            goto block_34;
        }
        if (*(&D_80158740 + (temp_s2 * 4)) == -2) {
            func_8006ECFC(temp_s2, 0xA);
            goto loop_1;
        }
        if (*(&D_80158740 + (temp_s2 * 4)) == -3) {
            temp_s1_2 = func_800B16B4(__builtin_new(0x29C), 0x2000);
            if (temp_s2 == 0) {
                var_a2_2 = 0x71C;
            } else {
                var_a2_2 = 0x796;
            }
            func_800B80B0(temp_s1_2, &D_80158EF0, var_a2_2, 0);
            temp_s0 = func_800B7D48(temp_s1_2, 0);
            if (temp_s1_2 != NULL) {
                func_800B1C28(temp_s1_2, 3);
            }
            if (temp_s0 == 1) {
                func_8006DD6C(1);
                if (*(&D_80158740 + (temp_s2 * 4)) == -3) {
                    temp_v0_3 = func_800B16B4(__builtin_new(0x29C), 0x2000);
                    func_800B1C78(temp_v0_3, 0, 0, 0, 8);
                    func_800B2070(temp_v0_3, &D_801586E4);
                    func_800B20E4(temp_v0_3, 0x140);
                    func_800B1DA4(temp_v0_3, &D_801586C0);
                    sprintf(&D_80121340, "^^Formatting Memory Card.Please do not remove.", temp_s2 + 1);
                    func_800B1DA4(temp_v0_3, &D_80121340);
                    func_800B1DA4(temp_v0_3, &D_800108F4);
                    func_800B1DA4(temp_v0_3, &D_801586C0);
                    func_800B7D48(temp_v0_3, 0);
                    func_800B8A50(temp_v0_3);
                    sprintf(&D_80121340, &D_801586EC, temp_s2);
                    var_s0 = 0;
loop_26:
                    if (func_800E29C4(&D_80121340) == 0) {
                        var_s0 += 1;
                        if (var_s0 < 0x14) {
                            goto loop_26;
                        }
                    }
                    if (temp_v0_3 != NULL) {
                        func_800B1C28(temp_v0_3, 3);
                    }
                    if (var_s0 >= 0x14) {
                        if (temp_s2 == 0) {
                            var_a1 = 0x8F7;
                        } else {
                            var_a1 = 0x94B;
                        }
block_34:
                        func_800B8AD0(&D_80158EF0, var_a1, 0, 0);
                        goto loop_1;
                    }
                    *(&D_80158740 + (temp_s2 * 4)) = -1;
                    goto block_36;
                }
                goto loop_2;
            }
            goto loop_1;
        }
block_36:
        var_a1_2 = 0xF7;
        if (func_8006C4F8(temp_s2, 0, arg0) != 0) {
            goto block_40;
        }
        if (arg0 == 0) {
            func_800E1E94(&D_8011FCF8, func_80095094(D_8011ACB4, 0xF7));
            func_800E1E94(&D_8011FD48, func_80094FE0(D_8011ACB4));
            func_800E1E94(&D_8011FD98, func_80095174(D_8011ACB4));
            func_800C6B2C(&D_80121340);
            func_800662B4(&D_80121340, M2C_FIELD(&D_8011A264, s16 *, 0));
            func_800E1E94(&D_8011FDE8, &D_80121340);
            func_800AB2AC(4, *(&D_8011A6F0 + (M2C_FIELD(&D_8011A264, u8 *, 0xE) * 4)));
            var_a1_2 = 0x47C;
block_40:
            func_800B8AD0(&D_80158EF0, var_a1_2, 0, 0);
        }
    }
}

