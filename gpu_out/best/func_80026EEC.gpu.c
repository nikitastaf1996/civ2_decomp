#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8001DBA4(M2C_UNK, s16, s32);           /* extern */
extern M2C_UNK D_8012A0E6;
extern s32 D_8012C888;

void func_80026EEC(s32 arg0) {
    s16 temp_v0;
    u16 var_a1;
    s16 var_a1_2;
    register s16 var_s0 __asm__("$20");
    s16 var_v0_2;
    s16 var_v0_4;
    s16 temp_a0;
    s32 temp_a0_2;
    register s32 temp_a0_3 __asm__("$17");
    s32 temp_a0_4;
    s32 temp_lo;
    register s32 temp_lo_2 __asm__("$16");
    s32 temp_v0_2;
    register s8 temp_v1 __asm__("$21");
    register u32 temp_v1_2 __asm__("$22");
    register s32 var_v0 __asm__("$19");
    u8 var_v0_3;
    u32 var_v1;
    s32 var_v1_2;

    var_s0 = 0;
    var_a1 = 0;
    do {
        temp_lo = var_s0 * var_s0;
        var_v0 = 0 << 0x10;
loop_2:
        temp_a0 = (var_v0 >> 0x10) + 0x10A;
        if ((temp_lo / 256) >= 9) {
            temp_v1 = temp_a0 * 0x24;
            *(&D_8012A0E6 + temp_v1) = *(&D_8012A0E6 + temp_v1) + 8;
            var_v0_2 = var_a1 + 1;
        } else {
            temp_a0_2 = temp_a0 * 0x24;
            var_v1 = temp_lo;
            if (var_v1 < 0) {
                var_v1 += 0xFF;
            }
            *(&D_8012A0E6 + temp_a0_2) = *(&D_8012A0E6 + temp_a0_2) + (var_v1 >> 8);
            var_v0_2 = var_a1 + 1;
        }
        var_a1 = var_v0_2;
        var_v0 = var_a1 << 0x10;
        if (var_v0_2 < 0x10) {
            goto loop_2;
        }
        var_a1_2 = 0;
        temp_lo_2 = var_s0 * var_s0;
        var_v0_3 = 0 << 0x10;
loop_9:
        temp_v0_2 = var_v0_3 >> 0x10;
        temp_a0_3 = temp_v0_2 + 0x11E;
        if ((arg0 & 0xFFFF) != temp_v0_2) {
            if ((temp_lo_2 / 256) >= 9) {
                temp_v1_2 = temp_a0_3 * 0x24;
                *(&D_8012A0E6 + temp_v1_2) = *(&D_8012A0E6 + temp_v1_2) + 8;
                var_v0_4 = var_a1_2 + 1;
            } else {
                temp_a0_4 = temp_a0_3 * 0x24;
                var_v1_2 = temp_lo_2;
                if (var_v1_2 < 0) {
                    var_v1_2 += 0xFF;
                }
                *(&D_8012A0E6 + temp_a0_4) = *(&D_8012A0E6 + temp_a0_4) + (var_v1_2 >> 8);
                goto block_15;
            }
        } else {
block_15:
            var_v0_4 = var_a1_2 + 1;
        }
        var_a1_2 = var_v0_4;
        var_v0_3 = var_a1_2 << 0x10;
        if (var_v0_4 < 0x15) {
            goto loop_9;
        }
        func_8001DBA4(1, var_a1_2, temp_lo_2);
        temp_v0 = var_s0 + 1;
        var_s0 = temp_v0;
        var_a1 = 0;
    } while (temp_v0 < 0x46);
    func_8001DBA4(1, 0);
    D_8012C888 |= 0x80000000;
}

