#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_8007B798(s32 arg0);
extern s32 func_8007B6FC(s32 arg0);
s32 func_8007B980(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;

    temp_s2 = arg1;
    temp_s0 = -1;
    temp_s1 = -1;
    temp_v0 = func_8007B798(arg0);
    while (1) {
        if (temp_v0 < 0) {
            break;
        }
        __asm__("addiu %0, %0, 1" : "=r"(temp_s0) : "0"(temp_s0));
        if (temp_s2 == temp_s0) {
            temp_s1 = temp_v0;
        }
        temp_v0 = func_8007B6FC(temp_v0);
        if (temp_s1 >= 0) {
            break;
        }
    }
    return temp_s1;
}
