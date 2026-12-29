#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8001470C(s32);                             /* extern */
s16 func_800C68A8(s8, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_800D8C58(s8, void *);                      /* extern */
M2C_UNK func_800FB340(s16, M2C_UNK);                /* extern */
M2C_UNK func_800FBA24(M2C_UNK *, void *, void *, s16, s32); /* extern */
extern M2C_UNK D_8012E3EC;
extern M2C_UNK D_8012E514;
extern M2C_UNK D_8012E7F8;
extern s32 D_8015858C;
extern void *D_80158864;
extern s16 D_8015924E;

s16 func_800D0C78(void *arg0, s16 arg1, s32 arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_UNK sp18;
    s32 sp20;
    register s16 temp_v0 __asm__("$18");
    s16 var_s3;
    register s32 temp_s0 __asm__("$16");
    register u32 var_s0 __asm__("$23");
    s32 var_s1;
    register s32 var_s1_2 __asm__("$19");
    u8 var_s1_3;
    s32 var_s1_4;
    register s32 var_s2 __asm__("$22");
    void *temp_a1;
    var_s3 = arg1;
    sp20 = arg2;

    func_800FB340((s16) (M2C_FIELD(arg0, s32 *, 0xEE4) * 4), 8);
    temp_v0 = func_800C68A8(M2C_FIELD(D_80158864, s8 *, 9), 0xF, arg3, 0, 0);
    D_8015924E = temp_v0;
    var_s2 = 0;
    var_s1 = 0;
    if (arg4 > 0) {
        do {
            var_s1 += 1;
            func_800FBA24(&sp18, (func_800D8C58(M2C_FIELD(D_80158864, s8 *, 8)) * 0x65C) + &D_8012E3EC + ((var_s2 & 1) * 0x94), arg0, var_s3, (s32) (s16) sp20);
            var_s3 += temp_v0;
            var_s2 += 1;
        } while (var_s1 < arg4);
    }
    temp_a1 = D_80158864;
    var_s1_2 = 0;
    if ((M2C_FIELD(D_80158864, s8 *, 9) - (arg4 + arg5 + D_8015858C)) > 0) {
        do {
            var_s1_2 += 1;
            func_800FBA24(&sp18, (func_800D8C58(M2C_FIELD(temp_a1, s8 *, 8), temp_a1) * 0x65C) + &D_8012E514 + ((var_s2 & 1) * 0x94), arg0, var_s3, (s32) (s16) sp20);
            var_s3 += temp_v0;
            var_s2 += 1;
        } while (var_s1_2 < (M2C_FIELD(D_80158864, s8 *, 9) - (arg4 + arg5 + D_8015858C)));
    }
    var_s1_3 = 0;
    if (arg5 > 0) {
        do {
            var_s0 = 4;
            if (var_s1_3 >= (arg5 - arg6)) {
                var_s0 = 6;
            }
            var_s1_3 += 1;
            func_800FBA24(&sp18, (func_800D8C58(M2C_FIELD(D_80158864, s8 *, 8)) * 0x65C) + &D_8012E3EC + ((var_s0 + (var_s2 & 1)) * 0x94), arg0, var_s3, (s32) (s16) sp20);
            var_s3 += temp_v0;
            var_s2 += 1;
        } while (var_s1_3 < arg5);
    }
    var_s1_4 = 0;
    if (D_8015858C > 0) {
        do {
            temp_s0 = func_800D8C58(M2C_FIELD(D_80158864, s8 *, 8));
            func_800FBA24(&sp18, (temp_s0 * 0x65C) + &D_8012E7F8 + (func_8001470C(var_s1_4) * 0x94), arg0, var_s3, (s32) (s16) sp20);
            var_s1_4 += 1;
            var_s3 += temp_v0;
        } while (var_s1_4 < D_8015858C);
    }
    func_800FB340(1, 1);
    return temp_v0;
}

