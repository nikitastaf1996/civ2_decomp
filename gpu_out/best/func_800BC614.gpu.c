#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800A74AC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B94A4(M2C_UNK *);                   /* extern */
M2C_UNK func_800D77A8(M2C_UNK *, s32, M2C_UNK);     /* extern */
M2C_UNK func_800F82A4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800F8D10(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
M2C_UNK func_801071F4(s16 *, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_80107404(s16 *, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_80107ACC();                            /* extern */
extern M2C_UNK D_80113ED8;
extern s16 D_8011A282;
extern M2C_UNK D_80120D84;
extern s32 D_80120E58;
extern M2C_UNK D_80120FAC;
extern M2C_UNK D_801210C4;
extern s32 D_801210C8;
extern s32 D_8012110C;
extern s32 D_80121110;
extern s16 D_80121134;
extern s16 D_80121136;
extern M2C_UNK D_80121BF8;

void func_800BC614(s16 arg0) {
    register s16 sp18 __asm__("$16");
    register s16 sp1A __asm__("$18");
    register s16 sp1C __asm__("$23");
    s16 sp1E;
    s16 temp_v0;
    s16 temp_v0_2;
    u32 var_v0;
    s32 *var_s0;
    s32 *var_s0_2;
    u8 temp_s3;
    register s32 temp_s4 __asm__("$20");
    s8 var_a0;
    u32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s8 var_s2;

    switch (arg0) {                                 /* irregular */
    case 0xA8:
        if (D_80121134 > 0) {
            func_800A74AC(0x5E, 0, 0, 0);
            temp_v0 = (u16) D_80121134 - 1;
            D_80121134 = temp_v0;
            var_v0 = temp_v0;
            if (var_v0 < D_801210C8) {
block_13:
                D_801210C8 = (s32) var_v0;
                func_80104794(D_80121110);
                D_80121110 = 0;
                return;
            }
        }
        return;
    case 0xA2:
        if (D_80121134 < (D_80121136 - 1)) {
            func_800A74AC(0x5E, 0, 0, 0);
            temp_v0_2 = (u16) D_80121134 + 1;
            D_80121134 = temp_v0_2;
            var_v0 = temp_v0_2 - 3;
            if ((D_801210C8 + 3) < temp_v0_2) {
                goto block_13;
            }
        }
        break;
    case 0xD0:
        func_800A74AC(0x68, 0, 0, 0);
        var_s2 = 0;
        var_s1 = 0;
        if (D_8011A282 > 0) {
            var_a0 = 0;
loop_16:
            if ((*(&D_80113ED8 + var_a0) != M2C_FIELD(&D_801210C4, s32 *, 0)) || (var_s1 += 1, ((var_s1 - 1) != M2C_FIELD(&D_801210C4, s16 *, 0x70)))) {
                var_s2 += 1;
                var_a0 += 0x58;
                if (var_s2 < D_8011A282) {
                    goto loop_16;
                }
            }
            if (var_s2 < D_8011A282) {
                var_s1_2 = 0;
                sp1A = 8;
                sp1C = 0x140;
                sp1E = 0xE8;
                var_s0 = &D_8012110C;
                sp18 = 0;
                temp_s4 = D_80120E58 + 0x25;
                temp_s3 = ((D_80121134 - D_801210C8) * 0x2C) + 0x4A;
                func_801071F4(&sp18, temp_s4, temp_s3, 0x1F40, 0);
                func_80107ACC();
                do {
                    var_s1_2 += 1;
                    func_80104794(*var_s0);
                    *var_s0 = 0;
                    var_s0 += 4;
                } while (var_s1_2 < 2);
                func_800F82A4(&D_80120FAC, 0, 0);
                func_800D77A8(&D_80121BF8, var_s2, 0);
                var_s1_3 = 0;
                var_s0_2 = &D_8012110C;
                do {
                    var_s1_3 += 1;
                    func_80104794(*var_s0_2);
                    *var_s0_2 = 0;
                    var_s0_2 += 4;
                } while (var_s1_3 < 2);
                func_800F8D10(&D_80120FAC, 0x32, 0xA, 0xC0);
                func_80107404(&sp18, temp_s4, temp_s3, 0x1F40, 0);
                func_80107ACC();
                return;
            }
        }
        break;
    case 0xD2:
        func_800A74AC(0x68, 0, 0, 0);
        func_800B94A4(&D_80120D84);
        break;
    }
}

