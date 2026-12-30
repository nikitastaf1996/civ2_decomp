#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_8011A548[];
extern s32 D_801588D4;
extern s16 D_8011A54C[];
extern s16 D_8011A55C[];
extern s16 D_8011A564[];
extern u8 D_8011A56E[];
extern u8 D_801587B8;
extern s32 func_80091924(s32 arg0);
void func_80077AF0(void) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_v0 __asm__("$2");
    s32 temp_v1;

    __asm__("lui %0, %%hi(D_8011A548)\n\taddiu %0, %0, %%lo(D_8011A548)" : "=r"(temp_v1));
    *(s16 *)temp_v1 = 0x3F;
    *(s16 *)(temp_v1 + 2) = 0;
    if (D_801588D4 >= 0x3E8) {
        *(s16 *)(temp_v1 + 2) = 2;
    }
    __asm__("lui %0, %%hi(D_8011A54C)\n\taddiu %0, %0, %%lo(D_8011A54C)" : "=r"(temp_s0));
    *(s16 *)temp_s0 = 0;
    *(s16 *)(temp_s0 + 2) = 0;
    *(s16 *)(temp_s0 + 4) = 0;
    *(s16 *)(temp_s0 + 6) = 6;
    *(s16 *)(temp_s0 + 8) = 4;
    *(s16 *)(temp_s0 + 0x12) = 0;
    *(s16 *)(temp_s0 + 0x14) = 1;
    *(s32 *)(temp_s0 + 0xC) = 0x3F3258;
    if (func_80091924(0x989680) == 0) {
        temp_v0 = *(s32 *)(temp_s0 + 0xC);
        temp_v1 = 0xFFDFFFFF;
        temp_v0 &= temp_v1;
        *(s32 *)(temp_s0 + 0xC) = temp_v0;
    }
    __asm__("lui %0, %%hi(D_8011A55C)\n\taddiu %0, %0, %%lo(D_8011A55C)" : "=r"(temp_v1));
    *(s16 *)temp_v1 = 0;
    *(s16 *)(temp_v1 + 6) = 2;
    temp_v1 = 0;
    do {
        *(s16 *)((s32)&D_8011A564[0] + temp_v1 * 2) = 0;
        temp_v1 += 1;
    } while (temp_v1 < 5);
    __asm__("lui %0, %%hi(D_8011A56E)\n\taddiu %0, %0, %%lo(D_8011A56E)" : "=r"(temp_v0));
    *(u8 *)temp_v0 = D_801587B8;
    *(s16 *)(temp_v0 + 0x20) = 0;
    *(s16 *)(temp_v0 + 0x22) = 0;
}
