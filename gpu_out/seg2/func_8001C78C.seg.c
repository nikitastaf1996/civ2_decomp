#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_800CC2C0;
extern s16 D_80172F18;
extern s32 D_80139D08;
extern s32 D_80139D30;

void func_8001C78C(void) {
    s16 i;
    SsInit();
    SsSetTableSize(&D_800CC2C0, 8, 1);
    SsSetTickMode(5);
    i = 0;
    do {
        ((s16 *)&D_80172F18)[i] = 0xFF;
        ((s32 *)&D_80139D08)[i] = 0;
        ((s32 *)&D_80139D30)[i] = 0;
        i++;
    } while (i < 8);
}
