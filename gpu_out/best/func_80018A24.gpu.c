#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_8010BA3C;
extern M2C_UNK D_80113F0E;
extern s16 D_80113F15;
extern M2C_UNK D_80113F18;
extern s16 D_8011A282;
extern s32 D_801585A4;
extern s32 D_801585A8;
extern s32 D_801585B4;
extern s32 D_80158860;
extern void *D_80158864;

void func_80018A24(void) {
    u16 temp_a0;
    register s32 var_a1 __asm__("$20");
    register s32 var_a2 __asm__("$22");
    u8 var_a2_2;
    register s32 var_v0_2 __asm__("$24");
    s16 var_v0_3;
    void *var_v0;

    D_801585A4 = 0;
    D_801585B4 = 0;
    D_801585A8 = -1;
    var_a2 = 0;
    if (M2C_FIELD(D_80158864, s8 *, 0x3E) > 0) {
        var_v0 = D_80158864;
        do {
            if (M2C_FIELD(var_v0, s8 *, 0x45) < 0) {
                D_801585A4 += 1;
                D_801585A8 = (s32) M2C_FIELD(((var_a2 * 2) + D_80158864), s16 *, 0x48);
            }
            var_a2 += 1;
            var_v0 = D_80158864 + var_a2;
        } while (var_a2 < M2C_FIELD(D_80158864, s8 *, 0x3E));
    }
    D_8010BA3C -= D_801585A4;
    var_a1 = 0;
    if (D_8011A282 > 0) {
        var_v0_2 = 0 * 2;
        do {
            var_a2_2 = 0;
            if (*(&D_80113F0E + ((((var_v0_2 + var_a1) * 4) - var_a1) * 8)) > 0) {
                var_v0_3 = var_v0_2 + var_a1;
                do {
                    temp_a0 = ((var_v0_3 * 4) - var_a1) * 8;
                    if ((*((var_a2_2 * 2) + (temp_a0 + &D_80113F18)) == D_80158860) && (*(temp_a0 + &D_80113F15 + var_a2_2) < 0)) {
                        D_8010BA3C += 1;
                        D_801585B4 += 1;
                    }
                    var_a2_2 += 1;
                    var_v0_3 = var_a1 * 3;
                } while (var_a2_2 < *(&D_80113F0E + (var_a1 * 0x58)));
            }
            var_a1 += 1;
            var_v0_2 = var_a1 * 2;
        } while (var_a1 < D_8011A282);
    }
}

