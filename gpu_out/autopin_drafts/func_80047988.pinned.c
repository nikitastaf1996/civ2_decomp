#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800145EC(s32);                         /* extern */
M2C_UNK func_8007AB10(s8, M2C_UNK);                 /* extern */
s16 func_8007B810(s16, s16);                        /* extern */
M2C_UNK func_8007E384(s16);                         /* extern */
s32 func_80089878(s16, s16);                        /* extern */
M2C_UNK func_8008E2D0(s32);                         /* extern */
M2C_UNK func_8009BC2C(s16, s16, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_8009BE60(s32, M2C_UNK);                /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
s32 func_800B9010(M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_800B918C(M2C_UNK *, M2C_UNK, M2C_UNK, s16); /* extern */
M2C_UNK func_800D62CC(M2C_UNK *);                   /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, void *);           /* extern */
extern M2C_UNK D_8010D27C;
extern M2C_UNK D_8010D28C;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113EEE;
extern M2C_UNK D_80113EF2;
extern s32 D_8011A254;
extern s16 D_8011A268;
extern u8 D_8011A271;
extern u8 D_8011A5CC;
extern s32 D_8011ACB4;
extern s32 D_8011ACBC;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_80121BF8;
extern s32 D_80122AA4;
extern s32 D_80158860;
extern s8 D_80158872;
extern s16 D_80158886;
extern s16 D_80158888;
extern M2C_UNK D_80158EF0;

void func_80047988(void) {
    register s16 temp_s3 __asm__("$19");
    register s16 temp_s4 __asm__("$20");
    s16 var_s1;
    s16 var_s3;
    s16 var_s4;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s8 temp_s1;
    register M2C_UNK var_s3 __asm__("$19");

    var_s3 = saved_reg_s3;
    var_s4 = saved_reg_s4;
    if (D_8011ACBC == 1) {
        var_s1 = D_8011A268;
    } else {
        var_s4 = D_80158886;
        var_s3 = D_80158888;
        var_s1 = func_8007B810(var_s4, var_s3);
    }
    if (var_s1 >= 0) {
        if ((*(&D_8010D6BB + (var_s1 * 0x1A)) == D_8011ACB4) || (D_8011A271 != 0)) {
            D_80158872 = 0;
            temp_s2 = var_s1 * 0x1A;
            func_800AB2AC(0, *(&D_8010D27C + (*(&D_8010D6BA + temp_s2) * 0x14)));
            if (func_800B918C(&D_80158EF0, 0x2661, 0, var_s1) == 1) {
                temp_s4 = *(&D_8010D6B4 + temp_s2);
                temp_s3 = *(&D_8010D6B6 + temp_s2);
                temp_v0 = func_80089878(temp_s4, temp_s3);
                if (temp_v0 >= 0) {
                    temp_a0 = temp_v0 * 0x58;
                    *(&D_80113EEE + temp_a0) = *(&D_80113EEE + temp_a0) + ((s32) (*(&D_8010D28C + (*(&D_8010D6BA + temp_s2) * 0x14)) * D_8011A5CC) / 2);
                    if (temp_v0 == D_80158860) {
                        if (temp_v0 == D_80122AA4) {
                            func_800145EC(temp_a0);
                            goto block_11;
                        }
                    } else {
block_11:
                        if (temp_v0 == D_80122AA4) {
                            func_800D62CC(&D_80121BF8);
                        }
                    }
                }
                func_8007E384(var_s1);
                func_8009BC2C(temp_s4, temp_s3, 0, D_8011ACB4, 1);
            }
        }
    } else if (D_8011A254 & 0x8000) {
        temp_v0_2 = func_80089878(var_s4, var_s3);
        if (temp_v0_2 >= 0) {
            temp_a1 = temp_v0_2 * 0x58;
            temp_s1 = *(&D_80113ED8 + temp_a1);
            func_800E1E94(&D_8011FCF8, temp_a1 + &D_80113EF2);
            if (func_800B9010(&D_80158EF0, 0x2661, 0, temp_v0_2) == 1) {
                func_8008E2D0(temp_v0_2);
                func_8007AB10(temp_s1, 0);
                func_8009BE60(D_8011ACB4, 1);
            }
        }
    }
}

