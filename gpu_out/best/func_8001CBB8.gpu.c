#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK SetDispMask(M2C_UNK);                       /* extern */
M2C_UNK SsGetMVol(u16 *);                           /* extern */
M2C_UNK SsSetMVol(s16, s16);                        /* extern */
s32 func_8001A648(s32);                             /* extern */
M2C_UNK func_8001CAFC(M2C_UNK);                     /* extern */

void func_8001CBB8(s32 arg0) {
    u16 sp10;
    register s16 sp12 __asm__("$24");
    u16 temp_v0;

    SsGetMVol(&sp10);
loop_1:
    if (func_8001A648(arg0 & 0xFF) == 0) {
        if (sp10 >= 5U) {
            temp_v0 = sp12 - 4;
            sp12 = temp_v0;
            sp10 = temp_v0;
        } else {
            sp12 = 0;
            sp10 = 0;
        }
        SsSetMVol((s16) sp10, (s16) sp12);
        func_8001CAFC(1);
        goto loop_1;
    }
    func_8001CAFC(1);
    SetDispMask(0);
}

