#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800AD14C(s32);                         /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B26A0(M2C_UNK *, s32, s32);         /* extern */
s32 func_800B7D48(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_800B80B0(M2C_UNK *, s32, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800B8AB0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B8AC0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_800CEA98(s32);                             /* extern */
extern s32 D_8010D064;
extern s8 D_8010D06A;
extern s32 D_80158D78;

void func_800AD88C(void) {
    s32 temp_sp[168];
    s32 var_s0;
    s32 var_v1;
    s32 temp_v0;
    s32 temp_a1;

    func_800B16B4(temp_sp, 0x2000);
loop_1:
    temp_a1 = D_80158D78;
    temp_v0 = 1;
    __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
    func_800B80B0(temp_sp, temp_a1, 0x66F, 0, 0, 0, 0, 0, temp_v0);
    var_s0 = 1;
    __asm__ volatile("" : "=r"(var_s0) : "0"(var_s0));
    var_v1 = var_s0 * 8;
    do {
        if ((s8)(*((u8 *)&D_8010D06A + var_v1)) >= -1) {
            func_800B26A0(temp_sp, func_800CEA98(*(s32 *)((u8 *)&D_8010D064 + var_v1)), var_s0);
        }
        var_s0 += 1;
        var_v1 = var_s0 * 8;
    } while (var_s0 < 0x23);
    func_800B8AB0(temp_sp, 0, 0x78, 0x3E8);
    func_800B8AC0(temp_sp, 0, 0x78, 0x3E8);
    temp_v0 = func_800B7D48(temp_sp, 0);
    var_s0 = temp_v0;
    if (var_s0 >= 0) {
        func_800AD14C(var_s0);
        goto loop_1;
    }
    func_800B1C28(temp_sp, 2);
}
