#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80018C30(M2C_UNK);                     /* extern */
M2C_UNK func_8002FE7C(M2C_UNK);                     /* extern */
M2C_UNK func_80089430(s32);                         /* extern */
s32 func_80089B20(s32, s32);                        /* extern */
M2C_UNK func_80089BA4(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_800A74AC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
s32 func_800B8F0C(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_800B9010(M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800CF078(M2C_UNK);                     /* extern */
extern M2C_UNK D_8010D064;
extern M2C_UNK D_8010D068;
extern M2C_UNK D_80117694;
extern M2C_UNK D_8011A271;
extern u8 D_8011A5CC;
extern s32 D_8011ACB4;
extern s32 D_8011FF28;
extern s32 D_80122AA4;
extern s32 D_80158860;
extern void *D_80158864;
extern M2C_UNK D_80158EF0;

void func_800D3710(s32 arg0) {
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v1;
    register s32 var_s0 __asm__("$17");
    s16 var_s1;
    s32 var_s3;
    register M2C_UNK var_s2 __asm__("$18");
    var_s2 = arg0;

    var_s1 = 0;
    var_s3 = -1;
    func_80089430(D_80122AA4);
    if ((M2C_FIELD(D_80158864, s8 *, 8) == D_8011ACB4) || (M2C_FIELD(&D_8011A271, u8 *, 0) != 0)) {
        if ((M2C_FIELD(D_80158864, s32 *, 4) & 4) && ((M2C_FIELD(&D_8011A271, u8 *, 0) == 0) || !(M2C_FIELD(&D_8011A271, u16 *, -0x17) & 0x80))) {
            func_800A74AC(0x69, 0, 0, 0);
            func_800B9010(&D_80158EF0, 0xD8C8, 0, D_80158860);
            return;
        }
        func_80018C30(0);
        var_s0 = 1;
loop_8:
        if (var_s0 < 0x27) {
            if ((func_80089B20(D_80158860, var_s0) == 0) || (var_s1 += 1, (var_s1 != (s16) (var_s2 + 1)))) {
                var_s0 += 1;
                goto loop_8;
            }
            var_s3 = var_s0;
        }
        if (var_s3 >= 0) {
            if (var_s0 == 1) {
                if (M2C_FIELD(&D_8011A271, u8 *, 0) != 0) {
                    if (!(M2C_FIELD(&D_8011A271, u16 *, -0x17) & 0x80)) {
                        goto block_17;
                    }
                    goto block_19;
                }
block_17:
                func_800A74AC(0x69, 0, 0, 0);
                func_800B8F0C(&D_80158EF0, 0x2F93, 0, 1, 8);
                return;
            }
block_19:
            temp_v1 = var_s3 * 8;
            temp_s1 = *(&D_8010D068 + temp_v1) * D_8011A5CC;
            func_800AB2AC(0, *((u8 *)&D_8010D064 + temp_v1));
            D_8011FF28 = temp_s1;
            if (func_800B8F0C(&D_80158EF0, 0x12F36, 1, var_s3, 8) == 0) {
                func_800A74AC(0x6E, 0, 0, 0);
                func_80089BA4(D_80158860, var_s3, 0);
                temp_v0 = M2C_FIELD(D_80158864, s8 *, 8) * 0x578;
                *(&D_80117694 + temp_v0) = temp_s1 + *(&D_80117694 + temp_v0);
                M2C_FIELD(D_80158864, s32 *, 4) = (s32) (M2C_FIELD(D_80158864, s32 *, 4) | 4);
                func_8002FE7C(1);
                func_800CF078(0);
            }
        }
    }
}

