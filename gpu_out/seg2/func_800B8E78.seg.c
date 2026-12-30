#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80158FD4;
s32 func_800B8E78(s32 arg0) {
    return (1 << arg0) & D_80158FD4;
}
