#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80094298(s32 arg0, s8 *arg1) {
    switch (*(s8 *)arg1) {
    case 'M':
    case 'm':
        return 0;
    case 'S':
    case 's':
        return 1;
    case 'T':
    case 't':
        return 2;
    case 'F':
    case 'f':
        return 3;
    case 'A':
    case 'a':
        return 4;
    default:
        return -1;
    }
}
