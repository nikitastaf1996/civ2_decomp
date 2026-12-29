#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80084CEC(void *);                      /* extern */
M2C_UNK func_8009446C(void *);                      /* extern */
M2C_UNK func_800E1E34(void *);                      /* extern */
s32 func_800E1EF4(u8);                              /* extern */

void func_80094998(void *arg0) {
    s32 temp_v0;
    register s32 temp_v1 __asm__("$3");

    if (M2C_FIELD(arg0, s8 *, 0) == 0x30) {
        temp_v0 = func_800E1EF4(M2C_FIELD(arg0, u8 *, 1));
        temp_v1 = temp_v0 & 0xFF;
        if (temp_v1 == 0x58) {
            func_80084CEC(arg0 + 2);
            return;
        }
        if (temp_v1 == 0x42) {
            func_8009446C(arg0 + 2);
            return;
        }
        if ((temp_v0 & 0xFF) == 0x44) {
            func_800E1E34(arg0 + 2);
        } else {
            func_800E1E34(arg0);
        }
        return;
    }
    func_800E1E34(arg0);
}
