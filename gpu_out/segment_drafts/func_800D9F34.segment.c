#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800D8DB4(M2C_UNK *, s32, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800D8E24(void *, s32, s32);            /* extern */
M2C_UNK func_800D9F10(s32, s32, s32);               /* extern */
M2C_UNK func_800F82A4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800F89D8(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_801299EC;
extern M2C_UNK D_8012BF80;
extern M2C_UNK D_80137508;
extern M2C_UNK D_8015EE88;

void func_800D9F34(void) {
    register s32 var_a0 __asm__("$17");
    register s32 var_s0 __asm__("$16");
    register s32 var_s0_2 __asm__("$17");
    register u8 var_s1 __asm__("$19");
    u16 var_s1_2;
    register s32 var_a0_c1 __asm__("$21");
    register s32 var_s2 __asm__("$17");
    register s32 var_s3 __asm__("$18");

    func_800F89D8(&D_8015EE88, "UNITS.GIF", 0xA, 0xC0);
    var_s3 = (u32)(0);
    var_s2 = (s32)(0);
    var_s1 = 0;
    var_s0 = 0;
    var_a0 = 0 * 8;
    var_a0_c1 = (u32)(var_a0);
    do {
        func_800D8E24(((((var_a0_c1 + var_s0) * 4) + var_s0) * 4) + &D_8012BF80, var_s1, var_s3);
        func_800D9F10(var_s0, var_s1, var_s3);
        var_s2 = (s32)(var_s2 + 1);
        var_s1 += 0x20;
        if (var_s2 >= 9) {
            var_s2 = 0;
            var_s3 += 0x18;
            var_s1 = (u32)(0);
        }
        var_s0 += 1;
        var_a0_c1 = var_s0 * 8;
    } while (var_s0 < 0x37);
    func_800D8DB4(&D_801299EC, 0x120, 0, 8, 0xC);
    func_800F82A4(&D_8015EE88, 0, 0);
    func_800F89D8(&D_8015EE88, "ARROW.TIM", 0xA, 0xC0);
    var_s0_2 = 0;
    var_s1_2 = 0;
    do {
        func_800D8DB4((var_s0_2 * 0x94) + &D_80137508, var_s1_2, 0, 0x10, 0x10);
        var_s0_2 += 1;
        var_s1_2 += 0x10;
    } while (var_s0_2 < 8);
    func_800F82A4(&D_8015EE88, 0, 0);
}

