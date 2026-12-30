#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80159190;
void func_800CE4FC(void) {
    register s32 temp_v1 __asm__("$3");
    register s32 temp_v0 __asm__("$2");
    char pad[8];

    temp_v1 = D_80159190;
    temp_v0 = *(s16 *)((s32)temp_v1 + 0x3F0);
    if (temp_v0 == 0) {
        goto set1;
    }
    __asm__ volatile("" : : "m"(pad[0]));
    *(s16 *)((s32)temp_v1 + 0x3F0) = 0;
    goto end;
set1:
    *(s16 *)((s32)temp_v1 + 0x3F0) = 1;
end:
    ;
}
