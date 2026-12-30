#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_801589C8;
extern s32 D_801589B0;
s32 func_800982F4(s32 arg0, s32 arg1) {
    return ((arg0 >> 1) + arg1 * D_801589C8) * 6 + D_801589B0;
}
