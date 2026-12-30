#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80158864;
s32 func_8001470C(s32 arg0) {
    s32 temp_v0;

    if (arg0 >= 0x10) {
        goto block_1;
    }
    arg0 <<= 1;
    temp_v0 = (M2C_FIELD(D_80158864, s32 *, 0x18) >> arg0) & 3;
    goto block_2;
block_1:
    temp_v0 = 1;
block_2:
    return temp_v0;
}
