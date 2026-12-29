#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8001B738(M2C_UNK);                     /* extern */
M2C_UNK func_8001DBA4(M2C_UNK);                     /* extern */
M2C_UNK func_8001E8E8();                            /* extern */
M2C_UNK func_80026044();                            /* extern */
M2C_UNK func_80026EEC(u16);                         /* extern */
M2C_UNK func_800270FC(u16, u16);                    /* extern */
s32 func_8002830C();                                /* extern */
extern u8 D_800552CC;
extern s8 D_800552CD;
extern s8 D_800552CE;
extern s32 D_80056504;
extern void *D_80056514;
extern u16 D_80056518;
extern s16 D_80056528;
extern u16 D_80056534;
extern u16 D_8005653C;

void func_80028394(void) {
    register s32 temp_hi __asm__("$19");
    s32 temp_hi_2;
    u16 var_v0;

    D_80056528 = 0x14;
    D_8005653C = 0;
    D_80056534 = 0;
    D_80056518 = 0;
    D_800552CE = 0;
    D_800552CD = 0;
    func_8001E8E8();
    func_80026044();
    func_800270FC(D_80056534, D_8005653C);
loop_1:
    func_8001DBA4(1);
    if (D_80056504 & 0x40) {
        func_8001B738(7);
        func_80026EEC(D_80056534);
        if (func_8002830C() == 1) {
            M2C_FIELD(D_80056514, u16 *, 0xE) = (u16) D_80056534;
            return;
        }
        func_80026044();
        D_8005653C = 0;
        func_800270FC(D_80056534, 0U);
        goto loop_1;
    }
    if (D_80056504 & 0x10) {
        func_8001B738(5);
        func_80026EEC(0xFFU);
        if (D_800552CC != 1) {
            M2C_FIELD(D_80056514, u16 *, 0xE) = 0xFFU;
            return;
        }
        return;
    }
    if (D_80056518 == 0) {
        if (D_80056504 & 0x2000) {
            D_8005653C = D_80056534;
            if ((u16) D_80056534 >= 0xEU) {
                var_v0 = D_80056534 - 0xE;
            } else {
                var_v0 = D_80056534 + 7;
            }
            goto block_24;
        }
        if (D_80056504 & 0x8000) {
            D_8005653C = D_80056534;
            if ((u16) D_80056534 < 7U) {
                var_v0 = D_80056534 + 0xE;
            } else {
                var_v0 = D_80056534 - 7;
            }
            goto block_24;
        }
        if (D_80056504 & 0x1000) {
            D_8005653C = D_80056534;
            temp_hi = D_80056534 / 7;
            if (!((D_80056534 - (((u32) (temp_hi + ((u32) (D_80056534 - temp_hi) >> 1)) >> 2) * 7)) & 0xFFFF)) {
                var_v0 = D_80056534 + 6;
            } else {
                var_v0 = D_80056534 - 1;
            }
            goto block_24;
        }
        if (D_80056504 & 0x4000) {
            D_8005653C = D_80056534;
            temp_hi_2 = D_80056534 / 7;
            var_v0 = D_80056534 - 6;
            if (((D_80056534 - (((u32) (temp_hi_2 + ((u32) (D_80056534 - temp_hi_2) >> 1)) >> 2) * 7)) & 0xFFFF) != 6) {
                var_v0 = D_80056534 + 1;
            }
block_24:
            D_80056534 = var_v0;
            D_80056518 = 4;
            func_800270FC(D_80056534, D_8005653C);
            func_8001B738(2);
        }
    } else {
        D_80056518 -= 1;
    }
    goto loop_1;
}

