#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8001B074(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_8001B738(M2C_UNK);                     /* extern */
M2C_UNK func_8001DBA4(M2C_UNK);                     /* extern */
extern M2C_UNK D_80017158;
extern s32 D_80055270;
extern u16 D_800552D0;
extern u16 D_800552D2;
extern s32 D_80056504;
extern M2C_UNK D_8012A0E0;
extern s32 D_8012AF14;
extern u16 D_8012AF18;
extern u16 D_8012AF1A;
extern s16 D_8012AF1C;
extern s16 D_8012AF1E;
extern s8 D_8012AF22;
extern s8 D_8012AF23;
extern s32 D_8012AF38;
extern s16 D_8012AF3C;
extern u16 D_8012AF3E;
extern s16 D_8012AF40;
extern s16 D_8012AF42;
extern s8 D_8012AF46;
extern s8 D_8012AF47;
extern M2C_UNK D_8014C1E4;

void func_8001E018(s32 arg0) {
    M2C_UNK sp10;
    M2C_UNK sp14;
    M2C_UNK sp18;
    M2C_UNK var_a0;
    register s16 temp_v1 __asm__("$22");
    u32 var_s0;
    s32 var_s1;

    sp10 = M2C_UNALIGNED32(M2C_FIELD(&D_80017158, M2C_UNK *, 0));
    sp14 = M2C_UNALIGNED32(M2C_FIELD(&D_80017158, M2C_UNK *, 4));
    sp18 = M2C_UNALIGNED32(M2C_FIELD(&D_80017158, M2C_UNK *, 8));
    func_8001B074(&D_8012A0E0, &D_8014C1E4, 0x65);
    D_8012AF18 = D_800552D0;
    D_8012AF1A = D_800552D2;
    D_8012AF1C = 0x10;
    D_8012AF1E = 0x10;
    D_8012AF22 = 0xF0;
    D_8012AF23 = 0;
    func_8001B074(&D_8012A0E0, &D_8014C1E4, 0x66);
    D_8012AF3C = 0x11;
    D_8012AF3E = *(((s32) (arg0 << 0x10) >> 0xF) + &sp10);
    D_8012AF40 = 8;
    D_8012AF42 = 8;
    D_8012AF46 = 0x80;
    D_8012AF47 = 0;
    var_s0 = 0;
    var_s1 = 0;
loop_1:
    func_8001DBA4(1);
    var_s0 -= 1;
    if (!(var_s0 & 0xFFFF)) {
        temp_v1 = var_s1 & 0xFFFF;
        D_8012AF23 = temp_v1 * 0x10;
        D_8012AF46 = ((temp_v1 & 7) * 8) - 0x80;
        D_8012AF47 = temp_v1 & 8;
        var_s1 = (var_s1 + 1) & 0xF;
        var_s0 = 2;
    }
    if (D_80056504 & 0x10) {
        D_80055270 = 1;
        var_a0 = 5;
    } else {
        var_a0 = 4;
        if (D_80056504 & 0x40) {
            D_80055270 = 0;
        } else {
            goto loop_1;
        }
    }
    func_8001B738(var_a0);
    D_8012AF14 |= 0x80000000;
    D_8012AF38 |= 0x80000000;
}

