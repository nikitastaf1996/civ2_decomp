#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80103F70(s32, void *, s32, s32);
void func_80104554(s32, s32, void *, s32);

void func_800B3FE4(void *arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK arg4) {
    void *var_s0;
    s16 temp_sp[4];
    s32 temp_a3;

    var_s0 = arg0;
    if (M2C_FIELD(var_s0, s32 *, 0) == 0) {
        return;
    }
    temp_sp[0] = arg2;
    temp_sp[1] = arg3;
    temp_sp[2] = arg2 + 0x140;
    temp_sp[3] = arg3 + 0xC;
    temp_a3 = 0x10;
    if (M2C_FIELD(var_s0, s32 *, 0x224) == 0) {
        M2C_FIELD(var_s0, s32 *, 0x224) = func_80103F70(arg1, temp_sp, 0x10, temp_a3);
        return;
    }
    func_80104554(M2C_FIELD(var_s0, s32 *, 0x224), arg1, temp_sp, temp_a3 & 0xFFFF);
}
