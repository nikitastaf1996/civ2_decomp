#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_800172C8[];
extern void func_8002B570(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8002B590(s32 arg0) {
    u32 temp_a0;

    temp_a0 = arg0 & 0xFFFF;
    func_8002B570(&D_800172C8[0], (temp_a0 >> 7) & 3, (temp_a0 >> 5) & 3, (temp_a0 << 6) & 0x7C0, ((temp_a0 << 4) & 0x100) + ((temp_a0 >> 2) & 0x200));
}
