#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_800CEF1C(s32 arg0, s32 *arg1, s32 *arg2) {
    *arg1 = arg0 >> 3;
    *arg2 = 1 << (arg0 & 7);
}
