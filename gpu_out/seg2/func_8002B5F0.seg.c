#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80127368[];
extern s32 D_8001696C[];
extern s32 D_80129868[];
extern u8 D_800172E0[];
extern void func_8002B570(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8002B5F0(s32 arg0) {
    func_8002B570(&D_800172E0[0], arg0, D_8001696C[arg0], D_80129868[arg0], D_80127368[arg0]);
}
