#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800FB448(void *, s32);
M2C_UNK func_800F8530(void *, s32);
M2C_UNK func_800FA7D4(void *, s32);
extern s8 D_80158A96;
extern M2C_UNK D_800138BC;

void func_800A392C(void *arg0, s32 arg1) {
    void *temp_v0;
    void *var_a0;
    void *var_s0;
    void *var_s2;

    D_80158A96 = 0;
    func_800FB448(arg0 + 0x588, 2);
    var_s0 = arg0 + 0x4F4;
    func_800FB448(var_s0, 2);
    __asm__ volatile("" : "=r"(var_s0) : "0"(var_s0));
    temp_v0 = arg0 + 0x210;
    var_a0 = arg0 + 0x17C;
    if (temp_v0 != 0) {
        if (temp_v0 != var_s0) {
            var_s0 -= 0x94;
            __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
            var_s2 = arg0 + 0x210;
            do {
                func_800FB448(var_s0, 2);
                if (var_s2 == var_s0) {
                    break;
                }
                var_s0 -= 0x94;
            } while (1);
            var_a0 = arg0 + 0x17C;
        }
    }
    func_800FB448(var_a0, 2);
    func_800F8530(arg0 + 0x150, 2);
    var_s0 = arg0 + 0x8C;
    M2C_FIELD(arg0, M2C_UNK **, 0xB4) = &D_800138BC;
    func_800FA7D4(arg0 + 0xB8, 0);
    func_800F8530(var_s0, 2);
    func_800FA7D4(arg0, arg1);
}
