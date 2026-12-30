#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800CEBD4(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 < arg1) {
        arg0 = arg1;
    }
    if (arg2 < arg0) {
        arg0 = arg2;
    }
    return arg0;
}
