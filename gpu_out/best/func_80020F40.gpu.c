#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8001DBA4(M2C_UNK);                     /* extern */
extern u16 D_8012C64E;
extern u16 D_8012C672;
extern u16 D_8012C696;

void func_80020F40(s32 arg0) {
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 var_s0;
    register s16 var_s0_2 __asm__("$21");
    register s16 var_s0_3 __asm__("$17");
    register u16 temp_a0 __asm__("$18");

    temp_a0 = arg0 & 0xFFFF;
    if (temp_a0 != 1) {
        if (temp_a0 < 2) {
            var_s0 = 0;
            if (temp_a0 != 0) {
                return;
            }
loop_6:
            D_8012C64E += 4;
            D_8012C672 += 4;
            func_8001DBA4(1);
            temp_v0 = var_s0 + 1;
            var_s0 = temp_v0;
            if (temp_v0 < 0x20) {
                goto loop_6;
            }
        } else {
            var_s0_2 = 0;
            if (temp_a0 != 2) {
                return;
            }
            do {
                D_8012C672 += 4;
                D_8012C696 += 4;
                func_8001DBA4(1);
                temp_v0_2 = var_s0_2 + 1;
                var_s0_2 = temp_v0_2;
            } while (temp_v0_2 < 0x20);
        }
    } else {
        var_s0_3 = 0;
loop_9:
        D_8012C64E += 4;
        D_8012C696 += 4;
        func_8001DBA4(1);
        temp_v0_3 = var_s0_3 + 1;
        var_s0_3 = temp_v0_3;
        if (temp_v0_3 < 0x20) {
            goto loop_9;
        }
    }
}

