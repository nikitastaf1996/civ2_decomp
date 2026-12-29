#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800145C8();
extern u8 D_8011A272;
extern u8 D_8011A5DA;
extern s32 D_8015859C;
extern s32 D_801585A0;

s32 func_80014638(void) {
    if ((D_8011A272 == 0) || (func_800145C8() == D_8015859C)) {
        return (s32) D_801585A0;
    }
    return (s32) D_801585A0 - (((u16) D_801585A0 * D_8011A5DA) / 100);
}
