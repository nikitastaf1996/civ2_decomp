#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s16 SsSeqOpen(void *, s16);                         /* extern */
M2C_UNK SsSeqPlay(s16, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK SsSeqSetVol(s16, M2C_UNK, M2C_UNK);         /* extern */
M2C_UNK SsSetMVol(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK SsStart2(s32);                              /* extern */
M2C_UNK func_80019EFC(s32, s32, M2C_UNK, void *);   /* extern */
M2C_UNK func_8001B608(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK D_800CCDE8;
extern M2C_UNK D_80139D08;
extern M2C_UNK D_80139D30;
extern M2C_UNK D_80177748;

void func_8001BCC0(s16 arg0) {
    s16 *temp_s0_2;
    s16 temp_v0;
    s32 temp_a0;
    s32 var_a0;
    register s32 var_s1 __asm__("$17");
    s32 var_s1_2;
    s32 var_v1;
    void *temp_s0;

    func_8001B608(&D_80177748, 0x10);
    var_s1 = 0;
    var_a0 = 0 * 4;
    do {
        if (*(var_a0 + &D_80139D08) != 0) {
            func_8001B608(((var_a0 + var_s1) << 0xC) + &D_800CCDE8, 0x5000);
        }
        var_s1 += 1;
        var_a0 = var_s1 * 4;
    } while (var_s1 < 8);
    var_s1_2 = 0;
    SsStart2(var_a0);
    SsSetMVol(0x7F, 0x7F);
    var_v1 = 0 * 4;
loop_5:
    temp_a0 = *(var_v1 + &D_80139D08);
    if (temp_a0 != 0) {
        temp_s0 = ((var_v1 + var_s1_2) << 0xC) + &D_800CCDE8;
        func_80019EFC(temp_a0, *(&D_80139D30 + var_v1), 1, temp_s0);
        temp_v0 = SsSeqOpen(temp_s0, arg0);
        temp_s0_2 = (var_s1_2 * 2) + &D_80177748;
        *temp_s0_2 = temp_v0;
        SsSeqSetVol(temp_v0, 0x6F, 0x6F);
        SsSeqPlay(*temp_s0_2, 0, 1);
        var_s1_2 += 1;
        var_v1 = var_s1_2 * 4;
        if (var_s1_2 < 8) {
            goto loop_5;
        }
    }
}

