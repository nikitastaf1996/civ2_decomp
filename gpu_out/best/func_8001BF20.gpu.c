#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK SpuSetKey(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK SsEnd();                                    /* extern */
M2C_UNK SsSeqClose(s16);                            /* extern */
M2C_UNK SsSeqSetVol(s16, M2C_UNK, M2C_UNK);         /* extern */
M2C_UNK SsSeqStop(s16);                             /* extern */
M2C_UNK SsSetMVol(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK D_80139D08;
extern M2C_UNK D_80139D30;
extern M2C_UNK D_80177748;

void func_8001BF20(void) {
    s16 *temp_s0_2;
    s16 temp_v0;
    s16 temp_v0_2;
    register s16 var_s1 __asm__("$17");
    register s16 var_s1_2 __asm__("$16");
    s32 temp_s0;
    s32 temp_v0_3;
    register s32 var_v0 __asm__("$19");
    s32 var_v0_2;

    var_s1 = 0;
    var_v0 = 0 << 0x10;
    do {
        temp_s0 = var_v0 >> 0x10;
        if (*((temp_s0 * 4) + &D_80139D08) != 0) {
            SsSetMVol(0, 0);
            temp_s0_2 = (temp_s0 * 2) + &D_80177748;
            SsSeqSetVol(*temp_s0_2, 0, 0);
            SsSeqStop(*temp_s0_2);
            SsSeqClose(*temp_s0_2);
        }
        temp_v0 = var_s1 + 1;
        var_s1 = temp_v0;
        var_v0 = var_s1 << 0x10;
    } while (temp_v0 < 8);
    SpuSetKey(0, 0xFFFFFF);
    var_s1_2 = 0;
    SsEnd();
    var_v0_2 = 0 << 0x10;
    do {
        temp_v0_3 = var_v0_2 >> 0xE;
        *(temp_v0_3 + &D_80139D08) = 0;
        *(temp_v0_3 + &D_80139D30) = 0;
        temp_v0_2 = var_s1_2 + 1;
        var_s1_2 = temp_v0_2;
        var_v0_2 = var_s1_2 << 0x10;
    } while (temp_v0_2 < 8);
}

