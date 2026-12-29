#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 CdControl(M2C_UNK, M2C_UNK *, M2C_UNK);         /* extern */
M2C_UNK CdIntToPos(s32, M2C_UNK *);                 /* extern */
M2C_UNK CdRead(s32, M2C_UNK, M2C_UNK);              /* extern */
s32 CdReadSync(M2C_UNK, M2C_UNK);                   /* extern */
M2C_UNK func_80019A24(M2C_UNK, s32);                /* extern */
extern s32 D_800564FC;
extern s32 D_80056500;

s32 func_80019EFC(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    register M2C_UNK sp10 __asm__("$17");
    register u32 temp_v0 __asm__("$16");
    s16 var_s1;
    register s32 var_s0 __asm__("$18");

    var_s1 = 0;
    var_s0 = arg1;
loop_1:
    if (var_s0 >= 0x25) {
        D_800564FC = var_s0 - 0x24;
        var_s0 = 0x24;
    }
    D_80056500 = var_s0;
    CdIntToPos(arg0, &sp10);
    do {

    } while (CdControl(2, &sp10, 0) == 0);
    CdRead(var_s0, arg3, 0x80);
    if ((arg2 == 0) || (temp_v0 = var_s1 + 1, (CdReadSync(0, 0) >= 0))) {
        return 1;
    }
    var_s1 = temp_v0;
    var_s0 = arg1;
    if (temp_v0 >= 0xA) {
        func_80019A24(2, arg0);
        return 0;
    }
    goto loop_1;
}

