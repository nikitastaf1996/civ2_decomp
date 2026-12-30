#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800E1EA4(s32, M2C_UNK, s32);
M2C_UNK func_800921F4(s32);

typedef struct {
    s32 field_0;
    s16 field_4;
    s16 field_6;
} Struct_218;

M2C_UNK func_80092A2C(void *arg0, M2C_UNK *arg1) {
    register void *var_s0 __asm__("$16");
    Struct_218 temp_sp;
    s32 temp_v0;

    var_s0 = arg0;
    func_800E1EA4((s32)var_s0 + 0xE4, arg1, 0x83);
    M2C_FIELD(var_s0, s8 *, 0x166) = 0;
    func_800921F4((s32)var_s0);
    memcpy(&temp_sp, (s8 *)var_s0 + 0x218, 8);
    temp_v0 = M2C_FIELD(var_s0, u16 *, 0x222);
    M2C_FIELD(&temp_sp, s16 *, 6) = temp_v0;
    return temp_v0;
}
