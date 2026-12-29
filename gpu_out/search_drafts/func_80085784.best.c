#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_8011C30C;

void func_80085784(s8 *arg0, s8 arg1) {
    s8 var_v1;
    s8 *var_a0;

    var_a0 = arg0;
    var_v1 = 0;
    if (D_8011C30C > 0) {
        do {
            *var_a0 = arg1;
            var_v1 += 1;
            var_a0 += 6;
        } while (var_v1 < D_8011C30C);
    }
}

