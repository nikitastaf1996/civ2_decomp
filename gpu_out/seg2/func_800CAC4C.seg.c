#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u16 D_8011A250;
extern s8 D_8011A331;
extern u8 D_8011A275;
extern s16 D_8011A374;
s32 func_800CAC4C(void) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    if ((D_8011A250 & 0x80) == 0) {
        temp_a0 = (s32)&D_8011A374;
        __asm__ volatile("" : "=r"(temp_a0) : "0"(temp_a0));
        temp_v1 = *(s16 *)temp_a0;
        temp_v0 = -1;
        temp_a1 = 0;
        if (temp_v1 != temp_v0) {
            goto block_1;
        }
        temp_v0 = *(s8 *)(temp_a0 - 0x43);
        temp_v1 = *(u8 *)(temp_a0 - 0xFF);
        temp_v0 &= temp_v1;
        if (temp_v0 == 0) {
            goto block_2;
        }
    block_1:
        __asm__ volatile("addiu %0,$zero,1" : "=r"(temp_a1) : "0"(temp_a1));
    block_2:
        return temp_a1;
    }
    return 0;
}
