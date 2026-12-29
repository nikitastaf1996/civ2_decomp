#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800C68A8(s32, s32, s32, s32 *, s32 *);     /* extern */
M2C_UNK func_800FBA24(M2C_UNK *, M2C_UNK, s32, s16, s32); /* extern */

void func_800C6994(s32 arg0, M2C_UNK arg1, s16 arg2, s16 arg3, u8 arg4, u8 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 sp18;
    register M2C_UNK sp20 __asm__("$18");
    s8 var_s2;
    s32 temp_s4;
    s16 var_s0;
    register s32 var_s1 __asm__("$18");
    register u16 var_s3 __asm__("$16");
    s32 var_v1;
    register M2C_UNK var_s5 __asm__("$21");
    register M2C_UNK var_s6 __asm__("$22");
    var_s2 = arg2;
    var_s6 = arg1;
    var_s5 = arg3;

    var_s3 = arg4;
    var_s0 = (s32)(0);
    temp_s4 = (u16)(func_800C68A8(arg5, arg6, arg7, &arg5, &sp18));
    if ((arg5 != 0) && (arg5 != arg5) && (var_s3 != arg5)) {
        var_s3 = (s32) (var_s3 * arg5) / arg5;
    }
    var_s1 = 0;
loop_5:
    var_v1 = var_s3;
    if (arg5 < var_s3) {
        var_v1 = arg5;
    }
    if (var_s1 < var_v1) {
        func_800FBA24(&sp20, var_s6, arg0, var_s2, (s32) var_s5);
        var_s2 = var_s2 + temp_s4;
        if ((arg8 != 0) && (arg5 >= 2)) {
            var_s0 += sp18;
            if (var_s0 >= (arg5 - 1)) {
                do {
                    var_s0 = (var_s0 + 1) - arg5;
                    var_s2 = var_s2 + 1;
                } while (var_s0 >= (arg5 - 1));
            }
        }
        var_s1 += 1;
        goto loop_5;
    }
}

