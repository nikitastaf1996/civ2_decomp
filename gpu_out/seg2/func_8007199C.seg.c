#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8001E960();                            /* extern */
M2C_UNK func_80071828();                            /* extern */
M2C_UNK func_80071984();                            /* extern */
M2C_UNK func_80077BF8();                            /* extern */
M2C_UNK func_8009192C();                            /* extern */
M2C_UNK func_80092164();                            /* extern */
M2C_UNK func_80094F00();                            /* extern */
M2C_UNK func_800975E4();                            /* extern */
s32 func_800A83F0(s32, M2C_UNK);                    /* extern */
M2C_UNK func_800A8560();                            /* extern */
M2C_UNK func_800A8690();                            /* extern */
M2C_UNK func_800A8808(M2C_UNK *);                   /* extern */
M2C_UNK func_800B12C0();                            /* extern */
M2C_UNK func_800CE9DC(M2C_UNK);                     /* extern */
M2C_UNK func_800CEA34(M2C_UNK *);                   /* extern */
s16 func_800FAF28(M2C_UNK *);                       /* extern */
extern M2C_UNK D_8010CBE0;
extern s32 D_8011A254;
extern s32 D_8011A558;
extern M2C_UNK D_8011E956;
extern M2C_UNK D_8015875C;
extern s32 D_80158858;
extern s32 D_801589A8;
extern s16 D_80158AE8;
extern s32 D_80158F24;
extern s32 D_80158F28;

s32 func_8007199C(void) {
    s32 var_v0;
    s32 var_v1;

    func_800A8808("GAME.TXT");
    D_80158AE8 = 1;
    var_v1 = 0;
    do {
        var_v0 = var_v1 * 2;
        *((s16 *)((u8 *)&D_8011E956 + ((((var_v0 + var_v1) * 4) - var_v1) << 6))) = 0;
        var_v1 += 1;
    } while (var_v1 <= 0);
    func_80071984();
    if (func_800A83F0(D_80158858, 0x24) == 0) {
        func_800A8560();
        func_800A8690();
    }
    func_800CE9DC(0x4000);
    func_800CEA34(&D_8015875C);
    func_80094F00();
    func_800B12C0();
    func_80077BF8();
    D_8011A254 = D_8011A558;
    func_800975E4();
    if ((func_800FAF28(&D_8010CBE0) + D_801589A8) >= 0x3E9) {
        D_80158F24 = 3;
        var_v1 = 2;
        D_80158F28 = var_v1;
    }
    func_80092164();
    func_80071828();
    func_8009192C();
    func_8001E960();
    return 0;
}

