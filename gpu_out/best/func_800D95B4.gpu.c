#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800D8CE8(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800D8D50(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800D8DB4(M2C_UNK *, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_800F82A4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800F89D8(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_80129958;
extern M2C_UNK D_8012E19C;
extern M2C_UNK D_8012E230;
extern M2C_UNK D_8012E2C4;
extern M2C_UNK D_8012E358;
extern M2C_UNK D_8012E3EC;
extern M2C_UNK D_801303B8;
extern M2C_UNK D_8013044C;
extern M2C_UNK D_80130730;
extern M2C_UNK D_801308EC;
extern M2C_UNK D_80130AA8;
extern M2C_UNK D_80130C64;
extern M2C_UNK D_80130CF8;
extern M2C_UNK D_80130D8C;
extern M2C_UNK D_80130FDC;
extern M2C_UNK D_8013122C;
extern M2C_UNK D_801312C0;
extern M2C_UNK D_80131354;
extern M2C_UNK D_801313E8;
extern M2C_UNK D_8013147C;
extern M2C_UNK D_80131510;
extern M2C_UNK D_801315A4;
extern M2C_UNK D_80131638;
extern M2C_UNK D_80132CC4;
extern M2C_UNK D_80133CF4;
extern M2C_UNK D_80134884;
extern M2C_UNK D_80134D24;
extern M2C_UNK D_8015EE88;

void func_800D95B4(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 var_a0;
    u8 var_a0_2;
    u32 var_s0;
    s32 var_s0_2;
    u16 var_s0_3;
    register s32 var_s0_4 __asm__("$23");
    s8 var_s1;
    s32 var_s1_10;
    s8 var_s1_2;
    s32 var_s1_3;
    u8 var_s1_4;
    s32 var_s1_5;
    register s32 var_s1_6 __asm__("$16");
    s32 var_s1_7;
    register s32 var_s1_8 __asm__("$20");
    s32 var_s1_9;
    register s32 var_s2 __asm__("$18");
    u32 var_s2_10;
    s32 var_s2_2;
    register s16 var_s2_3 __asm__("$19");
    s8 var_s2_4;
    u16 var_s2_5;
    s32 var_s2_6;
    s32 var_s2_7;
    s32 var_s2_8;
    s32 var_s2_9;
    register s32 var_s3 __asm__("$19");
    s32 var_s3_2;
    u8 var_s3_3;
    s8 var_s3_4;

    func_800F89D8(&D_8015EE88, "ICONS.GIF", 0xA, 0xC0);
    func_800D8CE8(&D_80129958, 0x68, 0x83);
    func_800D8CE8(&D_80134D24, 0x68, 0xA4);
    func_800D8DB4(&D_8012E19C, 0x24, 0x75, 0x10, 0x10);
    func_800D8D50(&D_8012E230, 0x99, 0x60);
    func_800D8D50(&D_8012E2C4, 0x99, 0x70);
    func_800D8DB4(&D_8012E358, 0x58, 0x73, 0x10, 0x10);
    func_800D8D50(&D_8013122C, 0x68, 0x83);
    func_800D8D50(&D_801312C0, 0x76, 0x83);
    func_800D8D50(&D_8013147C, 0, 0);
    func_800D8D50(&D_80131510, 0, 0);
    func_800D8DB4(&D_80131354, 0, 0, 0x10, 0x30);
    func_800D8DB4(&D_801313E8, 0, 0, 0x10, 0x30);
    func_800D8DB4(&D_801315A4, 0, 0, 0x38, 0x83);
    var_s2 = 0;
    var_s1 = 0;
loop_1:
    if (var_s1 < 3) {
        temp_s0 = var_s1 * 0x128;
        func_800D8DB4(temp_s0 + &D_801303B8, var_s2, 0x93, 8, 8);
        func_800D8DB4(temp_s0 + &D_8013044C, var_s2, 0x9B, 8, 8);
        var_s2 += 8;
        var_s1 += 1;
        goto loop_1;
    }
    var_s2_2 = 0;
    var_s1_2 = 0;
loop_4:
    if (var_s1_2 < 3) {
        func_800D8DB4((var_s1_2 * 0x94) + &D_80130730, var_s2_2, 0xA3, 8, 8);
        var_s2_2 += 8;
        var_s1_2 += 1;
        goto loop_4;
    }
    var_s2_3 = 0x19;
    var_s1_3 = 0;
loop_7:
    if (var_s1_3 < 3) {
        func_800D8DB4((var_s1_3 * 0x94) + &D_801308EC, var_s2_3, 0xA8, 4, 4);
        var_s2_3 += 6;
        var_s1_3 += 1;
        goto loop_7;
    }
    var_s2_4 = 0x18;
    var_s1_4 = 0;
loop_10:
    if (var_s1_4 < 3) {
        func_800D8DB4((var_s1_4 * 0x94) + &D_80130AA8, var_s2_4, 0xA9, 4, 4);
        var_s2_4 += 4;
        var_s1_4 += 1;
        goto loop_10;
    }
    func_800D8DB4(&D_80130C64, 0x2C, 0xA9, 4, 4);
    func_800D8DB4(&D_80130CF8, 0x2C, 0xAE, 4, 4);
    var_s2_5 = 0x18;
    var_s1_5 = 0;
loop_13:
    if (var_s1_5 < 4) {
        temp_s0_2 = var_s1_5 * 0x94;
        func_800D8DB4(temp_s0_2 + &D_80130D8C, var_s2_5, 0x92, 8, 8);
        func_800D8DB4(temp_s0_2 + &D_80130FDC, var_s2_5, 0x9B, 8, 8);
        var_s2_5 += 8;
        var_s1_5 += 1;
        goto loop_13;
    }
    var_s2_6 = 0;
    var_s1_6 = 0;
    do {
        func_800D8DB4((var_s1_6 * 0x94) + &D_80134884, var_s2_6, 0xB6, 0x10, 0x10);
        var_s1_6 += 1;
        var_s2_6 += 0x10;
    } while (var_s1_6 < 8);
    var_s2_7 = 0xAA;
    var_s3 = 0;
    var_s0 = 0;
    var_s1_7 = 1;
    var_a0 = 1 * 8;
    do {
        func_800D8DB4(((((var_a0 + var_s1_7) * 4) + var_s1_7) * 4) + &D_80131638, var_s2_7, var_s3, 0x14, 0xC);
        var_s0 += 1;
        var_s2_7 += 0x13;
        if (var_s0 >= 8) {
            var_s0 = 0;
            var_s3 += 0xB;
            var_s2_7 = 0xAA;
        }
        var_s1_7 += 1;
        var_a0 = var_s1_7 * 8;
    } while (var_s1_7 < 0x27);
    var_s2_8 = 0xAA;
    var_s3_2 = 0x38;
    var_s0_2 = 0;
    var_s1_8 = 0;
    var_a0_2 = 0 * 8;
    do {
        func_800D8DB4(((((var_a0_2 + var_s1_8) * 4) + var_s1_8) * 4) + &D_80132CC4, var_s2_8, var_s3_2, 0x14, 0xC);
        var_s0_2 += 1;
        var_s2_8 += 0x13;
        if (var_s0_2 >= 7) {
            var_s0_2 = 0;
            var_s3_2 += 0xB;
            var_s2_8 = 0xAA;
        }
        var_s1_8 += 1;
        var_a0_2 = var_s1_8 * 8;
    } while (var_s1_8 < 0x1C);
    var_s3_3 = 0x6F;
    var_s1_9 = 0;
    do {
        var_s2_9 = 0xAA;
        var_s0_3 = 0;
loop_27:
        func_800D8DB4((var_s0_3 * 0x250) + ((var_s1_9 * 0x94) + &D_80133CF4), var_s2_9 + 1, var_s3_3 + 1, 0x12, 0xA);
        var_s0_3 += 1;
        var_s2_9 += 0x13;
        if (var_s0_3 < 5) {
            goto loop_27;
        }
        var_s1_9 += 1;
        var_s3_3 += 0xB;
    } while (var_s1_9 < 4);
    func_800F82A4(&D_8015EE88, 0, 0);
    func_800F89D8(&D_8015EE88, "PEOPLE.GIF", 0xA, 0xC0);
    var_s2_10 = 0;
    var_s1_10 = 0;
    do {
        var_s3_4 = 0;
        var_s0_4 = 0;
loop_31:
        func_800D8DB4((var_s0_4 * 0x65C) + ((var_s1_10 * 0x94) + &D_8012E3EC), var_s2_10, var_s3_4, 0xE, 0x10);
        var_s0_4 += 1;
        var_s3_4 += 0x10;
        if (var_s0_4 < 4) {
            goto loop_31;
        }
        var_s1_10 += 1;
        var_s2_10 += 0xE;
    } while (var_s1_10 < 0xB);
    func_800F82A4(&D_8015EE88, 0, 0);
}

