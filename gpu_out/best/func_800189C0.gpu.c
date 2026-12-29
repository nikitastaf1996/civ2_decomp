#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 CdControl(M2C_UNK, s8 *, M2C_UNK);              /* extern */
M2C_UNK CdDataSync(M2C_UNK);                        /* extern */
M2C_UNK CdIntToPos(s32, M2C_UNK *);                 /* extern */
M2C_UNK CdReady(M2C_UNK, M2C_UNK);                  /* extern */
M2C_UNK CdSync(M2C_UNK, M2C_UNK);                   /* extern */
M2C_UNK ClearImage(s16 *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK DecDCTin(s32, M2C_UNK);                     /* extern */
M2C_UNK DecDCTout(s32, s32);                        /* extern */
M2C_UNK DecDCToutCallback(M2C_UNK);                 /* extern */
M2C_UNK PutDispEnv(M2C_UNK *);                      /* extern */
M2C_UNK SetDefDispEnv(M2C_UNK *, s32, s32, s32, s32); /* extern */
M2C_UNK SetDispMask(M2C_UNK);                       /* extern */
M2C_UNK SsSetSerialAttr(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK SsSetSerialVol(M2C_UNK, s16, s16);          /* extern */
s32 StGetBackloc(M2C_UNK *);                        /* extern */
M2C_UNK StUnSetRing();                              /* extern */
M2C_UNK VSync(M2C_UNK);                             /* extern */
void *func_800184C0(M2C_UNK);                       /* extern */
M2C_UNK func_80018510(M2C_UNK *, s32, s32, s32, s32, void *); /* extern */
M2C_UNK func_800185CC(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_8001863C(M2C_UNK *, M2C_UNK *, void *); /* extern */
s32 func_80018878(M2C_UNK *, void *);               /* extern */
M2C_UNK func_8001891C(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_8001B250();                                /* extern */
M2C_UNK func_80046E2C(M2C_UNK *);                   /* extern */
extern s32 D_800552A0;
extern s32 D_800552A4;
extern M2C_UNK D_800564B8;
extern M2C_UNK D_80056558;
extern s32 D_80056560;
extern M2C_UNK D_80056564;
extern s32 D_8005656C;
extern M2C_UNK D_80056570;
extern M2C_UNK D_80056572;
extern s32 D_80056580;
extern M2C_UNK D_8014DDE8;
extern M2C_UNK func_8001827C;

void func_800189C0(s32 arg0, M2C_UNK arg1) {
    s8 sp18;
    M2C_UNK sp20;
    s16 sp24;
    u8 sp31;
    s16 sp38;
    s16 sp3A;
    u8 sp3C;
    s16 sp3E;
    M2C_UNK sp40;
    register M2C_UNK var_a1_2 __asm__("$18");
    s16 temp_a1_2;
    u32 temp_a2;
    u8 temp_v0_4;
    s16 var_s0;
    s32 temp_a0;
    u32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_a1;
    s32 var_a1_3;
    register u8 var_a3 __asm__("$20");
    s32 var_a3_2;
    s32 var_a3_3;
    s32 var_v0;
    s32 var_v0_2;
    u32 temp_a1;
    u32 temp_a3;
    u32 temp_a3_2;
    register u32 temp_v1 __asm__("$22");
    register u8 var_v1 __asm__("$19");
    void *temp_v0;

    temp_v0 = func_800184C0(arg1);
    if (temp_v0 != NULL) {
        CdIntToPos(arg0, &D_800564B8);
        D_800552A0 = 1;
        if (M2C_FIELD(temp_v0, s32 *, 4) != 0) {
            temp_a1 = M2C_FIELD(temp_v0, s32 *, 0x10) * 3;
            var_a1 = (s32) (temp_a1 + (temp_a1 >> 0x1F)) >> 1;
        } else {
            var_a1 = M2C_FIELD(temp_v0, s32 *, 0x10);
        }
        if (M2C_FIELD(temp_v0, s32 *, 4) != 0) {
            temp_a3 = M2C_FIELD(temp_v0, s32 *, 0x10) * 3;
            var_a3 = (s32) (temp_a3 + (temp_a3 >> 0x1F)) >> 1;
        } else {
            var_a3 = M2C_FIELD(temp_v0, s32 *, 0x10);
        }
        if (M2C_FIELD(temp_v0, s32 *, 4) != 0) {
            var_a3_2 = var_a3 + ((s32) (M2C_FIELD(temp_v0, s32 *, 0x18) * 3) / 2);
        } else {
            var_a3_2 = var_a3 + M2C_FIELD(temp_v0, s32 *, 0x18);
        }
        func_80018510(&D_80056558, var_a1, M2C_FIELD(temp_v0, s32 *, 0x14), var_a3_2, M2C_FIELD(temp_v0, s32 *, 0x14), temp_v0);
        func_8001863C(&D_800564B8, &func_8001827C, temp_v0);
        func_80046E2C(&D_8014DDE8);
loop_11:
        if (func_80018878(&D_80056558, temp_v0) == -1) {
            sp40 = M2C_UNALIGNED32(M2C_FIELD(&D_800564B8, M2C_UNK *, 0));
            func_800185CC(&sp40, &D_800564B8);
            goto loop_11;
        }
        D_800552A4 = 0;
        SetDispMask(0);
        sp38 = 0;
        sp3A = 0;
        if (M2C_FIELD(temp_v0, s32 *, 4) != 0) {
            temp_v1 = M2C_FIELD(temp_v0, s32 *, 0x18) * 3;
            var_v1 = (u32) (temp_v1 + (temp_v1 >> 0x1F)) >> 1;
        } else {
            var_v1 = (u32) (u16) M2C_FIELD(temp_v0, s32 *, 0x18);
        }
        sp3C = (u16) var_v1;
        sp3E = M2C_FIELD(temp_v0, s32 *, 0x1C) * 2;
        ClearImage(&sp38, 0, 0, 0);
loop_17:
        var_a1_2 = 2;
        if (M2C_FIELD(temp_v0, s32 *, 4) != 0) {
            var_a1_2 = 3;
        }
        DecDCTin(*((D_80056560 * 4) + &D_80056558), var_a1_2);
        temp_v0_2 = M2C_FIELD(&D_80056564, s16 *, 0x26) - 1;
        var_v0 = temp_v0_2 >> 4;
        if (temp_v0_2 < 0) {
            var_v0 = (s32) (M2C_FIELD(&D_80056564, s16 *, 0x26) + 0xE) >> 4;
        }
        DecDCTout(*((D_8005656C * 4) + &D_80056564), (s32) (M2C_FIELD(&D_80056564, s16 *, 0x24) * 0x10 * (var_v0 + 1)) >> 1);
loop_22:
        if (func_80018878(&D_80056558, temp_v0) == -1) {
            temp_v0_3 = StGetBackloc(&sp40);
            if ((M2C_FIELD(temp_v0, s32 *, 0xC) < temp_v0_3) || (temp_v0_3 <= 0)) {
                sp40 = M2C_UNALIGNED32(M2C_FIELD(&D_800564B8, M2C_UNK *, 0));
            }
            func_800185CC(&sp40);
            goto loop_22;
        }
        func_8001891C(&D_80056558, 0);
        VSync(0);
        temp_a0 = D_80056580 == 0;
        temp_a1_2 = *(&D_80056570 + (temp_a0 * 8));
        if (M2C_FIELD(temp_v0, s32 *, 4) != 0) {
            var_a1_3 = temp_a1_2 - ((s32) (M2C_FIELD(temp_v0, s32 *, 0x10) * 3) / 2);
        } else {
            var_a1_3 = temp_a1_2 - M2C_FIELD(temp_v0, s32 *, 0x10);
        }
        if (M2C_FIELD(temp_v0, s32 *, 4) != 0) {
            temp_a3_2 = M2C_FIELD(temp_v0, s32 *, 0x18) * 3;
            var_a3_3 = (s32) (temp_a3_2 + (temp_a3_2 >> 0x1F)) >> 1;
        } else {
            var_a3_3 = M2C_FIELD(temp_v0, s32 *, 0x18);
        }
        SetDefDispEnv(&sp20, var_a1_3, *(&D_80056572 + (temp_a0 * 8)) - M2C_FIELD(temp_v0, s32 *, 0x14), var_a3_3, M2C_FIELD(temp_v0, s32 *, 0x1C));
        if (M2C_FIELD(temp_v0, s32 *, 4) != 0) {
            sp31 = (u8) M2C_FIELD(temp_v0, s32 *, 4);
            sp24 = 0;
        }
        PutDispEnv(&sp20);
        SetDispMask(1);
        if ((D_800552A4 != 1) && (func_8001B250() == 0)) {
            goto loop_17;
        }
        DecDCToutCallback(0);
        var_s0 = 0;
        StUnSetRing();
        var_v0_2 = 0 << 0x10;
        do {
            temp_a2 = ((9 - (var_v0_2 >> 0x10)) * 9) + 1;
            SsSetSerialVol(0, temp_a2, temp_a2);
            VSync(0);
            temp_v0_4 = var_s0 + 1;
            var_s0 = temp_v0_4;
            var_v0_2 = var_s0 << 0x10;
        } while (temp_v0_4 < 0xA);
        SsSetSerialAttr(0, 0, 0);
        CdSync(0, 0);
        CdReady(0, 0);
        CdDataSync(0);
        do {

        } while (CdControl(9, NULL, 0) == 0);
        CdSync(0, 0);
        sp18 = 0x80;
        do {

        } while (CdControl(0xE, &sp18, 0) == 0);
        VSync(3);
        CdSync(0, 0);
    }
}

