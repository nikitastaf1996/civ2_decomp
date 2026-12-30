#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_800CC1E8;
void func_8001B488(s32 arg0) {
    s32 temp_v1;

    temp_v1 = 9;
    do {
        if (*(&D_800CC1E8 + temp_v1) != 0) {
            return;
        }
        *(&D_800CC1E8 + temp_v1) = arg0;
        temp_v1 -= 1;
    } while (temp_v1 > 0);
}
