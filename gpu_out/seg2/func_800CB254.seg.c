#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 __builtin_new(M2C_UNK);                         /* extern */
M2C_UNK func_80097A24();                            /* extern */
M2C_UNK func_80097AB8();                            /* extern */
M2C_UNK func_8009D158();                            /* extern */
s32 func_800CB5A4(s32, s16);                        /* extern */
M2C_UNK func_800CB828(s32, M2C_UNK);                /* extern */
s32 func_800CB988(s32);                             /* extern */
M2C_UNK func_800CBE3C(s32);                         /* extern */
M2C_UNK func_800CC4D0(s32);                         /* extern */
M2C_UNK func_800DA338();                            /* extern */
M2C_UNK func_800DA694();                            /* extern */
M2C_UNK func_800FA660();                            /* extern */
M2C_UNK func_800FA6A0();                            /* extern */
s32 func_80107C38(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_80107CCC(s32);                         /* extern */
extern s32 D_8011E748;
extern s16 D_801592E4;

s32 func_800CB254(s32 arg0) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    s32 temp_a0;
    s32 var_a1;
    s32 temp_a1_2;
    register s32 temp_shift __asm__("$2");

    temp_s0 = arg0;
    temp_s1 = temp_s0;
    func_800FA660();
    func_80107CCC(D_8011E748);
    D_8011E748 = 0;
    func_800DA694();
    func_80097AB8();
    D_801592E4 = 0x80;
    temp_s0 <<= 16;
    temp_a0 = __builtin_new(0x1954);
    var_a1 = temp_s0 >> 16;
    if (var_a1 <= 0) {
        temp_a1_2 = ~temp_s1 + 1;
        var_a1 = (s16)temp_a1_2;
    }
    temp_s0 = func_800CB5A4(temp_a0, var_a1);
    if ((func_800CB988(temp_s0) << 0x10) == 0) {
        return 0;
    }
    temp_shift = temp_s1 << 16;
    if (temp_shift < 0) {
        func_800CC4D0(temp_s0);
    } else {
        func_800CBE3C(temp_s0);
    }
    if (temp_s0 != 0) {
        func_800CB828(temp_s0, 3);
    }
    func_800DA338();
    func_80097A24();
    D_8011E748 = func_80107C38(0x140, 0xF0);
    D_801592E4 = 0x80;
    func_8009D158();
    func_800FA6A0();
    return 1;
}
