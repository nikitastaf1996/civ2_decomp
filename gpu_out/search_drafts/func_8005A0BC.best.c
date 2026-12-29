#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8007D110(s16, s16, s8);                    /* extern */
M2C_UNK func_8007EAF8(s32);                         /* extern */
s32 func_80081214(s32, s32, M2C_UNK);               /* extern */
s32 func_800A64A8(s32);                             /* extern */
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6B8;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6C1;
extern M2C_UNK D_8010D6C2;
extern M2C_UNK D_8010D6C3;
extern M2C_UNK D_8010D6C6;
extern M2C_UNK D_8010D6C8;
extern u8 D_8011A262;
extern u8 D_8011A275;
extern s8 D_80158872;
extern s32 D_80158AC4;

void func_8005A0BC(s32 arg0) {
    s32 temp_a1;
    s32 temp_v0;
    s16 temp_v0_2;
    s32 var_a0;
    s8 temp_s1;
    register s8 temp_s2 __asm__("$18");
    register M2C_UNK var_s1 __asm__("$17");

    D_80158872 = 0;
    temp_v0 = arg0 * 0x1A;
    temp_s1 = *(&D_8010D6BB + temp_v0);
    temp_s2 = *(&D_8010D6C3 + temp_v0);
    if (temp_s2 & 0x10) {
        D_80158AC4 = -1;
    } else {
        D_80158AC4 = (s32) temp_s1;
    }
    temp_v0_2 = func_800A64A8(arg0);
    if (temp_v0_2 >= 0) {
        if (temp_v0_2 != 8) {
            if (func_80081214(arg0, temp_v0_2, 3) != 0) {
                temp_a1 = arg0 * 0x1A;
                *((u8 *)&D_8010D6B8 + temp_a1) = *(&D_8010D6B8 + temp_a1) & 0xFF7F;
                if ((*(&D_8010D6B4 + temp_a1) == *(&D_8010D6C6 + temp_a1)) && (*(&D_8010D6B6 + temp_a1) == *(&D_8010D6C8 + temp_a1)) && !(temp_s2 & 0x10)) {
                    *(&D_8010D6C3 + temp_a1) = -1;
                    *(&D_8010D6B8 + temp_a1) = *(&D_8010D6B8 + temp_a1) | 0x80;
                    if (!(((s32) D_8011A275 >> temp_s1) & 1) && ((*(&D_8010D285 + (*(&D_8010D6BA + temp_a1) * 0x14)) == 2) || ((*(&D_8010D6C2 + temp_a1) >= 0xA) && (func_8007D110(*(&D_8010D6B4 + temp_a1), *(&D_8010D6B6 + temp_a1), temp_s1) == 0)))) {
                        func_8007EAF8(arg0);
                        var_a0 = arg0 * 0x1A;
                        goto block_16;
                    }
                }
                goto block_19;
            }
        } else {
            goto block_18;
        }
    } else {
        if (temp_v0_2 != 8) {
            var_a0 = arg0 * 0x1A;
            *(&D_8010D6C3 + var_a0) = -1;
block_16:
            if (*(&D_8010D28E + (*(&D_8010D6BA + var_a0) * 0x14)) == 4) {
                *(&D_8010D6C1 + var_a0) = D_8011A262 & 7;
            }
        } else {
block_18:
        }
block_19:
        D_80158AC4 = -1;
    }
}

