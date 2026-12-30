#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_8011C30C;

void func_80085784(s8 *arg0, s8 arg1) {
    s32 var_v1;
    s8 *var_a0;
    s16 *temp_a2;
    s16 *temp_v0;
    s32 temp_home;

    __asm__("" : : "m"(temp_home));
    var_a0 = arg0;
    temp_v0 = &D_8011C30C;
    __asm__("" : "=r"(temp_v0) : "0"(temp_v0));
    __asm__("addu %0, %1, $0" : "=r"(temp_a2) : "r"(temp_v0));
    if (*temp_v0 > 0) {
        var_v1 = 0;
        do {
            *var_a0 = arg1;
            var_v1 += 1;
            var_a0 += 6;
        } while (var_v1 < *temp_a2);
    }
}

