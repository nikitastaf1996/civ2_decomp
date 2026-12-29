#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800D8CE8(M2C_UNK *, s32, s32);         /* extern */
M2C_UNK func_800D8DB4(M2C_UNK *, s32, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800F82A4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800F89D8(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800FB3F0(M2C_UNK *);                   /* extern */
M2C_UNK func_800FB448(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK D_80123020;
extern M2C_UNK D_80123710;
extern M2C_UNK D_80124050;
extern M2C_UNK D_80124990;
extern M2C_UNK D_801252D0;
extern M2C_UNK D_80125C10;
extern M2C_UNK D_80125DCC;
extern M2C_UNK D_80125E60;
extern M2C_UNK D_80125EF4;
extern M2C_UNK D_80125F88;
extern M2C_UNK D_80126144;
extern M2C_UNK D_80127208;
extern M2C_UNK D_80127458;
extern M2C_UNK D_8012798C;
extern M2C_UNK D_80127EC0;
extern M2C_UNK D_8012807C;
extern M2C_UNK D_80128110;
extern M2C_UNK D_801281A4;
extern M2C_UNK D_80128238;
extern M2C_UNK D_801379A8;
extern M2C_UNK D_80137A3C;
extern M2C_UNK D_80137AD0;
extern M2C_UNK D_80137B64;
extern M2C_UNK D_80137BF8;
extern M2C_UNK D_80137C8C;
extern M2C_UNK D_80137D20;
extern M2C_UNK D_80137DB4;
extern M2C_UNK D_80137E48;
extern M2C_UNK D_80137EDC;
extern M2C_UNK D_80137F70;
extern M2C_UNK D_80138004;
extern M2C_UNK D_8015EE88;

void func_800D8E8C(void) {
    M2C_UNK sp18;
    M2C_UNK spB0;
    s32 temp_s0;
    s8 temp_s0_2;
    u16 temp_s0_3;
    u8 temp_s0_4;
    register s32 temp_s1 __asm__("$23");
    s32 temp_s2;
    s32 temp_s2_2;
    s32 var_s1;
    s32 var_s1_2;
    register s32 var_s2 __asm__("$22");
    s16 var_s2_2;
    s32 var_s3;
    s32 var_s3_2;
    register s32 var_s3_3 __asm__("$16");
    s32 var_s3_4;
    s32 var_s4;
    s32 var_s5;
    s32 var_s5_2;
    register s32 var_v0 __asm__("$19");

    func_800FB3F0(&sp18);
    func_800FB3F0(&spB0);
    func_800F89D8(&D_8015EE88, "TERRAIN1.GIF", 0xA, 0xC0);
    var_s2 = 0;
    var_s1 = 0;
    do {
        func_800D8CE8((var_s1 * 0x94) + &D_80123020, 0, var_s2);
        temp_s0 = var_s1 * 0x128;
        func_800D8CE8(temp_s0 + &D_801281A4, 0x40, var_s2);
        func_800D8CE8(temp_s0 + &D_80128238, 0x60, var_s2);
        var_s1 += 1;
        var_s2 += 0x10;
    } while (var_s1 < 0xB);
    var_s2_2 = 0x30;
    var_s3 = 0;
    do {
        func_800D8CE8((var_s3 * 0x94) + &D_80127EC0, 0xE0, var_s2_2);
        var_s3 += 1;
        var_s2_2 += 0x10;
    } while (var_s3 < 3);
    func_800D8CE8(&D_8012807C, 0xE0, var_s2_2);
    temp_s2 = var_s2_2 + 0x10;
    func_800D8CE8(&D_80128110, 0xE0, temp_s2);
    func_800D8CE8(&D_80125C10, 0xE0, temp_s2 + 0x10);
    var_s4 = 0;
    var_s3_2 = 0;
    do {
        temp_s0_2 = var_s3_2 * 0x94;
        func_800D8CE8(temp_s0_2 + &D_80127458, var_s4, 0xB0);
        func_800D8CE8(temp_s0_2 + &D_8012798C, var_s4, 0xC0);
        var_s3_2 += 1;
        var_s4 += 0x20;
    } while (var_s3_2 < 9);
    func_800D8CE8(&sp18, 0, 0xD8);
    func_800D8CE8(&D_80125DCC, 0x20, 0xD8);
    func_800D8CE8(&D_80125EF4, 0x40, 0xD8);
    func_800D8CE8(&D_80125E60, 0x80, 0xD8);
    func_800D8CE8(&spB0, 0x60, 0xD8);
    func_800F82A4(&D_8015EE88, 0, 0);
    func_800F89D8(&D_8015EE88, "TERRAIN2.GIF", 0xA, 0xC0);
    var_s3_3 = 0;
    var_v0 = 0 & 7;
    do {
        temp_s0_3 = var_s3_3 * 0x94;
        temp_s1 = var_v0 * 0x20;
        temp_s2_2 = ((var_s3_3 >> 3) * 0x10) + 0x20;
        func_800D8CE8(temp_s0_3 + &D_80123710, temp_s1, temp_s2_2);
        func_800D8CE8(temp_s0_3 + &D_80124050, temp_s1, temp_s2_2 + 0x20);
        func_800D8CE8(temp_s0_3 + &D_80124990, temp_s1, temp_s2_2 + 0x40);
        func_800D8CE8(temp_s0_3 + &D_801252D0, temp_s1, temp_s2_2 + 0x60);
        var_s3_3 += 1;
        var_v0 = var_s3_3 & 7;
    } while (var_s3_3 < 0x10);
    var_s5 = 0;
    var_s1_2 = 0;
    do {
        temp_s0_4 = var_s1_2 * 0x250;
        func_800D8DB4(temp_s0_4 + &D_80125F88, var_s5, 0xD0, 0x10, 8);
        func_800D8DB4(temp_s0_4 + (&D_80125F88 + 0x94), var_s5 + 0x10, 0xE0, 0x10, 8);
        func_800D8DB4(temp_s0_4 + (&D_80125F88 + 0x128), var_s5, 0xD8, 0x10, 8);
        func_800D8DB4(temp_s0_4 + &D_80126144, var_s5, 0xE0, 0x10, 8);
        var_s1_2 += 1;
        var_s5 += 0x20;
    } while (var_s1_2 < 8);
    var_s5_2 = 0;
    var_s3_4 = 0;
    do {
        func_800D8CE8((var_s3_4 * 0x94) + &D_80127208, var_s5_2, 0xA0);
        var_s3_4 += 1;
        var_s5_2 += 0x20;
    } while (var_s3_4 < 4);
    func_800F82A4(&D_8015EE88, 0, 0);
    func_800F89D8(&D_8015EE88, "WAKU.TIM", 0xA, 0xC0);
    func_800D8DB4(&D_801379A8, 0, 0, 0x10, 8);
    func_800D8DB4(&D_80137A3C, 0, 8, 8, 8);
    func_800D8DB4(&D_80137AD0, 0x10, 0, 8, 8);
    func_800D8DB4(&D_80137B64, 0x28, 0, 0x10, 8);
    func_800D8DB4(&D_80137BF8, 0x30, 8, 8, 8);
    func_800D8DB4(&D_80137C8C, 0x20, 0, 8, 8);
    func_800D8DB4(&D_80137D20, 0x40, 8, 0x10, 8);
    func_800D8DB4(&D_80137DB4, 0x40, 0, 8, 8);
    func_800D8DB4(&D_80137E48, 0x50, 8, 8, 8);
    func_800D8DB4(&D_80137EDC, 0x70, 8, 0x10, 8);
    func_800D8DB4(&D_80137F70, 0x78, 0, 8, 8);
    func_800D8DB4(&D_80138004, 0x68, 8, 8, 8);
    func_800F82A4(&D_8015EE88, 0, 0);
    func_800FB448(&spB0, 2);
    func_800FB448(&sp18, 2);
}

