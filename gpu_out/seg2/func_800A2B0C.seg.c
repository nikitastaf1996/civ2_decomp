#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void *func_800A2444();                              /* extern */
M2C_UNK func_800A28E8(void *, M2C_UNK);             /* extern */

void func_800A2B0C(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_s0;
    register u32 temp_v0_2 __asm__("$2");
    s32 temp_a1;
    void *temp_v0;
    register s32 temp_v0_3 __asm__("$2");
    temp_v0 = func_800A2444();
    temp_s0 = arg2 != 0;
    if (temp_v0 != NULL) {
        temp_v0_2 = M2C_FIELD(temp_v0, u32 *, 8);
        temp_a1 = (temp_v0_2 >> 2) & 1;
        if (temp_s0 != 0) {
            temp_v0_2 |= 4;
        } else {
            temp_v0_2 &= ~4;
        }
        M2C_FIELD(temp_v0, u32 *, 8) = temp_v0_2;
        temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x14);
        if ((temp_v0_3 & 0x8000) && !(M2C_FIELD(temp_v0, u32 *, 8) & 2) && (temp_s0 != temp_a1)) {
            func_800A28E8(arg0, arg1);
        }
    }
}
