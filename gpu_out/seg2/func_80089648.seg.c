#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8008957C(M2C_UNK);                         /* extern */
M2C_UNK func_800C6E70(s32, s32);                    /* extern */
M2C_UNK func_800E1E64(s32, M2C_UNK *);              /* extern */
extern M2C_UNK D_80158804;
extern M2C_UNK D_80158808;
extern M2C_UNK D_8015880C;

void func_80089648(s32 arg0, M2C_UNK arg1, u32 arg2) {
    register s32 var_s1 __asm__("$17");
    s32 var_v0;
    register M2C_UNK temp_a0 __asm__("$4");
    register M2C_UNK var_s2 __asm__("$18");
    var_s2 = (s32)(arg0);
    __asm__ __volatile__("" ::: "memory");
    var_v0 = arg2;

    temp_a0 = arg1;
    if (var_v0 < 0) {
        var_v0 = (s32)(func_8008957C(temp_a0));
    }
    var_s1 = (u32)(var_v0);
    if (var_s1 >= 0x64) {
        func_800C6E70(var_s2, var_s1 / 100);
        func_800E1E64(var_s2, &D_80158804);
        var_s1 = var_s1 % 100;
        if (var_s1 < 0xA) {
            func_800E1E64(var_s2, &D_80158808);
        }
    }
    func_800C6E70(var_s2, var_s1);
    func_800E1E64(var_s2, &D_8015880C);
}

