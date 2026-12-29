#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80065FF0();                            /* extern */
s32 func_800B8C60(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_800C150C();                            /* extern */
M2C_UNK func_800C48B0(s32);                         /* extern */
M2C_UNK func_800C4F1C(s32);                         /* extern */
M2C_UNK func_800C60E4(s32);                         /* extern */
extern u16 D_8011A25A;
extern s32 D_8011ACB4;
extern M2C_UNK D_80135B98;
extern s32 D_8015896C;
extern M2C_UNK D_80158EF0;

void func_80045290(s32 arg0) {
    register M2C_UNK var_s0 __asm__("$16");

    if (var_s0 != 0) {
        if (func_800B8C60(&D_80158EF0, 0x11908, 0, &D_80135B98, 0) != 0) {
            D_8015896C = 0;
            func_800C150C();
            if (!(D_8011A25A & 0x20)) {
                func_800C48B0(D_8011ACB4);
                func_800C4F1C(D_8011ACB4);
                func_800C60E4(D_8011ACB4);
            }
            goto block_5;
        }
    } else if (func_800B8C60(&D_80158EF0, 0x11962, 0, &D_80135B98, 0) != 0) {
block_5:
        func_80065FF0();
    }
}

