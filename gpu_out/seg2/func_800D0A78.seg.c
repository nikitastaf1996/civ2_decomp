#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern void func_80084DC4(s32 arg0);
extern void func_800E0064(s32 arg0);
extern void func_800D09DC(void *arg0, void *arg1);
void func_800D0A78(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = arg0;
    func_80084DC4(arg0);
    temp_s1 = arg1;
    func_800E0064(temp_s0);
    func_800D09DC((void *)temp_s0, (void *)temp_s1);
}
