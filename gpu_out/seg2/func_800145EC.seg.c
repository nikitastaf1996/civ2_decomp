#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 *D_80158864;
extern s32 D_8015859C;
extern s32 D_801585A0;
extern s32 func_800145C8(s32 arg0);
void func_800145EC(void) {
    D_8015859C = func_800145C8(M2C_FIELD(D_80158864, s8 *, 0x3D));
    D_801585A0 = M2C_FIELD(D_80158864, s16 *, 0x1E);
}
