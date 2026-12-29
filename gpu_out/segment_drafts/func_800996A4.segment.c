#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s16 func_800CEC5C(s32, s16, s16, s32);              /* extern */

s32 func_800996A4(void *arg0, s32 *arg1, s32 *arg2, s32 arg3, s32 arg4) {
    register s16 temp_a1 __asm__("$17");
    s16 temp_a3;
    register s16 temp_s0 __asm__("$17");
    register s16 temp_v0 __asm__("$17");

    temp_a3 = arg3 - M2C_FIELD(arg0, u16 *, 0xD4);
    temp_v0 = arg4 - M2C_FIELD(arg0, u16 *, 0xD8);
    if ((temp_a3 & 0x8000) || (temp_v0 & 0x8000) || (temp_a3 >= M2C_FIELD(arg0, s32 *, 0xDC)) || (temp_v0 >= M2C_FIELD(arg0, s32 *, 0xE0))) {
        return 1;
    }
    temp_a1 = M2C_FIELD(arg0, s16 *, 0x234);
    temp_s0 = M2C_FIELD(arg0, s16 *, 0x236) + ((((s16) (temp_v0 - M2C_FIELD(arg0, u16 *, 0x25A)) / (s16) M2C_FIELD(arg0, s16 *, 0x246)) * 2) + 1);
    *arg1 = (s32) func_800CEC5C(temp_a1 + ((((s16) (temp_a3 - M2C_FIELD(arg0, u16 *, 0x258)) / (s16) M2C_FIELD(arg0, s16 *, 0x244)) * 2) + 1), temp_a1, temp_a3, temp_a3 << 0x10);
    *arg2 = (s32) temp_s0;
    return 0;
}

