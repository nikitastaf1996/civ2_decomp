#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8007EAF8(s16, M2C_UNK);                /* extern */
s32 func_800983DC(s16, s16);                        /* extern */
s32 func_80098848(s16, s16);                        /* extern */
s32 func_80098898(s16, s16);                        /* extern */
M2C_UNK func_8009BD08(s16, s16);                    /* extern */
M2C_UNK func_800B8AD0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800D86B4(M2C_UNK *, s16, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6C3;
extern s16 D_8011A268;
extern M2C_UNK D_80121BF8;
extern s8 D_80158872;
extern M2C_UNK D_80158EF0;

void func_800484A8(void) {
    register u32 temp_s1 __asm__("$17");
    register s16 temp_s2 __asm__("$23");
    register s32 temp_s3 __asm__("$18");
    register s32 temp_s0 __asm__("$24");
    register u32 var_s4 __asm__("$20");
    register u32 temp_s1_c1 __asm__("$20");
    register u8 D_80158872_c1 __asm__("$21");
    register M2C_UNK var_s3 __asm__("$19");

    D_80158872 = (s32)(0);
    D_80158872_c1 = (u32)(D_80158872);
    temp_s0 = (s32)(temp_s1 * 0x1A);
    temp_s1 = (s32)(D_8011A268);
    temp_s1_c1 = temp_s1;
    temp_s3 = (u8)(*(&D_8010D6B4 + temp_s0));
    var_s4 = 0;
    temp_s2 = *(&D_8010D6B6 + temp_s0);
    if ((func_800983DC(temp_s3, temp_s2) != 0) || ((*(&D_8010D285 + (*(&D_8010D6BA + temp_s0) * 0x14)) == 1) && (func_80098848(temp_s3, temp_s2) < 0) && (func_80098898(temp_s3, temp_s2) < 0))) {
        var_s4 = 1;
    }
    if (var_s4 != 0) {
        func_800B8AD0(&D_80158EF0, 0x1DCE, 0, 0, 0, 0, 0);
        return;
    }
    *((u8 *)&D_8010D6C3 + (temp_s1_c1 * 0x1A)) = 1;
    func_8007EAF8(temp_s1_c1, 0x1DCE);
    func_8009BD08(temp_s3, temp_s2);
    func_800D86B4(&D_80121BF8, temp_s1_c1, -0x63, -0x63);
}

