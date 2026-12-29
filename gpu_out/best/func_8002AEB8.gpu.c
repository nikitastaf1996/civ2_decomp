#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK SsSetMVol(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_8001B738(M2C_UNK);                     /* extern */
M2C_UNK func_8001B7F0(M2C_UNK);                     /* extern */
M2C_UNK func_8001DBA4(M2C_UNK);                     /* extern */
M2C_UNK func_8001EA80(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8001EC20(M2C_UNK);                     /* extern */
M2C_UNK func_8001ECC0();                            /* extern */
M2C_UNK func_8001F0B8(M2C_UNK);                     /* extern */
M2C_UNK func_8001F878(M2C_UNK);                     /* extern */
M2C_UNK func_80022100();                            /* extern */
M2C_UNK func_800237A8();                            /* extern */
M2C_UNK func_80024628();                            /* extern */
M2C_UNK func_80025834();                            /* extern */
M2C_UNK func_80025FD0();                            /* extern */
M2C_UNK func_800286EC();                            /* extern */
M2C_UNK func_80029730();                            /* extern */
M2C_UNK func_8002AE74();                            /* extern */
extern s32 D_80055270;
extern s16 D_800552C4;
extern s16 D_800552C6;
extern s16 D_800552C8;
extern s8 D_800552CA;
extern s8 D_800552CB;
extern s8 D_800552CC;
extern u16 D_8005650C;
extern void *D_80056514;
extern M2C_UNK D_8012A0E0;
extern s8 D_8012A25C;
extern s8 D_8012A280;
extern s8 D_8012A2A4;
extern s8 D_8012A2C8;
extern s8 D_8012A2EC;
extern s8 D_8012A310;
extern s8 D_8012A334;

void func_8002AEB8(void) {
    register s16 temp_v0 __asm__("$16");
    s16 temp_v0_2;
    s16 temp_v0_3;
    register s16 var_s2 __asm__("$20");
    s16 var_s2_2;
    register u8 var_s2_3 __asm__("$18");
    s8 var_s0;
    s8 var_s0_2;
    s8 var_s0_3;

    func_8001ECC0();
    SsSetMVol(0x7F, 0x7F);
    func_8001B738(0xC);
    D_800552C4 = 0;
    D_800552C6 = 0;
    D_800552C8 = 0;
    D_800552CA = 0;
    D_800552CB = 0;
    D_800552CC = 0;
    var_s2 = 0;
    var_s0 = 2;
    do {
        M2C_FIELD(&D_8012A0E0, s8 *, 0x17E) = var_s0;
        M2C_FIELD(&D_8012A0E0, s8 *, 0x17D) = var_s0;
        D_8012A25C = var_s0;
        M2C_FIELD(&D_8012A0E0, s8 *, 0x1A2) = var_s0;
        M2C_FIELD(&D_8012A0E0, s8 *, 0x1A1) = var_s0;
        D_8012A280 = var_s0;
        func_8001DBA4(1);
        temp_v0 = var_s2 + 1;
        var_s2 = temp_v0;
        var_s0 += 2;
    } while (temp_v0 < 0x40);
    var_s2_2 = 0;
    var_s0_2 = 1;
    do {
        M2C_FIELD(&D_8012A0E0, s8 *, 0x1C6) = var_s0_2;
        M2C_FIELD(&D_8012A0E0, s8 *, 0x1C5) = var_s0_2;
        D_8012A2A4 = var_s0_2;
        func_8001DBA4(1);
        temp_v0_2 = var_s2_2 + 1;
        var_s2_2 = temp_v0_2;
        var_s0_2 += 1;
    } while (temp_v0_2 < 0x80);
    var_s2_3 = 0;
    var_s0_3 = 1;
    do {
        M2C_FIELD(&D_8012A0E0, s8 *, 0x1EA) = var_s0_3;
        M2C_FIELD(&D_8012A0E0, s8 *, 0x1E9) = var_s0_3;
        D_8012A2C8 = var_s0_3;
        M2C_FIELD(&D_8012A0E0, s8 *, 0x20E) = var_s0_3;
        M2C_FIELD(&D_8012A0E0, s8 *, 0x20D) = var_s0_3;
        D_8012A2EC = var_s0_3;
        M2C_FIELD(&D_8012A0E0, s8 *, 0x232) = var_s0_3;
        M2C_FIELD(&D_8012A0E0, s8 *, 0x231) = var_s0_3;
        D_8012A310 = var_s0_3;
        M2C_FIELD(&D_8012A0E0, s8 *, 0x256) = var_s0_3;
        M2C_FIELD(&D_8012A0E0, s8 *, 0x255) = var_s0_3;
        D_8012A334 = var_s0_3;
        func_8001DBA4(1);
        temp_v0_3 = var_s2_3 + 1;
        var_s2_3 = temp_v0_3;
        var_s0_3 += 1;
    } while (temp_v0_3 < 0x80);
    if (D_8005650C == 2) {
        func_8001F0B8(1);
        func_8001EA80(0, 3, 8);
        if (D_80055270 != 0) {
            M2C_FIELD(D_80056514, u16 *, 4) = 0xFFU;
        } else {
            func_8001EA80(3, 4, 8);
            func_8001F878(1);
            goto loop_12;
        }
    } else {
        func_8001F0B8(1);
        func_8001EA80(0, 3, 8);
        func_8001F878(1);
        if (D_80055270 != 0) {
            M2C_FIELD(D_80056514, u16 *, 4) = 0xFFU;
        } else {
loop_12:
            func_80022100();
            if (M2C_FIELD(D_80056514, u16 *, 4) != 0xFF) {
loop_13:
                func_800237A8();
                if (M2C_FIELD(D_80056514, u16 *, 6) != 0xFF) {
loop_14:
                    func_80024628();
                    if (M2C_FIELD(D_80056514, u16 *, 8) != 0xFF) {
loop_15:
                        func_80025834();
                        if (M2C_FIELD(D_80056514, u16 *, 0xA) != 0xFF) {
loop_16:
                            func_80025FD0();
                            if (M2C_FIELD(D_80056514, u16 *, 0xC) != 0xFF) {
loop_17:
                                func_800286EC();
                                if (M2C_FIELD(D_80056514, u16 *, 0xE) != 0xFF) {
                                    func_80029730();
                                    if (M2C_FIELD(D_80056514, u16 *, 0x10) != 0xFF) {
                                        func_8002AE74();
                                    } else {
                                        goto loop_17;
                                    }
                                } else {
                                    goto loop_16;
                                }
                            } else {
                                goto loop_15;
                            }
                        } else {
                            goto loop_14;
                        }
                    } else {
                        goto loop_13;
                    }
                } else {
                    goto loop_12;
                }
            }
        }
    }
    func_8001EC20(4);
    func_8001B7F0(0xC);
}

