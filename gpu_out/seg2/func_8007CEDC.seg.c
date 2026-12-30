#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_8007B798(s32 arg0);
extern void func_8007CE78(s32 arg0, s32 arg1);
extern s32 func_8007B6FC(s32 arg0);
s32 func_8007CEDC(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = arg1;
    temp_s0 = func_8007B798(arg0);
    if (temp_s0 < 0) {
        return temp_s0;
    }
    do {
        func_8007CE78(temp_s0, temp_s1);
        temp_s0 = func_8007B6FC(temp_s0);
    } while (temp_s0 >= 0);
    return temp_s0;
}
