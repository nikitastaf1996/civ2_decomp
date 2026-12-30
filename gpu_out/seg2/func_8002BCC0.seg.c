#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8002B674(s32);

s32 func_8002BCC0(u8 *arg0) {
    register s32 var_s0 __asm__("$16");
    register s32 temp_v0 __asm__("$2");
    register s32 var_v1 __asm__("$3");

    var_v1 = arg0[0] << 8;
    temp_v0 = arg0[1] | var_v1;
    var_v1 = temp_v0;
    temp_v0 = ((u32)(temp_v0 + 0x7EC0) & 0xFFFFU) < 0x37FU;
    if (temp_v0 == 0) {
        return 0;
    }
    temp_v0 = func_8002B674(var_v1 & 0xFFFF);
    __asm__ volatile("sll %0,%1,1" : "=r"(var_v1) : "r"(temp_v0));
    __asm__ volatile("addu %0,%1,%2" : "=r"(var_v1) : "r"(var_v1), "r"(temp_v0));
    __asm__ volatile("sll %0,%0,2" : "=r"(var_v1) : "r"(var_v1));
    __asm__ volatile("subu %0,%1,%2" : "=r"(var_v1) : "r"(var_v1), "r"(temp_v0));
    __asm__ volatile("sll %0,%0,1" : "=r"(var_v1) : "r"(var_v1));
    return var_s0 + var_v1;
}
