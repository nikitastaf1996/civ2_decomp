#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s8 func_800CEBD4(M2C_UNK, M2C_UNK, M2C_UNK);        /* extern */
extern M2C_UNK D_80113ED4;
extern M2C_UNK D_80113F18;

void func_8008D428(s32 arg0, s32 arg1, s16 arg2, M2C_UNK arg3) {
    s32 temp_s1;

    temp_s1 = arg0 * 0x58;
    *((arg1 * 2) + (temp_s1 + &D_80113F18)) = arg2;
    *(temp_s1 + (&D_80113F18 - 3) + arg1) = func_800CEBD4(arg3, -1, 0xF);
    (s16)(*(&D_80113ED4 + temp_s1)) = *(&D_80113ED4 + temp_s1) | 0x20000;
}

