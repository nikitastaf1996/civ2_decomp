#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK DrawPrim(M2C_UNK *);                        /* extern */
M2C_UNK DrawSync(M2C_UNK);                          /* extern */
M2C_UNK SetSemiTrans(M2C_UNK *, M2C_UNK);           /* extern */
M2C_UNK SetTile(M2C_UNK *);                         /* extern */
M2C_UNK func_8008528C(s16 *, M2C_UNK);              /* extern */
M2C_UNK func_800A33F4(M2C_UNK *);                   /* extern */
M2C_UNK func_800A74AC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s16 func_800E1EB4(s32);                             /* extern */
M2C_UNK func_80101DE4(M2C_UNK);                     /* extern */
M2C_UNK func_80101F5C(s32);                         /* extern */
M2C_UNK func_80103CC8(s32, s32, s16, s16 *, s32);   /* extern */
s32 func_80106B4C(void *);                          /* extern */
s16 func_80106BAC(void *);                          /* extern */
s32 func_80106DD8(s32, s32, s32);                   /* extern */
extern s32 D_801589EC;
extern void *D_80158A7C;

s32 func_800A3070(s32 arg0, s32 arg1, s32 arg2) {
    s16 sp18;
    s16 sp1A;
    register u16 sp1C __asm__("$20");
    s16 sp1E;
    M2C_UNK sp20;
    s16 sp28;
    s16 sp2A;
    register s16 sp2C __asm__("$16");
    s16 sp2E;
    s32 temp_a2;
    u8 temp_s0;
    s32 temp_v1;
    s8 temp_v0;

    temp_v1 = arg1 & 0xFFFF;
    switch (temp_v1) {                              /* switch 1; irregular */
    case 0xF:                                       /* switch 1 */
        func_80101DE4(1);
        func_80101F5C(M2C_FIELD(M2C_FIELD(D_80158A7C, void **, 0x20), s32 *, 4));
        sp18 = -8;
        sp1A = -0x10;
        sp1C = func_80106B4C(M2C_FIELD(D_80158A7C, void **, 0x20)) + 8;
        sp1E = func_80106BAC(M2C_FIELD(D_80158A7C, void **, 0x20)) + 0x10;
        func_8008528C(&sp18, 0);
        SetTile(&sp20);
        func_800A33F4(&sp20);
        sp2C = sp1C - 6;
        sp2E = 0xC;
        sp28 = 0;
        sp2A = M2C_FIELD(D_80158A7C, s8 *, 0x29) * 0xC;
        SetSemiTrans(&sp20, 1);
        DrawPrim(&sp20);
        sp18 = 0;
        sp1A = 0;
        sp1C = func_80106B4C(M2C_FIELD(D_80158A7C, void **, 0x20)) + 0xA;
        sp1E = func_80106BAC(M2C_FIELD(D_80158A7C, void **, 0x20));
        func_80103CC8(M2C_FIELD(D_80158A7C, s32 *, 0x24), M2C_FIELD(D_80158A7C, s32 *, 0x1C), func_800E1EB4(M2C_FIELD(D_80158A7C, s32 *, 0x1C)), &sp18, 0x10);
        DrawSync(0);
        return 0;
    case 0x100:                                     /* switch 1 */
        temp_a2 = arg2 & 0xFFFF;
        if (temp_a2 < 0x64) {
            if (temp_a2 < 0x61) {
                if (temp_a2 != 0x1B) {
                    if (temp_a2 < 0x1C) {
                        if (temp_a2 != 0xD) {
                            return 0;
                        }
                        M2C_FIELD(D_80158A7C, s8 *, 0x28) = 0;
                        func_800A74AC(0x68, 0, 0, 0);
                        return 0;
                    }
                    switch (temp_a2) {              /* switch 2; irregular */
                    case 0x36:                      /* switch 2 */
                        D_801589EC = D_801589EC == 0;
                        return 0;
                    default:                        /* switch 2 */
                        return 0;
                    }
                } else {
                    M2C_FIELD(D_80158A7C, s8 *, 0x29) = -1;
                    M2C_FIELD(D_80158A7C, s8 *, 0x28) = 0;
                    goto block_27;
                }
            } else {
                func_800A74AC(0x5E, 0, 0, 0);
                temp_s0 = M2C_FIELD(D_80158A7C, s8 *, 0x29) * 0xC;
                if (temp_s0 < (func_80106BAC(M2C_FIELD(D_80158A7C, void **, 0x20)) - 0xC)) {
                    M2C_FIELD(D_80158A7C, s8 *, 0x29) = (s8) ((u8) M2C_FIELD(D_80158A7C, s8 *, 0x29) + 1);
                } else {
                    M2C_FIELD(D_80158A7C, s8 *, 0x29) = 0;
                }
                goto block_27;
            }
        } else {
            if (temp_a2 != 0x65) {
                if (temp_a2 >= 0x65) {
                    if (temp_a2 < 0x6A) {
                        if (temp_a2 >= 0x67) {
                            func_800A74AC(0x5E, 0, 0, 0);
                            temp_v0 = M2C_FIELD(D_80158A7C, s8 *, 0x29);
                            if (temp_v0 > 0) {
                                M2C_FIELD(D_80158A7C, s8 *, 0x29) = (s8) (temp_v0 - 1);
                            } else {
                                M2C_FIELD(D_80158A7C, s8 *, 0x29) = (s8) ((func_80106BAC(M2C_FIELD(D_80158A7C, void **, 0x20)) / 12) - 1);
                            }
                        }
                    }
                }
            } else {
            case 0x35:                              /* switch 2 */
block_27:
            }
            return 0;
        }
        break;
    default:                                        /* switch 1 */
        return func_80106DD8(arg0, arg1 & 0xFFFF, arg2 & 0xFFFF);
    }
}

