#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8001DBA4(M2C_UNK);                     /* extern */
extern M2C_UNK D_8012A0E0;
extern M2C_UNK D_8012A0FC;
extern M2C_UNK D_8012A0FE;
extern s32 D_8012C648;
extern s32 D_8012C66C;
extern s32 D_8012C690;
extern s32 D_8012C6B4;
extern u16 D_8012C6B8;
extern u16 D_8012C6BA;
extern s16 D_8012C6CC;
extern s16 D_8012C6CE;
extern s32 D_8012C6D8;

void func_80023D0C(void) {
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s32 var_a0;
    register u32 var_s1 __asm__("$17");
    s16 var_s1_2;
    register s16 var_s1_3 __asm__("$16");
    s8 temp_v1;
    s16 temp_v1_2;
    u16 var_v0;
    s32 var_v0_2;

    D_8012C6B8 += 0x1C;
    D_8012C6BA += 8;
    D_8012C6CC = 0x1C;
    D_8012C6CE = 8;
    var_s1 = 0;
    do {
        M2C_FIELD(&D_8012A0FC, u16 *, 0x25D4) = (u16) (M2C_FIELD(&D_8012A0FC, u16 *, 0x25D4) - 0x80);
        M2C_FIELD(&D_8012A0FE, u16 *, 0x25D4) = (u16) (M2C_FIELD(&D_8012A0FE, u16 *, 0x25D4) - 0x80);
        func_8001DBA4(1);
        temp_v0 = var_s1 + 1;
        var_s1 = temp_v0;
    } while (temp_v0 < 0x20);
    func_8001DBA4(2);
    D_8012C6B4 |= 0x80000000;
    D_8012C6D8 |= 0x80000000;
    var_s1_2 = 0;
    var_v0 = 0 << 0x10;
    do {
        temp_v1 = ((var_v0 >> 0x10) + 0x10F) * 0x24;
        *(&D_8012A0E0 + temp_v1) = *(&D_8012A0E0 + temp_v1) | 0x80000000;
        temp_v0_2 = var_s1_2 + 1;
        var_s1_2 = temp_v0_2;
        var_v0 = var_s1_2 << 0x10;
    } while (temp_v0_2 < 7);
    var_s1_3 = 0;
    var_a0 = 0;
    do {
        var_v0_2 = 0 << 0x10;
loop_6:
        temp_v1_2 = ((var_v0_2 >> 0x10) + 0x10A) * 0x24;
        *(&D_8012A0FE + temp_v1_2) = *(&D_8012A0FE + temp_v1_2) - 0x80;
        temp_v0_4 = var_a0 + 1;
        var_a0 = temp_v0_4;
        var_v0_2 = var_a0 << 0x10;
        if (temp_v0_4 < 3) {
            goto loop_6;
        }
        func_8001DBA4(1);
        temp_v0_3 = var_s1_3 + 1;
        var_s1_3 = temp_v0_3;
        var_a0 = 0;
    } while (temp_v0_3 < 0x20);
    func_8001DBA4(2);
    D_8012C648 |= 0x80000000;
    D_8012C66C |= 0x80000000;
    D_8012C690 |= 0x80000000;
}

