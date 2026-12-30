#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_80016B18;
extern u8 D_80016B1C;
extern void SsVoKeyOff(s32 arg0, s32 arg1);
void func_8001B7F0(s32 arg0) {
    s32 temp_v0;

    temp_v0 = arg0 * 12;
    SsVoKeyOff(*(s32 *)(&D_80016B18 + temp_v0), *(s32 *)(&D_80016B1C + temp_v0));
}
