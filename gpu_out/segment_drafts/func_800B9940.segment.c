#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800CEA98(s32, s16);                        /* extern */
M2C_UNK func_800F693C(void *, void *, M2C_UNK, s16 *, s32); /* extern */
M2C_UNK func_800F6A34(void *);                      /* extern */
M2C_UNK func_800F6A60(void *);                      /* extern */
M2C_UNK func_800F6A8C(void *, M2C_UNK *);           /* extern */
extern void *D_8015894C;
extern M2C_UNK func_800B98D0;

void func_800B9940(void *arg0) {
    register s16 sp18 __asm__("$16");
    register s16 sp1A __asm__("$16");
    register s16 sp1C __asm__("$16");
    register s16 sp1E __asm__("$16");
    register s16 temp_a1 __asm__("$16");
    register s32 temp_a0 __asm__("$16");
    s32 temp_v0;
    void *temp_s0;

    sp18 = 2;
    sp1C = 0x12A;
    sp1A = 0;
    sp1E = 0x18;
    temp_a0 = M2C_FIELD(arg0, s32 *, 0xD8);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xD4);
    temp_a1 = temp_a0 + 0xAE;
    sp1C = temp_v0 + 0x12A;
    sp18 = temp_v0 + 2;
    sp1A = temp_a1;
    sp1E = temp_a0 + 0xC6;
    temp_s0 = arg0 + 0x254;
    func_800F693C(temp_s0, arg0 + 0x2C, 0x64, &sp18, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x51C), temp_a1));
    func_800F6A8C(temp_s0, &func_800B98D0);
    func_800F6A34(temp_s0);
    func_800F6A60(temp_s0);
}

