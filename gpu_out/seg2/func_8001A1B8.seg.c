#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern void func_8001B648(void);
extern void ClearImage(s16 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void DrawSync(s32 arg0);
void func_8001A1B8(void) {
    s16 temp_sp[4];

    func_8001B648();
    temp_sp[0] = 0;
    temp_sp[1] = 0;
    temp_sp[2] = 0x280;
    temp_sp[3] = 0xF0;
    ClearImage(&temp_sp[0], 0, 0, 0);
    DrawSync(0);
}
