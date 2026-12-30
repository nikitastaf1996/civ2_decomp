#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800983DC(s32 arg0, s32 arg1);
extern s32 func_80098494(s32 arg0, s32 arg1);
s32 func_800984B8(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;

    temp_s1 = arg0;
    temp_s2 = arg1;
    temp_s0 = -1;
    if (func_800983DC(temp_s1, temp_s2) != 0) {
        return temp_s0;
    }
    __asm__("addu %0, %1, $zero" : "=r"(temp_s0) : "r"(func_80098494(temp_s1, temp_s2)));
    return temp_s0;
}
