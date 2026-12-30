#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800B1ED8(void);
s32 func_800B1EE0(void) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = func_800B1ED8();
    temp_v0 = 0xF;
    if (temp_v0 < temp_v1) {
        temp_v1 = temp_v0;
    }
    if (temp_v1 < 0xC) {
        temp_v1 = 0xC;
    }
    return temp_v1;
}
