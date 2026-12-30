#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800DD82C(s32 arg0) {
    if (arg0 < 0) {
        return 0;
    }
    if (arg0 < 0xB) {
        return 1;
    }
    if (arg0 < 0x1A) {
        return 2;
    }
    if (arg0 < 0x27) {
        return 3;
    }
    if (arg0 < 0x3E) {
        return 4;
    }
    if (arg0 < 0x4B) {
        return 5;
    }
    if (arg0 < 0x5A) {
        return 6;
    }
    if (arg0 < 0x64) {
        return 7;
    }
    return 8;
}
