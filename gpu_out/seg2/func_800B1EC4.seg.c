#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800B1EC4(s32 arg0) {
    return (*(u32 *)(arg0 + 0x30) >> 7) & 1;
}
