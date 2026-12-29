#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800D8DB4(void *, s32, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800D8E24(M2C_UNK *, s32, s32);         /* extern */
M2C_UNK func_800D9C18(s32, s32, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_800D9C5C(s32, s32, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_800F82A4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800F89D8(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_80117650;
extern M2C_UNK D_80117652;
extern M2C_UNK D_80117654;
extern M2C_UNK D_80128E5C;
extern M2C_UNK D_80128EF0;
extern M2C_UNK D_80129A80;
extern M2C_UNK D_8012B640;
extern M2C_UNK D_8012B6D4;
extern M2C_UNK D_8012DF4C;
extern M2C_UNK D_8012E074;
extern M2C_UNK D_8015EE88;

void func_800D9C98(void) {
    M2C_UNK *temp_s0;
    s32 var_s2;
    register s32 temp_s0_2 __asm__("$24");
    register u32 temp_s1 __asm__("$16");
    register s32 temp_s1_2 __asm__("$18");
    s32 temp_s2;
    register s16 var_s3 __asm__("$20");
    register s32 var_s4 __asm__("$22");
    register s32 var_s5 __asm__("$21");
    register s32 var_s6 __asm__("$23");

    func_800F89D8(&D_8015EE88, "CITIES.GIF", 0xA, 0xC0);
    var_s5 = 0x10;
    var_s4 = 0;
    do {
        var_s3 = 0;
loop_2:
        temp_s0 = (var_s4 * 0x4A0) + ((var_s3 * 0x128) + &D_80129A80);
        temp_s1 = var_s3 * 0x20;
        func_800D8E24(temp_s0, temp_s1, var_s5);
        func_800D9C18(var_s4, var_s3, 0, temp_s1, var_s5);
        func_800D9C5C(var_s4, var_s3, 0, temp_s1, var_s5);
        temp_s2 = (var_s3 << 5) + 0xA0;
        func_800D8E24(temp_s0 + 0x94, temp_s2, var_s5);
        func_800D9C18(var_s4, var_s3, 1, temp_s2, var_s5);
        func_800D9C5C(var_s4, var_s3, 1, temp_s2, var_s5);
        var_s3 += 1;
        if (var_s3 < 4) {
            goto loop_2;
        }
        var_s4 += 1;
        var_s5 += 0x18;
    } while (var_s4 < 6);
    var_s6 = 0;
    var_s2 = 0;
    do {
        temp_s1_2 = var_s2 * 8;
        temp_s0_2 = var_s2 * 0x128;
        func_800D8DB4(temp_s0_2 + &D_8012B640, var_s6, 0xCF, 7, 0xB);
        func_800D8DB4(temp_s0_2 + &D_8012B6D4, var_s6, 0xDB, 7, 0xB);
        *((s8 *)&D_80117650 + temp_s1_2) = var_s2;
        *(&D_80117652 + temp_s1_2) = var_s2 + 9;
        *(&D_80117654 + temp_s1_2) = var_s2;
        var_s2 += 1;
        var_s6 += 8;
    } while (var_s2 < 8);
    func_800D8E24(&D_8012DF4C, 0x48, 0xD0);
    func_800D8E24(&D_8012E074, 0x68, 0xD0);
    func_800D8E24(&D_80128E5C, 0x88, 0xD0);
    func_800D8E24(&D_80128EF0, 0xA8, 0xD0);
    func_800F82A4(&D_8015EE88, 0, 0);
}

