#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_8015894C;
extern void func_800C6D94(s32 arg0, s32 arg1);
void func_800C6DCC(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 temp_v0;

    temp_v0 = D_8015894C;
    temp_a1 = arg1 << 2;
    temp_a1 += temp_v0;
    temp_a1 = *(s32 *)temp_a1;
    func_800C6D94(arg0, temp_a1);
}
