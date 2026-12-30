#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_8012AF5C;
extern s32 D_8012AF80;
void func_80020958(void) {
    D_8012AF5C |= 0x80000000;
    D_8012AF80 |= 0x80000000;
}
