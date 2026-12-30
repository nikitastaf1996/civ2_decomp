#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8009BC2C(s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern s32 D_8011ACB4;

void func_8002B864(s32 arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    register M2C_UNK var_s3 __asm__("$19");
    register M2C_UNK var_s2 __asm__("$18");
    register s32 *temp_s1 __asm__("$17");
    var_s2 = arg2;
    var_s3 = arg3;
    temp_s1 = &D_8011ACB4;
    __asm__("" : "=r"(temp_s1) : "0"(temp_s1));

    func_8009BC2C(arg0, arg1, 0, *temp_s1, 1);
    func_8009BC2C(var_s2, var_s3, 0, *temp_s1, 1);
}
