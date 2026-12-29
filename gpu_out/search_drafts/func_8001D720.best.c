#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80072A28(s32, s8);                         /* extern */
s32 func_800DEF04(s32, M2C_UNK);                    /* extern */
extern M2C_UNK D_8010C2A5;
extern M2C_UNK D_8010C2AA;
extern u8 D_8010C5F5;
extern M2C_UNK D_8010D069;
extern M2C_UNK D_801176A7;
extern u8 D_8011A272;

u8 func_8001D720(s32 arg0, s32 arg1) {
    register s32 var_v0_2 __asm__("$18");
    s32 var_a1;
    s16 temp_v1;
    register u8 var_s0 __asm__("$16");
    u8 var_v0;
    register M2C_UNK var_s2 __asm__("$18");
    register M2C_UNK var_s1 __asm__("$17");
    var_s2 = arg1;
    var_s1 = (s32)(arg0);

    var_s0 = (u8)(*(&D_8010D069 + (var_s2 * 8)));
    if (var_s2 == 2) {
        if ((u8) D_8011A272 < 2U) {
            if (var_s0 != 0) {
                var_s0 -= 1;
            }
        }
        if (func_80072A28(var_s1, 0x23) != 0) {
            var_s0 += 1;
        }
        var_a1 = 0x35;
        if (D_8010C5F5 == 0) {
            var_v0_2 = 0x35 * 0x10;
loop_9:
            var_a1 = (u32)(*((s8 *)&D_8010C2AA + var_v0_2));
            if (var_a1 >= 0) {
                var_v0_2 = var_a1 * 0x10;
                if ((u8)(*(&D_8010C2A5 + (var_a1 * 0x10))) == 0) {
                    goto loop_9;
                }
            }
        }
        if (func_80072A28(var_s1, var_a1) != 0) {
            var_s0 += 1;
        }
    }
    if ((var_s0 == 1) && (func_800DEF04(var_s1, 0x11) != 0)) {
        var_s0 = (u32)(0);
    }
    if ((var_s0 != 0) && (temp_v1 = *(&D_801176A7 + (var_s1 * 0x578)), (temp_v1 == 4))) {
        if ((var_s2 == temp_v1) || (var_s2 == 0xE) || (var_v0 = var_s0, (var_s2 == 0xB))) {
            var_s0 = 0;
            goto block_23;
        }
    } else {
block_23:
        var_v0 = var_s0;
    }
    return var_v0;
}

