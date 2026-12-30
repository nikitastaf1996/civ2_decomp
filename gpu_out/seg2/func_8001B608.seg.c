#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_8001B608(u8 *arg0, s32 arg1) {
    while (arg1 != 0) {
        *arg0 = 0;
        arg1 -= 1;
        arg0 += 1;
    }
}
