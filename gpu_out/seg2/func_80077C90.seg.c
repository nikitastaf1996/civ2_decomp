#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_80117A74;
extern M2C_UNK D_80117A76;
extern M2C_UNK D_80117A78;
extern M2C_UNK D_80117A7A;
extern M2C_UNK D_80117A7C;

void func_80077C90(s32 arg0) {
    s32 temp_v0;
    s32 var_a1;
    u8 *temp_ptr;

    temp_v0 = arg0 * 0x578;
    *(&D_80117A74 + temp_v0) = 0;
    *(u16 *)((u8 *) &D_80117A7A + temp_v0) = 0;
    *(u16 *)((u8 *) &D_80117A78 + temp_v0) = 0;
    *(u16 *)((u8 *) &D_80117A76 + temp_v0) = 0;
    var_a1 = 0;
    __asm__("" : "=r"(arg0) : "0"(arg0));
    temp_ptr = (u8 *) &D_80117A7C + arg0 * 0x578;
    do {
        *(u16 *)(temp_ptr + var_a1 * 2) = 0;
        var_a1 += 1;
    } while (var_a1 < 6);
}
