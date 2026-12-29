#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 CdControl(M2C_UNK, s8 *, M2C_UNK);              /* extern */
M2C_UNK CdIntToPos(s32, s8 *);                      /* extern */
s32 CdRead2(M2C_UNK);                               /* extern */
M2C_UNK CdSync(M2C_UNK, M2C_UNK);                   /* extern */
M2C_UNK SsSetMVol(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK SsSetSerialAttr(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK SsSetSerialVol(M2C_UNK, s16, s16);          /* extern */
M2C_UNK VSync(M2C_UNK);                             /* extern */
extern s8 D_800564D0;
extern s8 D_800564D8;

void func_8001C3E8(s32 arg0, s8 arg1) {
    s8 sp10;
    register s8 sp11 __asm__("$18");
    register s16 temp_a2 __asm__("$16");
    register s16 temp_v0 __asm__("$22");
    register s16 var_s0 __asm__("$21");
    s32 var_v0;

    CdIntToPos(arg0, &D_800564D0);
    CdIntToPos(arg0, &D_800564D8);
    sp10 = 1;
    sp11 = arg1;
    do {

    } while (CdControl(0xD, &sp10, 0) == 0);
    do {

    } while (CdControl(2, &D_800564D0, 0) == 0);
    do {

    } while (CdControl(0x15, NULL, 0) == 0);
    CdSync(0, 0);
    SsSetSerialAttr(0, 0, 1);
    var_s0 = 1;
    var_v0 = 1 << 0x10;
    do {
        temp_a2 = (var_v0 >> 0x10) * 9;
        SsSetSerialVol(0, temp_a2, temp_a2);
        VSync(0);
        temp_v0 = var_s0 + 1;
        var_s0 = temp_v0;
        var_v0 = var_s0 << 0x10;
    } while (temp_v0 < 0xA);
    SsSetSerialVol(0, 0x5F, 0x5F);
    SsSetMVol(0x7F, 0x7F);
    do {

    } while (CdRead2(0xC8) == 0);
}

