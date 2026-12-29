#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8007C810(s32);                         /* extern */
M2C_UNK func_8007CCF4(s32);                         /* extern */
M2C_UNK func_8007DC6C(s32, M2C_UNK);                /* extern */
s32 func_800983DC(s16, s16);                        /* extern */
M2C_UNK func_800D86B4(M2C_UNK *, M2C_UNK, s16, s16); /* extern */
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern M2C_UNK D_80121BF8;

void func_8007E384(u32 arg0) {
    s32 temp_s1;
    u32 temp_s2;
    s32 var_v1_c1;
    register s32 temp_v0 __asm__("$23");
    register s32 var_s3 __asm__("$19");
    register s32 var_v1 __asm__("$16");
    register M2C_UNK var_s0 __asm__("$16");
    var_s0 = arg0;

    temp_v0 = var_s0 * 0x1A;
    temp_s1 = *(&D_8010D6B4 + temp_v0);
    temp_s2 = (s8)(*(&D_8010D6B6 + temp_v0));
    var_s3 = (s32)(0);
    if (*((s8 *)&D_8010D285 + ((u8)(*(&D_8010D6BA + temp_v0)) * 0x14)) == 2) {
        var_v1 = 0;
        if ((temp_s2 >= 0) && (temp_s2 < D_8011C30A) && (temp_s1 >= 0)) {
            var_v1 = (s32)(temp_s1 < D_8011C308);
    var_v1_c1 = (s32)(var_v1);
        }
        if (var_v1_c1 != 0) {
            if (func_800983DC(temp_s1, temp_s2) != 0) {
                var_s3 = (u32)(1);
            }
            goto block_10;
        }
        var_s3 = (u32)(1);
        if (temp_s1 == -2) {
            func_8007CCF4(var_s0);
            return;
        }
        goto block_10;
    }
block_10:
    if (var_s3 != 0) {
        func_8007DC6C(var_s0, 1);
        func_8007CCF4(var_s0);
        func_800D86B4(&D_80121BF8, -1, temp_s1, temp_s2);
        return;
    }
    func_8007C810(var_s0);
}

