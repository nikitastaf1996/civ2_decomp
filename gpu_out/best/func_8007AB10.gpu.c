#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80077E04(s8);                          /* extern */
M2C_UNK func_800784B4(s8);                          /* extern */
M2C_UNK func_8007C810(s16);                         /* extern */
s32 func_80095174(s8);                              /* extern */
s32 func_80095228(s8);                              /* extern */
void *func_800982F4(s32, s32);                      /* extern */
M2C_UNK func_8009BE60(s32, M2C_UNK);                /* extern */
M2C_UNK func_800A79A0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_800B8C60(M2C_UNK *, M2C_UNK, M2C_UNK, void *, s32); /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80117A66;
extern u16 D_8011A262;
extern u8 D_8011A275;
extern s16 D_8011A280;
extern s16 D_8011A282;
extern s16 D_8011A3F4;
extern M2C_UNK D_8011A40E;
extern M2C_UNK D_8011A41A;
extern s32 D_8011ACB4;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_8011FD48;
extern M2C_UNK D_80135414;
extern s32 D_80158894;
extern M2C_UNK D_80158EF0;

s32 func_8007AB10(s8 arg0, s8 arg1) {
    s16 temp_s1;
    u16 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    void *temp_v0;

    if (arg0 == 0) {
        goto block_1;
    }
    var_v1 = 0;
    if (D_8011A282 > 0) {
        var_v0_2 = 0 * 2;
loop_4:
        var_v1 += 1;
        if (*(&D_80113ED8 + ((((var_v0_2 + var_v1) * 4) - var_v1) * 8)) != arg0) {
            var_v0_2 = var_v1 * 2;
            if (var_v1 >= D_8011A282) {
                goto block_6;
            }
            goto loop_4;
        }
block_1:
        return 0;
    }
block_6:
    func_800E1E94(&D_8011FCF8, func_80095228(arg0));
    func_800E1E94(&D_8011FD48, func_80095174(arg1));
    func_800A79A0(2, 1);
    func_800B8C60(&D_80158EF0, 0x140E, 0, (arg0 * 0x94) + &D_80135414, 0);
    temp_s1 = D_8011A3F4;
    if (temp_s1 < 0xC) {
        D_8011A3F4 = temp_s1 + 1;
        (&D_8011A3F4 + 2)[temp_s1] = (s16) D_8011A262;
        *(&D_8011A40E + temp_s1) = arg1;
        *(&D_8011A41A + temp_s1) = *(&D_80117A66 + (arg0 * 0x578));
        func_800E1E94((temp_s1 * 0x18) + (&D_8011A3F4 + 0x32), func_80095174(arg0));
    }
    func_80077E04(arg0);
    var_s0 = D_8011A280;
loop_9:
    var_s0 -= 1;
loop_10:
    if (var_s0 >= 0) {
        if (*(&D_8010D6BB + (var_s0 * 0x1A)) == arg0) {
            func_8007C810(var_s0);
            var_s0 -= 1;
        } else {
            goto loop_9;
        }
        goto loop_10;
    }
    if (((s32) D_8011A275 >> arg0) & 1) {
        var_v0 = 0;
        if (arg0 == D_8011ACB4) {
            D_80158894 = 4;
            return 0;
        }
        /* Duplicate return node #22. Try simplifying control flow for better match */
        return var_v0;
    }
    var_s1 = 0;
    if (D_8011C308 > 0) {
        do {
            var_s0_2 = 0;
            if (D_8011C30A > 0) {
                do {
                    temp_v0 = func_800982F4(var_s1, var_s0_2);
                    M2C_FIELD(temp_v0, u8 *, 4) = (u8) (~(1 << arg0) & M2C_FIELD(temp_v0, u8 *, 4));
                    var_s0_2 += 1;
                } while (var_s0_2 < D_8011C30A);
            }
            var_s1 += 1;
        } while (var_s1 < D_8011C308);
    }
    func_800784B4(arg0);
    func_8009BE60(D_8011ACB4, 1);
    var_v0 = 1;
    return var_v0;
}

