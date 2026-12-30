#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800B21FC(void *arg0);
extern s32 func_800B2174(void *arg0);
void func_800B23FC(void *arg0) {
    s32 temp_v0;
    void *temp_s0;

    temp_s0 = arg0;
    if (M2C_FIELD(temp_s0, s32 *, 0x1C) == 0) {
        temp_v0 = func_800B21FC(temp_s0);
        if (temp_v0 == 0) {
            return;
        }
        M2C_FIELD(temp_s0, s32 *, 0x16C) = temp_v0;
        return;
    }
    temp_v0 = func_800B2174(temp_s0);
    if (temp_v0 != 0) {
        M2C_FIELD(temp_s0, s32 *, 0x168) = temp_v0;
    }
}
