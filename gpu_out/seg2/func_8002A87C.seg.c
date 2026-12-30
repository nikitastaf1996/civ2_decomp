#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_8012A0E0[];
extern u8 D_8014C1E4[];
extern s16 D_8012CC10;
extern s16 D_8012CC12;
extern s16 D_8012CC14;
extern s16 D_8012CC16;
extern u8 D_8012CC1A;
extern u8 D_8012CC1B;
extern u8 D_8012CC20;
extern s16 D_8012CC34;
extern s16 D_8012CC36;
extern s16 D_8012CC38;
extern s16 D_8012CC3A;
extern u8 D_8012CC3E;
extern u8 D_8012CC3F;
extern u8 D_8012CC44;
void func_8001B074(s32 arg0, s32 arg1, s32 arg2);
void func_8002A87C(s32 arg0) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_s0 = arg0;
    temp_a0 = (s32)D_8012A0E0;
    temp_a1 = (s32)D_8014C1E4;
    temp_a2 = 0x133;
    func_8001B074(temp_a0, temp_a1, temp_a2);
    D_8012CC10 = 0x68;
    D_8012CC12 = 0xBE;
    D_8012CC14 = 0x30;
    D_8012CC16 = 0x18;
    D_8012CC1A = 0xC0;
    D_8012CC1B = 0;
    temp_v1 = (s32)D_8012A0E0;
    __asm__ volatile("" : "=r"(temp_v1) : "0"(temp_v1));
    temp_v0 = 0x40;
    *(u8 *)(temp_v1 + 0x2B42) = temp_v0;
    *(u8 *)(temp_v1 + 0x2B41) = temp_v0;
    D_8012CC20 = temp_v0;
    temp_v0 = temp_s0 & 0xFFFF;
    if (temp_v0 == 0) {
        D_8012CC1B = 0x18;
        temp_v0 = 0x80;
        *(u8 *)(temp_v1 + 0x2B42) = temp_v0;
        *(u8 *)(temp_v1 + 0x2B41) = temp_v0;
        D_8012CC20 = temp_v0;
    }
    temp_a0 = (s32)D_8012A0E0;
    temp_a1 = (s32)D_8014C1E4;
    temp_a2 = 0x134;
    func_8001B074(temp_a0, temp_a1, temp_a2);
    D_8012CC34 = 0xA8;
    D_8012CC36 = 0xBE;
    D_8012CC38 = 0x30;
    D_8012CC3A = 0x18;
    D_8012CC3E = 0xC0;
    D_8012CC3F = 0x30;
    temp_a0 = (s32)D_8012A0E0;
    __asm__ volatile("" : "=r"(temp_a0) : "0"(temp_a0));
    temp_v0 = 0x40;
    *(u8 *)(temp_a0 + 0x2B66) = temp_v0;
    *(u8 *)(temp_a0 + 0x2B65) = temp_v0;
    D_8012CC44 = temp_v0;
    temp_v1 = temp_s0 & 0xFFFF;
    temp_v0 = 1;
    if (temp_v1 == temp_v0) {
        D_8012CC3F = 0x48;
        temp_v0 = 0x80;
        *(u8 *)(temp_a0 + 0x2B66) = temp_v0;
        *(u8 *)(temp_a0 + 0x2B65) = temp_v0;
        D_8012CC44 = temp_v0;
    }
}
