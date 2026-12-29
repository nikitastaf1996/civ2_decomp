#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80047C9C(s32, s32);                        /* extern */
s32 func_80098354(s32, s32);                        /* extern */
extern M2C_UNK D_8010C878;
extern M2C_UNK D_8010C87E;
extern M2C_UNK D_801176A7;
extern s32 D_801584FC;
extern s32 D_80158500;
extern s32 D_80158514;
extern s32 D_801585BC;
extern s32 D_801585C0;
extern s32 D_801585C4;

void func_800158A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    register s32 temp_a0 __asm__("$18");
    register s32 temp_s0 __asm__("$16");
    s32 var_v0;
    u8 temp_v0;
    u8 var_a0;
    register M2C_UNK var_s1 __asm__("$17");
    register M2C_UNK var_s2 __asm__("$18");
    var_s1 = arg0;
    var_s2 = arg1;
    D_801585BC = arg2;
    D_801585C0 = arg3;

    if ((D_801584FC != 0) && (D_80158500 != 0) && (D_80158514 == 0)) {
        temp_s0 = func_80098354(arg2, arg3) & 0xFF;
        temp_a0 = temp_s0 * 0x14;
        if ((*(temp_a0 + &D_8010C878 + var_s2) != -1) && (*(temp_a0 + (&D_8010C878 + 6) + var_s2) != 0) && ((var_v0 = var_s1 * 2, (var_s2 != 0)) || (var_v0 = var_s1 * 2, (func_80047C9C(arg2, arg3) != 0)))) {
            temp_v0 = *(&D_801176A7 + ((((((var_v0 + var_s1) * 4) - var_s1) * 0x10) - var_s1) * 8));
            var_a0 = temp_v0;
            if (temp_v0 == 0) {
                var_a0 = 1;
            }
            if ((s32) var_a0 >= *((temp_s0 * 0x14) + &D_8010C87E + var_s2)) {
                D_801585C4 += 1;
                D_80158514 = 1;
            }
        }
    }
}

