#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern void func_80085D70(s32 arg0, s32 arg1);
void func_80085DC8(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = arg0;
    temp_s1 = arg1;
    func_80085D70(temp_s0, temp_s1);
    temp_s0 += 1;
    func_80085D70(temp_s0, temp_s1 - 1);
    func_80085D70(temp_s0, temp_s1 + 1);
}
