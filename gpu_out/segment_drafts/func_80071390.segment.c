#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s8 func_80084C34(s32);                              /* extern */
M2C_UNK func_800A83F0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_800A8560();                            /* extern */
s32 func_800A85E4();                                /* extern */
s8 func_800A8690();                                 /* extern */
s16 func_800A86E8();                                /* extern */
extern M2C_UNK D_8010C870;
extern M2C_UNK D_8010C872;
extern M2C_UNK D_8010C873;
extern M2C_UNK D_8010C874;
extern M2C_UNK D_8010C877;
extern M2C_UNK D_8010C878;
extern M2C_UNK D_8010C87A;
extern M2C_UNK D_8010C87C;
extern M2C_UNK D_8010C87E;

void func_80071390(void) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s2 __asm__("$18");
    register s32 var_s0 __asm__("$16");
    s32 var_s0_2;
    s32 var_s1;

    func_800A83F0(0, 0x4F07);
    var_s1 = 0;
    do {
        func_800A8560();
        temp_s0 = var_s1 * 0x14;
        *(&D_8010C870 + temp_s0) = func_800A86E8();
        *(&D_8010C872 + temp_s0) = func_800A8690();
        *(&D_8010C873 + temp_s0) = func_800A8690();
        var_s0 = 0;
loop_2:
        *((var_s1 * 0x14) + &D_8010C874 + var_s0) = func_800A8690();
        var_s0 += 1;
        if (var_s0 < 3) {
            goto loop_2;
        }
        if (var_s1 < 0xB) {
            var_s0_2 = 0;
            temp_s2 = var_s1 * 0x14;
            do {
                *(temp_s2 + &D_8010C878 + var_s0_2) = func_80084C34(func_800A85E4());
                *(temp_s2 + &D_8010C87A + var_s0_2) = func_800A8690();
                *(temp_s2 + &D_8010C87C + var_s0_2) = func_800A8690();
                *(temp_s2 + &D_8010C87E + var_s0_2) = func_800A8690();
                var_s0_2 += 1;
            } while (var_s0_2 < 2);
            *(&D_8010C877 + (var_s1 * 0x14)) = func_80084C34(func_800A85E4());
        }
        var_s1 += 1;
    } while (var_s1 < 0x21);
}

