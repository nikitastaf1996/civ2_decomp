#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_8013883C;
extern u8 D_80138874;
void func_800D9F10(s32 arg0) {
    s32 temp_v0;

    temp_v0 = 4;
    *(&D_8013883C + arg0) = temp_v0;
    *(&D_80138874 + arg0) = 0;
}
