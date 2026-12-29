#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8007C810(s32);                         /* extern */
s32 func_8008CA58(s16, s16, s8);                    /* extern */
void *func_800982F4(s16, s16);                      /* extern */
M2C_UNK func_8009BC2C(s16, s16, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_8009F1B4(s16, s16, s8);                /* extern */
M2C_UNK func_800E1E94(void *, s32);                 /* extern */
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BB;
extern s8 D_80113EF2;
extern u8 D_8011A271;
extern s32 D_8011ACB4;

void func_80059E04(s32 arg0, s32 arg1, s32 arg2) {
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    s32 temp_v1;
    s32 var_s1;
    void *temp_v0;
    register M2C_UNK var_s4 __asm__("$20");
    M2C_UNK var_s0;
    var_s0 = arg0;
    var_s1 = (u32)(arg1);
    var_s4 = (s32)(arg2);

    temp_v1 = var_s0 * 0x1A;
    temp_s3 = (s16)(*((s16 *)((u8 *)&D_8010D6B4 + temp_v1)));
    temp_s2 = (s16)(*((s16 *)((u8 *)&D_8010D6B6 + temp_v1)));
    if ((D_8011A271 != 0) || ((s8)(*((s8 *)((u8 *)&D_8010D6BB + temp_v1))) == D_8011ACB4)) {
        func_8009F1B4(temp_s3, temp_s2, *((u8 *)&D_8010D6BB + (var_s0 * 0x1A)));
    }
    if ((var_s1 >= 0) || (var_s1 = func_8008CA58(temp_s3, temp_s2, *((u8 *)&D_8010D6BB + (var_s0 * 0x1A))), (var_s1 >= 0))) {
        if (var_s4 != 0) {
            func_800E1E94((var_s1 * 0x58) + &D_80113EF2, var_s4);
        }
        func_8007C810(var_s0);
        temp_v0 = func_800982F4(temp_s3, temp_s2);
        M2C_FIELD(temp_v0, u8 *, 1) = (u8) (M2C_FIELD(temp_v0, u8 *, 1) & 0x83);
        func_8009BC2C(temp_s3, temp_s2, 1, D_8011ACB4, 1);
    }
}
