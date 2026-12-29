#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8001DBA4(M2C_UNK);                     /* extern */
M2C_UNK func_8001DC20();                            /* extern */
extern s32 D_8012A5CC;
extern u16 D_8012A5EA;
extern s32 D_8012A974;
extern u16 D_8012A992;

void func_8001E678(s32 arg0) {
    s16 temp_s0;
    s16 temp_v0;
    u8 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    register s16 temp_v0_5 __asm__("$24");
    s16 var_s0;
    s16 var_s0_2;
    u16 var_s0_3;
    s16 var_s0_4;
    u32 var_s0_5;

    func_8001DC20();
    temp_s0 = arg0 - 1;
    switch (temp_s0) {
    case 0:
        var_s0 = 0;
loop_3:
        D_8012A992 -= 0x33;
        D_8012A5EA -= 0x33;
        func_8001DBA4(1);
        temp_v0 = var_s0 + 1;
        var_s0 = temp_v0;
        if (temp_v0 < 0x10) {
            goto loop_3;
        }
block_16:
        func_8001DBA4(1);
        break;
    case 1:
        var_s0_2 = 0;
loop_6:
        D_8012A992 -= 0x66;
        D_8012A5EA -= 0x66;
        func_8001DBA4(1);
        temp_v0_2 = var_s0_2 + 1;
        var_s0_2 = temp_v0_2;
        if (temp_v0_2 < 0x10) {
            goto loop_6;
        }
        goto block_16;
    case 2:
        var_s0_3 = 0;
loop_9:
        D_8012A992 -= 0x99;
        D_8012A5EA -= 0x99;
        func_8001DBA4(1);
        temp_v0_3 = var_s0_3 + 1;
        var_s0_3 = temp_v0_3;
        if (temp_v0_3 < 0x10) {
            goto loop_9;
        }
        goto block_16;
    case 3:
        var_s0_4 = 0;
loop_12:
        D_8012A992 -= 0xCC;
        D_8012A5EA -= 0xCC;
        func_8001DBA4(1);
        temp_v0_4 = var_s0_4 + 1;
        var_s0_4 = temp_v0_4;
        if (temp_v0_4 < 0x10) {
            goto loop_12;
        }
        goto block_16;
    case 4:
        var_s0_5 = 0;
        do {
            D_8012A992 -= 0x100;
            D_8012A5EA -= 0x100;
            func_8001DBA4(1);
            temp_v0_5 = var_s0_5 + 1;
            var_s0_5 = temp_v0_5;
        } while (temp_v0_5 < 0x10);
        goto block_16;
    }
    D_8012A974 |= 0x80000000;
    D_8012A5CC |= 0x80000000;
    func_8001DBA4(0xF);
}

