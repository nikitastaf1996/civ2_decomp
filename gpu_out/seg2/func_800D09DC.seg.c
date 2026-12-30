#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800851B0(M2C_UNK *, void *, s32, s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK D_80122BE0;

void func_800D09DC(void *arg0, void *arg1) {
    void *temp_t1;
    register s32 temp_t0 __asm__("$8");
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_t3 __asm__("$11");
    s32 temp_t2;
    s32 temp_v0;

    temp_t1 = arg0;
    temp_a0 = M2C_FIELD(arg1, s16 *, 4);
    temp_t0 = M2C_FIELD(arg1, s16 *, 0);
    temp_a0 = (s16)(temp_a0 - temp_t0);
    temp_v1 = M2C_FIELD(arg1, s16 *, 6);
    temp_a3 = M2C_FIELD(arg1, s16 *, 2);
    temp_v1 = (s16)(temp_v1 - temp_a3);
    temp_a2 = temp_t0 - M2C_FIELD(arg0, s32 *, 0xED4);
    temp_t3 = M2C_FIELD(arg0, s32 *, 0xD4);
    temp_a3 = temp_a3 - M2C_FIELD(arg0, s32 *, 0xED8);
    temp_t2 = M2C_FIELD(arg0, s32 *, 0xD8);
    func_800851B0(&D_80122BE0, temp_t1, temp_a2 - temp_t3, temp_a3 - temp_t2, temp_t0, *(s16 *)((s32)arg1 + 2), temp_a0, temp_v1);
}
