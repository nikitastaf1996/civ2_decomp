#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800B21B8(s32 arg0, s32 arg1) {
    register s32 temp_v1 __asm__("$3");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_a2 __asm__("$6");

    temp_v1 = *(s32 *)((s32)arg0 + 0x180);
    temp_a2 = 0;
    if (temp_v1 == 0) {
        goto end;
    }
loop_start:
    temp_v0 = *(s32 *)((s32)temp_v1 + 0xC);
    if (temp_v0 != arg1) {
        goto next;
    }
    temp_a2 = temp_v1;
next:
    temp_v1 = *(s32 *)((s32)temp_v1 + 0x18);
    if (temp_v1 == 0) {
        goto end;
    }
    if (temp_a2 == 0) {
        goto loop_start;
    }
end:
    return temp_a2;
}
