#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80094518(M2C_UNK *, s32);              /* extern */
s32 func_800FD21C(M2C_UNK *, s32 *);                /* extern */
M2C_UNK func_800FDB3C(s32);                         /* extern */

s32 func_80094544(s32 arg0) {
    struct S94544 { s32 sp10; u8 pad[132]; s32 sp98; } frame;
    s32 var_v0;
    s32 temp_v0;

    func_80094518(&frame.sp10, arg0);
    if ((func_800FD21C(&frame.sp10, &frame.sp98) << 0x10) != 0) {
        func_800FDB3C(frame.sp98);
        return frame.sp98;
    }
    return 0;
}

