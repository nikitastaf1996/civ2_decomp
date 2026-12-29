#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_80121B42;
extern M2C_UNK D_80121B48;
extern M2C_UNK D_80121B54;

s16 func_800C85FC(s32 arg0) {
    s16 var_v0;
    s16 var_v1;

    if (arg0 == 0) {
        return D_80121B42;
    }
    if (arg0 != 1) {
        var_v1 = M2C_FIELD(&D_80121B54, s16 *, 0xC);
        var_v0 = M2C_FIELD(&D_80121B54, s16 *, 0) + M2C_FIELD(&D_80121B54, s16 *, 6);
    } else {
        var_v1 = M2C_FIELD(&D_80121B48, s16 *, 0);
        var_v0 = M2C_FIELD(&D_80121B48, s16 *, 6);
    }
    return var_v1 + var_v0;
}

