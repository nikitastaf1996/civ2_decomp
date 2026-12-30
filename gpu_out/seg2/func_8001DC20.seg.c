#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_8012A0E0;
extern void ClearImage(s16 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void DrawSync(s32 arg0);
void func_8001DC20(void) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    s16 temp_sp[4];

    temp_a2 = 0x45;
    temp_a0 = 0;
    temp_a1 = (s32)0x80000000;
    do {
        temp_v0 = (s16)temp_a0;
        temp_v0 = temp_a2 + temp_v0;
        temp_v1 = temp_v0 * 36;
        temp_v0 = *(s32 *)((u8 *)&D_8012A0E0 + temp_v1);
        temp_v0 |= temp_a1;
        *(s32 *)((u8 *)&D_8012A0E0 + temp_v1) = temp_v0;
        temp_v0 = temp_a0 + 1;
        temp_a0 = temp_v0;
        temp_v0 = (s16)temp_v0;
    } while (temp_v0 < 0x20);
    temp_sp[0] = 0x380;
    temp_sp[1] = 0x100;
    temp_sp[2] = 0xFF;
    temp_sp[3] = 0x7F;
    ClearImage(temp_sp, 0, 0, 0);
    DrawSync(0);
}
