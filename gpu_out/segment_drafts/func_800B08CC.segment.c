#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern M2C_UNK D_80117A8C;
extern u8 D_80117A8E;

void func_800B08CC(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;
    void *temp_v0;
    void *temp_v1;

    if (arg1 < 0x2F) {
        temp_s1 = arg1 * 6;
        temp_s0 = arg0 * 0x578;
        if (*((s8 *)&D_80117A8C + (temp_s1 + temp_s0)) != -1) {
            func_800B08CC(arg0, arg1 + 1);
            temp_v1 = temp_s1 + &D_80117A8E + temp_s0;
            temp_v0 = temp_s1 + (temp_s0 + (&D_80117A8E - 6));
            M2C_FIELD(temp_v1, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(temp_v0, M2C_UNK *, 0));
            M2C_FIELD(temp_v1, s16 *, 4) = (s16) M2C_FIELD(temp_v0, s16 *, 4);
        }
    }
}

