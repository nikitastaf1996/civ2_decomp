#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_8001891C(void *arg0) {
    register s32 sp0 __asm__("$22");
    s32 temp_v0;
    register s32 temp_v0_2 __asm__("$16");

    sp0 = 0x800000;
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        do {
            temp_v0 = sp0 - 1;
            sp0 = temp_v0;
            if (temp_v0 == 0) {
                M2C_FIELD(arg0, s32 *, 0x34) = 1;
                temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x28) == 0;
                M2C_FIELD(arg0, s32 *, 0x28) = temp_v0_2;
                M2C_FIELD(arg0, u16 *, 0x2C) = (u16) M2C_FIELD((arg0 + (temp_v0_2 * 8)), u16 *, 0x18);
                M2C_FIELD(arg0, u16 *, 0x2E) = (u16) M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x28) * 8)), u16 *, 0x1A);
            }
        } while (M2C_FIELD(arg0, s32 *, 0x34) == 0);
    }
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
}

