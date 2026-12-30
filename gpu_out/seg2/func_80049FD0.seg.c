#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_801594B4;
extern s32 D_801594B0;
extern s32 D_80158654;
extern s32 func_800DD784(s32 arg0, s32 arg1);
extern void func_800DD7BC(s32 arg0, s32 arg1, s32 arg2);
void func_80049FD0(s32 arg0, s32 arg1, s32 arg2) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_v0 __asm__("$2");

    temp_s0 = arg0;
    temp_s1 = arg1;
    temp_s2 = arg2;
    temp_v0 = func_800DD784(temp_s0, temp_s1);
    func_800DD7BC(temp_s0, temp_s1, temp_v0 + temp_s2);
    if (temp_s0 == D_801594B4) {
        if (temp_s1 == D_801594B0) {
            temp_v0 = temp_s2 + D_80158654;
            D_80158654 = temp_v0;
        }
    }
    func_800DD784(temp_s0, temp_s1);
}
