#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_8010D6C3;
extern u8 D_8010D6C0;
extern u8 D_8010D6C6;
extern u8 D_8010D6C8;
void func_80030560(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    temp_v0 = arg0 * 26;
    *(&D_8010D6C3 + temp_v0) = 0xB;
    *(&D_8010D6C0 + temp_v0) = arg1;
    *(s16 *)(&D_8010D6C6 + temp_v0) = arg2;
    *(s16 *)(&D_8010D6C8 + temp_v0) = arg3;
}
