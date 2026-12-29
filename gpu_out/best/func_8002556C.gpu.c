#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8001B738(M2C_UNK);                     /* extern */
M2C_UNK func_8001DBA4(M2C_UNK);                     /* extern */
M2C_UNK func_8001E20C(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8001E330(M2C_UNK);                     /* extern */
M2C_UNK func_8001E678(M2C_UNK);                     /* extern */
M2C_UNK func_8001FF1C(M2C_UNK);                     /* extern */
M2C_UNK func_800207B4();                            /* extern */
s32 func_80020990(M2C_UNK);                         /* extern */
M2C_UNK func_800246CC();                            /* extern */
M2C_UNK func_80024BF4();                            /* extern */
M2C_UNK func_80024E44(u16, M2C_UNK);                /* extern */
extern u8 D_800552CC;
extern s8 D_800552CD;
extern s8 D_800552CE;
extern s32 D_80056504;
extern void *D_80056514;
extern u16 D_80056518;
extern u16 D_80056528;
extern u16 D_80056534;

void func_8002556C(void) {
    register M2C_UNK var_a0 __asm__("$16");
    M2C_UNK var_a1;

    D_80056528 = 4;
    D_80056534 = 0;
    D_80056518 = 0;
    D_800552CE = 0;
    D_800552CD = 0;
    func_800246CC();
    func_8001E330(5);
    func_8001E20C(0x59, 4, 0);
loop_1:
    func_8001DBA4(1);
    func_8001FF1C(4);
    if (D_80056504 & 0x40) {
        func_8001B738(7);
        func_800207B4();
        func_8001E678(5);
        if (func_80020990(0x6A) == 1) {
            func_80024BF4();
            M2C_FIELD(D_80056514, u16 *, 0xA) = (u16) D_80056534;
            return;
        }
        func_8001E330(5);
        if (D_80056534 != 1) {
            if ((s32) D_80056534 < 2) {
                var_a0 = 0x59;
                if (D_80056534 != 0) {

                } else {
                    var_a1 = 4;
                    goto block_15;
                }
            } else if (D_80056534 != 2) {
                var_a0 = 0x65;
                if (D_80056534 != 3) {

                } else {
                    goto block_14;
                }
            } else {
                var_a0 = 0x62;
                var_a1 = 3;
                goto block_15;
            }
        } else {
            var_a0 = 0x5D;
block_14:
            var_a1 = 5;
block_15:
            func_8001E20C(var_a0, var_a1, 0);
        }
        goto loop_1;
    }
    if (D_80056504 & 0x10) {
        func_8001B738(5);
        func_800207B4();
        func_8001E678(5);
        func_80024BF4();
        if (D_800552CC != 1) {
            M2C_FIELD(D_80056514, u16 *, 0xA) = 0xFFU;
            return;
        }
        return;
    }
    if (D_80056518 == 0) {
        if (D_80056504 & 0x2000) {
            if ((s32) D_80056534 < (D_80056528 - 1)) {
                D_80056534 += 1;
                D_80056518 = 4;
                func_80024E44(D_80056534, 0x2000);
            }
            func_8001B738(2);
        }
        if (D_80056504 & 0x8000) {
            if (D_80056534 != 0) {
                D_80056534 -= 1;
                D_80056518 = 4;
                func_80024E44(D_80056534, 0x8000);
            }
            func_8001B738(2);
        }
    } else {
        D_80056518 -= 1;
    }
    goto loop_1;
}

