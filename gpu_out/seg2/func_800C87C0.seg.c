#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800C87C0(s32 arg0) {
    s32 temp_a1;
    s32 temp_v1;
    u8 temp_sp[8];

    temp_a1 = 0;
    temp_v1 = 0;
    if (arg0 > 0) {
        do {
            temp_v1 += 1;
            if (temp_a1 >= 4) {
                temp_v1 += 1;
            }
            if (temp_a1 >= 6) {
                temp_v1 += 1;
            }
            temp_a1 += 1;
        } while (temp_a1 < arg0);
    }
    return temp_v1;
}
