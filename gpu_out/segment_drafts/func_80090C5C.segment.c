#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800FBA24(M2C_UNK *, s32, void *, s16, s32); /* extern */
extern M2C_UNK D_800110FC;
extern M2C_UNK D_800110FE;
extern u16 D_80158828;

void func_80090C5C(void *arg0) {
    M2C_UNK sp18;
    s16 temp_v0;
    register s16 var_s1 __asm__("$17");
    s32 temp_a0;
    register s32 temp_v1 __asm__("$17");
    s32 var_v0;
    void *temp_a1;

    var_s1 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x2F0C) > 0) {
        var_v0 = 0 << 0x10;
        do {
            temp_a0 = var_v0 >> 0xE;
            temp_a1 = temp_a0 + arg0;
            if (M2C_FIELD(temp_a1, s32 *, 0x24AC) != 0) {
                temp_v1 = temp_a0 + (M2C_FIELD(arg0, s32 *, 0x2F08) * 0xF0);
                func_800FBA24(&sp18, M2C_FIELD(temp_a1, s32 *, 0x24AC), arg0 + 0x148, (s16) (((s16) *(&D_800110FC + temp_v1) / 2) - D_80158828), (s16) *(&D_800110FE + temp_v1) / 2);
            }
            temp_v0 = var_s1 + 1;
            var_s1 = temp_v0;
            var_v0 = var_s1 << 0x10;
        } while (temp_v0 < M2C_FIELD(arg0, s32 *, 0x2F0C));
    }
}

