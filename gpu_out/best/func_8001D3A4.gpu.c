#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK SsSetMVol(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_8001A648(M2C_UNK);                     /* extern */
M2C_UNK func_8001B738(M2C_UNK);                     /* extern */
M2C_UNK func_8001CAFC(M2C_UNK);                     /* extern */
M2C_UNK func_8001CB68(M2C_UNK);                     /* extern */
M2C_UNK func_8001CBB8(M2C_UNK);                     /* extern */
M2C_UNK func_8001CC58();                            /* extern */
M2C_UNK func_8001CE74();                            /* extern */
M2C_UNK func_8001D1A4(u16);                         /* extern */
extern s16 D_800552C0;
extern s32 D_80056504;
extern u16 D_8005650C;
extern u16 D_80056518;
extern u16 D_80056528;
extern u16 D_80056534;

s32 func_8001D3A4(void) {
    s16 temp_v0;
    s16 var_s0;
    s16 var_s0_2;
    register s16 var_v0 __asm__("$16");
    u16 var_v0_2;

    func_8001CC58();
    func_8001CB68(4);
    SsSetMVol(0x7F, 0x7F);
    func_8001CAFC(0x3C);
    var_s0 = 0;
    do {
        func_8001A648(4);
        func_8001CAFC(1);
        temp_v0 = var_s0 + 1;
        var_s0 = temp_v0;
    } while (temp_v0 < 0x18);
    var_s0_2 = 0;
    func_8001CE74();
    D_80056528 = 4;
    D_80056534 = 0;
    D_80056518 = 0;
    D_800552C0 = 0;
loop_3:
    func_8001CAFC(1);
    func_8001D1A4(D_80056534);
    if (D_80056504 & 0x860) {
        func_8001B738(7);
        D_8005650C = D_80056534;
        func_8001CBB8(4);
        return 0;
    }
    if (D_80056518 == 0) {
        if (D_80056504 & 0x4000) {
            if (D_80056534 == (D_80056528 - 1)) {
                D_80056534 = 0;
            } else {
                D_80056534 += 1;
            }
            D_80056518 = 8;
            D_800552C0 = 0;
            func_8001B738(2);
        }
        var_v0 = var_s0_2 + 1;
        if (D_80056504 & 0x1000) {
            if (D_80056534 == 0) {
                var_v0_2 = D_80056528 - 1;
            } else {
                var_v0_2 = D_80056534 - 1;
            }
            D_80056534 = var_v0_2;
            D_80056518 = 8;
            D_800552C0 = 0;
            func_8001B738(2);
            var_v0 = var_s0_2 + 1;
        }
    } else {
        D_80056518 -= 1;
        var_v0 = var_s0_2 + 1;
    }
    var_s0_2 = var_v0;
    if (var_v0 >= 0xE10) {
        func_8001CBB8(4);
        return -1;
    }
    goto loop_3;
}

