#include "common.h"
#include "m2c_macros.h"
void *memcpy();
struct Packed5 {
    s32 f0;
    s8 f4;
} __attribute__((packed));
extern struct Packed5 D_80056490;
extern s32 *D_80056514;
extern s32 D_800171E8[];
extern s32 D_80127368[];
extern s32 D_80129868[];
void func_8002B570(s32 arg0, s32 arg1);
void func_8002B5F0(s32 arg0);
void func_8001AABC(s32 arg0, s32 arg1, s32 arg2);
void func_80027244(s32 arg0) {
    register s32 temp_a0 __asm__("$4");
    register struct Packed5 *temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    struct Packed5 var_sp;

    temp_a0 = arg0;
    __asm__ volatile("addu %0,%1,$zero" : "=r"(temp_a2) : "r"(temp_a0));
    temp_a1 = &D_80056490;
    temp_v0 = temp_a1->f0;
    __asm__ volatile("" : "=r"(temp_a1) : "0"(temp_a1));
    temp_v1 = temp_a1->f4;
    __asm__ volatile("swl %0,0x13($sp)\n\tswr %0,0x10($sp)" :: "r"(temp_v0));
    var_sp.f4 = temp_v1;
    temp_v0 = *(u16 *)((s32)D_80056514 + 0xC);
    if (temp_v0 != 0) {
        goto t4;
    }
    temp_v0 = temp_a2 & 0xFFFF;
    if ((u32)temp_v0 < 9) {
        temp_s1 = 0;
        goto stub;
    }
    temp_v0 = temp_a2 & 0xFFFF;
    if ((u32)temp_v0 < 0x12) {
        temp_s1 = 1;
        goto stub;
    }
    temp_v0 = temp_a2 & 0xFFFF;
    temp_s1 &= 0xFF;
    if ((u32)temp_v0 < 0x15) {
        temp_s1 = 2;
        goto stub;
    }
    goto merge;
t4:
    temp_v0 = temp_a2 & 0xFFFF;
    if ((u32)temp_v0 < 6) {
        temp_s1 = 2;
        goto stub;
    }
    temp_v0 = temp_a2 & 0xFFFF;
    if ((u32)temp_v0 < 0xF) {
        temp_s1 = 3;
        goto stub;
    }
    temp_v0 = temp_a2 & 0xFFFF;
    temp_s1 &= 0xFF;
    if ((u32)temp_v0 < 0x15) {
        temp_s1 = 4;
        goto stub;
    }
    goto merge;
stub:
    temp_s1 &= 0xFF;
merge:
    temp_a0 = (s32)D_800171E8;
    func_8002B570(temp_a0, temp_s1);
    temp_s0 = (s32)&var_sp;
    temp_s0 += temp_s1;
    temp_a0 = *(u8 *)temp_s0;
    func_8002B5F0(temp_a0);
    temp_v0 = *(u8 *)temp_s0;
    temp_v0 <<= 2;
    temp_a0 = *(s32 *)((s32)D_80127368 + temp_v0);
    temp_a1 = (struct Packed5 *)*(s32 *)((s32)D_80129868 + temp_v0);
    func_8001AABC(temp_a0, temp_a1, 0);
}
