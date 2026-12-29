#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800FB59C(s32, s32, M2C_UNK, s32, s32, s32, s32); /* extern */
extern M2C_UNK D_80010F0C;
extern M2C_UNK D_80010F0E;
extern M2C_UNK D_80010F10;
extern M2C_UNK D_80010F12;

void func_80090F24(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a0;
    register s32 temp_s0 __asm__("$16");
    s32 temp_v0;

    if (arg1 >= 0) {
        temp_s0 = (arg1 * 0x94) + 0x1FC;
        temp_s0 = arg0 + temp_s0;
        temp_a0 = (arg2 - 1) * 2;
        temp_v0 = (u16)(*(&D_80010F0C + temp_a0));
        func_800FB59C(temp_s0, arg0 + 0x174, 9, (s32) ((s16) temp_v0 + ((u32) (temp_v0 << 0x10) >> 0x1F)) >> 1, (s16) *(&D_80010F0E + temp_a0) / 2, (s32) (s16) (((s16) *(&D_80010F10 + temp_a0) / 2) - 1), (s16) *(&D_80010F12 + temp_a0) / 2);
        M2C_FIELD(((arg1 * 4) + arg0), s32 *, 0x24AC) = temp_s0;
    }
}

