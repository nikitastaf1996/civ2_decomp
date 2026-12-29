#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80046774();                            /* extern */
M2C_UNK func_8006A658(M2C_UNK);                     /* extern */
M2C_UNK func_8006A6C8(M2C_UNK);                     /* extern */
s32 func_8007E6AC(s16);                             /* extern */
M2C_UNK func_8009D0CC();                            /* extern */
M2C_UNK func_8009D158();                            /* extern */
M2C_UNK func_8009EEF0(M2C_UNK *, s16, s16);         /* extern */
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8011A268;
extern s32 D_8011ACBC;
extern M2C_UNK D_8011E72C;
extern s8 D_80158872;
extern s8 D_80158874;
extern s8 D_80158876;
extern u16 D_80158886;
extern u16 D_80158888;
extern s8 D_801594C0;

void func_8006A864(void) {
    register s16 temp_s0 __asm__("$17");
    s32 temp_v0;
    register s32 var_s1 __asm__("$17");
    u16 temp_a1;
    u16 temp_a2;

    var_s1 = 0;
    if (D_8011ACBC != 1) {
        D_80158874 = 0;
        D_80158876 = 1;
        var_s1 = 1;
        func_8009D0CC();
        D_8011ACBC = 1;
        D_80158872 = 0;
    }
    if (func_8007E6AC(M2C_FIELD(&D_8011A268, s16 *, 0)) == 0) {
        func_8006A6C8(0);
        var_s1 = 0;
        func_8009D158();
    }
    temp_s0 = M2C_FIELD(&D_8011A268, s16 *, 0);
    if ((temp_s0 < 0) || (temp_s0 >= M2C_FIELD(&D_8011A268, s16 *, 0x18)) || (func_8007E6AC(temp_s0) == 0)) {
        D_80158872 = 0;
        func_8006A658(0);
        return;
    }
    temp_v0 = temp_s0 * 0x1A;
    temp_a1 = *(&D_8010D6B4 + temp_v0);
    D_80158886 = temp_a1;
    temp_a2 = *(&D_8010D6B6 + temp_v0);
    D_80158888 = temp_a2;
    if (var_s1 != 0) {
        func_8009EEF0(&D_8011E72C, (s16) temp_a1, (s16) temp_a2);
    }
    func_80046774();
    D_801594C0 = 1;
}

