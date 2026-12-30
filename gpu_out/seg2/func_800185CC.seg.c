#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 CdControl(s32 arg0, s32 arg1, s32 arg2);
extern s32 VSync(s32 arg0);
extern s32 CdRead2(s32 arg0);
void func_800185CC(s32 arg0) {
    s32 temp_s0;
    u8 temp_sp[8];

    temp_s0 = arg0;
loop_1:
    while (CdControl(2, temp_s0, 0) == 0) {
    }
    temp_sp[0] = 0;
    while (CdControl(0xE, (s32)temp_sp, 0) == 0) {
    }
    VSync(3);
    if (CdRead2(0x160) == 0) {
        goto loop_1;
    }
}
