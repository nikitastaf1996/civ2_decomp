#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800FBA24(M2C_UNK *, void *, void *, s32, s32); /* extern */
extern M2C_UNK D_8011A37E;

s32 func_800A3EEC(void *arg0) {
    M2C_UNK sp18;
    s16 temp_v0;
    register s16 var_s0 __asm__("$19");
    register s16 var_s2 __asm__("$18");
    s32 temp_s1;
    register M2C_UNK var_s3 __asm__("$19");
    var_s3 = arg0;

    temp_s1 = *(&D_8011A37E + M2C_FIELD(var_s3, u8 *, 0x61D)) - 1;
    if (temp_s1 != 0) {
        var_s0 = 0x41;
        var_s2 = 0;
        if (temp_s1 > 0) {
            do {
                func_800FBA24(&sp18, var_s3 + 0x17C, var_s3 + 0x8C, 0x16, (s32) var_s0);
                temp_v0 = var_s2 + 1;
                var_s2 = temp_v0;
                var_s0 += 0xF;
            } while (temp_v0 < temp_s1);
        }
    }
    return 1;
}

