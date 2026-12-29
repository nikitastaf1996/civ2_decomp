#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80072A28(s8, s8);                          /* extern */
M2C_UNK func_8007793C(s8, s32);                     /* extern */
M2C_UNK func_80089430(s32);                         /* extern */
s32 func_800CACA4(s8);                              /* extern */
extern M2C_UNK D_8010D06A;
extern M2C_UNK D_8011769C;
extern M2C_UNK D_801176A7;
extern u8 D_8011A272;
extern M2C_UNK D_8011A275;
extern M2C_UNK D_8011A288;
extern s32 D_80158554;
extern s32 D_80158860;
extern void *D_80158864;

void func_8001D148(void) {
    s16 temp_v1;
    register s32 temp_s2 __asm__("$16");
    s32 var_s0;
    s32 var_v0;
    s32 var_v0_2;
    u32 temp_s1;

    temp_s2 = D_80158860;
    temp_s1 = M2C_FIELD(D_80158864, s8 *, 8);
    temp_v1 = *(&D_8011769C + (temp_s1 * 0x578));
    if (temp_v1 >= 0) {
        if (((s32) M2C_FIELD(&D_8011A275, u8 *, 0) >> temp_s1) & 1) {
            if ((M2C_FIELD(&D_8011A275, u8 *, -3) == 0) && (temp_v1 != 0x59) && (*(&D_8011A288 + temp_v1) != 0)) {
                D_80158554 *= 2;
            }
            goto block_6;
        }
        goto block_7;
    }
block_6:
    var_v0 = temp_s1 * 2;
    if (!(((s32) M2C_FIELD(&D_8011A275, u8 *, 0) >> temp_s1) & 1)) {
block_7:
        var_v0 = temp_s1 * 2;
        if ((u8) D_8011A272 >= 2U) {
            var_v0 = temp_s1 * 2;
            if (func_800CACA4(temp_s1) != 0) {
                var_s0 = 0x23;
                var_v0_2 = 0x23 * 8;
loop_10:
                if (func_80072A28(temp_s1, *(&D_8010D06A + var_v0_2)) == 0) {
                    D_80158554 *= 2;
                    var_v0 = temp_s1 * 2;
                } else {
                    var_s0 += 1;
                    var_v0_2 = var_s0 * 8;
                    if (var_s0 >= 0x26) {
                        var_v0 = temp_s1 * 2;
                    } else {
                        goto loop_10;
                    }
                }
            }
        }
    }
    if (*(&D_801176A7 + ((((((var_v0 + temp_s1) * 4) - temp_s1) * 0x10) - temp_s1) * 8)) != 0) {
        func_8007793C(temp_s1, D_80158554);
    }
    func_80089430(temp_s2);
}

