#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_800CEC14(s16 *arg0, u16 *arg1) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = *arg0;
    temp_v0 = *arg1;
    *arg0 = temp_v0;
    *arg1 = temp_v1;
}
