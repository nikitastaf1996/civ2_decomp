#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 CdControl(M2C_UNK, s8 *, M2C_UNK *);            /* extern */
M2C_UNK CdReadyCallback(M2C_UNK);                   /* extern */
M2C_UNK CdSync(M2C_UNK, M2C_UNK);                   /* extern */
M2C_UNK SsSetSerialAttr(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK SsSetSerialVol(M2C_UNK, s16, s16);          /* extern */
M2C_UNK VSync(M2C_UNK);                             /* extern */

void func_8001C2D8(void) {
    u32 sp10;
    register M2C_UNK sp18 __asm__("$19");
    s16 temp_a2;
    s8 temp_v0;
    s16 var_s0;
    s32 var_v0;

    CdSync(0, 0);
    CdReadyCallback(0);
    var_s0 = 0;
    var_v0 = 0 << 0x10;
    do {
        temp_a2 = (9 - (var_v0 >> 0x10)) * 6;
        SsSetSerialVol(0, temp_a2, temp_a2);
        VSync(0);
        temp_v0 = var_s0 + 1;
        var_s0 = temp_v0;
        var_v0 = var_s0 << 0x10;
    } while (temp_v0 < 0xA);
    SsSetSerialVol(0, 0, 0);
    SsSetSerialAttr(0, 0, 0);
    VSync(0);
    do {

    } while (CdControl(9, NULL, &sp18) == 0);
    CdSync(0, 0);
    sp10 = 0x80;
    do {

    } while (CdControl(0xE, &sp10, &sp18) == 0);
    VSync(3);
    CdSync(0, 0);
}

