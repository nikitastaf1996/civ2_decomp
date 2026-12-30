#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_80117A74;
s32 func_80077D5C(s32 arg0) {
    return *(&D_80117A74 + arg0 * 0x578) & 1;
}
