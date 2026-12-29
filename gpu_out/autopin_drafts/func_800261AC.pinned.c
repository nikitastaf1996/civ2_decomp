#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8004E4E0(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_800DD590(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_800DD688(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_800DD7BC(s32, s32, M2C_UNK);           /* extern */
extern M2C_UNK D_801176B4;
extern u8 D_8011A275;

s32 func_800261AC(s32 arg0, s32 arg1) {
    s32 *temp_s2;
    s32 temp_v1;
    register s32 var_s4 __asm__("$20");
    s32 var_v0;
    register M2C_UNK var_s0 __asm__("$16");
    var_s0 = arg1;

    var_s4 = 0;
    func_800DD590(arg0, var_s0, 0x60);
    if (*((arg0 * 4) + ((var_s0 * 0x578) + &D_801176B4)) & 6) {
        if ((((s32) D_8011A275 >> arg0) & 1) || (((s32) D_8011A275 >> var_s0) & 1)) {
            func_8004E4E0(arg0, var_s0, -1);
        }
    }
    func_800DD590(arg0, var_s0, 0xC);
    temp_s2 = (var_s0 * 4) + ((arg0 * 0x578) + &D_801176B4);
    if (*temp_s2 & 1) {
        func_800DD688(arg0, var_s0, 0x2000);
        func_800DD7BC(arg0, var_s0, 0x64);
        func_800DD7BC(var_s0, arg0, 0x64);
        var_v0 = 0;
        if (!(*((arg0 * 4) + ((var_s0 * 0x578) + &D_801176B4)) & 0x1000)) {
            temp_v1 = *temp_s2;
            var_v0 = 0;
            if (!(temp_v1 & 0x1000)) {
                *temp_s2 = temp_v1 | 0x1000;
                var_s4 = 1;
                goto block_9;
            }
        }
    } else {
block_9:
        var_v0 = var_s4;
    }
    return var_v0;
}

