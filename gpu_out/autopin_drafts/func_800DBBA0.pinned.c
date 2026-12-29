#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800F8268(M2C_UNK *);                   /* extern */
M2C_UNK func_800FB3F0(M2C_UNK *);                   /* extern */
extern M2C_UNK D_80123020;
extern M2C_UNK D_8012367C;
extern M2C_UNK D_80123710;
extern M2C_UNK D_80124050;
extern M2C_UNK D_80124990;
extern M2C_UNK D_801252D0;
extern M2C_UNK D_80125C10;
extern M2C_UNK D_80125CA4;
extern M2C_UNK D_80125DCC;
extern M2C_UNK D_80125E60;
extern M2C_UNK D_80125EF4;
extern M2C_UNK D_80125F88;
extern M2C_UNK D_80127208;
extern M2C_UNK D_80127458;
extern M2C_UNK D_80127EC0;
extern M2C_UNK D_8012807C;
extern M2C_UNK D_80128110;
extern M2C_UNK D_801281A4;
extern M2C_UNK D_80128E5C;
extern M2C_UNK D_80128F84;
extern M2C_UNK D_80129018;
extern M2C_UNK D_801290AC;
extern M2C_UNK D_80129140;
extern M2C_UNK D_801291D4;
extern M2C_UNK D_80129268;
extern M2C_UNK D_801292FC;
extern M2C_UNK D_80129958;
extern M2C_UNK D_801299EC;
extern M2C_UNK D_80129A80;
extern M2C_UNK D_8012B640;
extern M2C_UNK D_8012BF80;
extern M2C_UNK D_8012DF4C;
extern M2C_UNK D_8012E3EC;
extern M2C_UNK D_8012FD5C;
extern M2C_UNK D_801303B8;
extern M2C_UNK D_80130730;
extern M2C_UNK D_801308EC;
extern M2C_UNK D_80130AA8;
extern M2C_UNK D_80130C64;
extern M2C_UNK D_80130CF8;
extern M2C_UNK D_80130D8C;
extern M2C_UNK D_80130FDC;
extern M2C_UNK D_8013122C;
extern M2C_UNK D_801315A4;
extern M2C_UNK D_80131638;
extern M2C_UNK D_80132CC4;
extern M2C_UNK D_80133CF4;
extern M2C_UNK D_80134884;
extern M2C_UNK D_80134D24;
extern M2C_UNK D_80134DB8;
extern M2C_UNK D_80135008;
extern M2C_UNK D_80135414;
extern M2C_UNK D_801358B4;
extern M2C_UNK D_80135948;
extern M2C_UNK D_801359DC;
extern M2C_UNK D_80135A70;
extern M2C_UNK D_80135B04;
extern M2C_UNK D_80135B98;
extern M2C_UNK D_80135C2C;
extern M2C_UNK D_80135CC0;
extern M2C_UNK D_80136978;
extern M2C_UNK D_80137508;
extern M2C_UNK D_801379A8;
extern M2C_UNK D_80138098;
extern M2C_UNK D_801386F4;
extern M2C_UNK D_80138720;
extern M2C_UNK D_8015EE88;

void func_800DBBA0(void) {
    M2C_UNK *var_s1;
    M2C_UNK *var_s1_10;
    M2C_UNK *var_s1_11;
    M2C_UNK *var_s1_12;
    M2C_UNK *var_s1_13;
    M2C_UNK *var_s1_14;
    M2C_UNK *var_s1_15;
    M2C_UNK *var_s1_16;
    M2C_UNK *var_s1_17;
    M2C_UNK *var_s1_18;
    M2C_UNK *var_s1_19;
    M2C_UNK *var_s1_20;
    M2C_UNK *var_s1_21;
    M2C_UNK *var_s1_22;
    M2C_UNK *var_s1_23;
    M2C_UNK *var_s1_24;
    M2C_UNK *var_s1_25;
    M2C_UNK *var_s1_26;
    M2C_UNK *var_s1_27;
    M2C_UNK *var_s1_28;
    M2C_UNK *var_s1_29;
    M2C_UNK *var_s1_2;
    M2C_UNK *var_s1_30;
    M2C_UNK *var_s1_31;
    M2C_UNK *var_s1_32;
    M2C_UNK *var_s1_33;
    M2C_UNK *var_s1_34;
    M2C_UNK *var_s1_35;
    M2C_UNK *var_s1_36;
    M2C_UNK *var_s1_37;
    M2C_UNK *var_s1_38;
    M2C_UNK *var_s1_39;
    M2C_UNK *var_s1_3;
    M2C_UNK *var_s1_4;
    M2C_UNK *var_s1_5;
    M2C_UNK *var_s1_6;
    M2C_UNK *var_s1_7;
    M2C_UNK *var_s1_8;
    M2C_UNK *var_s1_9;
    M2C_UNK *var_s3;
    M2C_UNK *var_s3_10;
    M2C_UNK *var_s3_2;
    M2C_UNK *var_s3_3;
    M2C_UNK *var_s3_4;
    M2C_UNK *var_s3_5;
    M2C_UNK *var_s3_6;
    M2C_UNK *var_s3_7;
    M2C_UNK *var_s3_8;
    M2C_UNK *var_s3_9;
    M2C_UNK *var_s6;
    register s32 var_s0 __asm__("$18");
    s32 var_s0_10;
    s32 var_s0_11;
    s32 var_s0_12;
    s32 var_s0_13;
    s32 var_s0_14;
    s32 var_s0_15;
    s32 var_s0_16;
    s32 var_s0_17;
    s32 var_s0_18;
    s32 var_s0_19;
    s32 var_s0_20;
    s32 var_s0_21;
    s32 var_s0_22;
    s32 var_s0_23;
    s32 var_s0_24;
    s32 var_s0_25;
    s32 var_s0_26;
    s32 var_s0_27;
    s32 var_s0_28;
    s32 var_s0_29;
    s32 var_s0_2;
    s32 var_s0_30;
    s32 var_s0_31;
    s32 var_s0_32;
    s32 var_s0_33;
    s32 var_s0_34;
    s32 var_s0_35;
    s32 var_s0_36;
    s32 var_s0_37;
    s32 var_s0_38;
    s32 var_s0_39;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_s0_6;
    s32 var_s0_7;
    s32 var_s0_8;
    s32 var_s0_9;
    s32 var_s2;
    s32 var_s2_10;
    s32 var_s2_2;
    s32 var_s2_3;
    s32 var_s2_4;
    s32 var_s2_5;
    s32 var_s2_6;
    s32 var_s2_7;
    s32 var_s2_8;
    s32 var_s2_9;
    register s32 var_s5 __asm__("$21");

    var_s1 = &D_80123020;
    var_s0 = 0xA;
    do {
        func_800FB3F0(var_s1);
        var_s0 -= 1;
        var_s1 += 0x94;
    } while (var_s0 != -1);
    var_s3 = &D_8012367C;
    var_s2 = 0;
    do {
        var_s1_2 = var_s3;
        var_s0_2 = 0;
loop_4:
        func_800FB3F0(var_s1_2);
        var_s0_2 -= 1;
        var_s1_2 += 0x94;
        if (var_s0_2 != -1) {
            goto loop_4;
        }
        var_s2 -= 1;
        var_s3 += 0x94;
    } while (var_s2 != -1);
    var_s1_3 = &D_80123710;
    var_s0_3 = 0xF;
    do {
        func_800FB3F0(var_s1_3);
        var_s0_3 -= 1;
        var_s1_3 += 0x94;
    } while (var_s0_3 != -1);
    var_s1_4 = &D_80124050;
    var_s0_4 = 0xF;
    do {
        func_800FB3F0(var_s1_4);
        var_s0_4 -= 1;
        var_s1_4 += 0x94;
    } while (var_s0_4 != -1);
    var_s1_5 = &D_80124990;
    var_s0_5 = 0xF;
    do {
        func_800FB3F0(var_s1_5);
        var_s0_5 -= 1;
        var_s1_5 += 0x94;
    } while (var_s0_5 != -1);
    var_s1_6 = &D_801252D0;
    var_s0_6 = 0xF;
    do {
        func_800FB3F0(var_s1_6);
        var_s0_6 -= 1;
        var_s1_6 += 0x94;
    } while (var_s0_6 != -1);
    var_s0_7 = 1;
    func_800FB3F0(&D_80125C10);
    var_s1_7 = &D_80125CA4;
    do {
        func_800FB3F0(var_s1_7);
        var_s0_7 -= 1;
        var_s1_7 += 0x94;
    } while (var_s0_7 != -1);
    var_s2_2 = 7;
    func_800FB3F0(&D_80125DCC);
    func_800FB3F0(&D_80125E60);
    func_800FB3F0(&D_80125EF4);
    var_s3_2 = &D_80125F88;
    do {
        var_s1_8 = var_s3_2;
        var_s0_8 = 3;
loop_18:
        func_800FB3F0(var_s1_8);
        var_s0_8 -= 1;
        var_s1_8 += 0x94;
        if (var_s0_8 != -1) {
            goto loop_18;
        }
        var_s2_2 -= 1;
        var_s3_2 += 0x250;
    } while (var_s2_2 != -1);
    var_s1_9 = &D_80127208;
    var_s0_9 = 3;
    do {
        func_800FB3F0(var_s1_9);
        var_s0_9 -= 1;
        var_s1_9 += 0x94;
    } while (var_s0_9 != -1);
    var_s3_3 = &D_80127458;
    var_s2_3 = 1;
    do {
        var_s1_10 = var_s3_3;
        var_s0_10 = 8;
loop_24:
        func_800FB3F0(var_s1_10);
        var_s0_10 -= 1;
        var_s1_10 += 0x94;
        if (var_s0_10 != -1) {
            goto loop_24;
        }
        var_s2_3 -= 1;
        var_s3_3 += 0x534;
    } while (var_s2_3 != -1);
    var_s1_11 = &D_80127EC0;
    var_s0_11 = 2;
    do {
        func_800FB3F0(var_s1_11);
        var_s0_11 -= 1;
        var_s1_11 += 0x94;
    } while (var_s0_11 != -1);
    var_s2_4 = 0xA;
    func_800FB3F0(&D_8012807C);
    func_800FB3F0(&D_80128110);
    var_s3_4 = &D_801281A4;
    do {
        var_s1_12 = var_s3_4;
        var_s0_12 = 1;
loop_30:
        func_800FB3F0(var_s1_12);
        var_s0_12 -= 1;
        var_s1_12 += 0x94;
        if (var_s0_12 != -1) {
            goto loop_30;
        }
        var_s2_4 -= 1;
        var_s3_4 += 0x128;
    } while (var_s2_4 != -1);
    var_s1_13 = &D_80128E5C;
    var_s0_13 = 1;
    do {
        func_800FB3F0(var_s1_13);
        var_s0_13 -= 1;
        var_s1_13 += 0x94;
    } while (var_s0_13 != -1);
    var_s0_14 = 0xA;
    func_800FB3F0(&D_80128F84);
    func_800FB3F0(&D_80129018);
    func_800FB3F0(&D_801290AC);
    func_800FB3F0(&D_80129140);
    func_800FB3F0(&D_801291D4);
    func_800FB3F0(&D_80129268);
    var_s1_14 = &D_801292FC;
    do {
        func_800FB3F0(var_s1_14);
        var_s0_14 -= 1;
        var_s1_14 += 0x94;
    } while (var_s0_14 != -1);
    var_s5 = 5;
    func_800FB3F0(&D_80129958);
    func_800FB3F0(&D_801299EC);
    var_s6 = &D_80129A80;
    do {
        var_s3_5 = var_s6;
        var_s2_5 = 3;
loop_38:
        var_s1_15 = var_s3_5;
        var_s0_15 = 1;
loop_39:
        func_800FB3F0(var_s1_15);
        var_s0_15 -= 1;
        var_s1_15 += 0x94;
        if (var_s0_15 != -1) {
            goto loop_39;
        }
        var_s2_5 -= 1;
        var_s3_5 += 0x128;
        if (var_s2_5 != -1) {
            goto loop_38;
        }
        var_s5 -= 1;
        var_s6 += 0x4A0;
    } while (var_s5 != -1);
    var_s3_6 = &D_8012B640;
    var_s2_6 = 7;
    do {
        var_s1_16 = var_s3_6;
        var_s0_16 = 1;
loop_44:
        func_800FB3F0(var_s1_16);
        var_s0_16 -= 1;
        var_s1_16 += 0x94;
        if (var_s0_16 != -1) {
            goto loop_44;
        }
        var_s2_6 -= 1;
        var_s3_6 += 0x128;
    } while (var_s2_6 != -1);
    var_s1_17 = &D_8012BF80;
    var_s0_17 = 0x36;
    do {
        func_800FB3F0(var_s1_17);
        var_s0_17 -= 1;
        var_s1_17 += 0x94;
    } while (var_s0_17 != -1);
    var_s1_18 = &D_8012DF4C;
    var_s0_18 = 7;
    do {
        func_800FB3F0(var_s1_18);
        var_s0_18 -= 1;
        var_s1_18 += 0x94;
    } while (var_s0_18 != -1);
    var_s3_7 = &D_8012E3EC;
    var_s2_7 = 3;
    do {
        var_s1_19 = var_s3_7;
        var_s0_19 = 0xA;
loop_52:
        func_800FB3F0(var_s1_19);
        var_s0_19 -= 1;
        var_s1_19 += 0x94;
        if (var_s0_19 != -1) {
            goto loop_52;
        }
        var_s2_7 -= 1;
        var_s3_7 += 0x65C;
    } while (var_s2_7 != -1);
    var_s1_20 = &D_8012FD5C;
    var_s0_20 = 0xA;
    do {
        func_800FB3F0(var_s1_20);
        var_s0_20 -= 1;
        var_s1_20 += 0x94;
    } while (var_s0_20 != -1);
    var_s3_8 = &D_801303B8;
    var_s2_8 = 2;
    do {
        var_s1_21 = var_s3_8;
        var_s0_21 = 1;
loop_58:
        func_800FB3F0(var_s1_21);
        var_s0_21 -= 1;
        var_s1_21 += 0x94;
        if (var_s0_21 != -1) {
            goto loop_58;
        }
        var_s2_8 -= 1;
        var_s3_8 += 0x128;
    } while (var_s2_8 != -1);
    var_s1_22 = &D_80130730;
    var_s0_22 = 2;
    do {
        func_800FB3F0(var_s1_22);
        var_s0_22 -= 1;
        var_s1_22 += 0x94;
    } while (var_s0_22 != -1);
    var_s1_23 = &D_801308EC;
    var_s0_23 = 2;
    do {
        func_800FB3F0(var_s1_23);
        var_s0_23 -= 1;
        var_s1_23 += 0x94;
    } while (var_s0_23 != -1);
    var_s1_24 = &D_80130AA8;
    var_s0_24 = 2;
    do {
        func_800FB3F0(var_s1_24);
        var_s0_24 -= 1;
        var_s1_24 += 0x94;
    } while (var_s0_24 != -1);
    var_s0_25 = 3;
    func_800FB3F0(&D_80130C64);
    func_800FB3F0(&D_80130CF8);
    var_s1_25 = &D_80130D8C;
    do {
        func_800FB3F0(var_s1_25);
        var_s0_25 -= 1;
        var_s1_25 += 0x94;
    } while (var_s0_25 != -1);
    var_s1_26 = &D_80130FDC;
    var_s0_26 = 3;
    do {
        func_800FB3F0(var_s1_26);
        var_s0_26 -= 1;
        var_s1_26 += 0x94;
    } while (var_s0_26 != -1);
    var_s3_9 = &D_8013122C;
    var_s2_9 = 2;
    do {
        var_s1_27 = var_s3_9;
        var_s0_27 = 1;
loop_72:
        func_800FB3F0(var_s1_27);
        var_s0_27 -= 1;
        var_s1_27 += 0x94;
        if (var_s0_27 != -1) {
            goto loop_72;
        }
        var_s2_9 -= 1;
        var_s3_9 += 0x128;
    } while (var_s2_9 != -1);
    var_s0_28 = 0x26;
    func_800FB3F0(&D_801315A4);
    var_s1_28 = &D_80131638;
    do {
        func_800FB3F0(var_s1_28);
        var_s0_28 -= 1;
        var_s1_28 += 0x94;
    } while (var_s0_28 != -1);
    var_s1_29 = &D_80132CC4;
    var_s0_29 = 0x1B;
    do {
        func_800FB3F0(var_s1_29);
        var_s0_29 -= 1;
        var_s1_29 += 0x94;
    } while (var_s0_29 != -1);
    var_s3_10 = &D_80133CF4;
    var_s2_10 = 4;
    do {
        var_s1_30 = var_s3_10;
        var_s0_30 = 3;
loop_80:
        func_800FB3F0(var_s1_30);
        var_s0_30 -= 1;
        var_s1_30 += 0x94;
        if (var_s0_30 != -1) {
            goto loop_80;
        }
        var_s2_10 -= 1;
        var_s3_10 += 0x250;
    } while (var_s2_10 != -1);
    var_s1_31 = &D_80134884;
    var_s0_31 = 7;
    do {
        func_800FB3F0(var_s1_31);
        var_s0_31 -= 1;
        var_s1_31 += 0x94;
    } while (var_s0_31 != -1);
    var_s0_32 = 3;
    func_800FB3F0(&D_80134D24);
    var_s1_32 = &D_80134DB8;
    do {
        func_800FB3F0(var_s1_32);
        var_s0_32 -= 1;
        var_s1_32 += 0x94;
    } while (var_s0_32 != -1);
    var_s1_33 = &D_80135008;
    var_s0_33 = 6;
    do {
        func_800FB3F0(var_s1_33);
        var_s0_33 -= 1;
        var_s1_33 += 0x94;
    } while (var_s0_33 != -1);
    var_s1_34 = &D_80135414;
    var_s0_34 = 7;
    do {
        func_800FB3F0(var_s1_34);
        var_s0_34 -= 1;
        var_s1_34 += 0x94;
    } while (var_s0_34 != -1);
    var_s0_35 = 0x15;
    func_800FB3F0(&D_801358B4);
    func_800FB3F0(&D_80135948);
    func_800FB3F0(&D_801359DC);
    func_800FB3F0(&D_80135A70);
    func_800FB3F0(&D_80135B04);
    func_800FB3F0(&D_80135B98);
    func_800FB3F0(&D_80135C2C);
    var_s1_35 = &D_80135CC0;
    do {
        func_800FB3F0(var_s1_35);
        var_s0_35 -= 1;
        var_s1_35 += 0x94;
    } while (var_s0_35 != -1);
    var_s1_36 = &D_80136978;
    var_s0_36 = 0x13;
    do {
        func_800FB3F0(var_s1_36);
        var_s0_36 -= 1;
        var_s1_36 += 0x94;
    } while (var_s0_36 != -1);
    var_s1_37 = &D_80137508;
    var_s0_37 = 7;
    do {
        func_800FB3F0(var_s1_37);
        var_s0_37 -= 1;
        var_s1_37 += 0x94;
    } while (var_s0_37 != -1);
    var_s1_38 = &D_801379A8;
    var_s0_38 = 0xB;
    do {
        func_800FB3F0(var_s1_38);
        var_s0_38 -= 1;
        var_s1_38 += 0x94;
    } while (var_s0_38 != -1);
    var_s1_39 = &D_80138098;
    var_s0_39 = 0xA;
    do {
        func_800FB3F0(var_s1_39);
        var_s0_39 -= 1;
        var_s1_39 += 0x94;
    } while (var_s0_39 != -1);
    func_800F8268(&D_801386F4);
    func_800F8268(&D_80138720);
    func_800F8268(&D_8015EE88);
}

