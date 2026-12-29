#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80014514(M2C_UNK *, s32, s32);         /* extern */
M2C_UNK func_800ADC40(s32);                         /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C78(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800B1F4C(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1FD4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B2070(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800B20E4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B2168(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B26A0(M2C_UNK *, u8 *, s32);        /* extern */
s32 func_800B7D48(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_800B8AB0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B8AC0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_80120138;

void func_800AE0C8(void) {
    register M2C_UNK sp18 __asm__("$19");
    register s32 var_s0 __asm__("$16");
    s32 var_s0_2;
    u16 var_v0;
    u8 *temp_a1;
    s32 var_v0_c1;
    u32 var_v0_c1_c1;

    func_800B16B4(&sp18, 0x2000);
loop_1:
    func_800B1C78(&sp18, 0, 0, 0, 1);
    func_800B20E4(&sp18, 0x1A4);
    func_800B2168(&sp18, 0x32, 5);
    func_800B2070(&sp18, "Civilopedia: Terrain");
    func_800B1F4C(&sp18, 2);
    func_800B1FD4(&sp18, 0x10, 0xC0);
    var_s0 = (u32)(0);
    var_v0 = 0 * 4;
    var_v0_c1 = var_v0;
    do {
        temp_a1 = *(var_v0_c1 + &D_80120138);
        if (*temp_a1 != 0x3F) {
            func_800B26A0(&sp18, temp_a1, var_s0);
        }
        var_s0 += 1;
        var_v0_c1 = var_s0 * 2 * 2;
    var_v0_c1_c1 = var_v0_c1;
    } while (var_s0 < 0x21);
    func_800B8AB0(&sp18, 0, 0xF0, 0x3E8);
    func_800B8AC0(&sp18, 0, 0xF0, 0x3E8);
    var_s0_2 = (u32)(func_800B7D48(&sp18, 0));
    if (var_s0_2 == 0x18) {
        var_s0_2 = (s32)(0x21);
    }
    if (var_s0_2 >= 0) {
        func_80014514(" Ter: %d  %s  ", var_s0_2, *(&D_80120138 + (4 * var_s0_2)));
        func_800ADC40(var_s0_2);
        goto loop_1;
    }
    func_800B1C28(&sp18, 2);
}

