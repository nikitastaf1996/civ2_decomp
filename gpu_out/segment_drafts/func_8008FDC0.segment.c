#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800F8530(s32, M2C_UNK);                /* extern */
M2C_UNK func_800FA7D4(void *, M2C_UNK);             /* extern */
M2C_UNK func_800FB448(s32, M2C_UNK);                /* extern */
extern M2C_UNK D_800138BC;
extern s32 D_8015882C;

void func_8008FDC0(void *arg0, M2C_UNK arg1) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s0_2 __asm__("$16");
    register s32 temp_s0_3 __asm__("$16");
    register s32 temp_s0_4 __asm__("$16");
    register s32 temp_s0_5 __asm__("$16");
    s32 temp_v0;
    s32 var_a0;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;

    D_8015882C = 0;
    temp_s0 = arg0 + 0x2EDC;
    func_800F8530(temp_s0, 2);
    temp_v0 = arg0 + 0x2C8C;
    if (temp_v0 != 0) {
        var_v0 = arg0 + 0x2A3C;
        if (temp_v0 != temp_s0) {
            var_s0 = temp_s0 - 0x94;
            do {
                func_800FB448(var_s0, 2);
                var_s0 -= 0x94;
            } while ((arg0 + 0x2C8C) != var_s0);
            goto block_5;
        }
    } else {
block_5:
        var_v0 = arg0 + 0x2A3C;
    }
    if (var_v0 != 0) {
        temp_s0_2 = arg0 + 0x2C8C;
        var_v0_2 = arg0 + 0x27EC;
        if (var_v0 != temp_s0_2) {
            var_s0_2 = temp_s0_2 - 0x94;
            do {
                func_800FB448(var_s0_2, 2);
                var_s0_2 -= 0x94;
            } while ((arg0 + 0x2A3C) != var_s0_2);
            goto block_11;
        }
    } else {
block_11:
        var_v0_2 = arg0 + 0x27EC;
    }
    if (var_v0_2 != 0) {
        temp_s0_3 = arg0 + 0x2A3C;
        var_v0_3 = arg0 + 0x259C;
        if (var_v0_2 != temp_s0_3) {
            var_s0_3 = temp_s0_3 - 0x94;
            do {
                func_800FB448(var_s0_3, 2);
                var_s0_3 -= 0x94;
            } while ((arg0 + 0x27EC) != var_s0_3);
            goto block_17;
        }
    } else {
block_17:
        var_v0_3 = arg0 + 0x259C;
    }
    if (var_v0_3 != 0) {
        temp_s0_4 = arg0 + 0x27EC;
        var_v0_4 = arg0 + 0x1FC;
        if (var_v0_3 != temp_s0_4) {
            var_s0_4 = temp_s0_4 - 0x94;
            do {
                func_800FB448(var_s0_4, 2);
                var_s0_4 -= 0x94;
            } while ((arg0 + 0x259C) != var_s0_4);
            goto block_23;
        }
    } else {
block_23:
        var_v0_4 = arg0 + 0x1FC;
    }
    temp_s0_5 = arg0 + 0x24AC;
    if (var_v0_4 != 0) {
        var_a0 = arg0 + 0x1CC;
        if (var_v0_4 != temp_s0_5) {
            var_s0_5 = temp_s0_5 - 0x94;
            do {
                func_800FB448(var_s0_5, 2);
                var_s0_5 -= 0x94;
            } while ((arg0 + 0x1FC) != var_s0_5);
            goto block_28;
        }
    } else {
block_28:
        var_a0 = arg0 + 0x1CC;
    }
    func_800F8530(var_a0, 2);
    func_800F8530(arg0 + 0x1A0, 2);
    func_800F8530(arg0 + 0x174, 2);
    func_800F8530(arg0 + 0x148, 2);
    M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &D_800138BC;
    func_800FA7D4(arg0 + 0xB0, 0);
    func_800F8530(arg0 + 0x84, 2);
    func_800FA7D4(arg0, arg1);
}

