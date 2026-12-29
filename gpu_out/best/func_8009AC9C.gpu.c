#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8007E6AC(s16, s32, s32);                   /* extern */
M2C_UNK func_8009AB10(s32, s32, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_8009AB48(s32, s16, M2C_UNK, s32);      /* extern */
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8011A268;
extern s32 D_80158EE0;

void func_8009AC9C(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_a1;
    register s32 temp_a2 __asm__("$22");
    u32 var_v0;

    if (D_80158EE0 >= 0) {
        var_v0 = arg1 * 2;
        if (arg1 == D_80158EE0) {
            func_8009AB48();
            return;
        }
        goto block_4;
    }
    var_v0 = arg1 * 2;
block_4:
    temp_a2 = (((var_v0 + arg1) * 4) + arg1) * 2;
    temp_a1 = M2C_FIELD(&D_8011A268, s16 *, 0) * 0x1A;
    if ((*(&D_8010D6B4 + temp_a2) == *(&D_8010D6B4 + temp_a1)) && (*(&D_8010D6B6 + temp_a2) == *(&D_8010D6B6 + temp_a1)) && (((s32) M2C_FIELD(&D_8011A268, u8 *, 0xD) >> *((s8 *)&D_8010D6BB + temp_a1)) & 1) && (func_8007E6AC(M2C_FIELD(&D_8011A268, s16 *, 0), temp_a1, temp_a2) != 0)) {
        func_8009AB48(arg0, M2C_FIELD(&D_8011A268, s16 *, 0), arg2, arg3);
        return;
    }
    func_8009AB10(arg0, arg1, 4, arg2, arg3);
}

