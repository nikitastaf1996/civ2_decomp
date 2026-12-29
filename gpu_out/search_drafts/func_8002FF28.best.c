#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800F8268(M2C_UNK *);                   /* extern */
M2C_UNK func_800FA7BC(void *);                      /* extern */
extern M2C_UNK D_800138BC;
extern M2C_UNK D_8010BA60;
extern M2C_UNK *D_8010BA88;
extern s32 D_8010BA9C;
extern s32 D_8010BAA0;
extern s32 D_8010BAA4;
extern s32 D_8010BAA8;
extern s32 D_8010BAAC;
extern s32 D_8010BAB0;
extern s32 D_8010BAB4;
extern s32 D_8010BAB8;
extern s32 D_8010BABC;
extern s32 D_8010BAC0;
extern s32 D_8010BAC4;
extern s32 D_8010BAC8;
extern s32 D_8010BACC;
extern s32 D_8010BAD0;
extern s32 D_8010BAD4;
extern s32 D_8010BAD8;
extern s32 D_8010BADC;
extern s32 D_8010BAE0;
extern s32 D_8010BAE4;
extern s32 D_8010BAE8;
extern s32 D_8010BAEC;
extern s32 D_8010BAF0;
extern s32 D_8010BAF4;
extern s32 D_8010BB10;
extern s32 D_8010BB20;

void func_8002FF28(void) {
    func_800F8268(&D_8010BA60);
    func_800FA7BC(&D_8010BA60 + 0x2C);
    D_8010BA9C = 0;
    D_8010BAA0 = 0;
    D_8010BAA4 = 0;
    D_8010BAA8 = 0;
    D_8010BAAC = 0;
    D_8010BAB0 = 0;
    D_8010BAB4 = 0;
    D_8010BAB8 = 0;
    D_8010BABC = 0;
    D_8010BAC0 = 0;
    D_8010BAC4 = 0;
    D_8010BAC8 = 0;
    D_8010BACC = 0;
    D_8010BAD0 = 0;
    D_8010BAD4 = 0;
    D_8010BAD8 = 0;
    D_8010BADC = 0;
    D_8010BAE0 = 0;
    D_8010BAE4 = 0;
    D_8010BAE8 = 0;
    D_8010BAEC = 0;
    D_8010BAF0 = 0;
    D_8010BAF4 = 0;
    M2C_FIELD(&D_8010BA60, s16 *, 0x98) = 0;
    M2C_FIELD(&D_8010BA60, s16 *, 0x9A) = 0;
    M2C_FIELD(&D_8010BA60, s16 *, 0x9C) = 0x4000;
    M2C_FIELD(&D_8010BA60, s16 *, 0x9E) = 0x4000;
    M2C_FIELD(&D_8010BA60, s16 *, 0xA6) = 0;
    M2C_FIELD(&D_8010BA60, s16 *, 0xA8) = 0;
    M2C_FIELD(&D_8010BA60, s16 *, 0xA0) = 0;
    M2C_FIELD(&D_8010BA60, s16 *, 0xA2) = 1;
    M2C_FIELD(&D_8010BA60, s16 *, 0xA4) = 1;
    M2C_FIELD(&D_8010BA60, s32 *, 0xB0) = 0;
    M2C_FIELD(&D_8010BA60, s32 *, 0xB4) = 0;
    M2C_FIELD(&D_8010BA60, s32 *, 0xB8) = 0;
    M2C_FIELD(&D_8010BA60, s8 *, 0xBC) = 1;
    D_8010BA88 = &D_800138BC;
    D_8010BB10 = 0;
    D_8010BB20 = 0;
    D_8010BA88 = &D_800138BC;
}

