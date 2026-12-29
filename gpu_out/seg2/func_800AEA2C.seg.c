#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80104A38();                            /* extern */
extern s32 D_801584EC;
extern s16 D_801592E4;

void func_800AEA2C(void) {
    s32 var_s0;
    s32 var_s1;

    var_s0 = 0x80;
    var_s1 = 2;
loop_1:
    if (var_s0 < 0x20) goto Lend;
    D_801584EC = var_s1;
    D_801592E4 = var_s0;
    var_s0 -= 4;
    func_80104A38();
    goto loop_1;
Lend: ;
}
