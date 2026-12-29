#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 CdControl(M2C_UNK, M2C_UNK *, M2C_UNK);         /* extern */
M2C_UNK CdIntToPos(s32, M2C_UNK *);                 /* extern */
M2C_UNK CdRead(s32, M2C_UNK, M2C_UNK);              /* extern */
s32 CdReadSync(M2C_UNK, M2C_UNK);                   /* extern */
M2C_UNK func_800198A4(M2C_UNK, s32);                /* extern */
extern s32 D_800564FC;
extern s32 D_80056500;
extern M2C_UNK D_80127368;
extern M2C_UNK D_80129868;

s32 func_80019DD4(s32 arg0, s32 arg1, M2C_UNK arg2) {
    register M2C_UNK sp10 __asm__("$20");
    s16 temp_v0;
    register s16 var_s1 __asm__("$19");
    register s32 temp_v1 __asm__("$22");
    u16 var_s0;

    var_s1 = 0;
    temp_v1 = arg0 * 4;
loop_1:
    var_s0 = *(temp_v1 + &D_80129868);
    if (var_s0 >= 0x25) {
        D_800564FC = var_s0 - 0x24;
        var_s0 = 0x24;
    }
    D_80056500 = var_s0;
    CdIntToPos(*(temp_v1 + &D_80127368), &sp10);
    do {

    } while (CdControl(2, &sp10, 0) == 0);
    CdRead(var_s0, arg2, 0x80);
    if ((arg1 == 0) || (temp_v0 = var_s1 + 1, (CdReadSync(0, 0) >= 0))) {
        return 1;
    }
    var_s1 = temp_v0;
    if (temp_v0 >= 0xA) {
        func_800198A4(2, arg0);
        return 0;
    }
    goto loop_1;
}

