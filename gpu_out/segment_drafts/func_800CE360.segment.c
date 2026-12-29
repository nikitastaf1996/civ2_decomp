#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800FBA24(M2C_UNK *, void *, void *, s16, s32); /* extern */
M2C_UNK func_80103CC8(M2C_UNK, M2C_UNK *, M2C_UNK, u16 *, s32); /* extern */
extern s32 D_8011ACB4;
extern M2C_UNK D_801591E8;

void func_800CE360(void *arg0, s32 arg1, s32 arg2) {
    register u16 sp18 __asm__("$19");
    u16 sp1A;
    u16 sp1C;
    u16 sp1E;
    M2C_UNK sp20;
    s32 temp_v1;
    void *var_a1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x8FC);
    if (!(((M2C_FIELD(arg0, s16 *, 0x148) != D_8011ACB4) | (temp_v1 == 3) | (temp_v1 == 0) | (temp_v1 == 2)) & (M2C_FIELD(arg0, s16 *, 0x4EA) != 1))) {
        sp18 = 0x2A;
        sp1A = 0xBA;
        sp1C = 0x4C;
        sp1E = 0xCC;
        if (arg2 == 0) {
            func_800FBA24(&sp20, arg0 + 0x740, arg0 + 0x84, 0x2A, 0xBA);
            sp18 += 1;
            sp1A += 1;
        } else {
            if (arg1 != 0) {
                var_a1 = arg0 + 0x7D4;
            } else {
                var_a1 = arg0 + 0x868;
            }
            func_800FBA24(&sp20, var_a1, arg0 + 0x84, (s16) sp18);
        }
        sp18 += 5;
        sp1C += 5;
        sp1A += 3;
        sp1E += 3;
        func_80103CC8(0, &D_801591E8, 6, &sp18, 0);
    }
}

