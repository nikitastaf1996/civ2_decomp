#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80099828(void *, s32 *, s32 *, s32);   /* extern */
s16 func_800F9D54(void *, s16, s16);                /* extern */

s32 func_8009F2C8(void *arg0, s16 arg1, u32 arg2, u32 arg4) {
    register u8 sp18 __asm__("$21");
    register u32 sp1C __asm__("$23");
    register s16 temp_v0 __asm__("$22");
    u8 temp_v1;
    register s32 var_v0 __asm__("$16");
    register M2C_UNK var_s4 __asm__("$20");
    var_s4 = arg2;

    func_80099828(arg0, &sp18, &sp1C, arg4);
    var_v0 = (u32)(8);
    if (arg1 >= sp18) {
        var_v0 = 8;
        if (var_s4 >= sp1C) {
            if ((arg1 >= (M2C_FIELD(arg0, s16 *, 0x244) + sp18)) || (var_s4 >= (M2C_FIELD(arg0, s16 *, 0x246) + sp1C)) || (temp_v0 = arg1 - M2C_FIELD(arg0, u16 *, 0xD4), temp_v1 = var_s4 - M2C_FIELD(arg0, u16 *, 0xD8), (temp_v0 & 0x8000)) || (temp_v1 & 0x8000) || (temp_v0 >= M2C_FIELD(arg0, s32 *, 0xDC)) || (temp_v1 >= M2C_FIELD(arg0, s32 *, 0xE0))) {
                return 8;
            }
            var_v0 = (s32) (func_800F9D54(arg0 + 0x294, (s16) (arg1 - sp18), (s16) (var_s4 - sp1C)) - 0xA) >> 4;
            /* Duplicate return node #10. Try simplifying control flow for better match */
            return var_v0;
        }
    }
    return var_v0;
}

