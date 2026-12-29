#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_800F8EA0(s32, s16 *, s16);               /* extern */

void func_80085170(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s16 arg5) {
    s16 local[4];

    local[0] = arg1;
    local[1] = arg2;
    local[2] = arg1 + arg3;
    local[3] = arg2 + arg4;
    func_800F8EA0(arg0, local, *(s16 *) ((u8 *) local + 36));
}
