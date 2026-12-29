#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s8 D_80117A8C;
extern s8 D_80117A8E;
struct U32P { s32 x; } __attribute__((packed));

void func_800B08CC(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;
    register u8 *temp_v0 __asm__("$2");
    u8 *temp_v1;
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");

    if (arg1 < 0x2F) {
        temp_s1 = arg1 * 6;
        temp_s0 = arg0 * 0x578;
        if (*(s8 *)((temp_s1 + temp_s0) + &D_80117A8C) != -1) {
            func_800B08CC(arg0, arg1 + 1);
            temp_v0 = &D_80117A8E;
            temp_v1 = temp_s1 + temp_v0 + temp_s0;
            __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
            temp_v0 = temp_v0 - 6;
            temp_v0 = (u8 *)((s32)temp_s0 + (s32)temp_v0);
            temp_v0 = (u8 *)((s32)temp_s1 + (s32)temp_v0);
            temp_a0 = ((struct U32P *) temp_v0)->x;
            temp_a1 = *(s16 *) ((u8 *) temp_v0 + 4);
            ((struct U32P *) temp_v1)->x = temp_a0;
            *(s16 *) ((u8 *) temp_v1 + 4) = temp_a1;
        }
    }
}
