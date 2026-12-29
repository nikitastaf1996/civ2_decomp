#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern M2C_UNK D_801176A9;
extern u8 D_8011A275;
extern M2C_UNK D_80158698;
extern M2C_UNK D_8015869C;

void func_8006B7F8(void) {
    s16 var_a1;
    s32 var_a2;
    u8 temp_a0;
    u8 temp_a0_2;
    u8 var_v0;
    u8 var_v0_2;
    u8 var_v0_2_c1;

    var_a2 = 0;
loop_1:
    var_a1 = 1;
    if (var_a2 < 4) {
        *(&D_80158698 + var_a2) = 0;
        *(&D_8015869C + var_a2) = 0x63;
loop_3:
        if (var_a1 < 8) {
            if (((s32) D_8011A275 >> var_a1) & 1) {
                var_v0 = *(&D_80158698 + var_a2);
                temp_a0 = *((var_a1 * 0x578) + &D_801176A9 + var_a2);
                if ((s32) var_v0 < (s32) temp_a0) {
                    var_v0 = temp_a0;
                }
                *(&D_80158698 + var_a2) = var_v0;
                var_v0_2 = *(&D_8015869C + var_a2);
    var_v0_2_c1 = var_v0_2;
                temp_a0_2 = *((var_a1 * 0x578) + &D_801176A9 + var_a2);
                if ((s32) temp_a0_2 < (s32) var_v0_2_c1) {
                    var_v0_2_c1 = temp_a0_2;
                }
                *(&D_8015869C + var_a2) = var_v0_2;
            }
            var_a1 += 1;
            goto loop_3;
        }
        var_a2 += 1;
        goto loop_1;
    }
}

