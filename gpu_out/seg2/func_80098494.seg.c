#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800982F4(s32 arg0, s32 arg1);
s32 func_80098494(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_800982F4(arg0, arg1);
    return M2C_FIELD(temp_v0, u8 *, 3);
}
