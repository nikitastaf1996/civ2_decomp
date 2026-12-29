#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8001DBA4(M2C_UNK, s16);                /* extern */
extern M2C_UNK D_8012A0E0;
extern M2C_UNK D_8012A0E4;
extern M2C_UNK D_8012A0E6;
extern s32 D_8012AFA4;
extern s32 D_8012C648;
extern s32 D_8012C66C;
extern s32 D_8012C690;
extern u16 D_8012C694;
extern u16 D_8012C696;
extern s32 D_8012C6B4;
extern u16 D_8012C6B8;
extern u16 D_8012C6BA;
extern s32 D_8012C6D8;
extern u16 D_8012C6DC;
extern u16 D_8012C6DE;
extern s32 D_8012C6FC;
extern u16 D_8012C700;
extern u16 D_8012C702;
extern s32 D_8012C9F0;
extern s32 D_8012CA14;
extern s32 D_8012CA38;
extern s32 D_8012CA5C;
extern s32 D_8012CA80;

void func_80022AE8(void) {
    s16 temp_v0;
    u32 temp_v0_2;
    s16 temp_v0_3;
    register u32 temp_v0_4 __asm__("$23");
    s16 temp_v0_5;
    u32 temp_v0_6;
    register s16 var_a1 __asm__("$21");
    register s16 var_s0 __asm__("$24");
    s16 var_s0_2;
    s32 var_s0_3;
    register s16 var_s0_4 __asm__("$22");
    register u16 var_s1 __asm__("$17");
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    register u8 temp_v1_3 __asm__("$18");
    u32 temp_v1_4;
    s8 temp_v1_5;
    register s32 temp_v1_6 __asm__("$20");
    s32 temp_v1_7;
    s16 temp_v1_8;
    u16 temp_v1_9;
    s32 var_a0;
    s32 var_a0_2;
    s8 var_v0;

    var_s0 = 0;
    var_v0 = 0 << 0x10;
    do {
        temp_v1 = (0x6E - (var_v0 >> 0x10)) * 0x24;
        *(&D_8012A0E0 + temp_v1) = *(&D_8012A0E0 + temp_v1) | 0x80000000;
        func_8001DBA4(0xC);
        temp_v0 = var_s0 + 1;
        var_s0 = temp_v0;
        var_v0 = var_s0 << 0x10;
    } while (temp_v0 < 5);
    func_8001DBA4(0xC);
    D_8012CA80 |= 0x80000000;
    func_8001DBA4(6);
    D_8012C648 |= 0x80000000;
    D_8012C66C |= 0x80000000;
    func_8001DBA4(6);
    D_8012CA5C |= 0x80000000;
    func_8001DBA4(0xC);
    D_8012AFA4 |= 0x80000000;
    func_8001DBA4(0xC);
    D_8012C9F0 |= 0x80000000;
    D_8012CA14 |= 0x80000000;
    D_8012CA38 |= 0x80000000;
    var_s0_2 = 4;
    do {
        var_s1 = 0;
loop_4:
        var_a1 = var_s0_2;
        if (var_s0_2 < 5) {
            var_a0 = var_a1 << 0x10;
            do {
                temp_a0 = var_a0 >> 0x10;
                temp_v1_2 = (temp_a0 + 0x110) * 0x24;
                *(&D_8012A0E4 + temp_v1_2) = *(&D_8012A0E4 + temp_v1_2) - 2;
                temp_v1_3 = (temp_a0 + 0x115) * 0x24;
                *(&D_8012A0E4 + temp_v1_3) = *(&D_8012A0E4 + temp_v1_3) + 2;
                temp_v1_4 = (temp_a0 + 0x11A) * 0x24;
                *(&D_8012A0E6 + temp_v1_4) = *(&D_8012A0E6 + temp_v1_4) + 2;
                temp_v1_5 = (temp_a0 + 0x11F) * 0x24;
                *(&D_8012A0E6 + temp_v1_5) = *(&D_8012A0E6 + temp_v1_5) - 2;
                temp_v0_3 = var_a1 + 1;
                var_a1 = temp_v0_3;
                var_a0 = var_a1 << 0x10;
            } while (temp_v0_3 < 5);
        }
        func_8001DBA4(1, var_a1);
        temp_v0_4 = var_s1 + 1;
        var_s1 = temp_v0_4;
        temp_v0_2 = var_s0_2 - 1;
        if (temp_v0_4 < 8) {
            goto loop_4;
        }
        var_s0_2 = temp_v0_2;
    } while (!(temp_v0_2 & 0x8000));
    var_s0_3 = 0;
    var_a0_2 = 0 << 0x10;
    do {
        temp_a0_2 = var_a0_2 >> 0x10;
        temp_v1_6 = (temp_a0_2 + 0x110) * 0x24;
        *(&D_8012A0E0 + temp_v1_6) = *(&D_8012A0E0 + temp_v1_6) | 0x80000000;
        temp_v1_7 = (temp_a0_2 + 0x115) * 0x24;
        *(&D_8012A0E0 + temp_v1_7) = *(&D_8012A0E0 + temp_v1_7) | 0x80000000;
        temp_v1_8 = (temp_a0_2 + 0x11A) * 0x24;
        *(&D_8012A0E0 + temp_v1_8) = *(&D_8012A0E0 + temp_v1_8) | 0x80000000;
        temp_v1_9 = (temp_a0_2 + 0x11F) * 0x24;
        *(&D_8012A0E0 + temp_v1_9) = *(&D_8012A0E0 + temp_v1_9) | 0x80000000;
        temp_v0_5 = var_s0_3 + 1;
        var_s0_3 = temp_v0_5;
        var_a0_2 = var_s0_3 << 0x10;
    } while (temp_v0_5 < 5);
    var_s0_4 = 0;
    do {
        D_8012C694 += 2;
        D_8012C696 += 2;
        D_8012C6B8 -= 2;
        D_8012C6BA += 2;
        D_8012C6DC += 2;
        D_8012C6DE -= 2;
        D_8012C700 -= 2;
        D_8012C702 -= 2;
        func_8001DBA4(1);
        temp_v0_6 = var_s0_4 + 1;
        var_s0_4 = temp_v0_6;
    } while (temp_v0_6 < 0x14);
    D_8012C690 |= 0x80000000;
    D_8012C6B4 |= 0x80000000;
    D_8012C6D8 |= 0x80000000;
    D_8012C6FC |= 0x80000000;
}

