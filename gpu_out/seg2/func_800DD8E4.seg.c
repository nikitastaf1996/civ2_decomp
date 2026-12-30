#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800DD89C(s32 arg0, s32 arg1);
s32 func_800DD8E4(s32 arg0, s32 arg1) {
    return !(func_800DD89C(arg0, arg1) < 5);
}
