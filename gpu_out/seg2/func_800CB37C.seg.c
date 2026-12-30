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
M2C_UNK func_800CC03C(s32);                         /* extern */
M2C_UNK func_800DA338();                            /* extern */
M2C_UNK func_800DA694();                            /* extern */
M2C_UNK func_800FA660(s16);                         /* extern */
M2C_UNK func_800FA6A0();                            /* extern */
s32 func_80107C38(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_80107CCC(s32);                         /* extern */
extern s32 D_8011ACB4;
extern s32 D_8011E748;
extern s16 D_801592E4;

s32 func_800CB37C(s32 arg0) {
    s32 temp_v0;
    s32 var_s0;

    __asm__ volatile("addu %0,%1,$zero" : "=r"(var_s0) : "r"(arg0));
    if ((s16) arg0 == D_8011ACB4) {
        func_800FA660((s16) arg0);
        func_80107CCC(D_8011E748);
        D_8011E748 = 0;
        func_800DA694();
        func_80097AB8();
        D_801592E4 = 0x80;
        temp_v0 = func_800CB5A4(__builtin_new(0x1954), var_s0);
        if ((func_800CB988(temp_v0) << 0x10) != 0) {
            func_800CC03C(temp_v0);
            if (temp_v0 != 0) {
                func_800CB828(temp_v0, 3);
            }
            func_800DA338();
            func_80097A24();
            D_8011E748 = func_80107C38(0x140, 0xF0);
            D_801592E4 = 0x80;
            func_8009D158();
            func_800FA6A0();
            return 1;
        }
    }
    return 0;
}

