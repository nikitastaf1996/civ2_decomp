#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_8010D6BA;
extern s8 D_8010D28E;
extern u8 D_8010D6B8;
s32 func_800300F8(s32 arg0) {
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v1;

    temp_v0 = arg0 * 13;
    temp_a0 = temp_v0 * 2;
    temp_v1 = *(&D_8010D6BA + temp_a0);
    temp_v0 = temp_v1 * 20;
    temp_v1 = *(&D_8010D28E + temp_v0);
    if (temp_v1 == 5) {
        temp_v0 = *(u16 *)(&D_8010D6B8 + temp_a0);
        if ((temp_v0 & 0x200) != 0) {
            temp_v1 = 0x15;
        }
    }
    return temp_v1;
}
