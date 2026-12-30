#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_8012A344;
extern s32 D_8012A5A8;
extern s32 D_8012A950;
extern s32 D_8012A6EC;
extern s32 D_8012A0E0[];
void func_8001DC20(void);
void func_8001E8E8(void) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    func_8001DC20();
    D_8012A344 |= 0x80000000;
    D_8012A5A8 |= 0x80000000;
    D_8012A950 |= 0x80000000;
    D_8012A6EC |= 0x80000000;
    temp_a1 = 0;
    temp_a2 = 0x80000000;
loop1:
    temp_a0 = (s16)temp_a1;
    temp_v0 = temp_a0 + 0x12;
    temp_v1 = temp_v0 << 3;
    temp_v1 += temp_v0;
    temp_v1 <<= 2;
    temp_v0 = *(s32 *)((s32)D_8012A0E0 + temp_v1);
    __asm__("or %0,%0,$6" : "=r"(temp_v0) : "0"(temp_v0), "r"(temp_a2));
    *(s32 *)((s32)D_8012A0E0 + temp_v1) = temp_v0;
    temp_v0 = temp_a0 + 0x2C;
    temp_v1 = temp_v0 << 3;
    temp_v1 += temp_v0;
    temp_v1 <<= 2;
    temp_v0 = *(s32 *)((s32)D_8012A0E0 + temp_v1);
    __asm__("or %0,%0,$6" : "=r"(temp_v0) : "0"(temp_v0), "r"(temp_a2));
    *(s32 *)((s32)D_8012A0E0 + temp_v1) = temp_v0;
    temp_v0 = temp_a1 + 1;
    temp_a1 = temp_v0;
    temp_v0 = (s16)temp_v0;
    if (temp_v0 < 0x10) {
        goto loop1;
    }
    temp_a1 = 0;
    temp_a2 = 0x80000000;
loop2:
    temp_a0 = (s16)temp_a1;
    temp_v0 = temp_a0 + 0x3D;
    temp_v1 = temp_v0 << 3;
    temp_v1 += temp_v0;
    temp_v1 <<= 2;
    temp_v0 = *(s32 *)((s32)D_8012A0E0 + temp_v1);
    __asm__("or %0,%0,$6" : "=r"(temp_v0) : "0"(temp_v0), "r"(temp_a2));
    *(s32 *)((s32)D_8012A0E0 + temp_v1) = temp_v0;
    temp_v0 = temp_a0 + 0x23;
    temp_v1 = temp_v0 << 3;
    temp_v1 += temp_v0;
    temp_v1 <<= 2;
    temp_v0 = *(s32 *)((s32)D_8012A0E0 + temp_v1);
    __asm__("or %0,%0,$6" : "=r"(temp_v0) : "0"(temp_v0), "r"(temp_a2));
    *(s32 *)((s32)D_8012A0E0 + temp_v1) = temp_v0;
    temp_v0 = temp_a1 + 1;
    temp_a1 = temp_v0;
    temp_v0 = (s16)temp_v0;
    if (temp_v0 < 5) {
        goto loop2;
    }
}
