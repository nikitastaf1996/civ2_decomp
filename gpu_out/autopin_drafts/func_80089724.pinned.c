#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800894F4(M2C_UNK);                         /* extern */
M2C_UNK func_800C6E70(s32, s32);                    /* extern */
M2C_UNK func_800E1E64(s32, M2C_UNK *);              /* extern */
extern M2C_UNK D_80158804;
extern M2C_UNK D_80158808;
extern M2C_UNK D_8015880C;

void func_80089724(s32 arg0, M2C_UNK arg1) {
    register s32 temp_ret __asm__("$16");
    register s32 var_s1 __asm__("$16");
    register M2C_UNK var_s2 __asm__("$18");
    var_s2 = arg0;

    temp_ret = func_800894F4(arg1);
    var_s1 = temp_ret;
    if (var_s1 >= 0x64) {
        func_800C6E70(var_s2, temp_ret / 100);
        func_800E1E64(var_s2, &D_80158804);
        var_s1 = temp_ret % 100;
        if (var_s1 < 0xA) {
            func_800E1E64(var_s2, &D_80158808);
        }
    }
    func_800C6E70(var_s2, var_s1);
    func_800E1E64(var_s2, &D_8015880C);
}

