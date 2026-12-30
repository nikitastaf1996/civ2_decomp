#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800E1E64(s8 *, M2C_UNK *);             /* extern */
M2C_UNK func_800E1E94();                  /* extern */
M2C_UNK func_80102ACC(s8 *);                        /* extern */
extern M2C_UNK D_80158934;

s8 *func_800947A4(s8 *arg0, M2C_UNK *arg1, M2C_UNK *arg2) {
    s8 sp10[80];
    s8 *var_v1;
    s8 *var_v1_2;
    s8 *var_v1_c1;

    func_800E1E94(&sp10[0]);
    var_v1 = &sp10[0];
    var_v1_c1 = var_v1;
    if (sp10[0] != 0) {
        var_v1_2 = var_v1_c1;
        __asm__("" : "=r"(var_v1_2) : "0"(var_v1_2));
        var_v1_2 += 1;
        while ((*var_v1_2++) != 0) {
        }
        var_v1_c1 = var_v1_2 - 1;
    }
    if (M2C_FIELD(var_v1_c1, s8 *, -1) != 0x5C) {
        func_800E1E64(&sp10[0], &D_80158934);
    }
    func_800E1E94(arg0, &sp10[0]);
    func_800E1E64(arg0, arg2);
    func_80102ACC(arg0);
    return arg0;
}
