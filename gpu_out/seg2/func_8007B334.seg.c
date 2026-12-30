#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u16 D_8011A250;
extern u8 D_8010D6BE;
extern u8 D_8010D6BA;
extern s8 D_8010D28A;
s32 func_8007B334(s32 arg0) {
    s32 temp_a0;
    s32 temp_v0;

    if ((D_8011A250 & 0x10) == 0) {
        *(&D_8010D6BE + arg0 * 26) = 0;
    }
    temp_a0 = *(&D_8010D6BA + arg0 * 26);
    temp_a0 = *(&D_8010D28A + temp_a0 * 20);
    temp_a0 -= *(&D_8010D6BE + arg0 * 26);
    temp_v0 = temp_a0 > 0;
    temp_v0 = -temp_v0;
    return temp_v0 & temp_a0;
}
