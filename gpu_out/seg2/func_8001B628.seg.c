#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_8001B628(u8 *arg0, s32 arg1, s32 arg2) {
    register s32 temp_a1 __asm__("$5");
    temp_a1 = arg1;
    if (temp_a1 == 0) {
        goto end;
    }
loop:
    *arg0 = arg2;
    temp_a1 -= 1;
    arg0 += 1;
    if (temp_a1 != 0) {
        goto loop;
    }
end:
    ;
}
