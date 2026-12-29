#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8001B738(M2C_UNK);                     /* extern */
M2C_UNK func_8001DBA4(M2C_UNK);                     /* extern */
M2C_UNK func_8001DC20();                            /* extern */
M2C_UNK func_8001FF1C(M2C_UNK);                     /* extern */
M2C_UNK func_800207B4();                            /* extern */
M2C_UNK func_80020958();                            /* extern */
M2C_UNK func_80027BC0();                            /* extern */
M2C_UNK func_80027E60(s32, u8);                     /* extern */
M2C_UNK func_80027EC4(s32);                         /* extern */
extern M2C_UNK D_80016D74;
extern s32 D_80056504;
extern void *D_80056514;
extern u16 D_80056518;
extern u16 D_80056528;
extern u16 D_80056534;
extern u16 D_8005653C;

s32 func_80028030(void) {
    s32 temp_s0;
    s32 var_a0;
    u8 var_s2;
    register u16 var_s3 __asm__("$19");

    if (M2C_FIELD(D_80056514, u16 *, 0xC) == 0) {
        var_s3 = D_80056534;
        var_a0 = var_s3 & 0xFFFF;
    } else {
        var_s3 = D_80056534 + 0x15;
        var_a0 = var_s3 & 0xFFFF;
    }
    D_80056528 = (u16) *(&D_80016D74 + (var_a0 * 0x16));
    D_8005653C = 0;
    D_80056518 = 0;
    var_s2 = 0;
    func_80027E60(var_a0, (u8) D_8005653C);
loop_4:
    func_8001DBA4(1);
    temp_s0 = var_s2 & 0xFFFF;
    func_80027EC4(temp_s0);
    func_8001FF1C(6);
    if (D_80056504 & 0x40) {
        func_8001B738(7);
        func_80020958();
        func_800207B4();
        func_8001DC20();
        func_80027BC0();
        return temp_s0 == 0;
    }
    if (D_80056504 & 0x10) {
        func_8001B738(5);
        func_80020958();
        func_800207B4();
        func_8001DC20();
        func_80027BC0();
        return 0;
    }
    if (D_80056518 == 0) {
        if (D_80056504 & 0x2000) {
            var_s2 = 1;
            D_80056518 = 4;
            func_8001B738(2);
        }
        if (D_80056504 & 0x8000) {
            var_s2 = 0;
            D_80056518 = 4;
            func_8001B738(2);
        }
        if (D_80056504 & 0x1000) {
            if (D_8005653C != 0) {
                D_8005653C -= 1;
            }
            D_80056518 = 4;
            func_8001B738(2);
            func_80027E60(var_s3 & 0xFFFF, (u8) D_8005653C);
        }
        if (D_80056504 & 0x4000) {
            if ((s32) D_8005653C < (D_80056528 - 1)) {
                D_8005653C += 1;
            }
            D_80056518 = 4;
            func_8001B738(2);
            func_80027E60(var_s3 & 0xFFFF, (u8) D_8005653C);
        }
    } else {
        D_80056518 -= 1;
    }
    goto loop_4;
}

