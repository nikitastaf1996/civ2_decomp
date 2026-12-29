#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8001AABC(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_8002B570(M2C_UNK *, s32, s32);         /* extern */
M2C_UNK func_8002B5F0(u8);                          /* extern */
extern M2C_UNK D_800171E8;
extern M2C_UNK D_80056490;
extern void *D_80056514;
extern M2C_UNK D_80127368;
extern M2C_UNK D_80129868;

void func_80027244(s32 arg0) {
    register M2C_UNK sp10 __asm__("$18");
    s8 sp14;
    s32 temp_v0_2;
    s32 var_s1;
    s16 var_s1_2;
    s32 temp_v0;
    u8 *temp_s0;

    sp10 = M2C_UNALIGNED32(M2C_FIELD(&D_80056490, M2C_UNK *, 0));
    sp14 = M2C_FIELD(&D_80056490, s8 *, 4);
    temp_v0 = arg0 & 0xFFFF;
    if (M2C_FIELD(D_80056514, u16 *, 0xC) == 0) {
        if (temp_v0 < 9U) {
            var_s1 = 0;
            goto block_12;
        }
        if ((u32) (arg0 & 0xFFFF) < 0x12U) {
            var_s1 = 1;
            goto block_12;
        }
        var_s1_2 = saved_reg_s1 & 0xFF;
        if ((u32) (arg0 & 0xFFFF) < 0x15U) {
            goto block_6;
        }
    } else if (temp_v0 >= 6U) {
        if ((u32) (arg0 & 0xFFFF) < 0xFU) {
            var_s1 = 3;
            goto block_12;
        }
        var_s1_2 = saved_reg_s1 & 0xFF;
        if ((u32) (arg0 & 0xFFFF) < 0x15U) {
            var_s1 = 4;
            goto block_12;
        }
    } else {
block_6:
        var_s1 = 2;
block_12:
        var_s1_2 = var_s1 & 0xFF;
    }
    func_8002B570(&D_800171E8, var_s1_2, arg0);
    temp_s0 = &sp10 + var_s1_2;
    func_8002B5F0(*temp_s0);
    temp_v0_2 = *temp_s0 * 4;
    func_8001AABC(*(&D_80127368 + temp_v0_2), *(&D_80129868 + temp_v0_2), 0);
}

