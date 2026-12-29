#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80094FE0(s32);                             /* extern */
s32 func_80095094(s32);                             /* extern */
M2C_UNK func_800952DC(s32);                         /* extern */
s32 func_800B8C60(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_800C150C();                            /* extern */
M2C_UNK func_800C48B0(s32);                         /* extern */
M2C_UNK func_800C4F1C(s32);                         /* extern */
M2C_UNK func_800C60E4(s32);                         /* extern */
M2C_UNK func_800C7700(s32);                         /* extern */
M2C_UNK func_800DDFEC(s32);                         /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, s32);              /* extern */
extern u16 D_8011A25A;
extern M2C_UNK D_8011A264;
extern s16 D_8011A3E8;
extern s32 D_8011ACB4;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_8011FD48;
extern M2C_UNK D_80135B98;
extern M2C_UNK D_80135C2C;
extern s32 D_80158680;
extern s32 D_80158894;
extern s32 D_80158A04;
extern M2C_UNK D_80158EF0;

s32 func_8006BEFC(s32 arg0) {
    s8 temp_s3;
    s8 var_s1;
    u32 var_v1;

    temp_s3 = D_80158A04;
    D_80158A04 = 0;
    var_s1 = 0;
    if ((arg0 != 0) && !(D_8011A25A & 2)) {
        var_v1 = D_80158894 - 1;
        if (D_80158894 == 0) {
            func_800E1E94(&D_8011FCF8, func_80095094(D_8011ACB4));
            func_800E1E94(&D_8011FD48, func_80094FE0(D_8011ACB4));
            if (!(D_8011A25A & 0x80) || (D_8011A3E8 == 0)) {
                if (M2C_FIELD(&D_8011A264, s16 *, 0) == 0x7D0) {
                    func_800B8C60(&D_80158EF0, 0x119BC, 0, &D_80135C2C, 0);
                } else if (M2C_FIELD(&D_8011A264, s16 *, 0) == 0x7E4) {
                    func_800B8C60(&D_80158EF0, 0x11A40, 0, &D_80135C2C, 0);
                    M2C_FIELD(&D_8011A264, u16 *, -0xA) = (u16) (M2C_FIELD(&D_8011A264, u16 *, -0xA) | 2);
                    D_80158894 = 5;
                }
            }
            goto block_9;
        }
        goto block_10;
    }
block_9:
    var_v1 = D_80158894 - 1;
    if (D_80158894 != 0) {
block_10:
        switch (var_v1) {
        case 4:
            break;
        case 0:
        case 1:
            if ((D_80158680 != 0) && (D_80158680 != D_8011ACB4)) {
                func_800DDFEC(-D_80158680);
            } else {
                func_800DDFEC(D_8011ACB4);
            }
            break;
        case 2:
            func_800C7700(D_8011ACB4);
            break;
        case 3:
            func_800952DC(D_8011ACB4);
            break;
        }
        func_800C150C();
        if (!(D_8011A25A & 0x20)) {
            func_800C48B0(D_8011ACB4);
            func_800C4F1C(D_8011ACB4);
            func_800C60E4(D_8011ACB4);
        }
        if (D_80158894 != 4) {
            var_s1 = func_800B8C60(&D_80158EF0, 0x11AEE, 0, &D_80135B98, 0) == 0;
        } else {
            var_s1 = 1;
        }
        D_8011A25A |= 0x20;
        D_80158894 = 0;
    }
    D_80158A04 = temp_s3;
    return var_s1;
}

