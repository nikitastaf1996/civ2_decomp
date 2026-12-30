#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u16 D_8011A25A[];
extern u16 D_8011A390;
extern s16 D_8011A342[];
extern s8 D_8010D06A[];
extern s32 func_80072A28(s32 arg0, s32 arg1);
s32 func_80075228(s32 arg0, s32 arg1) {
    s32 temp_a1;
    register s32 temp_a2 __asm__("$6");
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v1;

    __asm__("lui %0, %%hi(D_8011A25A)\n\taddiu %0, %0, %%lo(D_8011A25A)" : "=r"(temp_a2));
    temp_v0 = *(u16 *)temp_a2 & 0x80;
    temp_s0 = 0;
    if (temp_v0 != 0) {
        temp_v1 = D_8011A390;
        if ((temp_v1 & 4) != 0) {
            if (*(u8 *)((s32)temp_a2 + 0x17) == 0) {
                if ((temp_v1 & 0x8000) == 0) {
                    goto end;
                }
                if (arg1 != 0x17) {
                    goto end;
                }
            }
        }
    }
    goto mid;
mid:
    temp_v1 = *(s16 *)((s32)&D_8011A342[0] + (arg1 << 1));
    if (temp_v1 == -1) {
        temp_a1 = *(s8 *)((s32)&D_8010D06A[0] + ((arg1 + 0x27) << 3));
        if (func_80072A28(arg0, temp_a1) != 0) {
            temp_s0 = 1;
        }
    }
end:
    return temp_s0;
}
