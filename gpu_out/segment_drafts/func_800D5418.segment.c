#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80072A28(s8, M2C_UNK);                     /* extern */
s32 func_80089B20(s32, s32);                        /* extern */
s32 func_800DEF04(s8, M2C_UNK);                     /* extern */
M2C_UNK func_800FB340(s16, M2C_UNK);                /* extern */
M2C_UNK func_800FBA24(M2C_UNK *, void *, void *, s16, s32); /* extern */
extern M2C_UNK D_801176A7;
extern M2C_UNK D_80131638;
extern s32 D_80158860;
extern void *D_80158864;

void func_800D5418(void *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    M2C_UNK sp18;
    register s32 var_s0 __asm__("$20");
    register s32 var_s1 __asm__("$18");
    register s32 var_s3 __asm__("$19");
    register s32 var_s4 __asm__("$20");

    var_s0 = saved_reg_s0;
    var_s3 = 0;
    var_s1 = 0;
loop_1:
    if (var_s1 < 4) {
        var_s4 = 0;
        switch (var_s1) {                           /* irregular */
        case 0:
            var_s0 = 0xE;
        default:
block_17:
            if ((func_80089B20(D_80158860, var_s0) != 0) || (var_s4 != 0)) {
                if (var_s3 < 3) {
                    if (var_s3 != 0) {
                        *arg1 -= 2;
                    }
                    var_s3 += 1;
                    *arg1 -= 0x14;
                    func_800FB340((s16) (M2C_FIELD(arg0, s32 *, 0xEE4) * 4), 8);
                    func_800FBA24(&sp18, (var_s0 * 0x94) + &D_80131638, arg0, (s16) *arg1, (s32) (s16) ((arg2 + (arg3 >> 1)) - 6));
                    func_800FB340(1, 1);
                    goto block_23;
                }
            } else {
block_23:
                var_s1 += 1;
                goto loop_1;
            }
            break;
        case 1:
            var_s0 = 0xB;
            if (func_80072A28(M2C_FIELD(D_80158864, s8 *, 8), 0x37) != 0) {
                if (func_800DEF04(M2C_FIELD(D_80158864, s8 *, 8), 0xA) != 0) {
                    var_s4 = 1;
                    var_s0 = 0x31;
                }
                goto block_17;
            }
            goto block_23;
        case 2:
            var_s0 = 4;
            goto block_17;
        case 3:
            var_s0 = 7;
            if (func_80089B20(D_80158860, 1) != 0) {
                var_s0 = 1;
            }
            if (*(&D_801176A7 + (M2C_FIELD(D_80158864, s8 *, 8) * 0x578)) == 6) {
                goto block_17;
            }
            goto block_23;
        }
    }
}

