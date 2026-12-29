#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8002FE8C(M2C_UNK);                     /* extern */
M2C_UNK func_80046774();                            /* extern */
M2C_UNK func_8006A658(M2C_UNK);                     /* extern */
M2C_UNK func_8006A6C8(M2C_UNK);                     /* extern */
M2C_UNK func_8006A864();                            /* extern */
s32 func_8006AE68();                                /* extern */
M2C_UNK func_8006B28C();                            /* extern */
s32 func_8007E6AC(s16);                             /* extern */
M2C_UNK func_8009D0CC();                            /* extern */
M2C_UNK func_8009D158();                            /* extern */
M2C_UNK func_8009F1B4(s16, s16, s8);                /* extern */
M2C_UNK func_800A74AC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800D7D74();                            /* extern */
M2C_UNK func_80104868();                            /* extern */
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6C3;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_8011A254;
extern M2C_UNK D_8011A258;
extern M2C_UNK D_8011A268;
extern M2C_UNK D_8011A280;
extern s32 D_8011ACB4;
extern s32 D_8011ACBC;
extern s32 D_80122AA4;
extern s32 D_80122AAC;
extern s32 D_8015868C;
extern u8 D_801587E8;
extern u8 D_80158870;
extern s8 D_80158872;
extern u8 D_80158874;
extern u8 D_80158885;
extern u16 D_80158886;
extern u16 D_80158888;
extern u8 D_801594C0;

void func_8006B410(void) {
    register s16 temp_s0 __asm__("$16");
    register s16 temp_s0_2 __asm__("$21");
    register s16 temp_s1 __asm__("$19");
    s16 var_s0;
    s32 temp_v0;
    u16 temp_v1;
    register s32 var_s2 __asm__("$18");
    register u16 temp_v1_2 __asm__("$22");

    var_s2 = 0;
    M2C_FIELD(&D_8011A268, s16 *, 0) = -1;
    var_s0 = -1;
    func_8006A864();
    D_80158885 = 1;
    D_8015868C = 0;
loop_1:
    if (D_8011ACBC == 1) {
        if ((M2C_FIELD(&D_8011A268, s16 *, 0) < 0) || (M2C_FIELD(&D_8011A268, s16 *, 0) >= M2C_FIELD(&D_8011A268, s16 *, 0x18)) || (func_8007E6AC(M2C_FIELD(&D_8011A268, s16 *, 0)) == 0) || (M2C_FIELD(&D_8011A268, s16 *, 0x18) != var_s0)) {
            func_8006A6C8(0);
            func_8009D158();
        } else if ((D_801594C0 == 0) && ((temp_s0 = M2C_FIELD(&D_8011A268, s16 *, 0), temp_v1 = temp_s0 * 0x1A, D_80158886 = *(&D_8010D6B4 + temp_v1), D_80158888 = *(&D_8010D6B6 + temp_v1), (D_801587E8 == 0)) || (*(&D_8010D6C3 + temp_v1) != 0xB))) {
            func_8002FE8C(1);
            temp_v0 = temp_s0 * 0x1A;
            func_8009F1B4(*(&D_8010D6B4 + temp_v0), *(&D_8010D6B6 + temp_v0), *(&D_8010D6BB + temp_v0));
            func_80046774();
        }
    } else if (M2C_FIELD(&D_8011A268, s16 *, 0) < 0) {
        temp_s0_2 = (s16) D_80158886;
        temp_s1 = (s16) D_80158888;
        func_8006A6C8(1);
        D_80158886 = (u16) temp_s0_2;
        D_80158888 = (u16) temp_s1;
    }
    D_801587E8 = 0;
    var_s0 = M2C_FIELD(&D_8011A280, s16 *, 0);
    D_801594C0 = 0;
    if (M2C_FIELD(&D_8011A280, s16 *, -0x18) < 0) {
        M2C_FIELD(&D_8011A280, u16 *, -0x28) = (u16) (M2C_FIELD(&D_8011A280, u16 *, -0x28) | 1);
        if (D_8011ACBC == 1) {
            func_800A74AC(0x64, 1, 0, 0);
        }
        func_8006A658(1);
        if ((var_s2 != 0) && !(M2C_FIELD(&D_8011A254, s32 *, 0) & 0x4000) && !(M2C_FIELD(&D_8011A254, u16 *, 4) & 2)) {
            D_80158885 = 0;
            goto block_29;
        }
        goto block_20;
    }
block_20:
    D_80158872 = 1;
    temp_v1_2 = M2C_FIELD(&D_8011A258, u16 *, 0);
    M2C_FIELD(&D_8011A258, u16 *, 0) = (u16) (temp_v1_2 & 0xFFFD);
    if (M2C_FIELD(&D_8011A258, s16 *, 0x10) >= 0) {
        M2C_FIELD(&D_8011A258, u16 *, 0) = (u16) (temp_v1_2 & 0xFFFC);
        var_s2 |= func_8006AE68();
    } else {
        func_8006B28C();
    }
    if (D_80158870 != 0) {
        if (M2C_FIELD(&D_8011A258, u16 *, 0) & 2) {
            var_s2 = 0;
        }
        if (D_80158874 != 0) {
            func_8009D0CC();
        }
        D_80158872 = 0;
block_29:
        if ((D_80158870 == 0) || (D_80158885 == 0)) {
            if ((D_80122AAC == 0) && (*(&D_80113ED8 + (D_80122AA4 * 0x58)) != D_8011ACB4)) {
                func_800D7D74();
            }
            func_80104868();
            D_80158885 = 0;
        } else {
            goto loop_1;
        }
    }
}

