#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80158A7C;
extern s32 (*D_80158A80)(s32 arg0, s32 arg1);
extern s32 func_800A23EC(s32 arg0, s32 arg1);
extern s32 func_800A250C(s32 arg0, s32 arg1, s32 arg2);
void func_800A2848(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = arg1;
    if (D_80158A80 == 0) {
        return;
    }
    temp_s0 = func_800A23EC(D_80158A7C, (s16)arg0);
    temp_v0 = func_800A250C(D_80158A7C, temp_s0, (s16)temp_s1);
    D_80158A80(temp_s0, temp_v0);
}
