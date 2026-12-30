#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s8 D_8010D6C3;
extern u8 D_8010D6C6;
void func_8007B91C(s32 arg0) {
    s32 temp_v0;
    s32 temp_a1;

    temp_v0 = arg0 * 13;
    temp_a1 = temp_v0 * 2;
    if (*(&D_8010D6C3 + temp_a1) != 3) {
        *(s16 *)(&D_8010D6C6 + temp_a1) = -1;
    }
    *(&D_8010D6C3 + arg0 * 26) = 3;
}
