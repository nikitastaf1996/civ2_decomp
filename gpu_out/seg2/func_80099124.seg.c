#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern M2C_UNK D_8011C308;
extern u8 D_80158871;

void func_80099124(void *arg0, s32 arg1) {
    register u16 *temp_v1 __asm__("$3");
    u16 temp_v1_2;

    M2C_FIELD(arg0, s16 *, 0x228) = arg1;
    M2C_FIELD(arg0, s16 *, 0x22C) = (s16) (arg1 == 0);
    M2C_FIELD(arg0, s16 *, 0x264) = -1;
    if (D_80158871 == 0) {
        M2C_FIELD(arg0, s16 *, 0x232) = 0;
        temp_v1 = (u16 *)&D_8011C308;
        __asm__ volatile("" : "=r"(temp_v1) : "0"(temp_v1));
        M2C_FIELD(arg0, u16 *, 0x22E) = (u16) (((s32) (M2C_FIELD(temp_v1, u16 *, 0) << 0x10)) >> 0x11);
        M2C_FIELD(arg0, u16 *, 0x230) = (u16) (((s32) (M2C_FIELD(temp_v1, u16 *, 2) << 0x10)) >> 0x11);
        temp_v1_2 = M2C_FIELD(arg0, u16 *, 0x22E);
        if (temp_v1_2 & 1) {
            M2C_FIELD(arg0, u16 *, 0x22E) = (u16) (temp_v1_2 - 1);
        }
        if (M2C_FIELD(arg0, u16 *, 0x230) & 1) {
            M2C_FIELD(arg0, u16 *, 0x22E) = (u16) (M2C_FIELD(arg0, u16 *, 0x22E) + 1);
        }
    }
    M2C_FIELD(arg0, s16 *, 0x266) = -0x3E7;
}
