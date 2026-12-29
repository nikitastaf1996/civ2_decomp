#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8001B074(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_80017120;
extern M2C_UNK D_80017122;
extern M2C_UNK D_8001713C;
extern M2C_UNK D_8001713E;
extern u8 D_800552CE;
extern u16 D_80056528;
extern u16 D_80056534;
extern u16 D_8005653C;
extern s32 D_80056550;
extern M2C_UNK D_8012A0E0;
extern u16 D_8012D6E4;
extern u16 D_8012D6E6;
extern s16 D_8012D6E8;
extern s16 D_8012D6EA;
extern s8 D_8012D6EE;
extern s8 D_8012D6EF;
extern u16 D_8012D708;
extern u16 D_8012D70A;
extern s16 D_8012D70C;
extern s16 D_8012D70E;
extern s8 D_8012D712;
extern s8 D_8012D713;
extern M2C_UNK D_8014C15C;

void func_8001FF1C(s32 arg0) {
    s32 temp_a0;
    s32 temp_v0_6;
    register s32 temp_v0_7 __asm__("$21");
    s16 temp_v0;
    register s8 temp_v0_2 __asm__("$16");
    s8 temp_v0_3;
    s8 temp_v0_4;
    s8 temp_v0_5;
    register s8 var_v0 __asm__("$17");

    temp_a0 = arg0 & 0xFF;
    switch (temp_a0) {
    case 1:
        func_8001B074(&D_8012A0E0, &D_8014C15C, 0x181);
        D_8012D708 = 0x80;
        D_8012D70A = 0xA8;
        D_8012D70C = 0x10;
        D_8012D70E = 0x10;
        D_8012D712 = 0xE0;
        func_8001B074(&D_8012A0E0, &D_8014C15C, 0x180);
        D_8012D6E4 = 0xB0;
        D_8012D6E6 = 0xA8;
        D_8012D6E8 = 0x10;
        D_8012D6EA = 0x10;
        D_8012D6EE = 0xF0;
        if (!(D_80056550 & 7)) {
            if (D_800552CE != 2) {
block_53:
                D_800552CE += 1;
            } else {
block_52:
                D_800552CE = 0;
            }
block_54:
            var_v0 = (D_800552CE * 0x10) + 0x70;
            D_8012D713 = var_v0;
block_55:
            D_8012D6EF = var_v0;
        }
        break;
    case 2:
        func_8001B074(&D_8012A0E0, &D_8014C15C, 0x181);
        D_8012D708 = 0x28;
        D_8012D70A = 0xA0;
        D_8012D70C = 0x10;
        D_8012D70E = 0x10;
        D_8012D712 = 0xE0;
        func_8001B074(&D_8012A0E0, &D_8014C15C, 0x180);
        D_8012D6E4 = 0x88;
        D_8012D6E6 = 0xA0;
        D_8012D6E8 = 0x10;
        D_8012D6EA = 0x10;
        D_8012D6EE = 0xF0;
        if (!(D_80056550 & 7)) {
            if (D_800552CE == 2) {
                D_800552CE = 0;
            } else {
                D_800552CE += 1;
            }
            temp_v0 = (D_800552CE * 0x10) + 0x70;
            D_8012D713 = temp_v0;
            D_8012D6EF = temp_v0;
        }
        if (D_80056534 == 0) {
            D_8012D713 = 0x90;
        }
        var_v0 = 0x90;
        if (D_80056534 == (D_80056528 - 1)) {
            goto block_55;
        }
        break;
    case 3:
        func_8001B074(&D_8012A0E0, &D_8014C15C, 0x181);
        D_8012D708 = 0x34;
        D_8012D70A = 0x88;
        D_8012D70C = 0x10;
        D_8012D70E = 0x10;
        D_8012D712 = 0xE0;
        func_8001B074(&D_8012A0E0, &D_8014C15C, 0x180);
        D_8012D6E4 = 0x7C;
        D_8012D6E6 = 0x88;
        D_8012D6E8 = 0x10;
        D_8012D6EA = 0x10;
        D_8012D6EE = 0xF0;
        if (!(D_80056550 & 7)) {
            if (D_800552CE == 2) {
                D_800552CE = 0;
            } else {
                D_800552CE += 1;
            }
            temp_v0_2 = (D_800552CE * 0x10) + 0x70;
            D_8012D713 = temp_v0_2;
            D_8012D6EF = temp_v0_2;
        }
        if (D_80056534 == 0) {
            D_8012D713 = 0x90;
        }
        var_v0 = 0x90;
        if (D_80056534 == (D_80056528 - 1)) {
            goto block_55;
        }
        break;
    case 4:
        func_8001B074(&D_8012A0E0, &D_8014C15C, 0x181);
        D_8012D708 = 0x28;
        D_8012D70A = 0x88;
        D_8012D70C = 0x10;
        D_8012D70E = 0x10;
        D_8012D712 = 0xE0;
        func_8001B074(&D_8012A0E0, &D_8014C15C, 0x180);
        D_8012D6E4 = 0x88;
        D_8012D6E6 = 0x88;
        D_8012D6E8 = 0x10;
        D_8012D6EA = 0x10;
        D_8012D6EE = 0xF0;
        if (!(D_80056550 & 7)) {
            if (D_800552CE == 2) {
                D_800552CE = 0;
            } else {
                D_800552CE += 1;
            }
            temp_v0_3 = (D_800552CE * 0x10) + 0x70;
            D_8012D713 = temp_v0_3;
            D_8012D6EF = temp_v0_3;
        }
        if (D_80056534 == 0) {
            D_8012D713 = 0x90;
        }
        var_v0 = 0x90;
        if (D_80056534 == (D_80056528 - 1)) {
            goto block_55;
        }
        break;
    case 6:
        func_8001B074(&D_8012A0E0, &D_8014C15C, 0x181);
        D_8012D708 = 0xC8;
        D_8012D70A = 0xD2;
        D_8012D70C = 0x10;
        D_8012D70E = 0x10;
        D_8012D712 = 0xE0;
        func_8001B074(&D_8012A0E0, &D_8014C15C, 0x180);
        D_8012D6E4 = 0xE8;
        D_8012D6E6 = 0xD2;
        D_8012D6E8 = 0x10;
        D_8012D6EA = 0x10;
        D_8012D6EE = 0xF0;
        if (!(D_80056550 & 7)) {
            if (D_800552CE == 2) {
                D_800552CE = 0;
            } else {
                D_800552CE += 1;
            }
            temp_v0_4 = (D_800552CE * 0x10) - 0x60;
            D_8012D713 = temp_v0_4;
            D_8012D6EF = temp_v0_4;
        }
        if (D_8005653C == 0) {
            D_8012D713 = 0xC0;
        }
        var_v0 = 0xC0;
        if (D_8005653C == (D_80056528 - 1)) {
            goto block_55;
        }
        break;
    case 7:
        func_8001B074(&D_8012A0E0, &D_8014C15C, 0x181);
        D_8012D708 = 0x24;
        D_8012D70A = 0x88;
        D_8012D70C = 0x10;
        D_8012D70E = 0x10;
        D_8012D712 = 0xE0;
        func_8001B074(&D_8012A0E0, &D_8014C15C, 0x180);
        D_8012D6E4 = 0x8C;
        D_8012D6E6 = 0x88;
        D_8012D6E8 = 0x10;
        D_8012D6EA = 0x10;
        D_8012D6EE = 0xF0;
        if (!(D_80056550 & 7)) {
            if (D_800552CE == 2) {
                D_800552CE = 0;
            } else {
                D_800552CE += 1;
            }
            temp_v0_5 = (D_800552CE * 0x10) + 0x70;
            D_8012D713 = temp_v0_5;
            D_8012D6EF = temp_v0_5;
        }
        if (D_80056534 == 0) {
            D_8012D713 = 0x90;
        }
        var_v0 = 0x90;
        if (D_80056534 == (D_80056528 - 1)) {
            goto block_55;
        }
        break;
    case 8:
        func_8001B074(&D_8012A0E0, &D_8014C15C, 0x181);
        temp_v0_6 = D_80056534 * 4;
        D_8012D708 = *(&D_80017120 + temp_v0_6);
        D_8012D70A = *(&D_80017122 + temp_v0_6);
        D_8012D70C = 0x10;
        D_8012D70E = 0x10;
        D_8012D712 = 0xF0;
        func_8001B074(&D_8012A0E0, &D_8014C15C, 0x180);
        temp_v0_7 = D_80056534 * 4;
        D_8012D6E4 = *(&D_8001713C + temp_v0_7);
        D_8012D6E6 = *(&D_8001713E + temp_v0_7);
        D_8012D6E8 = 0x10;
        D_8012D6EA = 0x10;
        D_8012D6EE = 0xE0;
        if (!(D_80056550 & 7)) {
            if (D_800552CE == 2) {
                goto block_52;
            }
            goto block_53;
            goto block_54;
        }
        break;
    }
}

