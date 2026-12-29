#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8001470C(s32);                             /* extern */
s32 func_800C68A8(s8, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_800D8C58(s8, void *);                      /* extern */
M2C_UNK func_800FBA24(M2C_UNK *, void *, M2C_UNK *, s16, s32); /* extern */
extern M2C_UNK D_80120D84;
extern M2C_UNK D_8012E3EC;
extern M2C_UNK D_8012E514;
extern M2C_UNK D_8012E7F8;
extern u32 D_8015858C;
extern void *D_80158864;

s32 func_800BCA30(s16 arg0, s16 arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK sp18;
    register u16 var_s2 __asm__("$18");
    s8 temp_s0;
    s32 temp_v0;
    register s32 var_s0 __asm__("$18");
    register s32 var_s1 __asm__("$16");
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    register s32 var_s3 __asm__("$20");
    void *temp_a1;
    var_s2 = arg0;

    temp_v0 = func_800C68A8(M2C_FIELD(D_80158864, s8 *, 9), 0xF, arg2, 0, 0);
    var_s0 = 0;
    var_s1 = 0;
    D_8015858C = (u32) M2C_FIELD(D_80158864, u32 *, 0x34) >> 0x1A;
    if (arg3 > 0) {
        do {
            var_s1 += 1;
            func_800FBA24(&sp18, (func_800D8C58(M2C_FIELD(D_80158864, s8 *, 8)) * 0x65C) + &D_8012E3EC + ((var_s0 & 1) * 0x94), &D_80120D84, var_s2, (s32) arg1);
            var_s2 += temp_v0;
            var_s0 += 1;
        } while (var_s1 < arg3);
    }
    temp_a1 = D_80158864;
    var_s1_2 = 0;
    if ((M2C_FIELD(temp_a1, s8 *, 9) - (arg3 + arg4 + D_8015858C)) > 0) {
        do {
            var_s1_2 += 1;
            func_800FBA24(&sp18, (func_800D8C58(M2C_FIELD(temp_a1, s8 *, 8), temp_a1) * 0x65C) + &D_8012E514 + ((var_s0 & 1) * 0x94), &D_80120D84, var_s2, (s32) arg1);
            var_s2 += temp_v0;
            var_s0 += 1;
        } while (var_s1_2 < (M2C_FIELD(D_80158864, s8 *, 9) - (arg3 + arg4 + D_8015858C)));
    }
    var_s1_3 = 0;
    if (arg4 > 0) {
        do {
            var_s3 = 4;
            if (var_s1_3 >= (arg4 - arg5)) {
                var_s3 = 6;
            }
            var_s1_3 += 1;
            func_800FBA24(&sp18, (func_800D8C58(M2C_FIELD(D_80158864, s8 *, 8)) * 0x65C) + &D_8012E3EC + ((var_s3 + (var_s0 & 1)) * 0x94), &D_80120D84, var_s2, (s32) arg1);
            var_s2 += temp_v0;
            var_s0 += 1;
        } while (var_s1_3 < arg4);
    }
    var_s1_4 = 0;
    if ((s32) D_8015858C > 0) {
        do {
            temp_s0 = func_800D8C58(M2C_FIELD(D_80158864, s8 *, 8));
            func_800FBA24(&sp18, (temp_s0 * 0x65C) + &D_8012E7F8 + (func_8001470C(var_s1_4) * 0x94), &D_80120D84, var_s2, (s32) arg1);
            var_s1_4 += 1;
            var_s2 += temp_v0;
        } while (var_s1_4 < (s32) D_8015858C);
    }
    return temp_v0;
}

