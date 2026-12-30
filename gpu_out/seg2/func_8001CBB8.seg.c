#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void SsGetMVol(u16 *);
void SsSetMVol(s16, s16);
s32 func_8001A648(s32);
M2C_UNK func_8001CAFC(s32);
M2C_UNK SetDispMask(s32);

void func_8001CBB8(s32 arg0) {
    u16 temp_sp[2];
    s32 var_s0;
    s32 temp_v0;

    var_s0 = arg0;
    SsGetMVol(temp_sp);
    while (func_8001A648(var_s0 & 0xFF) == 0) {
        if ((u32)temp_sp[0] >= 5U) {
            temp_v0 = temp_sp[1] - 4;
            temp_sp[1] = temp_v0;
            temp_sp[0] = temp_v0;
        } else {
            temp_sp[1] = 0;
            temp_sp[0] = 0;
        }
        SsSetMVol(temp_sp[0], temp_sp[1]);
        func_8001CAFC(1);
    }
    func_8001CAFC(1);
    SetDispMask(0);
}
