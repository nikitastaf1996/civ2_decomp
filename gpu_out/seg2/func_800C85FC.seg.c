#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_80121B42;
extern u8 D_80121B48[];
extern u8 D_80121B54[];

s32 func_800C85FC(s32 arg0) {
    register s32 var_v0 __asm__("$2");
    register s32 var_v1 __asm__("$3");
    u8 *temp_v0;
    u8 *temp_v1;
    s32 temp_a0;
    if (arg0 == 0) {
        return D_80121B42;
    }
    if (arg0 != 1) {
        temp_v1 = &D_80121B54[0];
        __asm__ volatile("" : "=r"(temp_v1) : "0"(temp_v1));
        var_v0 = *(s16 *)temp_v1;
        temp_a0 = *(s16 *)(temp_v1 + 6);
        var_v1 = *(s16 *)(temp_v1 + 0xC);
        var_v0 = var_v0 + temp_a0;
    } else {
        temp_v0 = &D_80121B48[0];
        __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
        var_v1 = *(s16 *)temp_v0;
        var_v0 = *(s16 *)(temp_v0 + 6);
    }
    return var_v1 + var_v0;
}
