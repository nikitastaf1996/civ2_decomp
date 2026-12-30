#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s8 D_8010D6BB;
extern u8 D_8010D6BD;
void func_8007CE78(s32 arg0, s32 arg1) {
    s32 temp_a2;
    s32 temp_v0;
    s32 temp_v1;

    if (arg1 < 0) {
        return;
    }
    temp_a2 = arg0 * 26;
    if (arg1 == *(&D_8010D6BB + temp_a2)) {
        return;
    }
    if (arg0 < 0) {
        return;
    }
    temp_v1 = 1;
    temp_v1 <<= arg1;
    temp_v0 = *(&D_8010D6BD + temp_a2);
    temp_v0 |= temp_v1;
    *(&D_8010D6BD + temp_a2) = temp_v0;
}
