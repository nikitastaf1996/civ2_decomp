#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8002A958(s16, s16);                    /* extern */
M2C_UNK func_8005B258(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_8005E260(s32, s8);                     /* extern */
u32 func_8007B334(s32);                             /* extern */
s32 func_8007D7DC(s32, M2C_UNK);                    /* extern */
s32 func_80095228(s8);                              /* extern */
M2C_UNK func_8009BD08(s16, s16);                    /* extern */
M2C_UNK func_800A74AC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
s32 func_800B918C(M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_8010D27C;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6BE;
extern M2C_UNK D_8011A275;
extern s32 D_8011ACB4;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_8011FD98;
extern M2C_UNK D_80158EF0;

s32 func_8005E954(s32 arg0, s32 arg1, s8 arg2) {
    s16 temp_s1;
    s16 temp_s2;
    register s32 temp_s0 __asm__("$16");
    s32 temp_v0;
    s32 var_s0;
    s32 var_v0;
    u32 temp_v0_2;
    register M2C_UNK var_s4 __asm__("$20");
    var_s4 = arg0;

    var_v0 = 0;
    if (func_8007D7DC(arg1, 2) < 2) {
        if ((((s32) M2C_FIELD(&D_8011A275, u8 *, 0) >> arg2) & 1) && (*(&D_8010D6BA + (var_s4 * 0x1A)) == 0x2F) && (M2C_FIELD(&D_8011A275, u16 *, -0x25) & 0x10)) {
            temp_v0 = func_800B918C(&D_80158EF0, 0xC5DA, 1, var_s4);
            if (temp_v0 >= 0) {
                if (temp_v0 == 0) {
                    goto block_6;
                }
                if (saved_reg_s0 != D_8011ACB4) {
                    var_s0 = arg1 * 2;
                    if (arg2 == D_8011ACB4) {
                        goto block_11;
                    }
                } else {
block_11:
                    func_800A74AC(0x43, 1, 0, 0);
                    var_s0 = arg1 * 2;
                }
                temp_s0 = (((var_s0 + arg1) * 4) + arg1) * 2;
                func_800E1E94(&D_8011FCF8, func_80095228(*(&D_8010D6BB + temp_s0)));
                func_800AB2AC(1, *(&D_8010D27C + (*(&D_8010D6BA + temp_s0) * 0x14)));
                func_800E1E94(&D_8011FD98, func_80095228(arg2));
                func_800AB2AC(3, *(&D_8010D27C + (*(&D_8010D6BA + (var_s4 * 0x1A)) * 0x14)));
                func_800B918C(&D_80158EF0, 0xC62E, 0, var_s4);
                temp_s1 = *(&D_8010D6B4 + temp_s0);
                temp_s2 = *(&D_8010D6B6 + temp_s0);
                func_8002A958(temp_s1, temp_s2);
                temp_v0_2 = func_8007B334(arg1);
                *(&D_8010D6BE + temp_s0) = *(&D_8010D6BE + temp_s0) + ((s32) ((temp_v0_2 >> 0x1F) + temp_v0_2) >> 1);
                func_8009BD08(temp_s1, temp_s2);
                func_8005B258(var_s4, 0, -1);
                var_v0 = 1;
                /* Duplicate return node #13. Try simplifying control flow for better match */
                return var_v0;
            }
            goto block_7;
        }
block_6:
        func_8005E260(arg1, arg2);
block_7:
        return 0;
    }
    return var_v0;
}

