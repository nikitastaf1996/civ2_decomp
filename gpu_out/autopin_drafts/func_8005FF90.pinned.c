#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80072A28(s32, M2C_UNK);                    /* extern */
s32 func_800DEF04(s32, M2C_UNK);                    /* extern */
extern u8 D_8010C495;

s32 func_8005FF90(s32 arg0, s32 arg1) {
    s32 temp_s3;
    s32 var_s2;
    register s32 var_v0 __asm__("$18");
    register M2C_UNK var_s0 __asm__("$16");
    var_s0 = arg1;

    var_s2 = 1;
    temp_s3 = func_800DEF04(arg0, 0x13);
    switch (var_s0) {
    case 2:
        if (func_80072A28(arg0, 0x36) == 0) {
            var_v0 = 1;
            if (temp_s3 == 0) {
                var_s2 = 0;
                goto block_19;
            }
        } else {
        default:
block_19:
            var_v0 = var_s2;
        }
        break;
    case 5:
        if (func_80072A28(arg0, 0x47) == 0) {
            var_v0 = 1;
            if (temp_s3 == 0) {
                var_s2 = 0;
                goto block_19;
            }
        } else {
            goto block_19;
        }
        break;
    case 3:
        if (func_80072A28(arg0, 0xF) == 0) {
            var_v0 = 1;
            if (temp_s3 == 0) {
                var_s2 = 0;
                goto block_19;
            }
        } else {
            goto block_19;
        }
        break;
    case 6:
        if (func_80072A28(arg0, 0x15) == 0) {
            var_v0 = 1;
            if (temp_s3 == 0) {
                var_s2 = 0;
                goto block_19;
            }
        } else {
            goto block_19;
        }
        break;
    case 4:
        if ((func_80072A28(arg0, 0x1F) == 0) && (temp_s3 == 0)) {
            var_s2 = 0;
        }
        var_v0 = var_s2;
        if (D_8010C495 == 0) {
            var_s2 = 0;
            goto block_19;
        }
        break;
    }
    return var_v0;
}

