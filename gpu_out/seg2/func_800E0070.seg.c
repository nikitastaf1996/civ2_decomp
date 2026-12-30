#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80159288;
extern s32 D_8015928C;
extern s32 D_80159290;
extern s32 D_80159294;
void func_800E0070(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_80159288 = arg0;
    D_8015928C = arg1;
    if (arg2 >= 0) {
        D_80159290 = arg2;
    }
    if (arg3 >= 0) {
        D_80159294 = arg3;
    }
}
