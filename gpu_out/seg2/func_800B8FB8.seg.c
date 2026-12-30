#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800B005C(M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */
extern s32 D_801588A4;

void func_800B8FB8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    func_800B005C(arg1, arg2, 0, arg4 + 2, arg5, D_801588A4 != 0 ? 8 : 0);
}
