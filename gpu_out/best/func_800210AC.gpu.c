#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8001DBA4(M2C_UNK);                     /* extern */
extern M2C_UNK D_8012A0E6;
extern s32 D_8012C6B4;

void func_800210AC(s32 arg0) {
    s16 temp_v0;
    s16 temp_v0_3;
    s16 temp_v0_5;
    s16 var_s0;
    register s16 var_s0_2 __asm__("$22");
    s16 var_s0_3;
    s32 temp_a0;
    s32 temp_lo;
    s32 temp_lo_2;
    s8 temp_lo_3;
    s32 temp_v0_2;
    register u8 temp_v0_4 __asm__("$17");
    s32 temp_v0_6;
    s32 var_v0;
    s16 var_v0_2;
    s32 var_v0_3;
    s16 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;

    D_8012C6B4 |= 0x80000000;
    temp_a0 = arg0 & 0xFFFF;
    if (temp_a0 != 1) {
        if (temp_a0 < 2) {
            var_s0 = 0;
            if (temp_a0 != 0) {
                return;
            }
            var_v0 = 0 << 0x10;
            do {
                temp_v0_2 = var_v0 >> 0x10;
                temp_lo = temp_v0_2 * temp_v0_2;
                var_v1 = temp_lo >> 5;
                if (temp_lo < 0) {
                    var_v1 = (s32) (temp_lo + 0x1F) >> 5;
                }
                M2C_FIELD(&D_8012A0E6, u16 *, 0x25B0) = (u16) (M2C_FIELD(&D_8012A0E6, u16 *, 0x25B0) - var_v1);
                func_8001DBA4(1);
                temp_v0 = var_s0 + 1;
                var_s0 = temp_v0;
                var_v0 = var_s0 << 0x10;
            } while (temp_v0 < 0x20);
            return;
        }
        var_s0_2 = 0;
        if (temp_a0 != 2) {
            return;
        }
        var_v0_2 = 0 << 0x10;
        do {
            temp_v0_4 = var_v0_2 >> 0x10;
            temp_lo_2 = temp_v0_4 * temp_v0_4;
            var_v1_2 = temp_lo_2 >> 5;
            if (temp_lo_2 < 0) {
                var_v1_2 = (s32) (temp_lo_2 + 0x1F) >> 5;
            }
            M2C_FIELD(&D_8012A0E6, u16 *, 0x2568) = (u16) (M2C_FIELD(&D_8012A0E6, u16 *, 0x2568) - var_v1_2);
            func_8001DBA4(1);
            temp_v0_3 = var_s0_2 + 1;
            var_s0_2 = temp_v0_3;
            var_v0_2 = var_s0_2 << 0x10;
        } while (temp_v0_3 < 0x20);
        return;
    }
    var_s0_3 = 0;
    var_v0_3 = 0 << 0x10;
    do {
        temp_v0_6 = var_v0_3 >> 0x10;
        temp_lo_3 = temp_v0_6 * temp_v0_6;
        var_v1_3 = temp_lo_3 >> 5;
        if (temp_lo_3 < 0) {
            var_v1_3 = (s32) (temp_lo_3 + 0x1F) >> 5;
        }
        M2C_FIELD(&D_8012A0E6, u16 *, 0x258C) = (u16) (M2C_FIELD(&D_8012A0E6, u16 *, 0x258C) - var_v1_3);
        func_8001DBA4(1);
        temp_v0_5 = var_s0_3 + 1;
        var_s0_3 = temp_v0_5;
        var_v0_3 = var_s0_3 << 0x10;
    } while (temp_v0_5 < 0x20);
}

