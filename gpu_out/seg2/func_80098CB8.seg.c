#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u16 D_8011A27C;
extern s32 func_800985A4(s32 arg0, s32 arg1);
extern void func_800985C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_80098624(s32 arg0, s32 arg1, s32 arg2);
void func_80098CB8(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v1;

    temp_s2 = arg0;
    temp_s1 = arg1;
    temp_v0 = func_800985A4(temp_s2, temp_s1);
    if ((temp_v0 & 0x80) == 0) {
        func_800985C8(temp_s2, temp_s1, 0x80, 1);
        temp_s0 = 1;
        do {
            func_80098624(temp_s2, temp_s1, temp_s0);
            temp_s0 += 1;
        } while (temp_s0 < 8);
        __asm__("lui %0, %%hi(D_8011A27C)\n\taddiu %0, %0, %%lo(D_8011A27C)" : "=r"(temp_v1));
        *(u16 *)temp_v1 += 1;
    }
}
