#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern M2C_UNK D_8004C41C;

void *func_800184C0(s32 arg0) {
    u32 temp_v0;
    s8 temp_v1;
    s32 var_a1;
    s32 var_v0;

    var_a1 = 0;
    var_v0 = 0 << 0x10;
loop_1:
    temp_v1 = var_v0 >> 0xB;
    temp_v0 = var_a1 + 1;
    if (*(&D_8004C41C + temp_v1) == arg0) {
        return temp_v1 + &D_8004C41C;
    }
    var_a1 = temp_v0;
    var_v0 = var_a1 << 0x10;
    if ((temp_v0 << 0x10) > 0) {
        return NULL;
    }
    goto loop_1;
}

