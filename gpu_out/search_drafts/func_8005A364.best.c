#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800264F0(s8, s8, M2C_UNK);                 /* extern */
M2C_UNK func_8007EAF8(s32);                         /* extern */
s32 func_80089980(s16, s16, M2C_UNK, M2C_UNK, s32); /* extern */
void *func_800982F4(s16, s16);                      /* extern */
M2C_UNK func_8009BC2C(s16, s16, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_800B0B94(s8, s16, s16, M2C_UNK, s32);  /* extern */
M2C_UNK func_800DD688(s8, s8, M2C_UNK);             /* extern */
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_80113ED8;
extern u8 D_8011A275;
extern s32 D_8011ACB4;

void func_8005A364(s32 arg0, s32 arg1) {
    register s16 temp_s3 __asm__("$19");
    register s16 temp_s4 __asm__("$20");
    s16 temp_s0_2;
    s32 temp_s1;
    register s32 temp_v0 __asm__("$16");
    s32 temp_v0_2;
    s32 temp_v0_3;
    s8 temp_a0_2;
    s8 temp_a1;
    register s8 temp_s0 __asm__("$20");
    u8 temp_v1;
    u8 temp_v1_2;
    register u8 var_v0 __asm__("$19");
    void *temp_a0;
    register M2C_UNK var_s1 __asm__("$17");
    register M2C_UNK var_s2 __asm__("$18");
    var_s2 = arg0;
    var_s1 = arg1;

    temp_v0 = var_s2 * 0x1A;
    temp_s4 = *(&D_8010D6B4 + temp_v0);
    temp_s3 = *(&D_8010D6B6 + temp_v0);
    temp_s0 = *(&D_8010D6BB + temp_v0);
    temp_v0_2 = func_80089980(temp_s4, temp_s3, -1, -1, -1);
    if (temp_v0_2 >= 0) {
        temp_a1 = *(&D_80113ED8 + (temp_v0_2 * 0x58));
        if (temp_s0 != temp_a1) {
            if (!(((s32) D_8011A275 >> temp_s0) & 1) || (func_800264F0(temp_s0, temp_a1, 0xE) == 0)) {
                goto block_4;
            }
        } else {
            goto block_5;
        }
    } else {
block_4:
block_5:
        temp_a0 = func_800982F4(temp_s4, temp_s3);
        if (var_s1 > 0) {
            M2C_FIELD(temp_a0, u8 *, 1) = (u8) (M2C_FIELD(temp_a0, u8 *, 1) & ~var_s1);
        } else if (*(&D_8010D6BA + (var_s2 * 0x1A)) == 9) {
            temp_v1 = M2C_FIELD(temp_a0, u8 *, 1);
            if (temp_v1 & 0x10) {
                if (temp_v1 & 0x20) {
                    M2C_FIELD(temp_a0, u8 *, 1) = (u8) (temp_v1 & 0xDF);
                } else {
                    goto block_18;
                }
            } else {
                goto block_12;
            }
        } else {
block_12:
            if (M2C_FIELD(temp_a0, u8 *, 1) & 0xC) {
                if (M2C_FIELD(temp_a0, u8 *, 1) & 8) {
                    var_v0 = M2C_FIELD(temp_a0, u8 *, 1) & 0xF7;
                } else {
                    var_v0 = M2C_FIELD(temp_a0, u8 *, 1) & 0xFB;
                }
            } else {
                temp_v1_2 = M2C_FIELD(temp_a0, u8 *, 1);
                var_v0 = temp_v1_2 & 0xBD;
                if (!(temp_v1_2 & 0x40)) {
                    var_v0 = temp_v1_2 & 0xDF;
                    if (!(temp_v1_2 & 0x20)) {
block_18:
                        var_v0 = M2C_FIELD(temp_a0, u8 *, 1) & 0xEF;
                    }
                }
            }
            M2C_FIELD(temp_a0, u8 *, 1) = var_v0;
        }
        temp_v0_3 = func_80089980(temp_s4, temp_s3, -1, -1, -1);
        if (temp_v0_3 >= 0) {
            temp_s0_2 = var_s2 * 0x1A;
            temp_s1 = temp_v0_3 * 0x58;
            func_800DD688(*(&D_8010D6BB + temp_s0_2), *(&D_80113ED8 + temp_s1), 0x2000);
            temp_a0_2 = *(&D_8010D6BB + temp_s0_2);
            if (*(&D_80113ED8 + temp_s1) != temp_a0_2) {
                func_800B0B94(temp_a0_2, temp_s4, temp_s3, 0, 4);
            }
        }
        func_8009BC2C(temp_s4, temp_s3, 1, D_8011ACB4, 1);
        func_8007EAF8(var_s2);
    }
}

