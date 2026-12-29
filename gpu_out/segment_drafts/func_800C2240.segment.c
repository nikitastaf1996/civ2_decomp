#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800C6B2C(M2C_UNK *, s32 *, s32, s32);  /* extern */
M2C_UNK func_800C6DCC(M2C_UNK *, s32);              /* extern */
M2C_UNK func_80104554(s32, M2C_UNK *, s16 *, M2C_UNK); /* extern */
extern u8 D_8011A274;
extern s32 D_8012110C;
extern M2C_UNK D_80121340;

void func_800C2240(s32 arg0, s32 arg1, s16 arg2, s32 arg4) {
    register s16 sp10 __asm__("$16");
    register s16 sp12 __asm__("$16");
    register s8 sp14 __asm__("$16");
    register s16 sp16 __asm__("$16");
    register s16 var_v0 __asm__("$16");
    register s32 *temp_a1 __asm__("$16");
    s32 *var_a0;
    s8 temp_v1;
    s32 var_a2;
    register s32 var_a3 __asm__("$17");
    register s32 var_s1 __asm__("$17");
    var_v0 = arg2;

    var_s1 = 1;
    var_a3 = -0x270F;
    var_a2 = 1;
    temp_a1 = (arg1 * 4) + arg0;
    var_a0 = (u32)(arg0 + 4);
    do {
        if (((s32) D_8011A274 >> var_a2) & 1) {
            if (arg2 < 0) {
                *var_a0 = -*var_a0;
            }
            temp_v1 = *var_a0;
            if (*temp_a1 < temp_v1) {
                var_s1 += 1;
            }
            if (var_a3 < temp_v1) {
                var_a3 = temp_v1;
            }
        }
        var_a2 += 1;
        var_a0 += 4;
    } while (var_a2 < 8);
    if (arg2 <= 0) {
        var_v0 = ~arg2 + 1;
    }
    func_800C6B2C(&D_80121340, temp_a1, var_a2, var_a3);
    func_800C6DCC(&D_80121340, var_s1 + 0x189);
    sp14 = (s32)(0x138);
    sp10 = (s16) arg4;
    sp12 = var_v0;
    sp16 = (u32)(var_v0 + 0xC);
    func_80104554(D_8012110C, &D_80121340, &sp10, 0x10);
}

