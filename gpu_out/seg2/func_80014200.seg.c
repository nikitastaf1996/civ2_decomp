#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_80159418;
s32 DrawSync(s32 mode);
s32 LoadImage(s16 *rect, s16 *data);
void func_80014200(s32 arg0, s32 arg1, s32 arg2) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_a0 __asm__("$4");
    struct { s16 x; s16 y; s16 w; s16 h; } rect;

    temp_s1 = arg0;
    temp_s2 = arg1;
    if ((u32)temp_s1 >= 0x141) {
        goto end;
    }
    if ((u32)temp_s2 >= 0xF1) {
        goto end;
    }
    temp_s0 = 1;
    D_80159418 = arg2;
    rect.x = temp_s1;
    rect.y = temp_s2;
    rect.w = temp_s0;
    rect.h = temp_s0;
    DrawSync(0);
    LoadImage(&rect.x, &D_80159418);
    __asm__ volatile("addu %0,$zero,$zero" : "=r"(temp_a0));
    rect.x = temp_s1;
    temp_v0 = temp_s2 + 0xF0;
    rect.y = temp_v0;
    rect.w = temp_s0;
    rect.h = temp_s0;
    DrawSync(temp_a0);
    LoadImage(&rect.x, &D_80159418);
end:
    ;
}
