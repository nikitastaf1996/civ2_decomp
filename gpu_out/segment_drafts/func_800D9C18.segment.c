#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern M2C_UNK D_8013874C;
extern M2C_UNK D_8013877C;

void func_800D9C18(s32 arg0, s32 arg1, s32 arg2) {
    u16 temp_a0;
    s32 temp_a1;

    temp_a0 = arg0 * 8;
    temp_a1 = arg1 * 2;
    *(temp_a1 + (temp_a0 + &D_8013874C) + arg2) = 0x10;
    *(temp_a1 + (temp_a0 + &D_8013877C) + arg2) = 4;
}

