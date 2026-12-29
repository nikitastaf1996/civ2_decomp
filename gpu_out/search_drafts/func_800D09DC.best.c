#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800851B0(M2C_UNK *, void *, s32, s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK D_80122BE0;

void func_800D09DC(void *arg0, void *arg1) {
    s8 temp_a3;
    s32 temp_t0;

    temp_t0 = M2C_FIELD(arg1, s16 *, 0);
    temp_a3 = M2C_FIELD(arg1, s16 *, 2);
    func_800851B0(&D_80122BE0, arg0, (temp_t0 - M2C_FIELD(arg0, s32 *, 0xED4)) - M2C_FIELD(arg0, s32 *, 0xD4), (temp_a3 - M2C_FIELD(arg0, s32 *, 0xED8)) - M2C_FIELD(arg0, s32 *, 0xD8), (s32) temp_t0, (s32) M2C_FIELD(arg1, s16 *, 2), (s32) (s16) (M2C_FIELD(arg1, s16 *, 4) - temp_t0), (s32) (s16) (M2C_FIELD(arg1, s16 *, 6) - temp_a3));
}

