#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 *D_80158F40;
extern s32 func_800B322C(void *arg0, s32 arg1);
void func_800B6054(s32 arg0) {
    s32 temp_v0;

    if (D_80158F40 == 0) {
        return;
    }
    temp_v0 = func_800B322C(D_80158F40, (s16)arg0 * M2C_FIELD(D_80158F40, s32 *, 0x44));
    if (temp_v0 != M2C_FIELD(D_80158F40, s32 *, 0x160)) {
        M2C_FIELD(D_80158F40, s32 *, 0x160) = temp_v0;
    }
}
