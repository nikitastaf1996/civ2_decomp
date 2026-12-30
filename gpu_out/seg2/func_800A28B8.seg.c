#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80158A7C;
extern s32 D_80158A78;
void func_800A28B8(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        D_80158A7C = arg0;
        D_80158A78 = arg1;
    }
}
