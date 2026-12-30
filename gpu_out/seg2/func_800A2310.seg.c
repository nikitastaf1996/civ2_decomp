#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800A2310(s32 arg0) {
    s32 temp_v0;

    temp_v0 = arg0;
    M2C_FIELD(temp_v0, u8 *, 1) = 0;
    return temp_v0;
}
