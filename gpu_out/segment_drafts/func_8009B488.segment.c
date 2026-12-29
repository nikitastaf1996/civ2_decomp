#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80099828(void *, s32 *, s32 *, M2C_UNK, s32); /* extern */

void func_8009B488(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 sp20;
    s32 sp24;
    register s32 temp_a0 __asm__("$16");
    register s32 temp_a1 __asm__("$17");
    s32 temp_v0;

    func_80099828(arg0, &sp20, &sp24, arg1, arg2);
    temp_a1 = (arg3 * 2) + 1;
    temp_a0 = sp24 - (M2C_FIELD(arg0, s16 *, 0x24A) * temp_a1);
    sp24 = temp_a0;
    temp_v0 = sp20 - (M2C_FIELD(arg0, s16 *, 0x248) * 2 * arg3);
    sp20 = temp_v0;
    M2C_FIELD(arg4, s16 *, 0) = (s16) temp_v0;
    M2C_FIELD(arg4, s16 *, 2) = (s16) temp_a0;
    M2C_FIELD(arg4, s16 *, 4) = (s16) (temp_v0 + (M2C_FIELD(arg0, s16 *, 0x244) * temp_a1));
    M2C_FIELD(arg4, s16 *, 6) = (s16) (temp_a0 + (M2C_FIELD(arg0, s16 *, 0x24A) * ((arg3 * 4) + 3)));
    if (M2C_FIELD(arg4, s16 *, 0) < 0) {
        M2C_FIELD(arg4, s16 *, 0) = 0;
    }
    if (M2C_FIELD(arg4, s16 *, 4) >= 0x141) {
        M2C_FIELD(arg4, s16 *, 4) = 0x140;
    }
    if (M2C_FIELD(arg4, s16 *, 2) < 0) {
        M2C_FIELD(arg4, s16 *, 2) = 0;
    }
    if (M2C_FIELD(arg4, s16 *, 6) >= 0xF1) {
        M2C_FIELD(arg4, s16 *, 6) = 0xF0;
    }
}

