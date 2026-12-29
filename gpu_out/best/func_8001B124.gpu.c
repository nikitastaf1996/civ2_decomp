#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern M2C_UNK D_800C5598;
extern M2C_UNK D_800C559A;
extern M2C_UNK D_800C559B;
extern M2C_UNK D_800C55DC;

s32 func_8001B124(s32 arg0) {
    u8 temp_v0;
    s32 temp_v1;
    void *temp_t1;
    void *var_a2;
    void *var_a3;

    if (*(&D_800C5598 + (arg0 * 0x22)) == 0xFF) {
        return 0;
    }
    temp_v0 = arg0 * 0x22;
    var_a3 = temp_v0 + &D_800C55DC;
    var_a2 = temp_v0 + (&D_800C55DC - 0x44);
    temp_t1 = var_a2 + 0x20;
    if (((s32) var_a2 | (s32) var_a3) & 3) {
        do {
            M2C_FIELD(var_a3, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0));
            M2C_FIELD(var_a3, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 4));
            M2C_FIELD(var_a3, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 8));
            M2C_FIELD(var_a3, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0xC));
            var_a2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2 != temp_t1);
    } else {
        do {
            M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
            M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
            var_a2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2 != temp_t1);
    }
    M2C_FIELD(var_a3, s8 *, 0) = (s8) M2C_FIELD(var_a2, s8 *, 0);
    M2C_FIELD(var_a3, s8 *, 1) = (s8) M2C_FIELD(var_a2, s8 *, 1);
    temp_v1 = arg0 * 0x22;
    return ((*(&D_800C559A + temp_v1) << 8) | *(&D_800C559B + temp_v1)) ^ 0xFFFF;
}

