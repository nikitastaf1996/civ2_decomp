#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80072A28(s32 arg0, s32 arg1);
s32 func_800DEF04(s32 arg0, s32 arg1);
extern u8 D_8010C2A5[];
extern s8 D_8010C2AA[];
extern u8 D_8010C5F5;
extern u8 D_8010D069[];
extern u8 D_801176A7[];
extern u8 D_8011A272;
s32 func_8001D720(s32 arg0, s32 arg1) {
    register s32 temp_v0 __asm__("$2");
    s32 temp_v1;
    s32 temp_ptr;
    s32 var_a1;
    register s32 var_s0 __asm__("$16");
    register s32 var_s1 __asm__("$17");
    register s32 var_s2 __asm__("$18");

    var_s2 = arg1;
    __asm__ volatile("" : "=r"(var_s2) : "0"(var_s2));
    var_s1 = arg0;
    temp_v0 = var_s2 * 8;
    var_s0 = *(u8 *)((s32)D_8010D069 + temp_v0);
    if (var_s2 == 2) {
        temp_v0 = D_8011A272;
        temp_v0 = temp_v0 < 2U;
        if (temp_v0 != 0) {
            if (var_s0 != 0) {
                var_s0 -= 1;
            }
        }
        if (func_80072A28(var_s1, 0x23) != 0) {
            var_s0 += 1;
        }
        temp_v0 = D_8010C5F5;
        var_a1 = 0x35;
        if (temp_v0 == 0) {
            __asm__ volatile("sll %0,%1,0x4" : "=r"(temp_v0) : "r"(var_a1));
        loop_9:
            var_a1 = *(s8 *)((s32)D_8010C2AA + temp_v0);
            __asm__ volatile(".set\tnoreorder\n\tbltz %1,1f\n\tsll %0,%1,0x4\n\t.set\treorder" : "=r"(temp_v0) : "r"(var_a1));
            temp_ptr = (s32)D_8010C2A5 + temp_v0;
            temp_v0 = *(u8 *)temp_ptr;
            if (temp_v0 == 0) {
                temp_v0 = var_a1 << 4;
                goto loop_9;
            }
            __asm__ volatile("1:");
        }
        if (func_80072A28(var_s1, var_a1) != 0) {
            var_s0 += 1;
        }
    }
    temp_v0 = 1;
    if (var_s0 == temp_v0) {
        if (func_800DEF04(var_s1, 0x11) != 0) {
            var_s0 = 0;
        }
    }
    if (var_s0 != 0) {
        temp_v1 = *(u8 *)((s32)D_801176A7 + var_s1 * 0x578);
        if (temp_v1 == 4) {
            if ((var_s2 == temp_v1) || (var_s2 == 0xE) || (var_s2 == 0xB)) {
                var_s0 = 0;
            }
        }
    }
    return var_s0;
}
