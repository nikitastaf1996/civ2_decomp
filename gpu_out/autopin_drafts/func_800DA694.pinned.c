#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800F82A4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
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
extern M2C_UNK D_80128E5C;
extern M2C_UNK D_80128EF0;
extern M2C_UNK D_80129958;
extern M2C_UNK D_801299EC;
extern M2C_UNK D_80129A80;
extern M2C_UNK D_8012B640;
extern M2C_UNK D_8012BF80;
extern M2C_UNK D_8012DF4C;
extern M2C_UNK D_8012E074;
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
extern M2C_UNK D_80137508;
extern M2C_UNK D_801379A8;

void func_800DA694(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    register s32 var_s1 __asm__("$20");
    s32 var_s1_10;
    s32 var_s1_11;
    s32 var_s1_12;
    s32 var_s1_13;
    s32 var_s1_14;
    s32 var_s1_15;
    s32 var_s1_16;
    s32 var_s1_17;
    s32 var_s1_18;
    s32 var_s1_19;
    s32 var_s1_20;
    s32 var_s1_21;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s1_5;
    s32 var_s1_6;
    s32 var_s1_7;
    s32 var_s1_8;
    s32 var_s1_9;
    register s32 var_s2 __asm__("$17");

    var_s1 = 0;
loop_1:
    var_s0 = 0;
    if (var_s1 < 6) {
loop_3:
        var_s2 = 0;
        if (var_s0 < 4) {
loop_5:
            if (var_s2 < 2) {
                func_800F82A4((var_s2 * 0x94) + ((var_s1 * 0x4A0) + (var_s0 * 0x128)) + &D_80129A80, 0, 0);
                var_s2 += 1;
                goto loop_5;
            }
            var_s0 += 1;
            goto loop_3;
        }
        var_s1 += 1;
        goto loop_1;
    }
    var_s1_2 = 0;
loop_10:
    var_s0_2 = 0;
    if (var_s1_2 < 8) {
loop_12:
        if (var_s0_2 < 2) {
            func_800F82A4((var_s1_2 * 0x128) + (var_s0_2 * 0x94) + &D_8012B640, 0, 0);
            var_s0_2 += 1;
            goto loop_12;
        }
        var_s1_2 += 1;
        goto loop_10;
    }
    func_800F82A4(&D_8012DF4C, 0, 0);
    func_800F82A4(&D_8012E074, 0, 0);
    func_800F82A4(&D_80128E5C, 0, 0);
    func_800F82A4(&D_80128EF0, 0, 0);
    func_800F82A4(&D_80129958, 0, 0);
    func_800F82A4(&D_80134D24, 0, 0);
    func_800F82A4(&D_8012E19C, 0, 0);
    func_800F82A4(&D_8012E230, 0, 0);
    func_800F82A4(&D_8012E2C4, 0, 0);
    func_800F82A4(&D_8012E358, 0, 0);
    func_800F82A4(&D_8013122C, 0, 0);
    func_800F82A4(&D_801312C0, 0, 0);
    func_800F82A4(&D_8013147C, 0, 0);
    func_800F82A4(&D_80131510, 0, 0);
    func_800F82A4(&D_80131354, 0, 0);
    func_800F82A4(&D_801313E8, 0, 0);
    func_800F82A4(&D_801315A4, 0, 0);
    var_s1_3 = 0;
loop_16:
    if (var_s1_3 < 3) {
        temp_s0 = var_s1_3 * 0x128;
        func_800F82A4(temp_s0 + &D_801303B8, 0, 0);
        func_800F82A4(temp_s0 + &D_8013044C, 0, 0);
        var_s1_3 += 1;
        goto loop_16;
    }
    var_s1_4 = 0;
loop_19:
    if (var_s1_4 < 3) {
        func_800F82A4((var_s1_4 * 0x94) + &D_80130730, 0, 0);
        var_s1_4 += 1;
        goto loop_19;
    }
    var_s1_5 = 0;
loop_22:
    if (var_s1_5 < 3) {
        func_800F82A4((var_s1_5 * 0x94) + &D_801308EC, 0, 0);
        var_s1_5 += 1;
        goto loop_22;
    }
    var_s1_6 = 0;
loop_25:
    if (var_s1_6 < 3) {
        func_800F82A4((var_s1_6 * 0x94) + &D_80130AA8, 0, 0);
        var_s1_6 += 1;
        goto loop_25;
    }
    func_800F82A4(&D_80130C64, 0, 0);
    func_800F82A4(&D_80130CF8, 0, 0);
    var_s1_7 = 0;
loop_28:
    if (var_s1_7 < 4) {
        temp_s0_2 = var_s1_7 * 0x94;
        func_800F82A4(temp_s0_2 + &D_80130D8C, 0, 0);
        func_800F82A4(temp_s0_2 + &D_80130FDC, 0, 0);
        var_s1_7 += 1;
        goto loop_28;
    }
    var_s1_8 = 0;
loop_31:
    if (var_s1_8 < 8) {
        func_800F82A4((var_s1_8 * 0x94) + &D_80134884, 0, 0);
        var_s1_8 += 1;
        goto loop_31;
    }
    var_s1_9 = 1;
loop_34:
    if (var_s1_9 < 0x27) {
        func_800F82A4((var_s1_9 * 0x94) + &D_80131638, 0, 0);
        var_s1_9 += 1;
        goto loop_34;
    }
    var_s1_10 = 0;
loop_37:
    if (var_s1_10 < 0x1C) {
        func_800F82A4((var_s1_10 * 0x94) + &D_80132CC4, 0, 0);
        var_s1_10 += 1;
        goto loop_37;
    }
    var_s1_11 = 0;
loop_40:
    var_s0_3 = 0;
    if (var_s1_11 < 4) {
loop_42:
        if (var_s0_3 < 5) {
            func_800F82A4((var_s0_3 * 0x250) + (var_s1_11 * 0x94) + &D_80133CF4, 0, 0);
            var_s0_3 += 1;
            goto loop_42;
        }
        var_s1_11 += 1;
        goto loop_40;
    }
    var_s1_12 = 0;
loop_46:
    var_s0_4 = 0;
    if (var_s1_12 < 0xB) {
loop_48:
        if (var_s0_4 < 4) {
            func_800F82A4((var_s0_4 * 0x65C) + (var_s1_12 * 0x94) + &D_8012E3EC, 0, 0);
            var_s0_4 += 1;
            goto loop_48;
        }
        var_s1_12 += 1;
        goto loop_46;
    }
    var_s1_13 = 0;
loop_52:
    if (var_s1_13 < 0xB) {
        func_800F82A4((var_s1_13 * 0x94) + &D_80123020, 0, 0);
        temp_s0_3 = var_s1_13 * 0x128;
        func_800F82A4(temp_s0_3 + &D_801281A4, 0, 0);
        func_800F82A4(temp_s0_3 + &D_80128238, 0, 0);
        var_s1_13 += 1;
        goto loop_52;
    }
    var_s1_14 = 0;
loop_55:
    if (var_s1_14 < 3) {
        func_800F82A4((var_s1_14 * 0x94) + &D_80127EC0, 0, 0);
        var_s1_14 += 1;
        goto loop_55;
    }
    func_800F82A4(&D_8012807C, 0, 0);
    func_800F82A4(&D_80128110, 0, 0);
    func_800F82A4(&D_80125C10, 0, 0);
    var_s1_15 = 0;
loop_58:
    if (var_s1_15 < 9) {
        temp_s0_4 = var_s1_15 * 0x94;
        func_800F82A4(temp_s0_4 + &D_80127458, 0, 0);
        func_800F82A4(temp_s0_4 + &D_8012798C, 0, 0);
        var_s1_15 += 1;
        goto loop_58;
    }
    func_800F82A4(&D_80125DCC, 0, 0);
    func_800F82A4(&D_80125EF4, 0, 0);
    func_800F82A4(&D_80125E60, 0, 0);
    var_s1_16 = 0;
loop_61:
    if (var_s1_16 < 0x10) {
        temp_s0_5 = var_s1_16 * 0x94;
        func_800F82A4(temp_s0_5 + &D_80123710, 0, 0);
        func_800F82A4(temp_s0_5 + &D_80124050, 0, 0);
        func_800F82A4(temp_s0_5 + &D_80124990, 0, 0);
        func_800F82A4(temp_s0_5 + &D_801252D0, 0, 0);
        var_s1_16 += 1;
        goto loop_61;
    }
    var_s1_17 = 0;
loop_64:
    if (var_s1_17 < 8) {
        temp_s0_6 = var_s1_17 * 0x250;
        func_800F82A4(temp_s0_6 + &D_80125F88, 0, 0);
        func_800F82A4(temp_s0_6 + (&D_80125F88 + 0x94), 0, 0);
        func_800F82A4(temp_s0_6 + (&D_80125F88 + 0x128), 0, 0);
        func_800F82A4(temp_s0_6 + &D_80126144, 0, 0);
        var_s1_17 += 1;
        goto loop_64;
    }
    var_s1_18 = 0;
loop_67:
    if (var_s1_18 < 4) {
        func_800F82A4((var_s1_18 * 0x94) + &D_80127208, 0, 0);
        var_s1_18 += 1;
        goto loop_67;
    }
    var_s1_19 = 0;
loop_70:
    if (var_s1_19 < 0xC) {
        func_800F82A4((var_s1_19 * 0x94) + &D_801379A8, 0, 0);
        var_s1_19 += 1;
        goto loop_70;
    }
    var_s1_20 = 0;
loop_73:
    if (var_s1_20 < 0x37) {
        func_800F82A4((var_s1_20 * 0x94) + &D_8012BF80, 0, 0);
        var_s1_20 += 1;
        goto loop_73;
    }
    func_800F82A4(&D_801299EC, 0, 0);
    var_s1_21 = 0;
loop_76:
    if (var_s1_21 < 8) {
        func_800F82A4((var_s1_21 * 0x94) + &D_80137508, 0, 0);
        var_s1_21 += 1;
        goto loop_76;
    }
}

