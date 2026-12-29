#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800145EC(M2C_UNK *);                   /* extern */
M2C_UNK func_80018C30(M2C_UNK);                     /* extern */
M2C_UNK func_8002FE7C(M2C_UNK);                     /* extern */
M2C_UNK func_80089430(s32);                         /* extern */
M2C_UNK func_800A74AC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B23FC(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B24EC(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B24F4(M2C_UNK *, void *, M2C_UNK, M2C_UNK); /* extern */
s32 func_800B7D48(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_800B80B0(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
s32 func_800CEBD4(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_800CF078(M2C_UNK);                     /* extern */
M2C_UNK func_800F82A4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_8010D064;
extern M2C_UNK D_8010D068;
extern M2C_UNK D_8010D27C;
extern M2C_UNK D_8010D28C;
extern M2C_UNK D_80117694;
extern u8 D_8011A271;
extern u8 D_8011A5CC;
extern s32 D_8011ACB4;
extern s32 D_8011FF28;
extern s32 D_8011FF2C;
extern s32 D_80122AA4;
extern M2C_UNK D_80122C38;
extern M2C_UNK D_8012BF80;
extern M2C_UNK D_80131638;
extern s32 D_80158694;
extern void *D_80158864;
extern M2C_UNK D_80158EF0;

void func_800D7EEC(void) {
    M2C_UNK sp78;
    M2C_UNK *var_v0;
    M2C_UNK var_a2;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    register s32 temp_v0_4 __asm__("$19");
    register u16 temp_v0_5 __asm__("$16");
    register u32 var_a1 __asm__("$17");
    s32 var_a1_2;
    s32 var_s1;
    s32 var_s5;
    s8 temp_s2;
    register s8 temp_s3 __asm__("$23");
    register u32 temp_s4 __asm__("$20");
    register s8 var_s6 __asm__("$18");
    register M2C_UNK var_s2 __asm__("$18");

    var_s5 = 0;
    func_800B16B4(&sp78, 0x2000);
    func_80089430(D_80122AA4);
    func_80018C30(0);
    temp_s3 = M2C_FIELD(D_80158864, s8 *, 8);
    temp_s4 = M2C_FIELD(D_80158864, s8 *, 0x3D);
    temp_s2 = -temp_s4;
    if (temp_s3 != D_8011ACB4) {
        if (D_8011A271 == 0) {
        } else {
            goto block_4;
        }
    } else {
block_4:
        if (temp_s2 != 0x26) {
            if (M2C_FIELD(D_80158864, s8 *, 0x3D) >= 0) {
                temp_s0 = temp_s4 * 0x14;
                var_s6 = *(&D_8010D28C + temp_s0);
                temp_v0 = func_800CEBD4((var_s6 * D_8011A5CC) - M2C_FIELD(D_80158864, s16 *, 0x1E), 0, 0x3E7);
                var_s1 = (temp_v0 * 2) + ((temp_v0 * temp_v0) / 20);
                var_a1 = *(&D_8010D27C + temp_s0);
            } else {
                var_s6 = (s8) *(&D_8010D068 + (temp_s4 * -8));
                temp_v0_2 = func_800CEBD4((var_s6 * D_8011A5CC) - M2C_FIELD(D_80158864, s16 *, 0x1E), 0, 0x3E7);
                var_s1 = temp_v0_2 * 2;
                if (temp_s2 >= 0x23) {
                    var_s1 = temp_v0_2 * 4;
                }
                var_a1 = *(&D_8010D064 + (temp_s4 * -8));
            }
            func_800AB2AC(0, var_a1);
            if (M2C_FIELD(D_80158864, s16 *, 0x1E) == 0) {
                var_s1 *= 2;
            }
            D_8011FF28 = var_s1;
            temp_v0_3 = temp_s3 * 0x578;
            D_8011FF2C = *(&D_80117694 + temp_v0_3);
            var_a2 = 0x2CE1;
            if (*(&D_80117694 + temp_v0_3) >= var_s1) {
                var_s5 = 1;
                var_a2 = 0x2D4B;
            }
            if ((M2C_FIELD(D_80158864, s8 *, 0x3D) >= 0) && (M2C_FIELD(D_80158864, s32 *, 4) & 1)) {
                var_a2 = 0x2DD2;
                var_s5 = 0;
            }
            if ((var_s5 != 0) && (D_80158694 != 0)) {
                var_a2 = 0x2E4E;
                var_s5 = 0;
            }
            func_800B80B0(&sp78, &D_80158EF0, var_a2, 0, 0, 0, 0, 0, 1);
            if (M2C_FIELD(D_80158864, s8 *, 0x3D) < 0) {
                var_v0 = &D_80131638;
                var_a1_2 = temp_s4 * -0x94;
            } else {
                var_a1_2 = temp_s4 * 0x94;
                var_v0 = &D_8012BF80;
            }
            func_800B24F4(&sp78, var_a1_2 + var_v0, 0, 0);
            func_800B24EC(&sp78, 8);
            if (var_s5 != 0) {
                func_800B23FC(&sp78, 1);
            }
            temp_v0_4 = func_800B7D48(&sp78, 0);
            if ((var_s5 != 0) && (temp_v0_4 == 0)) {
                temp_v0_5 = temp_s3 * 0x578;
                *(&D_80117694 + temp_v0_5) = *(&D_80117694 + temp_v0_5) - var_s1;
                M2C_FIELD(D_80158864, s16 *, 0x1E) = (s16) (var_s6 * D_8011A5CC);
                func_800145EC(&sp78);
                func_800A74AC(0x68, 1, 0, 0);
                func_80018C30(1);
                func_8002FE7C(1);
                func_800F82A4(&D_80122C38, 0, 0);
                func_800CF078(0);
            }
        }
    }
    func_800B1C28(&sp78, 2);
}

