#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800F907C();

void func_800B9840(void *arg0) {
    s16 var_sp10[4];
    s16 var_sp18[4];

    var_sp10[0] = 0;
    var_sp10[1] = 0;
    var_sp10[2] = 0x130;
    var_sp10[3] = 0xE0;
    var_sp18[0] = 8;
    var_sp18[1] = 0x10;
    var_sp18[2] = 0x130;
    var_sp18[3] = 0xE0;
    func_800F907C((s8 *)arg0 + 0x228, (s8 *)arg0 + 0x2C, var_sp10, var_sp18);
}
