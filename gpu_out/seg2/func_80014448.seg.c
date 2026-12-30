#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_801584F4;
s32 func_80014448(s32 arg0, s32 arg1) {
    u8 temp_sp[8];
    s32 temp_v0;

    memcpy(temp_sp, &D_801584F4, 5);
    temp_v0 = temp_sp[arg1];
    return (u32)(arg0 & temp_v0) < 1;
}
