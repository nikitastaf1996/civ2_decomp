#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80158878;
extern s32 D_8015888C;
extern s16 D_8011A5A6;
extern s16 D_8011A5A8;
extern s16 D_8011A5AA;
extern s16 D_8011A5AC;
void func_800A13C4(void) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_a2 = 0x140;
    temp_v1 = 0xF0;
    temp_a0 = 0;
    temp_v0 = D_80158878;
    temp_a1 = 0;
    if (temp_v0 != 0) {
        temp_v0 = D_8015888C;
        temp_a0 = temp_v0 + 1;
        temp_v1 = 0xEF;
        temp_v1 -= temp_v0;
    }
    D_8011A5A6 = temp_a1;
    D_8011A5A8 = temp_a0;
    D_8011A5AA = temp_a2;
    temp_v0 = temp_a0 + temp_v1;
    D_8011A5AC = temp_v0;
}
