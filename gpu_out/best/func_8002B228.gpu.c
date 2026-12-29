#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8002B228(s32 arg0, u8 *arg1, s32 arg2) {
    s32 var_a0;
    s32 var_v0;
    register s32 var_v1 __asm__("$24");
    register u32 temp_hi __asm__("$17");
    u8 *temp_a3;
    u8 *temp_t1;
    u8 *var_a1;
    u8 *var_v0_2;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    var_a0 = arg0;
    var_a1 = arg1;
    temp_t1 = var_a1;
    if (var_a0 >= 0) {
        goto block_3;
    }
    if (arg2 >= 0xB) {
        goto block_3;
    }
    var_a0 = -var_a0;
    *var_a1 = 0x2D;
    var_a1 += 1;
block_3:
    var_v1 = 0;
loop_4:
    var_v0 = var_v1 < 0xA;
loop_5:
    temp_a3 = sp + var_v1;
    if (var_v0 == 0) {
        goto block_10;
    }
    temp_hi = (u32) var_a0 % (u32) arg2;
    *temp_a3 = temp_hi + 0x30;
    if ((u8) *temp_a3 < 0x3AU) {
        goto block_8;
    }
    *temp_a3 = temp_hi + 0x37;
block_8:
    var_a0 = (s32) ((u32) var_a0 / (u32) arg2);
    var_v1 += 1;
    if (var_a0 != 0) {
        goto loop_4;
    }
    var_v0 = var_v1 < 0xA;
    if (var_v1 == 0) {
        goto loop_5;
    }
block_10:
    var_v0_2 = sp + var_v1;
    if (var_v1 == 0) {
        goto block_13;
    }
    var_v1 -= 1;
    if (var_v1 < 0) {
        goto block_14;
    }
block_12:
    var_v0_2 = sp + var_v1;
block_13:
    *var_a1 = *var_v0_2;
    var_v1 -= 1;
    var_a1 += 1;
    if (var_v1 >= 0) {
        goto block_12;
    }
block_14:
    *var_a1 = 0;
    return var_a1 - temp_t1;
}

