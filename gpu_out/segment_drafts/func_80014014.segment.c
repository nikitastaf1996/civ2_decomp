#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80013F50(s32, u8 *, M2C_UNK);              /* extern */

void func_80014014(u8 *arg0, u8 *arg1, void *arg2) {
    M2C_UNK var_a2;
    s32 var_a0_2;
    s32 var_v1;
    register s32 var_v1_2 __asm__("$17");
    u8 *var_a0;
    u8 *var_s0;
    u8 *var_s1;
    u8 *var_s1_2;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 var_a1;
    u8 var_v0;
    void *var_s2;

    var_s1 = arg1;
    var_s2 = arg2;
    var_a1 = *var_s1;
    var_s0 = arg0;
    if (var_a1 != 0) {
        var_v1 = var_a1 & 0xFF;
        do {
            if (var_v1 == 0x25) {
                var_s1_2 = var_s1 + 1;
                if (M2C_FIELD(var_s1, u8 *, 1) == 0x6C) {
                    var_s1_2 += 1;
                }
                temp_v0 = *var_s1_2;
                switch (temp_v0) {
                case 0x63:
                    var_s2 += 4;
                    *var_s0 = M2C_FIELD(var_s2, u8 *, -4);
block_16:
                    var_s0 += 1;
block_17:
                    var_s1 = var_s1_2 + 1;
                    break;
                case 0x73:
                    var_s2 += 4;
                    var_a0 = M2C_FIELD(var_s2, u8 **, -4);
                    var_v0 = *var_a0;
                    var_v1_2 = 0xFF;
loop_9:
                    if (var_v0 != 0) {
                        var_v1_2 -= 1;
                        if (var_v1_2 != 0) {
                            temp_v0_2 = *var_a0;
                            var_a0 += 1;
                            *var_s0 = temp_v0_2;
                            var_v0 = *var_a0;
                            var_s0 += 1;
                            goto loop_9;
                        }
                    }
                    goto block_17;
                case 0x64:
                    var_s2 += 4;
                    var_a0_2 = M2C_FIELD(var_s2, s32 *, -4);
                    var_a2 = 0xA;
block_14:
                    var_s1 = var_s1_2 + 1;
                    var_s0 += func_80013F50(var_a0_2, var_s0, var_a2);
                    break;
                case 0x58:
                case 0x78:
                    var_s2 += 4;
                    var_a0_2 = M2C_FIELD(var_s2, s32 *, -4);
                    var_a2 = 0x10;
                    goto block_14;
                default:
                    temp_v0_3 = *var_s1_2;
                    var_s1_2 += 1;
                    *var_s0 = temp_v0_3;
                    goto block_16;
                }
            } else {
                *var_s0 = var_a1;
                var_s1 += 1;
                var_s0 += 1;
            }
            var_a1 = *var_s1;
            var_v1 = var_a1 & 0xFF;
        } while (var_a1 != 0);
    }
    *var_s0 = 0;
}

