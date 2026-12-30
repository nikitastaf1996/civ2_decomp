#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 CdSync(s32, s32);
s32 CdControl(s32, s32, void *);
s32 CdPosToInt(void *);

s32 func_8001C51C(s32 arg0) {
    u8 temp_sp[8];
    s32 temp_v0;

    if (CdSync(1, 0) != 2) {
        return 1;
    }
    if (CdControl(0x10, 0, temp_sp) == 0) {
        return 1;
    }
    temp_v0 = 1;
    if (CdPosToInt(temp_sp) < arg0) {
        return temp_v0;
    }
    temp_v0 = 0;
    return temp_v0;
}
