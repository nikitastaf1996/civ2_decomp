#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80092B5C(void *, s32);
M2C_UNK func_80096640(s32);
M2C_UNK func_8009750C(s32);
M2C_UNK func_800F6354(void *, s32);
M2C_UNK func_800F686C(void *, s32);
M2C_UNK func_80104794(s32);
extern M2C_UNK D_800138BC;

void func_80042ABC(void *arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 var_s0;
    register s32 var_v0 __asm__("$2");
    void *temp_v0;
    void *temp_v1;
    void *var_s0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_800138BC;
    var_s0 = 0;
    __asm__ volatile("" : "=r"(var_s0) : "0"(var_s0));
    var_v0 = var_s0 * 4;
loop_1:
    temp_v1 = (void *)var_v0;
    temp_v1 = (void *)((s32)temp_v1 + (s32)arg0);
    temp_a0 = M2C_FIELD(temp_v1, s32 *, 0x3DC);
    if (temp_a0 != 0) {
        func_80104794(temp_a0);
    }
    var_s0 += 1;
    var_v0 = var_s0 < 2;
    if (var_v0 != 0) {
        var_v0 = var_s0 * 4;
        goto loop_1;
    }
    var_s0_2 = arg0 + 0x3B0;
    func_800F686C(var_s0_2, 2);
    temp_v0 = arg0 + 0x338;
    if ((temp_v0 != NULL) && (temp_v0 != var_s0_2)) {
        do {
            var_s0_2 -= 0x28;
            temp_a0_2 = M2C_FIELD(var_s0_2, s32 *, 0x14);
            if (temp_a0_2 != 0) {
                func_80096640(temp_a0_2);
            }
            func_800F6354(var_s0_2, 2);
        } while ((arg0 + 0x338) != var_s0_2);
    }

    temp_a0_3 = M2C_FIELD(arg0, s32 *, 0x31C);
    if (temp_a0_3 != 0) {
        func_8009750C(temp_a0_3);
    }
    var_s0_2 = arg0 + 0x308;
    __asm__ volatile("" : "=r"(var_s0_2) : "0"(var_s0_2));
    func_800F6354(var_s0_2, 2);
    temp_a0_4 = M2C_FIELD(arg0, s32 *, 0x2EC);
    if (temp_a0_4 != 0) {
        func_8009750C(temp_a0_4);
    }
    var_s0_2 = arg0 + 0x2D8;
    __asm__ volatile("" : "=r"(var_s0_2) : "0"(var_s0_2));
    func_800F6354(var_s0_2, 2);
    temp_a0_5 = M2C_FIELD(arg0, s32 *, 0x2BC);
    if (temp_a0_5 != 0) {
        func_8009750C(temp_a0_5);
    }
    var_s0_2 = arg0 + 0x2A8;
    __asm__ volatile("" : "=r"(var_s0_2) : "0"(var_s0_2));
    func_800F6354(var_s0_2, 2);
    func_80092B5C(arg0, arg1);
}
