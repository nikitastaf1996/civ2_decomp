#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8004A1A4(s32, s32);                    /* extern */
M2C_UNK func_8004C104(s32, s32);                    /* extern */
s32 func_80095228(s32);                             /* extern */
M2C_UNK func_800A36BC(M2C_UNK);                     /* extern */
M2C_UNK func_800B8C60(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
s32 func_800CEBD4(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_800DD688(s32, s32, M2C_UNK);           /* extern */
s32 func_800DD784(s32, s32);                        /* extern */
M2C_UNK func_800DD7BC(s32, s32, s32);               /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_801176B1;
extern s8 D_80117A56;
extern u16 D_8011A262;
extern M2C_UNK D_8011FD48;
extern M2C_UNK D_8011FD98;
extern M2C_UNK D_80135948;
extern M2C_UNK D_80158EF0;

void func_8004DEC0(s32 arg0, s32 arg1) {
    func_800DD688(arg1, arg0, 0x4004);
    func_800DD7BC(arg1, arg0, func_800CEBD4(func_800DD784(arg1, arg0), 0, 0x32));
    func_8004A1A4(arg0, arg1);
    *((u8 *)&D_801176B1 + (arg1 * 0x578)) = 0;
    *((arg1 * 2) + ((arg0 * 0x578) + &D_80117A56)) = D_8011A262;
    func_8004C104(arg0, arg1);
    func_800E1E94(&D_8011FD48, func_80095228(arg1));
    func_800E1E94(&D_8011FD98, func_80095228(arg0));
    func_800A36BC(2);
    func_800B8C60(&D_80158EF0, 0x79A5, 0, &D_80135948, 0);
}

