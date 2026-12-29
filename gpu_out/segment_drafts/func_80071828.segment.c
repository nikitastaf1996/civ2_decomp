#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80070B20();                            /* extern */
M2C_UNK func_80070E04(M2C_UNK);                     /* extern */
M2C_UNK func_80071024(M2C_UNK);                     /* extern */
M2C_UNK func_800711B8(M2C_UNK);                     /* extern */
M2C_UNK func_80071390();                            /* extern */
M2C_UNK func_8007154C();                            /* extern */
M2C_UNK func_800A83A4();                            /* extern */
M2C_UNK func_800A83F0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_800A8560();                            /* extern */
M2C_UNK func_800A85E4();                            /* extern */
s32 func_800A86B8();                                /* extern */
s32 func_800A86E8();                                /* extern */
extern M2C_UNK D_8011A5F4;
extern M2C_UNK D_8011A5F8;
extern M2C_UNK D_8011A6B0;
extern M2C_UNK D_8011A6F0;
extern M2C_UNK D_8011A708;
extern u8 D_8011F9F8;

void func_80071828(void) {
    register s32 temp_s0 __asm__("$16");
    s32 var_s1;
    register s32 var_s1_2 __asm__("$17");
    s32 var_s1_3;
    register s32 var_s1_4 __asm__("$17");

    func_80070B20();
    func_80070E04(0);
    func_80071024(0);
    func_800711B8(0);
    var_s1 = 0;
    func_80071390();
    func_8007154C();
    func_800A83F0(0, 0x62A5);
    do {
        func_800A8560();
        *((var_s1 * 4) + &D_8011A6B0) = func_800A86E8();
        var_s1 += 1;
    } while (var_s1 < 0x10);
    func_800A83F0(0, 0x632B);
    var_s1_2 = 1;
    do {
        temp_s0 = var_s1_2 * 8;
        func_800A8560();
        var_s1_2 += 1;
        *(&D_8011A5F4 + temp_s0) = func_800A86E8();
        func_800A85E4();
        *(&D_8011A5F8 + temp_s0) = D_8011F9F8;
    } while (var_s1_2 < 0xD);
    func_800A83F0(0, 0x6439);
    var_s1_3 = 0;
    do {
        *((var_s1_3 * 4) + &D_8011A6F0) = func_800A86B8();
        var_s1_3 += 1;
    } while (var_s1_3 < 6);
    func_800A83F0(0, 0x6479);
    var_s1_4 = 0;
    do {
        *((var_s1_4 * 4) + &D_8011A708) = func_800A86B8();
        var_s1_4 += 1;
    } while (var_s1_4 < 9);
    func_800A83A4();
}

