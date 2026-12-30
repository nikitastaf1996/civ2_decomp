#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_80158872;
extern u8 D_80158870;
extern u8 D_80158875;
extern void func_8002FAF8(s32 arg0);
void func_800A1364(void) {
    if ((D_80158872 != 0) && (D_80158870 != 0)) {
        D_80158875 = (u32)D_80158875 < 1;
        func_8002FAF8(1);
    }
}
