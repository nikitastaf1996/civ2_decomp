#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u16 D_8011A250;
extern s32 D_801594CC;
extern s32 D_801594D4;
extern s32 D_801594D0;
extern s32 D_801594D8;
s32 func_80085CFC(s32 arg0, s32 arg1) {
    s32 temp_v0;

    if ((D_8011A250 & 0x8000) != 0) {
        if (arg0 < D_801594CC) {
            temp_v0 = 0;
            goto block_1;
        }
        if (D_801594D4 < arg0) {
            temp_v0 = 0;
            goto block_1;
        }
    }
    if (arg1 < D_801594D0) {
        temp_v0 = 0;
        goto block_1;
    }
    if (D_801594D8 < arg1) {
        temp_v0 = 0;
        goto block_1;
    }
    temp_v0 = 1;
    __asm__("" :: "r"(temp_v0));
block_1:
    return temp_v0;
}
