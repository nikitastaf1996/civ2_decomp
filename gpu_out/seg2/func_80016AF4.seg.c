#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 *D_80158864;

void func_80016AF4(s32 arg0) {
    s32 temp_v1;
    s32 temp_a1;

    if (arg0 >= 0) {
        if (arg0 != 0) {
            temp_v1 = (s32)D_80158864;
            do {
                M2C_FIELD((void *)temp_v1, s32 *, 0x34) += 0x4000000;
                arg0 -= 1;
            } while (arg0 != 0);
        }
    } else {
        temp_a1 = (s32)D_80158864;
        do {
            temp_v1 = M2C_FIELD((void *)temp_a1, s32 *, 0x34);
            if (0x3FFFFFFU < (u32)temp_v1) {
                M2C_FIELD((void *)temp_a1, s32 *, 0x34) = temp_v1 + 0xFC000000;
            }
            arg0 += 1;
        } while (arg0 != 0);
    }
}
