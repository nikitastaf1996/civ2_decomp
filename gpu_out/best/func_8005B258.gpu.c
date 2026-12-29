#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8005ACB0(s8, s32);                     /* extern */
M2C_UNK func_8007BCD8(s32, s16, s16);               /* extern */
M2C_UNK func_8007E4D4(s32);                         /* extern */
M2C_UNK func_8007EAF8(s32);                         /* extern */
s32 func_80089980(s16, s16, s8, M2C_UNK, s32);      /* extern */
M2C_UNK func_8009BD08(s16, s16);                    /* extern */
M2C_UNK func_800B8C60(M2C_UNK *, M2C_UNK, M2C_UNK, void *, s32); /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, void *);           /* extern */
s16 func_800FA798(s32);                             /* extern */
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6B8;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6BC;
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_80113EF2;
extern u8 D_8011A275;
extern u8 D_8011A5C8;
extern M2C_UNK D_8011FD48;
extern M2C_UNK D_8012BF80;
extern M2C_UNK D_80158EF0;

s32 func_8005B258(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK var_a1;
    register u32 temp_s2 __asm__("$16");
    register u8 temp_s3 __asm__("$23");
    register s32 temp_a0 __asm__("$19");
    register s32 temp_s0 __asm__("$20");
    register s32 temp_v0 __asm__("$17");
    s16 temp_v0_2;
    s32 temp_v0_3;
    u16 temp_v1;
    s16 var_a3;
    s32 var_s0;
    s32 var_s0_2;
    register s32 var_v0 __asm__("$22");
    s32 var_v0_2;
    u32 var_v0_3;
    s8 var_v0_4;
    register s8 temp_s5 __asm__("$24");

    temp_a0 = arg0 * 0x1A;
    temp_s5 = *(&D_8010D6BB + temp_a0);
    if (arg1 >= 0) {
        *(&D_8010D6BC + temp_a0) = *(&D_8010D6BC + temp_a0) + D_8011A5C8;
    }
    if (*(&D_8010D6BA + (arg0 * 0x1A)) == 0x2F) {
        var_s0 = 2;
        if (arg1 < 0) {
            var_s0 = 3;
        }
        if (*(&D_8010D6B8 + (arg0 * 0x1A)) & 0x2000) {
            var_s0 *= 2;
        }
        var_s0_2 = var_s0 / 2;
        if (arg1 > 0) {
        }
        var_v0_2 = var_s0_2 - 1;
        if (var_s0_2 < 2) {
            var_v0_2 = var_s0_2 - 1;
            if (!(func_800FA798(temp_a0) & 1)) {
                var_s0_2 += 1;
                var_v0_2 = var_s0_2 - 1;
            }
        }
        if (var_v0_2 > 0) {
            var_v0_3 = (func_800FA798() % var_s0_2) != 0;
        } else {
            var_v0_3 = 0;
        }
        if (var_v0_3 != 0) {
            temp_v0 = arg0 * 0x1A;
            temp_s3 = *(&D_8010D6B4 + temp_v0);
            temp_s2 = *(&D_8010D6B6 + temp_v0);
            temp_v0_2 = func_80089980(temp_s3, temp_s2, temp_s5, -1, -1);
            if (temp_v0_2 >= 0) {
                temp_s0 = temp_v0_2 * 0x58;
                func_8007BCD8(arg0, *(&D_80113ED0 + temp_s0), *(&D_80113ED2 + temp_s0));
                func_8007EAF8(arg0);
                func_8009BD08(temp_s3, temp_s2);
                func_8009BD08(*(&D_80113ED0 + temp_s0), *(&D_80113ED2 + temp_s0));
                func_800E1E94(&D_8011FD48, temp_s0 + &D_80113EF2);
            }
            var_v0 = 0;
            if (arg1 >= 0) {
                var_v0_4 = arg0 * 2;
                if (((s32) D_8011A275 >> temp_s5) & 1) {
                    temp_v1 = arg0 * 0x1A;
                    var_a1 = 0xC712;
                    if (!(*(&D_8010D6B8 + temp_v1) & 0x2000)) {
                        var_a3 = *(&D_8010D6BA + temp_v1) * 0x94;
                        var_a1 = 0xC679;
                    } else {
                        var_a3 = *(&D_8010D6BA + (arg0 * 0x1A)) * 0x94;
                    }
                    func_800B8C60(&D_80158EF0, var_a1, 0, var_a3 + &D_8012BF80);
                    var_v0_4 = arg0 * 2;
                }
                temp_v0_3 = (((var_v0_4 + arg0) * 4) + arg0) * 2;
                *(&D_8010D6B8 + temp_v0_3) = *(&D_8010D6B8 + temp_v0_3) | 0x2000;
                return 0;
            }
            /* Duplicate return node #30. Try simplifying control flow for better match */
            return var_v0;
        }
        if ((((s32) D_8011A275 >> temp_s5) & 1) && (arg1 >= 0)) {
            func_800B8C60(&D_80158EF0, 0xC79A, 0, (*(&D_8010D6BA + (arg0 * 0x1A)) * 0x94) + &D_8012BF80, 8);
        }
        goto block_27;
    }
block_27:
    func_8007E4D4(arg0);
    var_v0 = 1;
    if ((arg2 > 0) && (arg1 >= 0)) {
        func_8005ACB0(temp_s5, arg2);
        var_v0 = 1;
    }
    return var_v0;
}

