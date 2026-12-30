#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_800929B8(void *arg0, void *arg1, s32 arg2) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_a3 = M2C_FIELD(arg0, s32 *, 0x168);
    if (temp_a3 < 6) {
        temp_v0 = temp_a3 + 1;
        M2C_FIELD(arg0, s32 *, 0x168) = temp_v0;
        temp_v1 = temp_a3 * 28;
        __asm__("addu %0,%1,%2":"=r"(temp_v1):"r"((s32)arg0),"r"(temp_v1));
        M2C_FIELD(temp_v1, s32 *, 0x180) = (s32)arg1;
        M2C_FIELD(temp_v1, s32 *, 0x16C) = arg2;
        temp_v0 = M2C_FIELD(arg1, s16 *, 0x30);
        temp_a0 = M2C_FIELD(arg1, s16 *, 0x2C);
        temp_v0 = (s16)(temp_v0 - temp_a0);
        M2C_FIELD(temp_v1, s32 *, 0x178) = temp_v0;
        temp_v0 = M2C_FIELD(arg1, s16 *, 0x32);
        temp_a0 = M2C_FIELD(arg1, s16 *, 0x2E);
        temp_v0 = (s16)(temp_v0 - temp_a0);
        M2C_FIELD(temp_v1, s32 *, 0x17C) = temp_v0;
        M2C_FIELD(temp_v1, s32 *, 0x184) = 0;
    }
}
