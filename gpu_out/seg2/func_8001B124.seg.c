#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_800C5598[];
extern u8 D_800C559A[];
extern u8 D_800C559B[];
extern u8 D_800C55DC[];
struct PackedWord { s32 v; } __attribute__((packed));
s32 func_8001B124(s32 arg0) {
    register s32 temp_t0 __asm__("$8");
    register s32 temp_t1 __asm__("$9");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a3 __asm__("$7");

    temp_t0 = arg0;
    temp_v0 = temp_t0 << 4;
    temp_v0 += temp_t0;
    temp_v0 <<= 1;
    temp_v1 = *(u8 *)((s32)&D_800C5598[0] + temp_v0);
    temp_v0 = 0xFF;
    if (temp_v1 != temp_v0) {
        goto copy;
    }
    return 0;
copy:
    temp_v0 = temp_t0 << 4;
    temp_a0 = (s32)&D_800C55DC[0];
    temp_v0 += temp_t0;
    temp_v0 <<= 1;
    temp_v1 = temp_a0 - 0x44;
    temp_a3 = temp_v0 + temp_a0;
    temp_a2 = temp_v0 + temp_v1;
    temp_v0 = temp_a2 | temp_a3;
    temp_v0 &= 3;
    if (temp_v0 == 0) {
        goto aligned;
    }
    temp_t1 = temp_a2 + 0x20;
    do {
        temp_v0 = ((struct PackedWord *)((char *)temp_a2 + 0))->v;
        temp_v1 = ((struct PackedWord *)((char *)temp_a2 + 4))->v;
        temp_a0 = ((struct PackedWord *)((char *)temp_a2 + 8))->v;
        temp_a1 = ((struct PackedWord *)((char *)temp_a2 + 0xC))->v;
        ((struct PackedWord *)((char *)temp_a3 + 0))->v = temp_v0;
        ((struct PackedWord *)((char *)temp_a3 + 4))->v = temp_v1;
        ((struct PackedWord *)((char *)temp_a3 + 8))->v = temp_a0;
        ((struct PackedWord *)((char *)temp_a3 + 0xC))->v = temp_a1;
        temp_a2 += 0x10;
        temp_a3 += 0x10;
    } while (temp_a2 != temp_t1);
    goto tail;
aligned:
    temp_t1 = temp_a2 + 0x20;
    do {
        temp_v0 = *(s32 *)temp_a2;
        temp_v1 = *(s32 *)(temp_a2 + 4);
        temp_a0 = *(s32 *)(temp_a2 + 8);
        temp_a1 = *(s32 *)(temp_a2 + 0xC);
        *(s32 *)temp_a3 = temp_v0;
        *(s32 *)(temp_a3 + 4) = temp_v1;
        *(s32 *)(temp_a3 + 8) = temp_a0;
        *(s32 *)(temp_a3 + 0xC) = temp_a1;
        temp_a2 += 0x10;
        temp_a3 += 0x10;
    } while (temp_a2 != temp_t1);
tail:
    temp_v0 = *(s8 *)temp_a2;
    temp_v1 = *(s8 *)(temp_a2 + 1);
    *(u8 *)temp_a3 = temp_v0;
    *(u8 *)(temp_a3 + 1) = temp_v1;
    temp_v1 = temp_t0 << 4;
    temp_v1 += temp_t0;
    temp_v1 <<= 1;
    temp_v0 = *(u8 *)((s32)&D_800C559A[0] + temp_v1);
    temp_v0 <<= 8;
    temp_v1 = *(u8 *)((s32)&D_800C559B[0] + temp_v1);
    temp_v0 |= temp_v1;
    temp_v0 ^= 0xFFFF;
    return temp_v0;
}
