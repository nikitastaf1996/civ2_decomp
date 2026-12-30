#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_8012A0E0[];
extern u8 D_8014C1E4[];
extern s16 D_8012AF60;
extern s16 D_8012AF62;
extern s16 D_8012AF64;
extern s16 D_8012AF66;
extern u8 D_8012AF6A;
extern u8 D_8012AF6B;
extern u8 D_8012AF70;
extern s16 D_8012AF84;
extern s16 D_8012AF86;
extern s16 D_8012AF88;
extern s16 D_8012AF8A;
extern u8 D_8012AF8E;
extern u8 D_8012AF8F;
extern u8 D_8012AF94;
void func_8001B074(s32 arg0, s32 arg1, s32 arg2);
void func_800207EC(s32 arg0) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_s0 = arg0;
    temp_a0 = (s32)D_8012A0E0;
    temp_a1 = (s32)D_8014C1E4;
    temp_a2 = 0x67;
    func_8001B074(temp_a0, temp_a1, temp_a2);
    D_8012AF60 = 0x60;
    D_8012AF62 = 0x48;
    D_8012AF64 = 0x30;
    D_8012AF66 = 0x18;
    D_8012AF6A = 0xC0;
    D_8012AF6B = 0;
    temp_v1 = (s32)D_8012A0E0;
    __asm__ volatile("" : "=r"(temp_v1) : "0"(temp_v1));
    temp_v0 = 0x40;
    *(u8 *)(temp_v1 + 0xE92) = temp_v0;
    *(u8 *)(temp_v1 + 0xE91) = temp_v0;
    D_8012AF70 = temp_v0;
    temp_v0 = temp_s0 & 0xFFFF;
    if (temp_v0 == 0) {
        D_8012AF6B = 0x18;
        temp_v0 = 0x80;
        *(u8 *)(temp_v1 + 0xE92) = temp_v0;
        *(u8 *)(temp_v1 + 0xE91) = temp_v0;
        D_8012AF70 = temp_v0;
    }
    temp_a0 = (s32)D_8012A0E0;
    temp_a1 = (s32)D_8014C1E4;
    temp_a2 = 0x68;
    func_8001B074(temp_a0, temp_a1, temp_a2);
    D_8012AF84 = 0xB0;
    D_8012AF86 = 0x48;
    D_8012AF88 = 0x30;
    D_8012AF8A = 0x18;
    D_8012AF8E = 0xC0;
    D_8012AF8F = 0x30;
    temp_a0 = (s32)D_8012A0E0;
    __asm__ volatile("" : "=r"(temp_a0) : "0"(temp_a0));
    temp_v0 = 0x40;
    *(u8 *)(temp_a0 + 0xEB6) = temp_v0;
    *(u8 *)(temp_a0 + 0xEB5) = temp_v0;
    D_8012AF94 = temp_v0;
    temp_v1 = temp_s0 & 0xFFFF;
    temp_v0 = 1;
    if (temp_v1 == temp_v0) {
        D_8012AF8F = 0x48;
        temp_v0 = 0x80;
        *(u8 *)(temp_a0 + 0xEB6) = temp_v0;
        *(u8 *)(temp_a0 + 0xEB5) = temp_v0;
        D_8012AF94 = temp_v0;
    }
}
