#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s8 func_80089878(s16, s16);                         /* extern */
s8 func_80089980(s16, s16, s8, M2C_UNK, s32);       /* extern */
s32 func_800985A4(s16, s16);                        /* extern */
M2C_UNK func_8009BD08(s16, s16);                    /* extern */
M2C_UNK func_800D86B4(M2C_UNK *, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800D8888(M2C_UNK *, s8);               /* extern */
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6C3;
extern M2C_UNK D_8010D6C4;
extern M2C_UNK D_80113ED9;
extern u8 D_8011A275;
extern M2C_UNK D_80121BF8;
extern s8 D_80158872;

void func_80059B64(s32 arg0) {
    s32 temp_s2;
    s32 temp_s2_2;
    u16 temp_v0;
    register s32 var_v0 __asm__("$17");
    register s32 var_v0_2 __asm__("$18");
    s8 var_s1;
    u8 var_a1;

    D_80158872 = 0;
    temp_s2 = arg0 * 0x1A;
    *(&D_8010D6C3 + temp_s2) = 2;
    var_v0 = arg0 * 2;
    if (!(((s32) D_8011A275 >> *(&D_8010D6BB + temp_s2)) & 1)) {
        var_v0 = arg0 * 2;
        if (*(&D_8010D6C4 + temp_s2) >= 0) {
            var_s1 = func_80089878(*(&D_8010D6B4 + temp_s2), *(&D_8010D6B6 + temp_s2));
            if (var_s1 >= 0) {
                var_v0 = arg0 * 2;
                if (*(&D_80113ED9 + (var_s1 * 0x58)) >= 3) {
                    var_a1 = -1U;
                    if (*(&D_8010D6C4 + temp_s2) != -1) {
                        var_v0_2 = arg0 * 2;
                        goto block_11;
                    }
                    goto block_12;
                }
            } else {
                temp_s2_2 = arg0 * 0x1A;
                var_v0 = arg0 * 2;
                if ((func_800985A4(*(&D_8010D6B4 + temp_s2_2), *(&D_8010D6B6 + temp_s2_2)) & 0x42) == 0x40) {
                    var_s1 = func_80089980(*(&D_8010D6B4 + temp_s2_2), *(&D_8010D6B6 + temp_s2_2), *(&D_8010D6BB + temp_s2_2), -1, -1);
                    if (var_s1 >= 0) {
                        var_v0 = arg0 * 2;
                        if (*(&D_80113ED9 + (var_s1 * 0x58)) >= 3) {
                            var_v0_2 = arg0 * 2;
                            if (*(&D_8010D6C4 + temp_s2_2) == -1) {
                                var_a1 = -1U;
                            } else {
block_11:
                                var_a1 = *(&D_8010D6C4 + ((((var_v0_2 + arg0) * 4) + arg0) * 2));
block_12:
                                var_v0_2 = arg0 * 2;
                            }
                            *(&D_8010D6C4 + ((((var_v0_2 + arg0) * 4) + arg0) * 2)) = var_s1;
                            if ((s32) var_a1 >= 0) {
                                func_800D8888(&D_80121BF8, (s8) var_a1);
                            }
                            func_800D8888(&D_80121BF8, var_s1);
                            goto block_16;
                        }
                    } else {
block_16:
                        var_v0 = arg0 * 2;
                    }
                }
            }
        }
    }
    temp_v0 = (((var_v0 + arg0) * 4) + arg0) * 2;
    func_8009BD08(*(&D_8010D6B4 + temp_v0), *(&D_8010D6B6 + temp_v0));
    func_800D86B4(&D_80121BF8, arg0, -0x63, -0x63);
}

