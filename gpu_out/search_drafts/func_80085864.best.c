#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_8011C30C;

void func_80085864(u8 *arg0, u8 *arg1) {
    s32 var_v1;
    u8 *var_a0;
    u8 *var_a1;
    s16 *temp_a2;
    s16 *temp_v0;
    u8 dummy[8];
    var_a0 = arg0;
    var_a1 = arg1;
    temp_v0 = &D_8011C30C;
    __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
    temp_a2 = temp_v0;
    var_v1 = 0;
    if (*temp_v0 > 0) {
        do {
            *var_a0 = *var_a1;
            var_a1 += 6;
            var_v1 += 1;
            var_a0 += 6;
        } while (var_v1 < *temp_a2);
    }
}
