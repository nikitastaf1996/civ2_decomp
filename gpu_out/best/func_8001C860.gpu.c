#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK GsSortBg(void *, void *, s32);              /* extern */
M2C_UNK GsSortSprite(void *, void *, s32);          /* extern */
extern s32 D_80056524;
extern M2C_UNK D_800CC1F8;
extern M2C_UNK D_8012A0E0;
extern M2C_UNK D_8012A0E8;
extern M2C_UNK D_8012A0EA;
extern M2C_UNK D_80172E88;
extern M2C_UNK D_80172E90;
extern M2C_UNK D_80172E92;

void func_8001C860(void) {
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_s0;
    register s32 var_s0_2 __asm__("$23");
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    register s32 var_v0_4 __asm__("$16");

    var_s1 = 1;
    var_s0 = 0x6FF;
    var_v0 = 0x6FF << 0x10;
    do {
        temp_v1 = (var_v0 >> 0x10) * 0x24;
        var_v0_2 = var_s0 - 1;
        if (*(&D_8012A0E0 + temp_v1) >= 0) {
            var_v0_2 = var_s0 - 1;
            if (*(&D_8012A0E8 + temp_v1) != 0) {
                var_v0_2 = var_s0 - 1;
                if (*(&D_8012A0EA + temp_v1) != 0) {
                    GsSortSprite(temp_v1 + &D_8012A0E0, (D_80056524 * 0x14) + &D_800CC1F8, var_s1 & 0xFFFF);
                    var_s1 += 1;
                    var_v0_2 = var_s0 - 1;
                }
            }
        }
        var_s0 = var_v0_2;
        var_v0 = var_s0 << 0x10;
    } while (!(var_v0_2 & 0x8000));
    var_s0_2 = 3;
    var_v0_3 = 3 << 0x10;
    do {
        temp_v1_2 = (var_v0_3 >> 0x10) * 0x24;
        var_v0_4 = var_s0_2 - 1;
        if (*(&D_80172E88 + temp_v1_2) >= 0) {
            var_v0_4 = var_s0_2 - 1;
            if (*(&D_80172E90 + temp_v1_2) != 0) {
                var_v0_4 = var_s0_2 - 1;
                if (*(&D_80172E92 + temp_v1_2) != 0) {
                    GsSortBg(temp_v1_2 + &D_80172E88, (D_80056524 * 0x14) + &D_800CC1F8, var_s1 & 0xFFFF);
                    var_s1 += 1;
                    var_v0_4 = var_s0_2 - 1;
                }
            }
        }
        var_s0_2 = var_v0_4;
        var_v0_3 = var_s0_2 << 0x10;
    } while (!(var_v0_4 & 0x8000));
}

