#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s8 D_8010D6CA;
s32 func_8007B798(s32 arg0) {
    s32 temp_v0;
    s32 temp_v1;

    if (arg0 < 0) {
        return arg0;
    }
    temp_v0 = arg0 * 2;
    temp_v1 = temp_v0;
    temp_v0 = temp_v0 + arg0;
    goto loop_1;
loop_2:
    temp_v0 = *(s16 *)(&D_8010D6CA + (((temp_v1 + arg0) << 2) + arg0) * 2);
    if (arg0 == temp_v0) {
        return arg0;
    }
    arg0 = temp_v0;
    temp_v1 = arg0 * 2;
    temp_v0 = temp_v1 + arg0;
loop_1:
    temp_v0 = *(s16 *)(&D_8010D6CA + ((temp_v0 << 2) + arg0) * 2);
    if (temp_v0 >= 0) {
        goto loop_2;
    }
    return arg0;
}
