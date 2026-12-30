#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_8012CC0C;
extern s32 D_8012CC30;
void func_8002A9E8(void) {
    D_8012CC0C |= 0x80000000;
    D_8012CC30 |= 0x80000000;
}
