#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_800B22F0(s32 arg0) {
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    temp_v1 = *(s32 *)(arg0 + 0x170);
    if (temp_v1 == 0) {
        goto end;
    }
loop:
    temp_v0 = *(u16 *)temp_v1;
    temp_v0 &= 0xFFFE;
    *(u16 *)temp_v1 = temp_v0;
    temp_v1 = *(s32 *)(temp_v1 + 0xC);
    if (temp_v1 != 0) {
        goto loop;
    }
end:
    ;
}
