#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern M2C_UNK D_8010C2AA;
extern M2C_UNK D_8010C2AB;

s32 func_80072AD8(s32 arg0, s32 arg1) {
    s32 temp_s1;
    register s32 var_v0 __asm__("$18");
    register M2C_UNK var_s0 __asm__("$16");
    var_s0 = arg1;

    if (arg0 < 0) {
        return 0;
    }
    if (arg0 == var_s0) {
        return 1;
    }
    temp_s1 = arg0 * 0x10;
    if ((func_80072AD8(*(&D_8010C2AA + temp_s1), var_s0) != 0) || (var_v0 = 0, (func_80072AD8((s8)(*(&D_8010C2AB + temp_s1)), var_s0) != 0))) {
        var_v0 = 1;
    }
    return var_v0;
}

