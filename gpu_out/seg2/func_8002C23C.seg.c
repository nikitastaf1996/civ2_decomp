#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_8001B608(u8 *arg0, s32 arg1);
void func_8002C08C(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3);
void func_8002BFD4(u8 *arg0, u8 *arg1, u8 arg2, u8 arg3);
s32 DrawSync(s32 arg0);
s32 LoadImage(s16 *arg0, s32 arg1);
void func_8002C23C(s32 arg0) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_v0 __asm__("$2");
    u8 buf[0x100];
    u16 rect[4];

    temp_s0 = arg0;
    temp_s2 = 8;
    temp_s1 = *(s32 *)((s32)temp_s0 + 0x10);
    rect[0] = 0x380;
    temp_v0 = *(u8 *)((s32)temp_s0 + 0xC);
    temp_v0 += 0x100;
    rect[1] = temp_v0;
    rect[2] = temp_s2;
    rect[3] = 0x10;
    if (*(u8 *)temp_s1 != 0) {
        do {
            func_8001B608(buf, 0x100);
            if (*(u8 *)((s32)temp_s0 + 6) != 0) {
                func_8002C08C((u8 *)temp_s1, buf, *(u8 *)((s32)temp_s0 + 4), *(u8 *)((s32)temp_s0 + 5));
                temp_s1 += 1;
            } else {
                func_8002BFD4((u8 *)temp_s1, buf, *(u8 *)((s32)temp_s0 + 4), *(u8 *)((s32)temp_s0 + 5));
                temp_s1 += 1;
            }
            LoadImage((s16 *)rect, (s32)buf);
            DrawSync(0);
            temp_v0 = rect[0];
            temp_v0 += temp_s2;
            rect[0] = temp_v0;
        } while (*(u8 *)temp_s1 != 0);
    }
}
