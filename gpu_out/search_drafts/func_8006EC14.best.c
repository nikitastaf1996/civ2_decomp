#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800F59F0(s32);                             /* extern */
M2C_UNK func_800F5A24(s32);                         /* extern */
M2C_UNK func_800FBA24(M2C_UNK *, s32, M2C_UNK, s16, s32); /* extern */
extern s32 D_8015873C;
extern s32 D_80159338;

void func_8006EC14(M2C_UNK arg1, s32 arg2, s32 arg4, s32 arg5) {
    M2C_UNK sp18;
    void *temp_v1;

    temp_v1 = (arg2 * 0x74) + (func_800F59F0(D_8015873C) + 0x200);
    func_800FBA24(&sp18, M2C_FIELD(((((u32) (D_80159338 / 5) % (u32) M2C_FIELD(temp_v1, s16 *, 0x66)) * 4) + temp_v1), s32 *, 0x68), arg1, (s16) (arg4 + 0x11C), (s32) (s16) (arg5 + 0xC));
    func_800F5A24(D_8015873C);
}

