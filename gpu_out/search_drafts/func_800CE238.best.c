#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800FBA24(M2C_UNK *, s32, s32, s16, s32); /* extern */
M2C_UNK func_80103CC8(M2C_UNK, M2C_UNK *, M2C_UNK, u16 *, s32); /* extern */
extern M2C_UNK D_801591E4;

void func_800CE238(s32 arg0, s32 arg1, s32 arg2) {
    u16 sp18;
    u16 sp1A;
    u16 sp1C;
    u16 sp1E;
    M2C_UNK sp20;
    s16 var_a1;

    sp18 = 0x10;
    sp1A = 0xBA;
    sp1C = 0x2A;
    sp1E = 0xCC;
    if (arg2 == 0) {
        func_800FBA24(&sp20, arg0 + 0x584, arg0 + 0x84, 0x10, 0xBA);
        sp18 += 1;
        sp1A += 1;
        sp1C += 1;
    } else {
        if (arg1 != 0) {
            var_a1 = arg0 + 0x618;
        } else {
            var_a1 = arg0 + 0x6AC;
        }
        func_800FBA24(&sp20, var_a1, arg0 + 0x84, (s16) sp18);
    }
    sp18 += 7;
    sp1C += 7;
    sp1A += 3;
    sp1E += 3;
    func_80103CC8(0, &D_801591E4, 2, &sp18, 0);
}

