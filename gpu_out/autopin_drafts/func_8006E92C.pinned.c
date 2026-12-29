#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 __builtin_new(M2C_UNK);                         /* extern */
M2C_UNK func_80014514(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800662B4(M2C_UNK *, s16);              /* extern */
s32 func_8006CECC(s32, M2C_UNK);                    /* extern */
M2C_UNK func_8006DD6C(M2C_UNK);                     /* extern */
M2C_UNK func_8006E2E0();                            /* extern */
M2C_UNK *func_80094FE0(s32);                        /* extern */
M2C_UNK *func_80095094(s32);                        /* extern */
M2C_UNK *func_80095174(s32);                        /* extern */
M2C_UNK func_800A7D94();                            /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
void *func_800B16B4(s32, M2C_UNK);                  /* extern */
M2C_UNK func_800B1C28(void *, M2C_UNK);             /* extern */
M2C_UNK func_800B1C78(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800B1FD4(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_800B2070(void *, M2C_UNK *);           /* extern */
M2C_UNK func_800B20E4(void *, M2C_UNK);             /* extern */
M2C_UNK func_800B24DC(void *, M2C_UNK *);           /* extern */
M2C_UNK func_800B26A0(void *, M2C_UNK *, M2C_UNK);  /* extern */
s32 func_800B7D48(void *, M2C_UNK);                 /* extern */
M2C_UNK func_800B8AD0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK D_8011A264;
extern M2C_UNK D_8011A6F0;
extern s32 D_8011ACB4;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_8011FD48;
extern M2C_UNK D_8011FD98;
extern M2C_UNK D_8011FDE8;
extern M2C_UNK D_80121340;
extern M2C_UNK D_801586E0;
extern M2C_UNK D_80158740;
extern M2C_UNK D_80158EF0;
extern M2C_UNK func_8006E05C;

s32 func_8006E92C(s32 arg0) {
    M2C_UNK sp120;
    M2C_UNK var_a1;
    register s32 temp_s1 __asm__("$17");
    s32 temp_v0_2;
    void *temp_v0;
    register M2C_UNK var_s0 __asm__("$16");
    var_s0 = arg0;

loop_1:
    func_8006DD6C(0);
    temp_v0 = func_800B16B4(__builtin_new(0x29C), 0x2000);
    func_800B1C78(temp_v0, 0, 0, 0, 1);
    func_800B2070(temp_v0, "Please select file to load.");
    func_800B20E4(temp_v0, 0x258);
    M2C_FIELD(temp_v0, s32 *, 0x158) = 0x18;
    func_800B1FD4(temp_v0, 2, 0x12C);
    func_800B24DC(temp_v0, &func_8006E05C);
    func_800B26A0(temp_v0, &D_801586E0, 0);
    func_800B26A0(temp_v0, &D_801586E0, 1);
    temp_s1 = func_800B7D48(temp_v0, 0);
    if (temp_v0 != NULL) {
        func_800B1C28(temp_v0, 3);
    }
    func_8006E2E0();
    if (temp_s1 < 0) {
        return 1;
    }
    if (*(&D_80158740 + (temp_s1 * 4)) <= 0) {
        func_800B8AD0(&D_80158EF0, 0x4D3, 0, 0, 0, 0, 0);
        goto loop_1;
    }
    temp_v0_2 = func_8006CECC(temp_s1, 0);
    func_80014514("load stat:%d \n", temp_v0_2);
    if (temp_v0_2 != 0) {
        var_a1 = 0x595;
        if (temp_v0_2 == 1) {
            var_a1 = 0x4D3;
        }
        func_800B8AD0(&D_80158EF0, var_a1, 0, 0);
        return 1;
    }
    func_800A7D94();
    func_800E1E94(&D_8011FCF8, func_80095094(D_8011ACB4));
    func_800E1E94(&D_8011FD48, func_80094FE0(D_8011ACB4));
    func_800E1E94(&D_8011FD98, func_80095174(D_8011ACB4));
    func_800C6B2C(&D_80121340);
    func_800662B4(&D_80121340, M2C_FIELD(&D_8011A264, s16 *, 0));
    func_800E1E94(&D_8011FDE8, &D_80121340);
    func_800AB2AC(4, *(&D_8011A6F0 + (M2C_FIELD(&D_8011A264, u8 *, 0xE) * 4)));
    if (var_s0 == 0) {
        func_800B8AD0(&D_80158EF0, 0x6B5, 0, 0, 0, 0, 0);
    }
    func_800C6B2C(&D_80121340);
    func_800E1E64(&D_80121340, &sp120);
    return 0;
}

