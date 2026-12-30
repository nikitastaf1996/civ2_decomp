#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80158EE8;
extern s32 D_80158EEC;
void func_800B12A0(s32 arg0, s32 arg1) {
    D_80158EE8 = (s16)arg0;
    D_80158EEC = (s16)arg1;
}
