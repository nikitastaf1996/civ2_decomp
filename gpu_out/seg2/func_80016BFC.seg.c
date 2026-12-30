#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80016BFC(s32 arg0) {
    s32 temp_v1;

    temp_v1 = 4;
    if (arg0 > 0) {
        temp_v1 = 5;
    }
    if (arg0 >= 2) {
        temp_v1 += 1;
    }
    if (arg0 >= 3) {
        temp_v1 += 1;
    }
    if (arg0 >= 5) {
        temp_v1 += 1;
    }
    return temp_v1;
}
