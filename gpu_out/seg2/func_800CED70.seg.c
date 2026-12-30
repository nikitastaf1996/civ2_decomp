#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800CED14(s32 arg0);
s32 func_800CED70(s32 arg0) {
    return (func_800CED14(arg0) + 1) >> 1;
}
