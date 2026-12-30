#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern void __builtin_delete(void *arg);
void func_800CAF0C(void *arg0, s32 arg1) {
    arg1 &= 1;
    if (arg1 != 0) {
        __builtin_delete(arg0);
    }
}
