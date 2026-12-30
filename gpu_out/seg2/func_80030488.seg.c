#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8007B6FC(s32, s32);                        /* extern */
s32 func_8007B798();                                /* extern */
extern s8 D_8010D28E;
extern u8 D_8010D6BA;
extern s8 D_8010D6C3;

void func_80030488(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_a0;
    s32 var_v0;
    s32 temp_a1;
    register s32 temp_s2 __asm__("$18");
    u8 temp_v1;
    register s32 temp_v1_2 __asm__("$3");
    register s32 temp_v0_3 __asm__("$2");
    register s32 temp_v0_2 __asm__("$2");
    register s32 var_s0 __asm__("$16");
    register s32 var_s1 __asm__("$17");

    var_s0 = arg1;
    var_s1 = arg2;
    temp_s2 = 3;
    var_a0 = func_8007B798();
    if (var_a0 >= 0) {
        var_v0 = var_a0 * 2;
loop_2:
        temp_a1 = (((var_v0 + var_a0) * 4) + var_a0) * 2;
        __asm__ volatile("" : "=r"(temp_a1) : "0"(temp_a1));
        if (*(&D_8010D6C3 + temp_a1) == temp_s2) {
            temp_v1 = *(&D_8010D6BA + temp_a1);
            temp_v1_2 = temp_v1 * 0x14;
            temp_v0_2 = (var_s0 >> *(&D_8010D28E + temp_v1_2)) & 1;
            __asm__ volatile(".set\tnoreorder\n\tbeqz %1,1f\n\taddiu %0,$zero,-1\n\t.set\treorder" : "=r"(temp_v0_3) : "r"(temp_v0_2));
            *(&D_8010D6C3 + temp_a1) = temp_v0_3;
            if (var_s1 != 0) {
                return;
            }
            __asm__ volatile("1:");
        }
        var_a0 = func_8007B6FC(var_a0, temp_a1);
        var_v0 = var_a0 * 2;
        if (var_a0 >= 0) {
            goto loop_2;
        }
    }
}
