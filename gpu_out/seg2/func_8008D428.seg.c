#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s8 func_800CEBD4(M2C_UNK, M2C_UNK, M2C_UNK);        /* extern */
extern s32 D_80113ED4;
extern M2C_UNK D_80113F18;

void func_8008D428(s32 arg0, s32 arg1, s16 arg2, M2C_UNK arg3) {
    register s32 temp_s1 __asm__("$17");
    register u8 *temp_s0 __asm__("$16");
    s32 temp_v1;
    s32 temp_v0;

    temp_s1 = arg0 * 0x58;
    temp_s0 = (u8 *)&D_80113F18;
    temp_v0 = arg1 * 2;
    temp_v1 = temp_s1 + (s32)temp_s0;
    *(s16 *)(temp_v0 + temp_v1) = arg2;
    temp_v0 = func_800CEBD4(arg3, -1, 0xF);
    __asm__("addiu %0, %0, -3" : "=r"(temp_s0) : "r"(temp_s0));
    temp_s0 = (u8 *)(temp_s1 + (s32)temp_s0);
    *(temp_s0 + arg1) = temp_v0;
    M2C_FIELD(&D_80113ED4, s32 *, temp_s1) |= 0x20000;
}
