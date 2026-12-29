#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8001B074(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK func_8001DBA4(M2C_UNK);                     /* extern */
extern M2C_UNK D_80016C80;
extern M2C_UNK D_80016C82;
extern M2C_UNK D_8012A0E0;
extern M2C_UNK D_8012A0E4;
extern M2C_UNK D_8012A0E6;
extern M2C_UNK D_8012A0E8;
extern M2C_UNK D_8012A0EA;
extern M2C_UNK D_8012A0EE;
extern M2C_UNK D_8012A0EF;
extern M2C_UNK D_8012A0FE;
extern s16 D_8012C64C;
extern s16 D_8012C64E;
extern s16 D_8012C650;
extern s16 D_8012C652;
extern s8 D_8012C656;
extern s8 D_8012C657;
extern s16 D_8012C662;
extern s16 D_8012C666;
extern s16 D_8012C670;
extern s16 D_8012C672;
extern s16 D_8012C674;
extern s16 D_8012C676;
extern s8 D_8012C67A;
extern s8 D_8012C67B;
extern s16 D_8012C686;
extern s16 D_8012C68A;
extern s16 D_8012C694;
extern s16 D_8012C696;
extern s16 D_8012C698;
extern s16 D_8012C69A;
extern s8 D_8012C69E;
extern s8 D_8012C69F;
extern s16 D_8012C6AA;
extern s16 D_8012C6AE;
extern s16 D_8012C6B8;
extern s16 D_8012C6BA;
extern s16 D_8012C6BC;
extern s16 D_8012C6BE;
extern s8 D_8012C6C2;
extern s8 D_8012C6C3;
extern s16 D_8012C6CC;
extern s16 D_8012C6CE;
extern M2C_UNK D_8012C6D0;
extern s32 D_8012C6D8;
extern s16 D_8012C6DC;
extern s16 D_8012C6DE;
extern s16 D_8012C6E0;
extern s16 D_8012C6E2;
extern s8 D_8012C6E6;
extern s8 D_8012C6E7;
extern M2C_UNK D_8014C1A0;
extern M2C_UNK D_8014C228;

void func_80023824(void) {
    u8 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s16 var_s2;
    register s8 var_s2_2 __asm__("$17");
    s16 var_s3;
    register s16 var_s3_2 __asm__("$21");
    register s16 var_s3_3 __asm__("$24");
    register s32 temp_a0 __asm__("$20");
    s32 temp_s0;
    register s32 temp_s0_2 __asm__("$19");
    register s32 temp_s1 __asm__("$16");
    s32 temp_v1;
    s32 temp_v1_2;
    u32 var_s0;
    s8 var_v0;

    func_8001B074(&D_8012A0E0, &D_8014C1A0, 0x10A);
    D_8012C64C = 8;
    D_8012C64E = 0xE0;
    D_8012C650 = 0x48;
    D_8012C652 = 0x40;
    D_8012C656 = 0xB8;
    D_8012C657 = 0;
    D_8012C662 = 0x40;
    D_8012C666 = 0;
    func_8001B074(&D_8012A0E0, &D_8014C1A0, 0x10B);
    D_8012C670 = 0x50;
    D_8012C672 = 0xE0;
    D_8012C674 = 0x48;
    D_8012C676 = 0x40;
    D_8012C67A = 0xB8;
    D_8012C67B = 0x40;
    D_8012C686 = 0x40;
    D_8012C68A = 0;
    func_8001B074(&D_8012A0E0, &D_8014C1A0, 0x10C);
    D_8012C694 = 0x98;
    D_8012C696 = 0xE0;
    D_8012C698 = 0x20;
    D_8012C69A = 0x40;
    D_8012C69E = 0xB8;
    D_8012C69F = 0x80;
    D_8012C6AA = 0x40;
    D_8012C6AE = 0;
    var_s3 = 0;
    var_s2 = 0;
    do {
        var_v0 = 0 << 0x10;
loop_2:
        temp_v1 = ((var_v0 >> 0x10) + 0x10A) * 0x24;
        *(&D_8012A0FE + temp_v1) = *(&D_8012A0FE + temp_v1) + 0x80;
        temp_v0_2 = var_s2 + 1;
        var_s2 = temp_v0_2;
        var_v0 = var_s2 << 0x10;
        if (temp_v0_2 < 3) {
            goto loop_2;
        }
        func_8001DBA4(1);
        temp_v0 = var_s3 + 1;
        var_s3 = temp_v0;
        var_s2 = 0;
    } while (temp_v0 < 0x20);
    func_8001B074(&D_8012A0E0, &D_8014C228, 0x10D);
    D_8012C6B8 = 0x60;
    D_8012C6BA = 0x90;
    D_8012C6BC = 0x38;
    D_8012C6BE = 0x10;
    D_8012C6C2 = 0xA0;
    D_8012C6C3 = 0xA0;
    D_8012C6CC = 0x1C;
    D_8012C6CE = 8;
    M2C_FIELD(&D_8012C6D0, u16 *, 0) = 0U;
    M2C_FIELD(&D_8012C6D0, u16 *, 2) = 0U;
    func_8001B074(&D_8012A0E0, &D_8014C228, 0x10E);
    D_8012C6D8 |= 0x80000000;
    D_8012C6DC = 0x44;
    D_8012C6DE = 0x88;
    D_8012C6E0 = 0x38;
    D_8012C6E2 = 0x10;
    D_8012C6E6 = 0xA0;
    D_8012C6E7 = 0xA0;
    var_s3_2 = 0;
    do {
        M2C_FIELD(&D_8012C6D0, u16 *, 0) = (u16) (M2C_FIELD(&D_8012C6D0, u16 *, 0) + 0x100);
        M2C_FIELD(&D_8012C6D0, u16 *, 2) = (u16) (M2C_FIELD(&D_8012C6D0, u16 *, 2) + 0x100);
        func_8001DBA4(1);
        temp_v0_3 = var_s3_2 + 1;
        var_s3_2 = temp_v0_3;
    } while (temp_v0_3 < 0x10);
    func_8001DBA4(1);
    D_8012C6B8 = 0x44;
    D_8012C6BA = 0x88;
    D_8012C6CC = 0;
    D_8012C6CE = 0;
    var_s3_3 = 0;
    var_s0 = 0 << 0x10;
    do {
        temp_s0 = var_s0 >> 0x10;
        temp_s1 = temp_s0 + 0x10F;
        func_8001B074(&D_8012A0E0, &D_8014C1A0, temp_s1);
        temp_a0 = temp_s1 * 0x24;
        temp_v1_2 = temp_s0 * 4;
        *(&D_8012A0E4 + temp_a0) = *(temp_v1_2 + &D_80016C80);
        *(&D_8012A0E6 + temp_a0) = *(temp_v1_2 + &D_80016C82);
        *(&D_8012A0E8 + temp_a0) = 8;
        *(&D_8012A0EA + temp_a0) = 8;
        *(&D_8012A0EE + temp_a0) = temp_s0 * 8;
        *(&D_8012A0EF + temp_a0) = 0xF8;
        var_s2_2 = 0;
        temp_s0_2 = (var_s3_3 + 0x10F) * 0x24;
loop_8:
        *(&D_8012A0E0 + temp_s0_2) = *(&D_8012A0E0 + temp_s0_2) & 0x7FFFFFFF;
        func_8001DBA4(2);
        *(&D_8012A0E0 + temp_s0_2) = *(&D_8012A0E0 + temp_s0_2) | 0x80000000;
        func_8001DBA4(2);
        *(&D_8012A0E0 + temp_s0_2) = *(&D_8012A0E0 + temp_s0_2) & 0x7FFFFFFF;
        temp_v0_5 = var_s2_2 + 1;
        var_s2_2 = temp_v0_5;
        temp_v0_4 = var_s3_3 + 1;
        if (temp_v0_5 < 4) {
            goto loop_8;
        }
        var_s3_3 = temp_v0_4;
        var_s0 = var_s3_3 << 0x10;
    } while (temp_v0_4 < 3);
}

