#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8009750C(s32);                         /* extern */
M2C_UNK func_800F6354(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK D_8011E72C;
extern M2C_UNK D_8011E9EC;
extern s32 D_8011EA00;
extern M2C_UNK D_8011EA1C;
extern s32 D_8011EA30;

void func_8009CA14(void) {
    void *temp_s0;
    void *temp_v0;
    void *var_s0;

    if (D_8011EA30 != 0) {
        func_8009750C(D_8011EA30);
    }
    func_800F6354(&D_8011EA1C, 2);
    if (D_8011EA00 != 0) {
        func_8009750C(D_8011EA00);
    }
    func_800F6354(&D_8011E9EC, 2);
    temp_s0 = &D_8011E72C + 0x2C0;
    if (&D_8011E72C != NULL) {
        var_s0 = temp_s0 - 0x2C0;
        if (temp_s0 != &D_8011E72C) {
            do {
                temp_v0 = M2C_FIELD(var_s0, void **, 0x28);
                M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0x24)(var_s0 + M2C_FIELD(temp_v0, s16 *, 0x20), 2);
                var_s0 -= 0x2C0;
            } while (var_s0 != &D_8011E72C);
        }
    }
}

