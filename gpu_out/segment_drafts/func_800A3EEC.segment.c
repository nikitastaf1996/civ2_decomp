#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800FBA24(M2C_UNK *, void *, void *, s32, s32); /* extern */
extern s16 D_8011A37E;

s32 func_800A3EEC(void *arg0) {
    register M2C_UNK sp18 __asm__("$22");
    register s32 temp_v0 __asm__("$18");
    s16 var_s0;
    register s16 var_s2 __asm__("$18");
    register s32 temp_s1 __asm__("$17");
    s16 temp_v0_c1;
    register M2C_UNK var_s3 __asm__("$16");
    s32 var_s2_c1;
    var_s3 = (u32)(arg0);

    temp_s1 = (s8)(*(&D_8011A37E + M2C_FIELD(var_s3, u8 *, 0x61D)) - 1);
    if (temp_s1 != 0) {
        var_s0 = (s32)(0x41);
        var_s2 = (u32)(0);
    var_s2_c1 = (u32)(var_s2);
        if (temp_s1 > 0) {
            do {
                func_800FBA24(&sp18, var_s3 + 0x17C, var_s3 + 0x8C, 0x16, (s32) var_s0);
                temp_v0 = (u32)(var_s2_c1 + 1);
    temp_v0_c1 = temp_v0;
                var_s2_c1 = (s32)(temp_v0_c1);
                var_s0 += 0xF;
            } while (temp_v0_c1 < temp_s1);
        }
    }
    return 1;
}

