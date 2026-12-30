#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern void func_80097474(s32 arg0, s32 arg1);
void func_800B245C(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = (arg1 * 3) << 4;
    temp_v0 += M2C_FIELD(arg0, s32 *, 0x1B4);
    func_80097474(M2C_FIELD(temp_v0, s32 *, 0x14), arg2);
}
