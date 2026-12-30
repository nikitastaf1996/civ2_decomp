#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_80113ED9;
extern u8 D_80113EDC;
extern u8 D_80113EDD;
void func_80089484(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_a0;
    s32 temp_v1_2;

    if (arg1 < 0) {
        return;
    }
    temp_v1 = arg0;
    temp_a0 = 1;
    temp_a0 <<= arg1;
    temp_v0 = temp_v1 * 0x58;
    temp_v1 = *(&D_80113EDC + temp_v0);
    temp_a0 |= temp_v1;
    *(&D_80113EDC + temp_v0) = temp_a0;
    temp_v1_2 = (s32)&D_80113EDD;
    temp_v1_2 = temp_v0 + temp_v1_2;
    temp_v1_2 += arg1;
    temp_v0 = *(&D_80113ED9 + temp_v0);
    *(u8 *)temp_v1_2 = temp_v0;
}
