#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800E1EB4(M2C_UNK);                         /* extern */
s32 func_80103F70(M2C_UNK, s16 *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80104554(s32, M2C_UNK, s16 *, s32);    /* extern */

void func_800B2B9C(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s16 sp10;
    s16 sp12;
    s16 sp14;
    s16 sp16;
    s16 temp_a3;
    register s16 var_s1 __asm__("$17");
    s32 temp_s1;
    s32 temp_v0;
    register M2C_UNK var_s3 __asm__("$19");
    register M2C_UNK var_s2 __asm__("$18");
    var_s2 = arg1;
    var_s3 = arg3;

    if (M2C_FIELD(arg0, s16 *, 0x204) == -1) {
        temp_s1 = (s32) M2C_FIELD(arg0, s32 *, 0x34) / 2;
        var_s1 = temp_s1 - (func_800E1EB4(var_s2) * 3);
    } else {
        var_s1 = arg2 + M2C_FIELD(arg0, s32 *, 0xDC);
    }
    temp_a3 = var_s3 - M2C_FIELD(arg0, u16 *, 0x214);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xD0);
    if ((temp_a3 >= temp_v0) & ((M2C_FIELD(arg0, s32 *, 0x38) - 0xC) >= (temp_a3 - temp_v0))) {
        sp10 = var_s1;
        sp12 = temp_a3;
        sp14 = var_s1 + 0x140;
        sp16 = temp_a3 + 0xC;
        if (M2C_FIELD(arg0, s32 *, 0x1D0) == 0) {
            M2C_FIELD(arg0, s32 *, 0x1D0) = func_80103F70(var_s2, &sp10, 0x10, 0x10);
            return;
        }
        func_80104554(M2C_FIELD(arg0, s32 *, 0x1D0), var_s2, &sp10, 0x10 & 0xFFFF);
    }
}

