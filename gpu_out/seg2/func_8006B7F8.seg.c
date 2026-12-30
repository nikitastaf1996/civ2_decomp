#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_8011A275;
extern u8 D_801176A9[];
extern u8 D_80158698[];
extern u8 D_8015869C[];
void func_8006B7F8(void) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_t0;
    s32 temp_t1;
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_a2 = 0;
    temp_t1 = 0x63;
    temp_t0 = (s32)&D_8011A275;
    temp_a3 = (s32)&D_801176A9[0];
outer_test:
    temp_a1 = 1;
    if (!(temp_a2 < 4)) {
        goto end;
    }
    D_80158698[temp_a2] = 0;
    D_8015869C[temp_a2] = temp_t1;
inner_test:
    if (!(temp_a1 < 8)) {
        goto outer_inc;
    }
    temp_v0 = *(u8 *)temp_t0 >> temp_a1;
    temp_v0 &= 1;
    if (temp_v0 == 0) {
        goto inner_inc;
    }
    temp_v0 = D_80158698[temp_a2];
    temp_v1 = temp_a1 << 1;
    temp_v1 += temp_a1;
    temp_v1 <<= 2;
    temp_v1 -= temp_a1;
    temp_v1 <<= 4;
    temp_v1 -= temp_a1;
    temp_v1 <<= 3;
    temp_v1 += temp_a3;
    temp_v1 += temp_a2;
    temp_a0 = *(u8 *)temp_v1;
    if (temp_v0 < temp_a0) {
        temp_v0 = temp_a0;
    }
    D_80158698[temp_a2] = temp_v0;
    temp_v0 = D_8015869C[temp_a2];
    temp_v1 = temp_a1 << 1;
    temp_v1 += temp_a1;
    temp_v1 <<= 2;
    temp_v1 -= temp_a1;
    temp_v1 <<= 4;
    temp_v1 -= temp_a1;
    temp_v1 <<= 3;
    temp_v1 += temp_a3;
    temp_v1 += temp_a2;
    temp_a0 = *(u8 *)temp_v1;
    if (temp_a0 < temp_v0) {
        temp_v0 = temp_a0;
    }
    D_8015869C[temp_a2] = temp_v0;
inner_inc:
    temp_a1 += 1;
    goto inner_test;
outer_inc:
    temp_a2 += 1;
    goto outer_test;
end:
    ;
}
