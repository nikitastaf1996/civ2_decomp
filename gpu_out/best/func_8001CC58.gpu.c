#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8001A1B8();                            /* extern */
M2C_UNK func_8001AABC(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_8001ACE4(void *, s16, s16, s16, s32);  /* extern */
M2C_UNK func_8001B074(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_8002B570(M2C_UNK *, u8);               /* extern */
M2C_UNK func_8002B5F0(s32);                         /* extern */
extern M2C_UNK D_80016BCC;
extern M2C_UNK D_80016BCE;
extern M2C_UNK D_80016BD0;
extern M2C_UNK D_80016BD2;
extern M2C_UNK D_80016BD4;
extern M2C_UNK D_80016BD6;
extern M2C_UNK D_80127368;
extern M2C_UNK D_80129868;
extern M2C_UNK D_8012A0E0;
extern s16 D_8012A24C;
extern s16 D_8012A24E;
extern s16 D_8012A250;
extern s16 D_8012A252;
extern s8 D_8012A256;
extern s8 D_8012A257;
extern s8 D_8012A25C;
extern s16 D_8012A270;
extern s16 D_8012A272;
extern s16 D_8012A274;
extern s16 D_8012A276;
extern s8 D_8012A27A;
extern s8 D_8012A27B;
extern s8 D_8012A280;
extern M2C_UNK D_8014C008;
extern M2C_UNK D_8014C04C;

void func_8001CC58(void) {
    s16 temp_v0;
    s16 var_s6;
    s32 temp_s0_2;
    s8 temp_s0_3;
    s32 temp_v0_2;
    s32 var_v1;
    u16 temp_s0;
    register u16 temp_s2 __asm__("$18");
    u16 temp_s3;
    u16 temp_s4;
    u16 temp_s5;
    u16 temp_s1;

    var_s6 = 0;
    var_v1 = 0 << 0x10;
    do {
        temp_v0_2 = (var_v1 >> 0x10) * 0xC;
        temp_s0 = *(&D_80016BCC + temp_v0_2);
        temp_s3 = *(&D_80016BD0 + temp_v0_2);
        temp_s4 = *(&D_80016BD2 + temp_v0_2);
        temp_s5 = *(&D_80016BD4 + temp_v0_2);
        temp_s2 = *(&D_80016BD6 + temp_v0_2);
        temp_s1 = *(&D_80016BCE + temp_v0_2);
        func_8002B570("Tex %d  ", temp_s1);
        temp_s0_2 = temp_s0 & 0xFFFF;
        func_8002B5F0(temp_s0_2);
        temp_s0_3 = temp_s0_2 * 4;
        func_8001AABC(*(temp_s0_3 + &D_80127368), *(&D_80129868 + temp_s0_3), 1);
        func_8001ACE4((temp_s1 * 0x44) + &D_8014C008, (s16) temp_s3, (s16) temp_s4, (s16) temp_s5, (s32) (s16) temp_s2);
        temp_v0 = var_s6 + 1;
        var_s6 = temp_v0;
        var_v1 = var_s6 << 0x10;
    } while (temp_v0 < 3);
    func_8001A1B8();
    func_8001B074(&D_8012A0E0, &D_8014C008, 0xA);
    D_8012A24C = 0;
    D_8012A24E = 0;
    D_8012A250 = 0x100;
    D_8012A252 = 0xF0;
    D_8012A256 = 0;
    D_8012A257 = 0;
    M2C_FIELD(&D_8012A0E0, s8 *, 0x17E) = 0;
    M2C_FIELD(&D_8012A0E0, s8 *, 0x17D) = 0;
    D_8012A25C = 0;
    func_8001B074(&D_8012A0E0, &D_8014C04C, 0xB);
    D_8012A270 = 0x100;
    D_8012A272 = 0;
    D_8012A274 = 0x40;
    D_8012A276 = 0xF0;
    D_8012A27A = 0;
    D_8012A27B = 0;
    M2C_FIELD(&D_8012A0E0, s8 *, 0x1A2) = 0;
    M2C_FIELD(&D_8012A0E0, s8 *, 0x1A1) = 0;
    D_8012A280 = 0;
}

