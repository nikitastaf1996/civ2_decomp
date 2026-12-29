#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80094934(u8 *, M2C_UNK);               /* extern */
extern u8 D_8011F9F8;
extern s8 *D_80158D40;

u8 *func_800A85E4(void) {
    s8 *temp_v1;
    register s16 var_v0 __asm__("$19");
    u8 *var_a0;

    var_a0 = &D_8011F9F8;
    temp_v1 = D_80158D40;
    if (*D_80158D40 != 0) {
        var_v0 = *temp_v1;
loop_2:
        if (var_v0 != 0x2C) {
            D_80158D40 = temp_v1 + 1;
            *var_a0 = (u8) *temp_v1;
            var_v0 = *D_80158D40;
            var_a0 += 1;
            if (var_v0 != 0) {
                goto loop_2;
            }
        }
        if (*D_80158D40 != 0) {
            D_80158D40 += 1;
        }
    }
    *var_a0 = 0;
    func_80094934(&D_8011F9F8, 0x2C);
    return &D_8011F9F8;
}

