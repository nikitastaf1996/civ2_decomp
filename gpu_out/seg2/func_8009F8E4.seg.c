#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u16 D_8011E990;
s32 func_8009F8E4(void) {
    return (u32)(D_8011E990 - 0x202) < 2U;
}
