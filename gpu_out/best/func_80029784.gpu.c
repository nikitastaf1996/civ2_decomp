#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8001B074(M2C_UNK *, M2C_UNK *, s32);   /* extern */
extern M2C_UNK D_8012A0E0;
extern M2C_UNK D_8012A0E4;
extern M2C_UNK D_8012A0E6;
extern M2C_UNK D_8012A0E8;
extern M2C_UNK D_8012A0EA;
extern M2C_UNK D_8012A0EE;
extern M2C_UNK D_8012A0EF;
extern M2C_UNK D_8012A0F0;
extern M2C_UNK D_8012A0F2;
extern M2C_UNK D_8012A0F4;
extern M2C_UNK D_8014C59C;
extern M2C_UNK D_8014C59E;

void func_80029784(void *arg0) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s2;
    register s32 temp_v0_2 __asm__("$20");
    s32 temp_v1;
    register s32 var_s0 __asm__("$16");
    u16 temp_s5;
    u16 temp_s6;
    u8 *var_v1;
    u8 temp_s3;
    void *temp_v0;

    var_v1 = M2C_FIELD(arg0, u8 **, 0x10);
    var_s0 = 0;
    if (*var_v1 != 0) {
        do {
            var_v1 += 2;
            var_s0 += 1;
        } while (*var_v1 != 0);
    }
    temp_s1 = ((u8) M2C_FIELD(arg0, u8 *, 0xC) >> 4) * 2;
    temp_s2 = temp_s1 + 0x113;
    func_8001B074(&D_8012A0E0, &D_8014C59C, temp_s2);
    temp_v1 = temp_s2 * 0x24;
    *(&D_8012A0F0 + temp_v1) = M2C_FIELD(&D_8014C59E, u16 *, 0);
    *(&D_8012A0F2 + temp_v1) = M2C_FIELD(&D_8014C59E, u16 *, 0x20);
    temp_s6 = M2C_FIELD(arg0, u16 *, 8);
    *(&D_8012A0E4 + temp_v1) = temp_s6 + 1;
    temp_s5 = M2C_FIELD(arg0, u16 *, 0xA);
    *(&D_8012A0E6 + temp_v1) = temp_s5 + 1;
    temp_s0 = (s32) (var_s0 << 0x10) >> 0xC;
    *(&D_8012A0E8 + temp_v1) = (s16) temp_s0;
    *(&D_8012A0EA + temp_v1) = 0x10;
    *(&D_8012A0EE + temp_v1) = 0;
    temp_s3 = M2C_FIELD(arg0, u8 *, 0xC);
    *(&D_8012A0EF + temp_v1) = temp_s3;
    temp_v0 = temp_v1 + &D_8012A0E0;
    M2C_FIELD(temp_v0, s8 *, 0x16) = 0;
    M2C_FIELD(temp_v0, s8 *, 0x15) = 0;
    *(&D_8012A0F4 + temp_v1) = 0;
    temp_s1_2 = temp_s1 + 0x114;
    func_8001B074(&D_8012A0E0, &D_8014C59E - 2, temp_s1_2);
    temp_v0_2 = temp_s1_2 * 0x24;
    *(&D_8012A0F0 + temp_v0_2) = M2C_FIELD(&D_8014C59E, u16 *, 0);
    *(&D_8012A0F2 + temp_v0_2) = M2C_FIELD(&D_8014C59E, u16 *, 0x20);
    *(&D_8012A0E4 + temp_v0_2) = temp_s6;
    *(&D_8012A0E6 + temp_v0_2) = temp_s5;
    *(&D_8012A0E8 + temp_v0_2) = (s16) temp_s0;
    *(&D_8012A0EA + temp_v0_2) = 0x10;
    *(&D_8012A0EE + temp_v0_2) = 0;
    *(&D_8012A0EF + temp_v0_2) = temp_s3;
}

