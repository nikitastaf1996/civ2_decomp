#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_8004C5E8;
extern s32 func_8002BD38(s32 arg0);
s32 func_8002BD88(s32 arg0) {
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v1;

    temp_s0 = (s32)&D_8004C5E8;
    temp_v1 = func_8002BD38(arg0 & 0xFF);
    if (temp_v1 < 0) {
        return 0;
    }
    temp_v0 = ((temp_v1 * 3) << 2) - temp_v1;
    return temp_v0 + temp_s0;
}
