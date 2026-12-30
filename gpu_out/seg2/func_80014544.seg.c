#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_80010088;
extern void func_80014514(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_80014544(void *arg0) {
    func_80014514(&D_80010088, M2C_FIELD(arg0, s16 *, 0), M2C_FIELD(arg0, s16 *, 2), M2C_FIELD(arg0, s16 *, 4), M2C_FIELD(arg0, s16 *, 6));
}
