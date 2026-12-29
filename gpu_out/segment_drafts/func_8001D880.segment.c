#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80018CA4(M2C_UNK, M2C_UNK, void *, s32); /* extern */
s32 func_8001D720(s8, s32);                         /* extern */
s32 func_80089B20(s32, s32);                        /* extern */
M2C_UNK func_80089BA4(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
extern M2C_UNK D_8010D064;
extern M2C_UNK D_8010D068;
extern M2C_UNK D_80117694;
extern M2C_UNK D_801176A7;
extern s32 D_8011FF28;
extern M2C_UNK D_80131638;
extern s32 D_80158540;
extern s32 D_80158860;
extern void *D_80158864;

void func_8001D880(void) {
    register s16 temp_lo __asm__("$17");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s2 __asm__("$19");
    s32 temp_v1;
    register u8 var_s1 __asm__("$17");
    register s8 temp_s3 __asm__("$19");
    register M2C_UNK var_s2 __asm__("$18");

    temp_s3 = (u16)(M2C_FIELD(D_80158864, s8 *, 8));
    var_s1 = 1;
    if (*(&D_801176A7 + (temp_s3 * 0x578)) != 0) {
        temp_s2 = temp_s3 * 0x578;
loop_2:
        if (var_s1 < 0x27) {
            if (func_80089B20(D_80158860, var_s1) != 0) {
                temp_v1 = (s32)(*(&D_80117694 + temp_s2) - func_8001D720(temp_s3, var_s1));
                *(&D_80117694 + temp_s2) = temp_v1;
                if (temp_v1 < 0) {
                    *(&D_80117694 + temp_s2) = 0;
                    func_80089BA4(D_80158860, var_s1, 0);
                    temp_s0 = (s32)(8 * var_s1);
                    func_800AB2AC(1, *(&D_8010D064 + temp_s0));
                    temp_lo = (s8)(*(&D_8010D068 + temp_s0) * D_80158540);
                    D_8011FF28 = temp_lo;
                    func_80018CA4(0x1B59, 0, (var_s1 * 0x94) + &D_80131638, temp_lo);
                    *(&D_80117694 + temp_s2) = (*(&D_8010D068 + temp_s0) * D_80158540) + *(&D_80117694 + temp_s2);
                }
            }
            var_s1 += 1;
            goto loop_2;
        }
    }
}

