#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_8012D704;
extern s32 D_8012D6E0;
void func_800207B4(void) {
    D_8012D704 |= 0x80000000;
    D_8012D6E0 |= 0x80000000;
}
