#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u16 D_80117BA8;
extern M2C_UNK D_80117BAE;

void func_800B097C(s32 arg0, s32 arg1) {
    s32 temp_t1;
    s32 temp_v0;
    s32 var_t0;
    u16 var_v0;
    void *temp_v0_2;
    void *temp_v1;

    var_t0 = 0xE;
    if (arg1 <= 0xE) {
        temp_t1 = arg0 * 0x578;
        var_v0 = 0xE * 2;
        do {
            temp_v0 = (var_v0 + var_t0) * 2;
            temp_v1 = temp_v0 + &D_80117BAE + temp_t1;
            temp_v0_2 = temp_v0 + (temp_t1 + &D_80117BA8);
            M2C_FIELD(temp_v1, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(temp_v0_2, M2C_UNK *, 0));
            M2C_FIELD(temp_v1, s16 *, 4) = (s16) M2C_FIELD(temp_v0_2, s16 *, 4);
            var_t0 -= 1;
            var_v0 = var_t0 * 2;
        } while (var_t0 >= arg1);
    }
}

