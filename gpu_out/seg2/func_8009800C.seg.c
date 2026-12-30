#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80159338;
extern s16 D_8011C310;
void func_8009800C(void) {
    register s32 temp_a0 __asm__("$4");
    s32 temp_v0;
    register s32 temp_v1 __asm__("$3");

    temp_v0 = D_80159338;
    temp_a0 = (s32)&D_8011C310;
    __asm__ volatile("" : "=r"(temp_a0) : "0"(temp_a0));
    temp_v1 = temp_v0 & 0x7FFF;
    *(s16 *)temp_a0 = temp_v1;
    temp_v0 = *(u16 *)temp_a0;
    if (temp_v0 == 0) {
        temp_v0 = temp_v1 + 1;
        *(s16 *)temp_a0 = temp_v0;
    }
}
