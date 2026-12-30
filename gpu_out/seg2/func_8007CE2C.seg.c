#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_8007B798(s32 arg0);
extern void func_8007CE00(s32 arg0);
extern s32 func_8007B6FC(s32 arg0);
s32 func_8007CE2C(s32 arg0) {
    s32 temp_s0;

    temp_s0 = func_8007B798(arg0);
    if (temp_s0 < 0) {
        return temp_s0;
    }
    do {
        func_8007CE00(temp_s0);
        temp_s0 = func_8007B6FC(temp_s0);
    } while (temp_s0 >= 0);
    return temp_s0;
}
