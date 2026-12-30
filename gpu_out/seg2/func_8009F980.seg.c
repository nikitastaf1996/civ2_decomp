#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_8011E956[];
extern s16 D_8011E990[];
extern s32 func_8009F8E4(void);
void func_8009F980(void) {
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v1;

    if (func_8009F8E4() != 0) {
        temp_v1 = 0;
        temp_a0 = 0x201;
        do {
            if (temp_v1 != 0) {
                temp_v0 = temp_v1 << 1;
                temp_v0 += temp_v1;
                temp_v0 <<= 2;
                temp_v0 -= temp_v1;
                temp_v0 <<= 6;
                if (*(s16 *)((s32)&D_8011E956[0] + temp_v0) == 0) {
                    goto next;
                }
            }
            temp_v0 = temp_v1 << 1;
            temp_v0 += temp_v1;
            temp_v0 <<= 2;
            temp_v0 -= temp_v1;
            temp_v0 <<= 6;
            *(s16 *)((s32)&D_8011E990[0] + temp_v0) = temp_a0;
        next:
            temp_v1 += 1;
        } while (temp_v1 <= 0);
    }
}
