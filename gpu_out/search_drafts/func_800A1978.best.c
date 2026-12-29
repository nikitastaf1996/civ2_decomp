#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80099124(void *, s32);                 /* extern */
M2C_UNK func_800A1648(void *);                      /* extern */
s16 func_800FCD68(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
extern M2C_UNK D_8011E72C;
extern M2C_UNK D_8011E956;
extern u8 D_80158871;
extern s32 D_80158A64;
extern s32 D_80158A68;
extern s16 D_801592E0;
extern M2C_UNK func_800A12B8;
extern M2C_UNK func_800A1364;

void func_800A1978(void) {
    register s32 temp_s1 __asm__("$19");
    register s32 var_s0 __asm__("$18");
    s32 D_80158A64_c1;
    register s32 var_v0 __asm__("$18");

    var_s0 = (s32)(0);
    var_v0 = 0 * 2;
    do {
        temp_s1 = (((var_v0 + var_s0) * 4) - var_s0) << 6;
        func_80099124(temp_s1 + &D_8011E72C, var_s0);
        if (D_80158871 == 0) {
            *(&D_8011E956 + temp_s1) = var_s0 == 0;
        }
        if ((var_s0 == 0) || (*(&D_8011E956 + (var_s0 * 0x2C0)) != 0)) {
            func_800A1648((var_s0 * 0x2C0) + &D_8011E72C);
        }
        var_s0 += 1;
        var_v0 = var_s0 * 2;
    } while (var_s0 <= 0);
    D_801592E0 = 1;
    D_80158A64 = (s32) func_800FCD68(&func_800A12B8, 0x96, -1);
    D_80158A64_c1 = D_80158A64;
    D_80158A68 = (s32) func_800FCD68(&func_800A1364, 0x1F4, -1);
    D_801592E0 = 0;
}

