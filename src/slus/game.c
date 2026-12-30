#include "common.h"
#include "m2c_macros.h"
void *memcpy();

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80017FE4);


void func_8001820C() {
    M2C_UNK PadStop(); /* extern */
    M2C_UNK ResetGraph(); /* extern */
    M2C_UNK StopCallback(); /* extern */
    M2C_UNK _96_remove(); /* extern */
    M2C_UNK func_800326BC(); /* extern */
    M2C_UNK func_800326CC(); /* extern */
    extern M2C_UNK D_80010000;
    extern void * D_80056514;
    extern s32 D_8005651C;
    M2C_FIELD(D_80056514, s32 *, 0x14) = (s32) D_8005651C;
    ResetGraph(3);
    PadStop();
    StopCallback();
    _96_remove();
    func_800326CC();
    func_800326BC(&D_80010000, 0x801FF000, 0x1000);
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001827C);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_800184C0);


void func_80018510(void *arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4, void *arg5) {
    extern s32 D_80055250;
    extern M2C_UNK D_80066598;
    extern M2C_UNK D_8008E598;
    extern M2C_UNK D_800B6598;
    extern M2C_UNK D_800BDD98;
    s16 var_v1;

    if (D_80055250 == 1) {
        M2C_FIELD(arg0, M2C_UNK **, 0) = &D_80066598;
        M2C_FIELD(arg0, M2C_UNK **, 4) = &D_8008E598;
        M2C_FIELD(arg0, s32 *, 8) = 0;
        M2C_FIELD(arg0, M2C_UNK **, 0xC) = &D_800B6598;
        M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_800BDD98;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        D_80055250 = 0;
    }
    M2C_FIELD(arg0, s16 *, 0x18) = arg1;
    M2C_FIELD(arg0, s16 *, 0x1A) = arg2;
    M2C_FIELD(arg0, s16 *, 0x20) = arg3;
    M2C_FIELD(arg0, s16 *, 0x22) = (s16) arg4;
    var_v1 = 0x10;
    if (M2C_FIELD(arg5, s32 *, 4) != 0) {
        var_v1 = 0x18;
    }
    M2C_FIELD(arg0, s16 *, 0x30) = var_v1;
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(arg5, s32 *, 4);
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
        M2C_FIELD(arg0, s16 *, 0x2C) = arg1;
        M2C_FIELD(arg0, s16 *, 0x2E) = arg2;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x2C) = arg3;
    M2C_FIELD(arg0, s16 *, 0x2E) = (s16) arg4;
}


void func_800185CC(s8 *arg0) {
    s32 CdControl(); /* extern */
    s32 CdRead2(); /* extern */
    M2C_UNK VSync(); /* extern */
    s8 sp10;

    do {
loop_1:
        if (CdControl(2, arg0, 0) == 0) {
            goto loop_1;
        }
        sp10 = 0;
loop_3:
        if (CdControl(0xE, &sp10, 0) == 0) {
            goto loop_3;
        }
        VSync(3);
    } while (CdRead2(0x160) == 0);
}


void func_8001863C(s32 arg0, M2C_UNK arg1, void *arg2) {
    M2C_UNK DecDCTReset(); /* extern */
    M2C_UNK DecDCToutCallback(); /* extern */
    M2C_UNK SsSetMVol(); /* extern */
    M2C_UNK SsSetSerialAttr(); /* extern */
    M2C_UNK SsSetSerialVol(); /* extern */
    M2C_UNK StSetRing(); /* extern */
    M2C_UNK StSetStream(); /* extern */
    void func_800185CC();
    extern M2C_UNK D_80056598;
    SsSetSerialAttr(0, 0, 1);
    SsSetSerialVol(0, 0x5F, 0x5F);
    SsSetMVol(0x7F, 0x7F);
    DecDCTReset(0);
    DecDCToutCallback(arg1);
    StSetRing(&D_80056598, 0x20);
    StSetStream(M2C_FIELD(arg2, s32 *, 4), M2C_FIELD(arg2, s32 *, 8), -1, 0, 0);
    func_800185CC(arg0);
}

s32 func_800186E4(s32 arg0, s32 arg1) {
    void *memcpy();
    extern s32 D_80055254;
    extern s32 D_80055258;
    extern s32 D_800552A4;
    extern s32 StGetNext(void *arg0, void *arg1);
    extern void ClearImage(void *arg0, s32 arg1, s32 arg2, s32 arg3);
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_a0 __asm__("$4");
    s32 var_sp[4];

    temp_s2 = arg0;
    temp_s1 = arg1;
    temp_s0 = 0x7D0;
loop:
    temp_a0 = (s32)&var_sp[2];
    temp_v0 = StGetNext((void *)temp_a0, &var_sp[3]);
    if (temp_v0 == 0) {
        goto success;
    }
    temp_s0 -= 1;
    if (temp_s0 != 0) {
        goto loop;
    }
    __asm__ volatile("" : "=r"(temp_s0) : "0"(temp_s0));
    temp_v1 = 0;
    return temp_v1;
success:
    temp_v0 = var_sp[3];
    temp_v0 = *(s32 *)(temp_v0 + 8);
    temp_v1 = *(s32 *)(temp_s1 + 0xC);
    temp_v0 = (u32)temp_v0 < (u32)temp_v1;
    if (temp_v0 == 0) {
        D_800552A4 = 1;
    }
    temp_a0 = var_sp[3];
    temp_v1 = *(u16 *)(temp_a0 + 0x10);
    temp_v0 = D_80055254;
    if (temp_v0 != temp_v1) {
        goto compute;
    }
    temp_v1 = *(u16 *)(temp_a0 + 0x12);
    temp_v0 = D_80055258;
    if (temp_v0 == temp_v1) {
        goto copyrect;
    }
compute:
    *(s16 *)((s32)&var_sp[0] + 0) = 0;
    *(s16 *)((s32)&var_sp[0] + 2) = 0;
    temp_v0 = *(s32 *)(temp_s1 + 4);
    if (temp_v0 != 0) {
        temp_v0 = *(s32 *)(temp_s1 + 0x18);
        temp_v1 = temp_v0 << 1;
        temp_v1 += temp_v0;
        temp_v0 = (u32)temp_v1 >> 31;
        temp_v1 += temp_v0;
        temp_v1 = (u32)temp_v1 >> 1;
    } else {
        temp_v1 = *(u16 *)(temp_s1 + 0x18);
    }
    *(s16 *)((s32)&var_sp[0] + 4) = temp_v1;
    temp_v0 = *(s32 *)(temp_s1 + 0x1C);
    temp_v0 <<= 1;
    *(s16 *)((s32)&var_sp[0] + 6) = temp_v0;
    ClearImage(&var_sp[0], 0, 0, 0);
    temp_v1 = var_sp[3];
    temp_v0 = *(u16 *)(temp_v1 + 0x10);
    D_80055254 = temp_v0;
    temp_v0 = *(u16 *)(temp_v1 + 0x12);
    D_80055258 = temp_v0;
copyrect:
    temp_v0 = *(s32 *)(temp_s1 + 4);
    if (temp_v0 != 0) {
        temp_v0 = D_80055254;
        temp_v1 = temp_v0 << 1;
        temp_v1 += temp_v0;
        temp_v0 = (u32)temp_v1 >> 31;
        temp_v1 += temp_v0;
        temp_v1 = (u32)temp_v1 >> 1;
    } else {
        temp_v1 = *(u16 *)&D_80055254;
    }
    *(s16 *)(temp_s2 + 0x24) = temp_v1;
    *(s16 *)(temp_s2 + 0x1C) = temp_v1;
    temp_v0 = *(u16 *)&D_80055258;
    *(s16 *)(temp_s2 + 0x26) = temp_v0;
    *(s16 *)(temp_s2 + 0x1E) = temp_v0;
    *(s16 *)(temp_s2 + 0x32) = temp_v0;
    return var_sp[2];
}

s32 func_80018878(s32 arg0, s32 arg1) {
    void *memcpy();
    extern s32 D_8014DDE8[];
    s32 func_800186E4();
    void DecDCTvlc2(s32 arg0, s32 arg1, s32 *arg2);
    void StFreeRing(s32 arg0);
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");

    temp_s1 = arg0;
    temp_s3 = arg1;
    temp_s2 = 0x7D0;
loop:
    temp_a0 = temp_s1;
    temp_s0 = func_800186E4(temp_a0, temp_s3);
    temp_s2 -= 1;
    if (temp_s0 == 0) {
        goto dec;
    }
    temp_v0 = *(s32 *)(temp_s1 + 8);
    temp_v0 = (u32)temp_v0 < 1;
    *(s32 *)(temp_s1 + 8) = temp_v0;
    temp_v0 <<= 2;
    temp_v0 += temp_s1;
    temp_a1 = *(s32 *)temp_v0;
    DecDCTvlc2(temp_s0, temp_a1, &D_8014DDE8[0]);
    StFreeRing(temp_s0);
    temp_v0 = 0;
    goto epilogue;
dec:
    if (temp_s2 != 0) {
        goto loop;
    }
    temp_v0 = -1;
epilogue:
    return temp_v0;
}

void func_8001891C(s32 arg0) {
    void *memcpy();
    volatile s32 temp_sp;
    s32 temp_v0;
    s32 temp_v1;

    temp_sp = 0x800000;
    if (*(s32 *)((s32)arg0 + 0x34) != 0) {
        goto end;
    }
    temp_v1 = 1;
loop:
    temp_sp -= 1;
    if (temp_sp != 0) {
        goto mid;
    }
    *(s32 *)((s32)arg0 + 0x34) = temp_v1;
    temp_v0 = *(s32 *)((s32)arg0 + 0x28);
    temp_v0 = (u32)temp_v0 < 1;
    *(s32 *)((s32)arg0 + 0x28) = temp_v0;
    temp_v0 <<= 3;
    *(u16 *)((s32)arg0 + 0x2C) = *(u16 *)((s32)arg0 + temp_v0 + 0x18);
    temp_v0 = *(s32 *)((s32)arg0 + 0x28);
    temp_v0 <<= 3;
    *(u16 *)((s32)arg0 + 0x2E) = *(u16 *)((s32)arg0 + temp_v0 + 0x1A);
mid:
    if (*(s32 *)((s32)arg0 + 0x34) == 0) {
        goto loop;
    }
end:
    *(s32 *)((s32)arg0 + 0x34) = 0;
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_800189C0);

void func_80018EF4(u8 *arg0) {
    M2C_UNK func_8003276C();
    s32 a = arg0[0] << 8;
    s32 b = arg0[1];
    b |= a;
    func_8003276C(b);
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80018F24);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80019028);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80019118);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80019270);


void func_800193B8() {
    M2C_UNK func_8002C23C(); /* extern */
    func_8002C23C();
}


void func_800193D8() {
    M2C_UNK func_8002C14C(); /* extern */
    func_8002C14C();
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_800193F8);

void func_800195D8(void *arg0, u16 *arg1, u16 *arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) ((*arg1 & 0x1F) << 0xC);
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((*arg1 & 0x3E0) << 7);
    M2C_FIELD(arg0, s32 *, 8) = (s32) ((*arg1 & 0x7C00) * 4);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((*arg2 & 0x1F) << 0xC);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((*arg2 & 0x3E0) << 7);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((*arg2 & 0x7C00) * 4);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0) - M2C_FIELD(arg0, s32 *, 0x18)) / arg3);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(arg0, s32 *, 0x1C)) / arg3);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 8) - M2C_FIELD(arg0, s32 *, 0x20)) / arg3);
}

s16 func_80019740(void *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_a1;
    s32 var_a2;
    s32 var_v1;

    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0x24));
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) - M2C_FIELD(arg0, s32 *, 0x28));
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0x2C));
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    var_a2 = temp_v0 / 0x1000;
    if (var_a2 >= 0x20) {
        M2C_FIELD(arg0, s32 *, 0xC) = 0x1F000;
        var_a2 = 0x1F;
    }
    if (var_a2 < 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        var_a2 = 0;
    }
    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x10);
    var_a1 = temp_v0_2 / 0x1000;
    if (var_a1 >= 0x20) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0x1F000;
        var_a1 = 0x1F;
    }
    if (var_a1 < 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        var_a1 = 0;
    }
    temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x14);
    var_v1 = temp_v0_3 / 0x1000;
    if (var_v1 >= 0x20) {
        M2C_FIELD(arg0, s32 *, 0x14) = 0x1F000;
        var_v1 = 0x1F;
    }
    if (var_v1 < 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        var_v1 = 0;
    }
    return (s16) (var_a2 | (var_a1 << 5) | (var_v1 << 0xA));
}


void func_80019858() {
    extern M2C_UNK D_8012A0E0;
    s32 temp_v0;
    s32 var_a0;

    var_a0 = 0x64;
    do {
        temp_v0 = var_a0 * 0x24;
        *(s32 *)(((s8 *)&D_8012A0E0) + temp_v0) = *(s32 *)(((s8 *)&D_8012A0E0) + temp_v0) | 0x80000000;
        var_a0 += 1;
    } while (var_a0 < 0xA4);
}

void func_800198A4(s32 arg0, s32 arg1) {
    void *memcpy();
    extern s32 D_8001696C[];
    extern s32 D_800169F4[];
    extern s32 D_80016A54[];
    extern s32 D_80016A14[];
    extern s32 D_80016A34[];
    extern s32 D_80016A74[];
    extern s32 D_8005647C[];
    extern s32 D_80056480[];
    void func_8001A1B8();
    s32 FntLoad(s32 arg0, s32 arg1);
    s32 FntOpen(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
    void SetDumpFnt(s32 arg0);
    s32 FntPrint(s32 arg0, s32 arg1, ...);
    void GsInitGraph2(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
    void SetDispMask(s32 arg0);
    void FntFlush(s32 arg0);
    s32 VSync(s32 arg0);
    s32 func_8001B250();
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    s32 var_sp[2];

    temp_s3 = arg0;
    temp_s0 = arg1;
    func_8001A1B8();
    FntLoad(0x3C0, 0x100);
    temp_s1 = 1;
    var_sp[0] = temp_s1;
    var_sp[1] = 0x200;
    temp_s2 = FntOpen(0x20, 0x68, 0x100, 0x80);
    SetDumpFnt(temp_s2);
    temp_s0 <<= 2;
    temp_s0 = *(s32 *)((s32)&D_8001696C[0] + temp_s0);
    if (temp_s3 == temp_s1) {
        goto case1;
    }
    temp_v0 = 2;
    if (temp_s3 == temp_v0) {
        goto case2;
    }
    var_sp[0] = 0;
    goto tail;
case1:
    temp_a1 = (s32)&D_800169F4[0];
    temp_a0 = temp_s2;
    goto shared;
case2:
    temp_a0 = temp_s2;
    temp_a1 = (s32)&D_80016A54[0];
shared:
    FntPrint(temp_a0, temp_a1);
    FntPrint(temp_s2, (s32)&D_8005647C[0]);
    FntPrint(temp_s2, temp_s0);
    FntPrint(temp_s2, (s32)&D_8005647C[0]);
    FntPrint(temp_s2, (s32)&D_80016A14[0]);
    FntPrint(temp_s2, (s32)&D_80056480[0]);
    FntPrint(temp_s2, (s32)&D_80016A34[0]);
    FntPrint(temp_s2, (s32)&D_80056480[0]);
    var_sp[0] = 0;
tail:
    GsInitGraph2(0x140, 0xF0, 4, 0);
    SetDispMask(1);
    FntFlush(temp_s2);
loop:
    VSync(0);
    temp_v0 = func_8001B250();
    if (temp_v0 == 0) {
        goto loop;
    }
    func_8001A1B8();
}

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80010000);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016740);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016758);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016770);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016788);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_800167A0);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_800167B8);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_800167D0);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_800167E8);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016800);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016818);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016830);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016848);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016860);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016878);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016890);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_800168A8);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_800168C0);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_800168D8);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_800168F0);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016908);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_8001691C);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016930);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016944);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016958);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_8001696C);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_800169CC);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_800169F4);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016A14);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016A34);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016A54);

void func_80019A24(s32 arg0, s32 arg1) {
    void *memcpy();
    extern s32 D_8001696C[];
    extern s32 D_800169F4[];
    extern s32 D_80016A54[];
    extern s32 D_80016A14[];
    extern s32 D_80016A34[];
    extern s32 D_80016A74[];
    extern s32 D_8005647C[];
    extern s32 D_80056480[];
    void func_8001A1B8();
    s32 FntLoad(s32 arg0, s32 arg1);
    s32 FntOpen(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
    void SetDumpFnt(s32 arg0);
    s32 FntPrint(s32 arg0, s32 arg1, ...);
    void GsInitGraph2(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
    void SetDispMask(s32 arg0);
    void FntFlush(s32 arg0);
    s32 VSync(s32 arg0);
    s32 func_8001B250();
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    s32 var_sp[2];

    temp_s2 = arg0;
    temp_s3 = arg1;
    func_8001A1B8();
    FntLoad(0x3C0, 0x100);
    temp_s0 = 1;
    var_sp[0] = temp_s0;
    var_sp[1] = 0x200;
    temp_s1 = FntOpen(0x20, 0x68, 0x100, 0x80);
    SetDumpFnt(temp_s1);
    if (temp_s2 == temp_s0) {
        goto case1;
    }
    temp_v0 = 2;
    if (temp_s2 == temp_v0) {
        goto case2;
    }
    var_sp[0] = 0;
    goto tail;
case1:
    temp_a1 = (s32)&D_800169F4[0];
    temp_a0 = temp_s1;
    goto shared;
case2:
    temp_a0 = temp_s1;
    temp_a1 = (s32)&D_80016A54[0];
shared:
    FntPrint(temp_a0, temp_a1);
    FntPrint(temp_s1, (s32)&D_8005647C[0]);
    FntPrint(temp_s1, (s32)&D_80016A74[0], temp_s3);
    FntPrint(temp_s1, (s32)&D_8005647C[0]);
    FntPrint(temp_s1, (s32)&D_80016A14[0]);
    FntPrint(temp_s1, (s32)&D_80056480[0]);
    FntPrint(temp_s1, (s32)&D_80016A34[0]);
    FntPrint(temp_s1, (s32)&D_80056480[0]);
    var_sp[0] = 0;
tail:
    GsInitGraph2(0x140, 0xF0, 4, 0);
    SetDispMask(1);
    FntFlush(temp_s1);
loop:
    VSync(0);
    temp_v0 = func_8001B250();
    if (temp_v0 == 0) {
        goto loop;
    }
    func_8001A1B8();
}

void func_80019B9C(s32 arg0) {
    void *memcpy();
    extern s32 D_80016A88[];
    extern s32 D_80016AA8[];
    void func_8001A1B8();
    s32 FntLoad(s32 arg0, s32 arg1);
    s32 FntOpen(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
    void SetDumpFnt(s32 arg0);
    s32 FntPrint(s32 arg0, s32 arg1, ...);
    void GsInitGraph2(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
    void SetDispMask(s32 arg0);
    void FntFlush(s32 arg0);
    s32 VSync(s32 arg0);
    s32 func_8001B250();
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    s32 var_sp[2];

    temp_s1 = arg0;
    func_8001A1B8();
    FntLoad(0x3C0, 0x100);
    temp_s2 = 1;
    var_sp[0] = temp_s2;
    var_sp[1] = 0x200;
    temp_s0 = FntOpen(0x20, 0x68, 0x100, 0x80);
    SetDumpFnt(temp_s0);
    if (temp_s1 == 0) {
        goto caseA;
    }
    if (temp_s1 == temp_s2) {
        goto caseB;
    }
    var_sp[0] = 0;
    goto tail;
caseA:
    temp_a1 = (s32)&D_80016A88[0];
    temp_a0 = temp_s0;
    goto shared;
caseB:
    temp_a0 = temp_s0;
    temp_a1 = (s32)&D_80016AA8[0];
shared:
    FntPrint(temp_a0, temp_a1);
    var_sp[0] = 0;
tail:
    GsInitGraph2(0x140, 0xF0, 4, 0);
    SetDispMask(1);
    FntFlush(temp_s0);
loop:
    VSync(0);
    temp_v0 = func_8001B250();
    if (temp_v0 == 0) {
        goto loop;
    }
    func_8001A1B8();
}

s32 func_80019C94() {
    void *memcpy();
    extern s32 D_8001696C[];
    extern s32 D_80127368[];
    extern s32 D_80129868[];
    s32 CdSearchFile(s32 *arg0, s32 arg1);
    s32 CdPosToInt(void *arg0);
    void func_800198A4();
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_s4 __asm__("$20");
    register s32 temp_s5 __asm__("$21");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    s32 var_sp[6];

    temp_s1 = 0;
    temp_s5 = (s32)D_8001696C;
    temp_s4 = (s32)D_80127368;
outer:
    temp_v0 = temp_s1 << 16;
    temp_v0 >>= 14;
    temp_v0 += temp_s5;
    temp_s2 = *(s32 *)temp_v0;
    temp_s0 = 0;
    __asm__ volatile("sll %0,%1,16" : "=r"(temp_s3) : "r"(temp_s1));
    temp_a0 = (s32)&var_sp[0];
retry:
    temp_a1 = temp_s2;
    temp_v0 = CdSearchFile(temp_a0, temp_a1);
    if (temp_v0 != 0) {
        goto found;
    }
    temp_v0 = temp_s0 + 1;
    temp_s0 = temp_v0;
    temp_v0 <<= 16;
    temp_v0 >>= 16;
    if (temp_v0 < 10) {
        temp_a0 = (s32)&var_sp[0];
        goto retry;
    }
    temp_a0 = 1;
    func_800198A4(temp_a0, temp_s3 >> 16);
    return 0;
found:
    temp_v0 = CdPosToInt(&var_sp[0]);
    temp_a0 = temp_s1 << 16;
    temp_a0 >>= 14;
    temp_v1 = temp_a0 + temp_s4;
    *(s32 *)temp_v1 = temp_v0;
    temp_v0 = var_sp[1];
    temp_v0 += 0x7FF;
    temp_v0 = (u32)temp_v0 >> 11;
    temp_a0 = (s32)D_80129868 + temp_a0;
    *(s32 *)temp_a0 = temp_v0;
    temp_v0 = temp_s1 + 1;
    temp_s1 = temp_v0;
    temp_v0 <<= 16;
    temp_v0 >>= 16;
    if (temp_v0 < 0x18) {
        goto outer;
    }
    return 1;
}


void func_80019D9C() {
    M2C_UNK CdGetToc(); /* extern */
    void func_8001B608();
    extern M2C_UNK D_8012A038;
    func_8001B608(&D_8012A038, 0x60);
    CdGetToc(&D_8012A038);
}

s32 func_80019DD4(s32 arg0, s32 arg1, s32 arg2) {
    void *memcpy();
    extern s32 D_80127368[];
    extern s32 D_80129868[];
    extern s32 D_800564FC;
    extern s32 D_80056500;
    void CdIntToPos(s32 arg0, s32 *arg1);
    s32 CdControl(s32 arg0, s32 arg1, s32 arg2);
    s32 CdRead(s32 arg0, s32 arg1, s32 arg2);
    s32 CdReadSync(s32 arg0, s32 arg1);
    void func_800198A4();
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_s4 __asm__("$20");
    register s32 temp_s5 __asm__("$21");
    register s32 temp_s6 __asm__("$22");
    register s32 temp_s7 __asm__("$23");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    s32 var_sp[2];

    temp_s6 = arg0;
    temp_s5 = arg1;
    temp_s4 = arg2;
    temp_s7 = 0x80;
    temp_s1 = 0;
    temp_v0 = (s32)D_80129868;
    temp_v1 = temp_s6 << 2;
    temp_s3 = temp_v1 + temp_v0;
    temp_v0 = (s32)D_80127368;
    temp_s2 = temp_v1 + temp_v0;
outer:
    temp_s0 = *(s32 *)temp_s3;
    temp_v0 = temp_s0 < 0x25;
    if (temp_v0 != 0) {
        goto small;
    }
    temp_v0 = temp_s0 - 0x24;
    D_800564FC = temp_v0;
    temp_s0 = 0x24;
small:
    D_80056500 = temp_s0;
    CdIntToPos(*(s32 *)temp_s2, &var_sp[0]);
    temp_a0 = 2;
retry:
    temp_a1 = (s32)&var_sp[0];
    temp_v0 = CdControl(temp_a0, temp_a1, 0);
    temp_a0 = 2;
    if (temp_v0 == 0) {
        goto retry;
    }
    temp_a0 = temp_s0;
    temp_a1 = temp_s4;
    temp_a2 = temp_s7;
    CdRead(temp_a0, temp_a1, temp_a2);
    if (temp_s5 == 0) {
        return 1;
    }
    temp_a0 = 0;
    temp_a1 = 0;
    temp_v0 = CdReadSync(temp_a0, temp_a1);
    if (temp_v0 >= 0) {
        return 1;
    }
    temp_v0 = temp_s1 + 1;
    temp_s1 = temp_v0;
    temp_v0 <<= 16;
    temp_v0 >>= 16;
    if (temp_v0 < 10) {
        temp_a0 = 2;
        goto outer;
    }
    temp_a0 = 2;
    func_800198A4(temp_a0, temp_s6);
    return 0;
}

s32 func_80019EFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *memcpy();
    extern s32 D_800564FC;
    extern s32 D_80056500;
    void CdIntToPos(s32 arg0, s32 *arg1);
    s32 CdControl(s32 arg0, s32 arg1, s32 arg2);
    s32 CdRead(s32 arg0, s32 arg1, s32 arg2);
    s32 CdReadSync(s32 arg0, s32 arg1);
    void func_80019A24();
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_s4 __asm__("$20");
    register s32 temp_s5 __asm__("$21");
    register s32 temp_s6 __asm__("$22");
    register s32 temp_v0 __asm__("$2");
    s32 var_sp[2];

    temp_s2 = arg0;
    temp_s5 = arg1;
    temp_s4 = arg2;
    temp_s3 = arg3;
    temp_s6 = 0x80;
    temp_s1 = 0;
    temp_s0 = temp_s5;
outer:
    temp_v0 = temp_s0 < 0x25;
    if (temp_v0 != 0) {
        goto small;
    }
    temp_v0 = temp_s0 - 0x24;
    D_800564FC = temp_v0;
    temp_s0 = 0x24;
small:
    D_80056500 = temp_s0;
    temp_a0 = temp_s2;
    CdIntToPos(temp_a0, &var_sp[0]);
    temp_a0 = 2;
retry:
    temp_a1 = (s32)&var_sp[0];
    temp_v0 = CdControl(temp_a0, temp_a1, 0);
    temp_a0 = 2;
    if (temp_v0 == 0) {
        goto retry;
    }
    temp_a0 = temp_s0;
    temp_a1 = temp_s3;
    temp_a2 = temp_s6;
    CdRead(temp_a0, temp_a1, temp_a2);
    if (temp_s4 == 0) {
        return 1;
    }
    temp_a0 = 0;
    temp_a1 = 0;
    temp_v0 = CdReadSync(temp_a0, temp_a1);
    if (temp_v0 >= 0) {
        return 1;
    }
    temp_v0 = temp_s1 + 1;
    temp_s1 = temp_v0;
    temp_v0 <<= 16;
    temp_v0 >>= 16;
    if (temp_v0 < 10) {
        temp_s0 = temp_s5;
        goto outer;
    }
    temp_a0 = 2;
    func_80019A24(temp_a0, temp_s2);
    return 0;
}

s32 func_8001A004(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *memcpy();
    extern s32 D_80139DC8[];
    extern s32 D_800564F4;
    void CdIntToPos(s32 arg0, s32 *arg1);
    s32 CdControl(s32 arg0, s32 arg1, s32 arg2);
    s32 CdRead(s32 arg0, s32 arg1, s32 arg2);
    s32 CdReadSync(s32 arg0, s32 arg1);
    s32 SsVabTransBodyPartly(s32 arg0, s32 arg1, s32 arg2);
    void SsVabTransCompleted(s32 arg0);
    void func_80019A24();
    void func_80019B9C();
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_s4 __asm__("$20");
    register s32 temp_s5 __asm__("$21");
    register s32 temp_s6 __asm__("$22");
    register s32 temp_s7 __asm__("$23");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    s32 temp_fp;
    s32 var_sp[3];

    temp_s5 = arg0;
    var_sp[2] = arg1;
    temp_s7 = arg3;
    temp_s6 = arg2;
    temp_fp = 0x80;
    D_800564F4 = (s32)D_80139DC8;
    temp_s4 = 0;
    temp_s3 = 1;
restart:
    temp_s0 = var_sp[2];
    temp_s2 = temp_s5;
    goto chunk_top;
chunk_select:
    temp_s1 = temp_s0;
    if (temp_v0 != 0) {
        goto small;
    }
    temp_s1 = 0x24;
    temp_s0 -= 0x24;
    goto chunk_cdread;
small:
    temp_s0 = 0;
chunk_cdread:
    temp_a0 = 2;
retry:
    temp_a1 = (s32)&var_sp[0];
    temp_v0 = CdControl(temp_a0, temp_a1, 0);
    temp_a0 = 2;
    if (temp_v0 == 0) {
        goto retry;
    }
    temp_a0 = temp_s1;
    temp_a1 = D_800564F4;
    temp_a2 = temp_fp;
    CdRead(temp_a0, temp_a1, temp_a2);
    if (temp_s7 == 0) {
        goto body_partly;
    }
    temp_a0 = 0;
    temp_a1 = 0;
    temp_v0 = CdReadSync(temp_a0, temp_a1);
    temp_a0 = 2;
    if (temp_v0 != 0) {
        goto sync_err;
    }
body_partly:
    temp_a2 = temp_s6 << 16;
    temp_a0 = D_800564F4;
    temp_a1 = temp_s1 << 11;
    temp_v0 = SsVabTransBodyPartly(temp_a0, temp_a1, temp_a2 >> 16);
    temp_v0 <<= 16;
    temp_v0 >>= 16;
    temp_v1 = -1;
    if (temp_v0 == temp_v1) {
        goto body_err;
    }
    temp_a0 = 1;
    SsVabTransCompleted(temp_a0);
    temp_s2 += temp_s1;
chunk_top:
    temp_a0 = temp_s2;
    CdIntToPos(temp_a0, &var_sp[0]);
    temp_v0 = temp_s0 < 0x25;
    if (temp_s0 > 0) {
        goto chunk_select;
    }
done_check:
    __asm__ volatile("addu %0,%1,$zero" : "=r"(temp_v1) : "r"(temp_s3));
    temp_v0 = 1;
    if (temp_v1 == temp_v0) {
        return temp_v0;
    }
    temp_v0 = temp_s4 + 1;
    goto retry_inc;
body_err:
    func_80019B9C(1);
    temp_s3 = 0;
    goto done_check;
sync_err:
    func_80019A24(temp_a0, temp_s5);
    temp_s3 = 0;
    goto done_check;
retry_inc:
    temp_s4 = temp_v0;
    temp_v0 <<= 16;
    temp_v0 >>= 16;
    if (temp_v0 < 10) {
        temp_s3 = 1;
        goto restart;
    }
    return 0;
}


void func_8001A198(s32 arg0, s32 arg1) {
    M2C_UNK func_800189C0(); /* extern */
    func_800189C0(arg0, arg1 & 0xFFFF);
}

void func_8001A1B8() {
    M2C_UNK ClearImage();
    M2C_UNK DrawSync();
    void func_8001B648();
    struct { s16 x, y, w, h; } rect;

    func_8001B648();
    rect.x = 0;
    rect.y = 0;
    rect.w = 0x280;
    rect.h = 0xF0;
    ClearImage(&rect, 0, 0, 0);
    DrawSync(0);
}

/* @CFLAGS: -O1 -G0 */

/* @CFLAGS: -O1 -G0 */

void func_8001A20C() {
    M2C_UNK GsDefDispBuff2(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
    M2C_UNK GsInitGraph2(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
    M2C_UNK GsSetOrign(M2C_UNK, M2C_UNK);               /* extern */
    void func_8001A1B8();
    extern s32 D_80056530;
    extern s32 D_80056538;
    extern M2C_UNK D_800CC1F8;
    extern M2C_UNK D_80173740;
    func_8001A1B8();
    GsInitGraph2(0x140, 0xF0, 4, 0, 0);
    GsDefDispBuff2(0, 0, 0x140, 0);
    M2C_FIELD(&D_800CC1F8, s32 *, 0) = 0xB;
    M2C_FIELD(&D_800CC1F8, M2C_UNK **, 4) = &D_80173740;
    M2C_FIELD(&D_800CC1F8, s32 *, 0x14) = 0xB;
    M2C_FIELD(&D_800CC1F8, void **, 0x18) = (void *) ((void *)&D_80173740 + 0x2000);
    D_80056530 = 0;
    D_80056538 = 0;
    GsSetOrign(0, 0);
}

void func_8001A29C() {
    void *memcpy();
    extern u8 D_8012A0F4[];
    extern u8 D_8012A0F5[];
    extern u8 D_8012A0F6[];
    extern u8 D_80172E98[];
    extern u8 D_80172E99[];
    extern u8 D_80172E9A[];
    register s32 temp_a0 __asm__("$4");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_v0 __asm__("$2");

    temp_a0 = 0;
    do {
        temp_v1 = (s16)temp_a0;
        temp_v0 = temp_v1 << 3;
        temp_v0 += temp_v1;
        temp_v0 <<= 2;
        *(u8 *)((s32)&D_8012A0F4[0] + temp_v0) = 0;
        *(u8 *)((s32)&D_8012A0F5[0] + temp_v0) = 0;
        *(u8 *)((s32)&D_8012A0F6[0] + temp_v0) = 0;
        temp_v0 = temp_a0 + 1;
        temp_a0 = temp_v0;
    } while ((s16)temp_v0 < 0x700);
    temp_a0 = 0;
    do {
        temp_v1 = (s16)temp_a0;
        temp_v0 = temp_v1 << 3;
        temp_v0 += temp_v1;
        temp_v0 <<= 2;
        *(u8 *)((s32)&D_80172E98[0] + temp_v0) = 0;
        *(u8 *)((s32)&D_80172E99[0] + temp_v0) = 0;
        *(u8 *)((s32)&D_80172E9A[0] + temp_v0) = 0;
        temp_v0 = temp_a0 + 1;
        temp_a0 = temp_v0;
    } while ((s16)temp_v0 < 4);
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001A354);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001A648);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001A924);


void func_8001AA58(s32 arg0, s32 arg1) {
    s32 func_80019DD4();
    extern M2C_UNK D_80139DC8;
    if (arg1 == 1) {
        do {

        } while (func_80019DD4(arg0, 1, &D_80139DC8) == 0);
        return;
    }
    func_80019DD4(arg0, 0, &D_80139DC8);
}


void func_8001AABC(s32 arg0, M2C_UNK arg1, s32 arg2) {
    s32 func_80019EFC();
    extern M2C_UNK D_80139DC8;
    if (arg2 == 1) {
        do {

        } while (func_80019EFC(arg0, arg1, 1, &D_80139DC8) == 0);
        return;
    }
    func_80019EFC(arg0, arg1, 0, &D_80139DC8);
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001AB34);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001ACE4);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001AEC4);

void func_8001B074(s32 arg0, void *arg1, s32 arg2) {
    void *temp_v1;

    temp_v1 = (arg2 * 0x24) + arg0;
    M2C_FIELD(temp_v1, s32 *, 0) = (s32) ((M2C_FIELD(arg1, u16 *, 0) & 3) << 0x18);
    M2C_FIELD(temp_v1, u16 *, 0xC) = (u16) M2C_FIELD(arg1, u16 *, 0x42);
    M2C_FIELD(temp_v1, u16 *, 0x10) = (u16) M2C_FIELD(arg1, u16 *, 2);
    M2C_FIELD(temp_v1, u16 *, 0x12) = (u16) M2C_FIELD(arg1, u16 *, 0x22);
    M2C_FIELD(temp_v1, u8 *, 0x14) = 0x80;
    M2C_FIELD(temp_v1, u8 *, 0x15) = 0x80;
    M2C_FIELD(temp_v1, u8 *, 0x16) = 0x80;
    M2C_FIELD(temp_v1, s16 *, 0x18) = 0;
    M2C_FIELD(temp_v1, s16 *, 0x1A) = 0;
    M2C_FIELD(temp_v1, s16 *, 0x1C) = 0x1000;
    M2C_FIELD(temp_v1, s16 *, 0x1E) = 0x1000;
    M2C_FIELD(temp_v1, s32 *, 0x20) = 0;
}

void func_8001B0E8(s32 arg0, s32 arg1, s16 arg2, s16 arg3, u16 arg4, u16 arg5, u8 arg6, u8 arg7) {
    void *temp_v0;

    temp_v0 = (arg1 * 0x24) + arg0;
    M2C_FIELD(temp_v0, s16 *, 4) = arg2;
    M2C_FIELD(temp_v0, s16 *, 6) = arg3;
    M2C_FIELD(temp_v0, u16 *, 8) = arg4;
    M2C_FIELD(temp_v0, u16 *, 0xA) = arg5;
    M2C_FIELD(temp_v0, u8 *, 0xE) = arg6;
    M2C_FIELD(temp_v0, u8 *, 0xF) = arg7;
}

struct PackedWord { s32 v; } __attribute__((packed));

s32 func_8001B124(s32 arg0) {
    void *memcpy();
    extern u8 D_800C5598[];
    extern u8 D_800C559A[];
    extern u8 D_800C559B[];
    extern u8 D_800C55DC[];
    register s32 temp_t0 __asm__("$8");
    register s32 temp_t1 __asm__("$9");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a3 __asm__("$7");

    temp_t0 = arg0;
    temp_v0 = temp_t0 << 4;
    temp_v0 += temp_t0;
    temp_v0 <<= 1;
    temp_v1 = *(u8 *)((s32)&D_800C5598[0] + temp_v0);
    temp_v0 = 0xFF;
    if (temp_v1 != temp_v0) {
        goto copy;
    }
    return 0;
copy:
    temp_v0 = temp_t0 << 4;
    temp_a0 = (s32)&D_800C55DC[0];
    temp_v0 += temp_t0;
    temp_v0 <<= 1;
    temp_v1 = temp_a0 - 0x44;
    temp_a3 = temp_v0 + temp_a0;
    temp_a2 = temp_v0 + temp_v1;
    temp_v0 = temp_a2 | temp_a3;
    temp_v0 &= 3;
    if (temp_v0 == 0) {
        goto aligned;
    }
    temp_t1 = temp_a2 + 0x20;
    do {
        temp_v0 = ((struct PackedWord *)((char *)temp_a2 + 0))->v;
        temp_v1 = ((struct PackedWord *)((char *)temp_a2 + 4))->v;
        temp_a0 = ((struct PackedWord *)((char *)temp_a2 + 8))->v;
        temp_a1 = ((struct PackedWord *)((char *)temp_a2 + 0xC))->v;
        ((struct PackedWord *)((char *)temp_a3 + 0))->v = temp_v0;
        ((struct PackedWord *)((char *)temp_a3 + 4))->v = temp_v1;
        ((struct PackedWord *)((char *)temp_a3 + 8))->v = temp_a0;
        ((struct PackedWord *)((char *)temp_a3 + 0xC))->v = temp_a1;
        temp_a2 += 0x10;
        temp_a3 += 0x10;
    } while (temp_a2 != temp_t1);
    goto tail;
aligned:
    temp_t1 = temp_a2 + 0x20;
    do {
        temp_v0 = *(s32 *)temp_a2;
        temp_v1 = *(s32 *)(temp_a2 + 4);
        temp_a0 = *(s32 *)(temp_a2 + 8);
        temp_a1 = *(s32 *)(temp_a2 + 0xC);
        *(s32 *)temp_a3 = temp_v0;
        *(s32 *)(temp_a3 + 4) = temp_v1;
        *(s32 *)(temp_a3 + 8) = temp_a0;
        *(s32 *)(temp_a3 + 0xC) = temp_a1;
        temp_a2 += 0x10;
        temp_a3 += 0x10;
    } while (temp_a2 != temp_t1);
tail:
    temp_v0 = *(s8 *)temp_a2;
    temp_v1 = *(s8 *)(temp_a2 + 1);
    *(u8 *)temp_a3 = temp_v0;
    *(u8 *)(temp_a3 + 1) = temp_v1;
    temp_v1 = temp_t0 << 4;
    temp_v1 += temp_t0;
    temp_v1 <<= 1;
    temp_v0 = *(u8 *)((s32)&D_800C559A[0] + temp_v1);
    temp_v0 <<= 8;
    temp_v1 = *(u8 *)((s32)&D_800C559B[0] + temp_v1);
    temp_v0 |= temp_v1;
    temp_v0 ^= 0xFFFF;
    return temp_v0;
}

s32 func_8001B250() {
    s32 func_8001B124();
    extern s32 D_800552A8;
    extern s32 D_800552AC;
    extern s32 D_800552B0;
    extern s32 D_80056504;
    extern s32 D_80056510;
    extern s32 D_8005651C;
    extern s32 D_8005652C;

    D_8005651C += 1;
    D_800552A8 = func_8001B124(0);
    D_800552A8 = (func_8001B124(1) << 16) | D_800552A8;
    D_800552AC = D_800552B0 & D_800552A8;
    D_800552AC ^= D_800552A8;
    D_800552B0 = D_800552A8;
    D_8005652C += D_800552A8 + D_800552AC;
    D_80056510 = D_800552A8;
    D_80056504 = D_800552AC;
    return D_800552A8 & 0xFFFF;
}

void func_8001B2EC() {
    M2C_UNK func_8002D97C(s32);                         /* extern */
    extern s32 D_8005525C;
    extern u32 D_8005652C;
    s32 t;

    if (D_8005525C == 0) {
        t = ((u32) D_8005652C >> 0x10) + 1;
        func_8002D97C(t + D_8005652C);
    }
    D_8005525C = 1;
}


s32 func_8001B338() {
    s32 func_8002D96C(); /* extern */
    return func_8002D96C() & 0xFFFF;
}


s32 func_8001B358() {
    s32 func_8002D96C(); /* extern */
    return func_8002D96C() & 0xFF;
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001B378);

void func_8001B428() {
    void *memcpy();
    extern u8 D_800CC1E8;
    extern u8 D_800CC1F2;
    register s32 var_v1 __asm__("$3");
    s32 var_a0;
    s32 var_a1;

    if (D_800CC1F2 != 0) {
        var_v1 = 9;
        var_a0 = 0x20;
        var_a1 = 0x2D;
loop_2:
        if (*(&D_800CC1E8 + var_v1) == var_a0) {
            *(&D_800CC1E8 + var_v1) = var_a1;
            return;
        }
        var_v1 -= 1;
        if (var_v1 >= 0) {
            goto loop_2;
        }
    }
}


void func_8001B488(s8 arg0) {
    extern M2C_UNK D_800CC1E8;
    s32 var_v1;

    var_v1 = 9;
loop_1:
    if (*(u8 *)(((s8 *)&D_800CC1E8) + var_v1) == 0) {
        *(u8 *)(((s8 *)&D_800CC1E8) + var_v1) = arg0;
        var_v1 -= 1;
        if (var_v1 > 0) {
            goto loop_1;
        }
    }
}


void func_8001B4C4() {
    void func_8001B488();
    func_8001B488(0x20);
}


void func_8001B4E4() {
    void func_8001B488();
    func_8001B488(0x2E);
}

void func_8001B504(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 i;
    for (i = 0; i < arg2; i++) {
        arg1[i] = arg0[i];
    }
}

s32 func_8001B540(s32 arg0, u8 *arg1, s32 arg2) {
    s32 i;
    i = 0;
    while (i < arg2) {
        if (arg1[i] == (arg0 & 0xFF)) {
            return 1;
        }
        i++;
    }
    return 0;
}

u8 *func_8001B588(s32 arg0, u8 *arg1, s32 arg2) {
    s32 i;
    i = 0;
    while (i < arg2) {
        if (*arg1 == (arg0 & 0xFF)) {
            break;
        }
        i++;
        arg1--;
    }
    return arg1;
}

u8 *func_8001B5C8(s32 arg0, u8 *arg1, s32 arg2) {
    s32 i;
    i = 0;
    while (i < arg2) {
        if (*arg1 == (arg0 & 0xFF)) {
            break;
        }
        i++;
        arg1++;
    }
    return arg1;
}

void func_8001B608(s8 *arg0, s32 arg1) {
    s32 var_a1;
    s8 *var_a0;

    var_a0 = arg0;
    var_a1 = arg1;
    if (var_a1 != 0) {
        do {
            *var_a0 = 0;
            var_a1 -= 1;
            var_a0 += 1;
        } while (var_a1 != 0);
    }
}

void func_8001B628(s8 *arg0, s32 arg1, s8 arg2) {
    s32 var_a1;
    s8 *var_a0;

    var_a0 = arg0;
    var_a1 = arg1;
    if (var_a1 != 0) {
        do {
            *var_a0 = arg2;
            var_a1 -= 1;
            var_a0 += 1;
        } while (var_a1 != 0);
    }
}


void func_8001B648() {
    void func_8001B608();
    extern M2C_UNK D_800CC168;
    extern M2C_UNK D_800CCDA8;
    extern M2C_UNK D_800F4DE8;
    extern M2C_UNK D_801252E8;
    extern M2C_UNK D_8012A0E0;
    extern M2C_UNK D_80172E88;
    func_8001B608(&D_8012A0E0, 0xFC00);
    func_8001B608(&D_80172E88, 0x90);
    func_8001B608(&D_800CC168, 0x40);
    func_8001B608(&D_800CCDA8, 0x40);
    func_8001B608(&D_800F4DE8, 0x500);
    func_8001B608(&D_801252E8, 0x80);
}

/* @CFLAGS: -O1 -G0 */
void func_8001B6C0(arg0, arg1, arg2, arg3)
    s32 arg0;
    s32 arg1;
    s32 arg2;
    s32 arg3;
{
    M2C_UNK SsVoKeyOn(s32, s32, s32, s32);
    M2C_UNK SsVoKeyOff(M2C_UNK);
    register s32 var_s3 __asm__("$19");
    register s32 var_s0 __asm__("$16");
    register s32 var_s1 __asm__("$17");
    register s32 var_s2 __asm__("$18");

    var_s3 = arg0;
    var_s0 = arg1;
    var_s1 = arg2;
    var_s2 = arg3;
    if (var_s3 == 0x100) {
        if (var_s0 != 0x1B00) {
            SsVoKeyOff(0x100);
        }
    }
    SsVoKeyOn(var_s3, var_s0, var_s1 & 0xFFFF, var_s2 & 0xFFFF);
}


void func_8001B738(s32 arg0) {
    void func_8001B6C0();
    extern M2C_UNK D_80016B18;
    extern M2C_UNK D_80016B1C;
    extern M2C_UNK D_80016B20;
    extern M2C_UNK D_80016B22;
    s32 temp_v0;

    temp_v0 = arg0 * 0xC;
    func_8001B6C0(*(s32 *)(((s8 *)&D_80016B18) + temp_v0), *(s32 *)(((s8 *)&D_80016B1C) + temp_v0), *(u16 *)(((s8 *)&D_80016B20) + temp_v0), *(u16 *)(((s8 *)&D_80016B22) + temp_v0));
}


void func_8001B794(s32 arg0) {
    void func_8001B6C0();
    extern M2C_UNK D_80016BB4;
    extern M2C_UNK D_80016BB8;
    extern M2C_UNK D_80016BBC;
    extern M2C_UNK D_80016BBE;
    s32 temp_v0;

    temp_v0 = arg0 * 0xC;
    func_8001B6C0(*(s32 *)(((s8 *)&D_80016BB4) + temp_v0), *(s32 *)(((s8 *)&D_80016BB8) + temp_v0), *(u16 *)(((s8 *)&D_80016BBC) + temp_v0), *(u16 *)(((s8 *)&D_80016BBE) + temp_v0));
}


void func_8001B7F0(s32 arg0) {
    M2C_UNK SsVoKeyOff(); /* extern */
    extern M2C_UNK D_80016B18;
    extern M2C_UNK D_80016B1C;
    s32 temp_v0;

    temp_v0 = arg0 * 0xC;
    SsVoKeyOff(*(s32 *)(((s8 *)&D_80016B18) + temp_v0), *(s32 *)(((s8 *)&D_80016B1C) + temp_v0));
}


void func_8001B834(s16 arg0) {
    M2C_UNK SpuClearReverbWorkArea(); /* extern */
    M2C_UNK SsUtReverbOn(); /* extern */
    M2C_UNK SsUtSetReverbType(); /* extern */
    SpuClearReverbWorkArea();
    SsUtSetReverbType(arg0);
    SsUtReverbOn();
}


void func_8001B870() {
    M2C_UNK SpuInit(); /* extern */
    M2C_UNK SsUtSetReverbType(); /* extern */
    SpuInit();
    SsUtSetReverbType(0);
}


void func_8001B898(s32 arg0, M2C_UNK arg1) {
    s16 SsVabOpenHead(); /* extern */
    M2C_UNK SsVabTransBody(); /* extern */
    M2C_UNK SsVabTransCompleted(); /* extern */
    extern s16 D_80172F18;
    s16 temp_v0;

    temp_v0 = SsVabOpenHead(arg0, 0);
    D_80172F18 = temp_v0;
    SsVabTransBody(arg1, temp_v0);
    SsVabTransCompleted(1);
}

void func_8001B8E4() {
    void *memcpy();
    extern s16 D_80172F18[];
    extern void SsVabClose(s32 arg0);
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v1;

    temp_s0 = 0;
    temp_s2 = (s32)&D_80172F18[0];
    temp_s1 = 0xFF;
    do {
        temp_a0 = *(s16 *)(((temp_s0 << 16) >> 15) + (s32)temp_s2);
        if (temp_a0 != temp_s1) {
            SsVabClose(temp_a0);
        }
        temp_v0 = temp_s0 + 1;
        temp_s0 = temp_v0;
    } while ((s16)temp_v0 < 8);
    temp_s0 = 0;
    temp_a0 = (s32)&D_80172F18[0];
    do {
        temp_v1 = 0xFF;
        *(s16 *)(((temp_s0 << 16) >> 15) + temp_a0) = temp_v1;
        temp_v0 = temp_s0 + 1;
        temp_s0 = temp_v0;
    } while ((s16)temp_v0 < 8);
}

void func_8001B9A0() {
    void *memcpy();
    extern s16 D_80172F18[];
    extern void SsVabClose(s32 arg0);
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v1;

    temp_s0 = 1;
    temp_s2 = (s32)&D_80172F18[0];
    temp_s1 = 0xFF;
    do {
        temp_a0 = *(s16 *)(((temp_s0 << 16) >> 15) + (s32)temp_s2);
        if (temp_a0 != temp_s1) {
            SsVabClose(temp_a0);
        }
        temp_v0 = temp_s0 + 1;
        temp_s0 = temp_v0;
    } while ((s16)temp_v0 < 8);
    temp_s0 = 1;
    temp_a0 = (s32)&D_80172F18[0];
    do {
        temp_v1 = 0xFF;
        *(s16 *)(((temp_s0 << 16) >> 15) + temp_a0) = temp_v1;
        temp_v0 = temp_s0 + 1;
        temp_s0 = temp_v0;
    } while ((s16)temp_v0 < 8);
}

s16 func_8001BA5C(s32 arg0, M2C_UNK arg1, s16 arg2) {
    extern M2C_UNK D_801777F0;
    void func_80019B9C();
    s32 func_80019EFC();
    s16 SsVabOpenHead(void *, s16);
    s16 temp_v0;
    void *temp_s0;

    temp_s0 = (arg2 << 0xE) + (void *)&D_801777F0;
    func_80019EFC(arg0, arg1, 1, temp_s0);
    temp_v0 = SsVabOpenHead(temp_s0, arg2);
    /* `temp_v0 < 0`, not `temp_v0 & 0x8000`: the retail code sign-extends the
       halfword and branches on its sign. */
    if (temp_v0 < 0) {
        func_80019B9C(0);
    }
    return temp_v0;
}


void func_8001BAD4(s32 arg0, M2C_UNK arg1, s16 arg2) {
    s32 func_8001A004();
    func_8001A004(arg0, arg1, arg2, 1);
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001BAFC);

void func_8001BCC0(s32 arg0) {
    void *memcpy();
    extern s32 D_80139D08[];
    extern s32 D_80139D30[];
    extern s32 D_800CCDE8[];
    extern s16 D_80177748[];
    void func_8001B608();
    s32 SsStart2(s32 arg0);
    void SsSetMVol(s32 arg0, s32 arg1);
    s32 func_80019EFC();
    s32 SsSeqOpen(s32 arg0, s32 arg1);
    void SsSeqSetVol(s32 arg0, s32 arg1, s32 arg2);
    void SsSeqPlay(s32 arg0, s32 arg1, s32 arg2);
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_s4 __asm__("$20");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_s3 = arg0;
    temp_a0 = (s32)D_80177748;
    func_8001B608(temp_a0, 0x10);
    temp_s1 = 0;
    temp_s2 = (s32)D_80139D08;
    temp_s0 = (s32)D_800CCDE8;
    __asm__ volatile("sll %0,%1,2" : "=r"(temp_a0) : "r"(temp_s1));
loop1:
    temp_v0 = temp_a0 + temp_s2;
    temp_v0 = *(s32 *)temp_v0;
    temp_a0 += temp_s1;
    if (temp_v0 == 0) {
        goto next1;
    }
    temp_a0 <<= 12;
    temp_a0 += temp_s0;
    func_8001B608(temp_a0, 0x5000);
next1:
    temp_s1 += 1;
    temp_v0 = temp_s1 < 8;
    temp_a0 = temp_s1 << 2;
    if (temp_v0 != 0) {
        goto loop1;
    }
    SsStart2(temp_a0);
    temp_s1 = 0;
    SsSetMVol(0x7F, 0x7F);
    temp_s4 = (s32)D_80139D08;
    temp_s2 = (s32)D_80177748;
    __asm__ volatile("sll %0,%1,2" : "=r"(temp_v1) : "r"(temp_s1));
loop2:
    temp_v0 = temp_v1 + temp_s4;
    temp_a0 = *(s32 *)temp_v0;
    if (temp_a0 == 0) {
        return;
    }
    temp_s0 = temp_v1 + temp_s1;
    temp_s0 <<= 12;
    temp_v0 = (s32)D_800CCDE8;
    temp_s0 += temp_v0;
    temp_a1 = *(s32 *)((s32)D_80139D30 + temp_v1);
    __asm__ volatile("addiu %0,$zero,1" : "=r"(temp_a2));
    temp_a3 = temp_s0;
    func_80019EFC(temp_a0, temp_a1, temp_a2, temp_a3);
    temp_a1 = temp_s3 << 16;
    temp_a0 = temp_s0;
    temp_v0 = SsSeqOpen(temp_a0, temp_a1 >> 16);
    temp_s0 = temp_s1 << 1;
    temp_s0 += temp_s2;
    *(s16 *)temp_s0 = temp_v0;
    temp_v0 <<= 16;
    temp_a0 = temp_v0 >> 16;
    SsSeqSetVol(temp_a0, 0x6F, 0x6F);
    temp_a0 = *(s16 *)temp_s0;
    SsSeqPlay(temp_a0, 0, 1);
    temp_s1 += 1;
    temp_v0 = temp_s1 < 8;
    temp_v1 = temp_s1 << 2;
    if (temp_v0 != 0) {
        goto loop2;
    }
}

void func_8001BE14() {
    void *memcpy();
    extern s32 D_800CC1C8[];
    extern s16 D_80177748[];
    extern void SsSetMVol(s32 arg0, s32 arg1);
    extern void SsSeqSetVol(s32 arg0, s32 arg1, s32 arg2);
    extern void SsSeqStop(s32 arg0);
    extern void SsSeqClose(s32 arg0);
    extern void SpuSetKey(s32 arg0, s32 arg1);
    extern void SsEnd(void);
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    s32 temp_a0;
    s32 temp_a1;
    register s32 temp_v0 __asm__("$2");
    s32 temp_v1;

    temp_s1 = 0;
    temp_s3 = (s32)&D_800CC1C8[0];
    temp_s2 = (s32)&D_80177748[0];
    do {
        temp_v0 = temp_s1 << 16;
        temp_s0 = temp_v0 >> 16;
        temp_v0 = *(s32 *)((temp_s0 << 2) + temp_s3);
        if (temp_v0 != 0) {
            SsSetMVol(0, 0);
            temp_s0 <<= 1;
            temp_s0 += temp_s2;
            SsSeqSetVol(*(s16 *)temp_s0, 0, 0);
            SsSeqStop(*(s16 *)temp_s0);
            SsSeqClose(*(s16 *)temp_s0);
        }
        temp_v0 = temp_s1 + 1;
        temp_s1 = temp_v0;
    } while ((s16)temp_v0 < 8);
    SpuSetKey(0, 0xFFFFFF);
    SsEnd();
    temp_s1 = 0;
    temp_v1 = (s32)&D_800CC1C8[0];
    do {
        temp_v0 = (s16)temp_s1;
        temp_v0 <<= 2;
        temp_v0 += temp_v1;
        *(s32 *)temp_v0 = 0;
        temp_v0 = temp_s1 + 1;
        temp_s1 = temp_v0;
    } while ((s16)temp_v0 < 8);
}

void func_8001BF20() {
    void *memcpy();
    extern s32 D_80139D08[];
    extern s32 D_80139D30[];
    extern s16 D_80177748[];
    extern void SsSetMVol(s32 arg0, s32 arg1);
    extern void SsSeqSetVol(s32 arg0, s32 arg1, s32 arg2);
    extern void SsSeqStop(s32 arg0);
    extern void SsSeqClose(s32 arg0);
    extern void SpuSetKey(s32 arg0, s32 arg1);
    extern void SsEnd(void);
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    s32 temp_a0;
    s32 temp_a1;
    register s32 temp_v0 __asm__("$2");
    s32 temp_v1;

    temp_s1 = 0;
    temp_s3 = (s32)&D_80139D08[0];
    temp_s2 = (s32)&D_80177748[0];
    do {
        temp_v0 = temp_s1 << 16;
        temp_s0 = temp_v0 >> 16;
        temp_v0 = *(s32 *)((temp_s0 << 2) + temp_s3);
        if (temp_v0 != 0) {
            SsSetMVol(0, 0);
            temp_s0 <<= 1;
            temp_s0 += temp_s2;
            SsSeqSetVol(*(s16 *)temp_s0, 0, 0);
            SsSeqStop(*(s16 *)temp_s0);
            SsSeqClose(*(s16 *)temp_s0);
        }
        temp_v0 = temp_s1 + 1;
        temp_s1 = temp_v0;
    } while ((s16)temp_v0 < 8);
    SpuSetKey(0, 0xFFFFFF);
    SsEnd();
    temp_s1 = 0;
    temp_a1 = (s32)&D_80139D08[0];
    temp_a0 = (s32)&D_80139D30[0];
    do {
        temp_v0 = (s16)temp_s1;
        temp_v0 <<= 2;
        temp_v1 = temp_v0 + temp_a1;
        *(s32 *)temp_v1 = 0;
        temp_v0 += temp_a0;
        *(s32 *)temp_v0 = 0;
        temp_v0 = temp_s1 + 1;
        temp_s1 = temp_v0;
    } while ((s16)temp_v0 < 8);
}


void func_8001C03C(s32 arg0) {
    s32 CdControl(); /* extern */
    M2C_UNK CdIntToPos(); /* extern */
    M2C_UNK SsSetMVol(); /* extern */
    M2C_UNK SsSetSerialAttr(); /* extern */
    M2C_UNK SsSetSerialVol(); /* extern */
    extern s8 D_800564D0;
    s8 sp10;

    CdIntToPos(arg0, &D_800564D0);
    sp10 = 1;
    do {

    } while (CdControl(0xE, &sp10, 0) == 0);
    do {

    } while (CdControl(2, &D_800564D0, 0) == 0);
    SsSetSerialAttr(0, 0, 1);
    SsSetSerialVol(0, 0x78, 0x78);
    SsSetMVol(0x7F, 0x7F);
    do {

    } while (CdControl(3, NULL, 0) == 0);
}


void func_8001C0E4(s32 arg0, s32 arg1) {
    s32 CdControl(); /* extern */
    M2C_UNK CdIntToPos(); /* extern */
    M2C_UNK CdReadyCallback(); /* extern */
    M2C_UNK SsSetMVol(); /* extern */
    M2C_UNK SsSetSerialAttr(); /* extern */
    M2C_UNK SsSetSerialVol(); /* extern */
    extern s8 D_800564D0;
    extern s8 D_800564D4;
    extern s8 D_800564D8;
    M2C_UNK func_8001C1D4(); /* extern */
    s8 sp10;

    CdIntToPos(arg0, &D_800564D0);
    CdIntToPos((arg0 + arg1) - 0xF, &D_800564D4);
    CdIntToPos(arg0, &D_800564D8);
    CdReadyCallback((void *)&func_8001C1D4);
    sp10 = 5;
    do {

    } while (CdControl(0xE, &sp10, 0) == 0);
    do {

    } while (CdControl(2, &D_800564D0, 0) == 0);
    SsSetSerialAttr(0, 0, 1);
    SsSetSerialVol(0, 0x78, 0x78);
    SsSetMVol(0x7F, 0x7F);
    do {

    } while (CdControl(3, NULL, 0) == 0);
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001C1D4);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001C2D8);

void func_8001C3E8(s32 arg0, s32 arg1) {
    void *memcpy();
    extern s32 D_800564D0[];
    extern s32 D_800564D8[];
    void CdIntToPos(s32 arg0, s32 *arg1);
    s32 CdControl(s32 arg0, s32 arg1, s32 arg2);
    void CdSync(s32 arg0, s32 arg1);
    void SsSetSerialAttr(s32 arg0, s32 arg1, s32 arg2);
    void SsSetSerialVol(s32 arg0, s32 arg1, s32 arg2);
    s32 VSync(s32 arg0);
    void SsSetMVol(s32 arg0, s32 arg1);
    s32 CdRead2(s32 arg0);
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    s32 var_sp[2];

    temp_s1 = arg1;
    temp_s0 = arg0;
    CdIntToPos(temp_s0, &D_800564D0[0]);
    CdIntToPos(temp_s0, &D_800564D8[0]);
    *(u8 *)&var_sp[0] = 1;
    *(u8 *)((s32)&var_sp[0] + 1) = temp_s1;
    temp_a0 = 0xD;
retryD:
    temp_a1 = (s32)&var_sp[0];
    temp_v0 = CdControl(temp_a0, temp_a1, 0);
    temp_a0 = 0xD;
    if (temp_v0 == 0) {
        goto retryD;
    }
    temp_a0 = 2;
retry2:
    __asm__ volatile("lui %0,%%hi(D_800564D0)" : "=r"(temp_a1) : "r"(temp_a0));
    __asm__ volatile("addiu %0,%0,%%lo(D_800564D0)" : "=r"(temp_a1) : "0"(temp_a1));
    temp_v0 = CdControl(temp_a0, temp_a1, 0);
    temp_a0 = 2;
    if (temp_v0 == 0) {
        goto retry2;
    }
retry3:
    temp_a0 = 0x15;
    temp_a1 = 0;
    temp_v0 = CdControl(temp_a0, temp_a1, 0);
    temp_a0 = 0;
    if (temp_v0 == 0) {
        goto retry3;
    }
    CdSync(temp_a0, 0);
    SsSetSerialAttr(0, 0, 1);
    temp_s0 = 1;
    __asm__ volatile("sll %0,%1,16" : "=r"(temp_v0) : "r"(temp_s0));
loopS:
    temp_v0 >>= 16;
    temp_a2 = temp_v0 << 3;
    temp_a2 += temp_v0;
    temp_a2 <<= 16;
    temp_a2 >>= 16;
    SsSetSerialVol(0, temp_a2, temp_a2);
    VSync(0);
    temp_v0 = temp_s0 + 1;
    temp_s0 = temp_v0;
    temp_v0 <<= 16;
    temp_v0 >>= 16;
    temp_v0 = temp_v0 < 10;
    if (temp_v0 != 0) {
        temp_v0 = temp_s0 << 16;
        goto loopS;
    }
    SsSetSerialVol(0, 0x5F, 0x5F);
    SsSetMVol(0x7F, 0x7F);
retryR:
    temp_v0 = CdRead2(0xC8);
    if (temp_v0 == 0) {
        goto retryR;
    }
}

s32 func_8001C51C(s32 arg0) {
    void *memcpy();
    s32 CdSync(s32, s32);
    s32 CdControl(s32, s32, void *);
    s32 CdPosToInt(void *);
    u8 temp_sp[8];
    s32 temp_v0;

    if (CdSync(1, 0) != 2) {
        return 1;
    }
    if (CdControl(0x10, 0, temp_sp) == 0) {
        return 1;
    }
    temp_v0 = 1;
    if (CdPosToInt(temp_sp) < arg0) {
        return temp_v0;
    }
    temp_v0 = 0;
    return temp_v0;
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001C588);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001C670);

void func_8001C78C() {
    void *memcpy();
    extern s32 D_800CC2C0;
    extern s16 D_80172F18;
    extern s32 D_80139D08;
    extern s32 D_80139D30;
    s16 i;
    SsInit();
    SsSetTableSize(&D_800CC2C0, 8, 1);
    SsSetTickMode(5);
    i = 0;
    do {
        ((s16 *)&D_80172F18)[i] = 0xFF;
        ((s32 *)&D_80139D08)[i] = 0;
        ((s32 *)&D_80139D30)[i] = 0;
        i++;
    } while (i < 8);
}


void func_8001C828() {
    void func_8001B870();
    void func_8001B9A0();
    void func_8001BF20();
    M2C_UNK func_8001C2D8(); /* extern */
    func_8001B870();
    func_8001BF20();
    func_8001B9A0();
    func_8001C2D8();
}

void func_8001C860() {
    void *memcpy();
    extern s32 D_8012A0E0__func_8001C860[] __asm__("D_8012A0E0");
    extern u16 D_8012A0E8[];
    extern u16 D_8012A0EA[];
    extern s32 D_80172E88__func_8001C860[] __asm__("D_80172E88");
    extern s16 D_80172E90[];
    extern s16 D_80172E92[];
    extern s32 D_80056524;
    extern u8 D_800CC1F8__func_8001C860[] __asm__("D_800CC1F8");
    extern void GsSortSprite(void *arg0, void *arg1, s32 arg2);
    extern void GsSortBg(void *arg0, void *arg1, s32 arg2);
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");

    temp_s1 = 1;
    temp_s0 = 0x6FF;
loop1:
    temp_v0 = temp_s0 << 16;
    temp_v0 >>= 16;
    temp_v1 = temp_v0 << 3;
    temp_v1 += temp_v0;
    temp_v1 <<= 2;
    temp_v0 = *(s32 *)((s32)&D_8012A0E0__func_8001C860[0] + temp_v1);
    if (temp_v0 < 0) {
        goto dec1;
    }
    temp_v0 = *(u16 *)((s32)&D_8012A0E8[0] + temp_v1);
    if (temp_v0 == 0) {
        goto dec1;
    }
    temp_v0 = *(u16 *)((s32)&D_8012A0EA[0] + temp_v1);
    if (temp_v0 == 0) {
        goto dec1;
    }
    temp_a0 = (s32)&D_8012A0E0__func_8001C860[0];
    temp_v0 = D_80056524;
    temp_a1 = temp_v0 << 2;
    temp_a1 += temp_v0;
    temp_a1 <<= 2;
    temp_v0 = (s32)&D_800CC1F8__func_8001C860[0];
    temp_a0 += temp_v1;
    temp_a1 += temp_v0;
    GsSortSprite((void *)temp_a0, (void *)temp_a1, temp_s1 & 0xFFFF);
    temp_s1 += 1;
dec1:
    temp_v0 = temp_s0 - 1;
    temp_s0 = temp_v0;
    if ((s16)temp_v0 >= 0) {
        goto loop1;
    }
    temp_s0 = 3;
loop2:
    temp_v0 = temp_s0 << 16;
    temp_v0 >>= 16;
    temp_v1 = temp_v0 << 3;
    temp_v1 += temp_v0;
    temp_v1 <<= 2;
    temp_v0 = *(s32 *)((s32)&D_80172E88__func_8001C860[0] + temp_v1);
    if (temp_v0 < 0) {
        goto dec2;
    }
    temp_v0 = *(s16 *)((s32)&D_80172E90[0] + temp_v1);
    if (temp_v0 == 0) {
        goto dec2;
    }
    temp_v0 = *(s16 *)((s32)&D_80172E92[0] + temp_v1);
    if (temp_v0 == 0) {
        goto dec2;
    }
    temp_a0 = (s32)&D_80172E88__func_8001C860[0];
    temp_v0 = D_80056524;
    temp_a1 = temp_v0 << 2;
    temp_a1 += temp_v0;
    temp_a1 <<= 2;
    temp_v0 = (s32)&D_800CC1F8__func_8001C860[0];
    temp_a0 += temp_v1;
    temp_a1 += temp_v0;
    GsSortBg((void *)temp_a0, (void *)temp_a1, temp_s1 & 0xFFFF);
    temp_s1 += 1;
dec2:
    temp_v0 = temp_s0 - 1;
    temp_s0 = temp_v0;
    if ((s16)temp_v0 >= 0) {
        goto loop2;
    }
}


void func_8001C9EC() {
    M2C_UNK DrawSync(); /* extern */
    M2C_UNK GsClearOt(); /* extern */
    M2C_UNK GsDrawOt(); /* extern */
    s32 GsGetActiveBuff(); /* extern */
    M2C_UNK GsSetOrign(); /* extern */
    M2C_UNK GsSortClear(); /* extern */
    M2C_UNK GsSwapDispBuff(); /* extern */
    M2C_UNK ResetGraph(); /* extern */
    M2C_UNK VSync(); /* extern */
    void func_8001C860();
    M2C_UNK func_800399BC(); /* extern */
    extern s32 D_80056524;
    extern s32 D_80056530;
    extern s32 D_80056538;
    extern u8 D_80056548;
    extern u8 D_80056549;
    extern u8 D_8005654A;
    extern M2C_UNK D_800CC1F8;
    extern M2C_UNK D_8015EE88;
    s32 temp_v0;

    temp_v0 = GsGetActiveBuff();
    D_80056524 = temp_v0;
    func_800399BC((temp_v0 * 0xA000) + (void *)&D_8015EE88);
    GsClearOt(0, 0, (D_80056524 * 0x14) + (void *)&D_800CC1F8);
    func_8001C860();
    DrawSync(0);
    VSync(0);
    ResetGraph(1);
    GsSetOrign(D_80056530, D_80056538);
    GsSwapDispBuff();
    GsSortClear(D_8005654A, D_80056549, D_80056548, (D_80056524 * 0x14) + (void *)&D_800CC1F8);
    GsDrawOt((D_80056524 * 0x14) + (void *)&D_800CC1F8);
}


void func_8001CAFC(s32 arg0) {
    s32 VSync(); /* extern */
    s32 func_8001B250();
    void func_8001C9EC();
    extern s32 D_80056520;
    extern s32 D_80056550;
    s32 var_s0;

    var_s0 = arg0;
    if (var_s0 != 0) {
        do {
            var_s0 -= 1;
            func_8001C9EC();
            D_80056520 = VSync(-1);
            D_80056550 += 1;
            func_8001B250();
        } while (var_s0 != 0);
    }
}


void func_8001CB68(s32 arg0) {
    void func_8001A29C();
    s32 func_8001A354(); /* extern */
    void func_8001CAFC();
    func_8001A29C();
loop_1:
    if (func_8001A354(arg0 & 0xFF) == 0) {
        func_8001CAFC(1);
        goto loop_1;
    }
    func_8001CAFC(1);
}

void func_8001CBB8(s32 arg0) {
    void *memcpy();
    void SsGetMVol(u16 *);
    void SsSetMVol(s16, s16);
    s32 func_8001A648(s32);
    void func_8001CAFC(s32 arg0);
    M2C_UNK SetDispMask(s32);
    u16 temp_sp[2];
    s32 var_s0;
    s32 temp_v0;

    var_s0 = arg0;
    SsGetMVol(temp_sp);
    while (func_8001A648(var_s0 & 0xFF) == 0) {
        if ((u32)temp_sp[0] >= 5U) {
            temp_v0 = temp_sp[1] - 4;
            temp_sp[1] = temp_v0;
            temp_sp[0] = temp_v0;
        } else {
            temp_sp[1] = 0;
            temp_sp[0] = 0;
        }
        SsSetMVol(temp_sp[0], temp_sp[1]);
        func_8001CAFC(1);
    }
    func_8001CAFC(1);
    SetDispMask(0);
}

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016B18);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016B1C);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016B20);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016BB4);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016BB8);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016BBC);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016BCC);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016BD0);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016BD4);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001CC58);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001CE74);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001D1A4);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001D3A4);

void func_8001D5D8() {
    void *memcpy();
    extern s32 D_8012A0E0__func_8001D5D8[] __asm__("D_8012A0E0");
    extern u16 D_8012A0E8[];
    extern u16 D_8012A0EA[];
    extern s32 D_80172E88__func_8001D5D8[] __asm__("D_80172E88");
    extern s16 D_80172E90[];
    extern s16 D_80172E92[];
    extern s32 D_80056524;
    extern u8 D_800CC1F8__func_8001D5D8[] __asm__("D_800CC1F8");
    extern void GsSortSprite(void *arg0, void *arg1, s32 arg2);
    extern void GsSortBg(void *arg0, void *arg1, s32 arg2);
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");

    temp_s1 = 1;
    temp_s0 = 0x6FF;
loop1:
    temp_v0 = temp_s0 << 16;
    temp_v0 >>= 16;
    temp_v1 = temp_v0 << 3;
    temp_v1 += temp_v0;
    temp_v1 <<= 2;
    temp_v0 = *(s32 *)((s32)&D_8012A0E0__func_8001D5D8[0] + temp_v1);
    if (temp_v0 < 0) {
        goto dec1;
    }
    temp_v0 = *(u16 *)((s32)&D_8012A0E8[0] + temp_v1);
    if (temp_v0 == 0) {
        goto dec1;
    }
    temp_v0 = *(u16 *)((s32)&D_8012A0EA[0] + temp_v1);
    if (temp_v0 == 0) {
        goto dec1;
    }
    temp_a0 = (s32)&D_8012A0E0__func_8001D5D8[0];
    temp_v0 = D_80056524;
    temp_a1 = temp_v0 << 2;
    temp_a1 += temp_v0;
    temp_a1 <<= 2;
    temp_v0 = (s32)&D_800CC1F8__func_8001D5D8[0];
    temp_a0 += temp_v1;
    temp_a1 += temp_v0;
    GsSortSprite((void *)temp_a0, (void *)temp_a1, temp_s1 & 0xFFFF);
    temp_s1 += 1;
dec1:
    temp_v0 = temp_s0 - 1;
    temp_s0 = temp_v0;
    if ((s16)temp_v0 >= 0) {
        goto loop1;
    }
    temp_s0 = 3;
loop2:
    temp_v0 = temp_s0 << 16;
    temp_v0 >>= 16;
    temp_v1 = temp_v0 << 3;
    temp_v1 += temp_v0;
    temp_v1 <<= 2;
    temp_v0 = *(s32 *)((s32)&D_80172E88__func_8001D5D8[0] + temp_v1);
    if (temp_v0 < 0) {
        goto dec2;
    }
    temp_v0 = *(s16 *)((s32)&D_80172E90[0] + temp_v1);
    if (temp_v0 == 0) {
        goto dec2;
    }
    temp_v0 = *(s16 *)((s32)&D_80172E92[0] + temp_v1);
    if (temp_v0 == 0) {
        goto dec2;
    }
    temp_a0 = (s32)&D_80172E88__func_8001D5D8[0];
    temp_v0 = D_80056524;
    temp_a1 = temp_v0 << 2;
    temp_a1 += temp_v0;
    temp_a1 <<= 2;
    temp_v0 = (s32)&D_800CC1F8__func_8001D5D8[0];
    temp_a0 += temp_v1;
    temp_a1 += temp_v0;
    GsSortBg((void *)temp_a0, (void *)temp_a1, temp_s1 & 0xFFFF);
    temp_s1 += 1;
dec2:
    temp_v0 = temp_s0 - 1;
    temp_s0 = temp_v0;
    if ((s16)temp_v0 >= 0) {
        goto loop2;
    }
}


void func_8001D764() {
    M2C_UNK DrawSync(); /* extern */
    M2C_UNK GsClearOt(); /* extern */
    M2C_UNK GsDrawOt(); /* extern */
    s32 GsGetActiveBuff(); /* extern */
    M2C_UNK GsSetOrign(); /* extern */
    M2C_UNK GsSortClear(); /* extern */
    M2C_UNK GsSwapDispBuff(); /* extern */
    M2C_UNK ResetGraph(); /* extern */
    M2C_UNK VSync(); /* extern */
    void func_8001D5D8();
    M2C_UNK func_800399BC(); /* extern */
    extern s32 D_80056524;
    extern s32 D_80056530;
    extern s32 D_80056538;
    extern u8 D_80056548;
    extern u8 D_80056549;
    extern u8 D_8005654A;
    extern M2C_UNK D_800CC1F8;
    extern M2C_UNK D_8015EE88;
    s32 temp_v0;

    temp_v0 = GsGetActiveBuff();
    D_80056524 = temp_v0;
    func_800399BC((temp_v0 * 0xA000) + (void *)&D_8015EE88);
    GsClearOt(0, 0, (D_80056524 * 0x14) + (void *)&D_800CC1F8);
    func_8001D5D8();
    DrawSync(0);
    VSync(0);
    ResetGraph(1);
    GsSetOrign(D_80056530, D_80056538);
    GsSwapDispBuff();
    GsSortClear(D_8005654A, D_80056549, D_80056548, (D_80056524 * 0x14) + (void *)&D_800CC1F8);
    GsDrawOt((D_80056524 * 0x14) + (void *)&D_800CC1F8);
}


void func_8001D874() {
    extern u16 D_800552C8;
    extern s32 D_8012A2B0;
    extern u16 D_8012A2B8;
    extern u16 D_8012A2DC;
    extern u16 D_8012A300;
    extern u16 D_8012A324;
    s32 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v0_4;
    u16 temp_v0_5;
    u16 var_v0;

    temp_v0 = D_8012A2B0 - 0x400;
    D_8012A2B0 = temp_v0;
    if (temp_v0 <= 0) {
        D_8012A2B0 = 0x168000;
    }
    if (D_800552C8 == 0) {
        temp_v0_2 = D_8012A2B8 - 1;
        D_8012A2B8 = temp_v0_2;
        if ((s16) temp_v0_2 < -0xA0) {
            D_8012A2B8 = 0x1E0;
        }
        temp_v0_3 = D_8012A2DC - 1;
        D_8012A2DC = temp_v0_3;
        if ((s16) temp_v0_3 < -0xA0) {
            D_8012A2DC = 0x1E0;
        }
        temp_v0_4 = D_8012A300 - 1;
        D_8012A300 = temp_v0_4;
        if ((s16) temp_v0_4 < -0xA0) {
            D_8012A300 = 0x1E0;
        }
        temp_v0_5 = D_8012A324 - 1;
        D_8012A324 = temp_v0_5;
        if ((s16) temp_v0_5 < -0xA0) {
            D_8012A324 = 0x1E0;
        }
        var_v0 = 4;
    } else {
        var_v0 = D_800552C8 - 1;
    }
    D_800552C8 = var_v0;
}

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016BFC);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016C00);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016C04);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016C80);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016C88);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016C9C);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016CA8);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016CB4);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016CDC);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016D24);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016D4C);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80016D74);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80017110);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80017120);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_8001713C);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80017158);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80017164);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80017188);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_800171A0);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_800171AC);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_800171C0);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_800171D4);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_800171E8);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001D9A0);


void func_8001DBA4(s32 arg0) {
    s32 VSync(); /* extern */
    s32 func_8001B250();
    void func_8001D764();
    void func_8001D874();
    M2C_UNK func_8001D9A0(); /* extern */
    extern s32 D_80056520;
    extern s32 D_80056550;
    s32 var_s0;

    var_s0 = arg0;
    if (var_s0 != 0) {
        do {
            var_s0 -= 1;
            func_8001D874();
            func_8001D9A0();
            func_8001D764();
            D_80056520 = VSync(-1);
            D_80056550 += 1;
            func_8001B250();
        } while (var_s0 != 0);
    }
}

void func_8001DC20() {
    M2C_UNK ClearImage();
    M2C_UNK DrawSync();
    typedef struct { s32 attr; u8 pad[0x20]; } Sprite36;
    extern Sprite36 D_8012A0E0__func_8001DC20[] __asm__("D_8012A0E0");
    struct { s16 x, y, w, h; } rect;
    s32 base = 0x45;
    s16 i;

    for (i = 0; i < 0x20; i++) {
        D_8012A0E0__func_8001DC20[base + i].attr |= 0x80000000;
    }
    rect.x = 0x380;
    rect.y = 0x100;
    rect.w = 0xFF;
    rect.h = 0x7F;
    ClearImage(&rect, 0, 0, 0);
    DrawSync(0);
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001DCD4);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001E018);

void func_8001E20C(s16 arg0, s16 arg1, s16 arg2) {
    void func_800193D8();
    M2C_UNK func_8001DCD4(void *, s16);
    void func_8002B570();
    s32 func_8002C444();
    extern M2C_UNK D_80017164;
    extern u8 D_80046F1C[];
    extern s32 D_80055330;
    s16 i;
    u8 *ptr;

    func_8002B570(&D_80017164, arg0, arg1, arg2, D_80055330);
    if (arg0 != 0x432) {
        arg1 = func_8002C444(arg0, arg1, 0x432, 1);
        arg0 = 0x432;
    }
    func_8001DC20();
    for (i = 0; i < arg1; i++) {
        ptr = &D_80046F1C[(arg0 + i) * 0x14];
        func_800193D8(ptr);
        func_8001DCD4(ptr, arg2);
    }
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001E330);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001E678);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001E8E8);

void func_8001EA80(s16 arg0, s16 arg1, s16 arg2) {
    M2C_UNK func_8001E018(s16);
    M2C_UNK func_8001E330(s16);
    M2C_UNK func_8001E678(s16);
    void func_8002B570();
    s32 func_8002C444();
    extern M2C_UNK D_80017188;
    s32 var_s1;

    var_s1 = arg1;
    func_8002B570(&D_80017188, arg0, var_s1, arg2);
    if (arg0 != 0x432) {
        var_s1 = func_8002C444(arg0, var_s1, 0x432, 0);
    }
    if (var_s1 < arg1) {
        var_s1 = arg1;
    }
    func_8001E330(var_s1);
    func_8001E20C(arg0, arg1, arg2);
    func_8001E018(arg1);
    func_8001E678(arg1);
}


void func_8001EB70(s16 arg0, s16 arg1, s16 arg2) {
    void func_8001E20C();
    M2C_UNK func_8001E330(); /* extern */
    func_8001E330(arg1);
    func_8001E20C(arg0, arg1, arg2);
}


void func_8001EBD0(s32 arg0) {
    void func_8001A29C();
    s32 func_8001A354(); /* extern */
    void func_8001DBA4();
    func_8001A29C();
loop_1:
    if (func_8001A354(arg0 & 0xFF) == 0) {
        func_8001DBA4(1);
        goto loop_1;
    }
    func_8001DBA4(1);
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001EC20);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001ECC0);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001F0B8);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001F878);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8001FF1C);


void func_800207B4() {
    extern s32 D_8012D6E0;
    extern s32 D_8012D704;
    D_8012D704 |= 0x80000000;
    D_8012D6E0 |= 0x80000000;
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_800207EC);


void func_80020958() {
    extern s32 D_8012AF5C;
    extern s32 D_8012AF80;
    D_8012AF5C |= 0x80000000;
    D_8012AF80 |= 0x80000000;
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80020990);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80020B10);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80020D2C);


void func_80020E98() {
    void func_8001DBA4();
    extern u16 D_8012C64E;
    extern u16 D_8012C672;
    extern u16 D_8012C696;
    extern s32 D_8012C6B4;
    s16 temp_v0;
    s16 var_s0;

    D_8012C6B4 |= 0x80000000;
    var_s0 = 0;
    do {
        D_8012C64E += 4;
        D_8012C672 += 4;
        D_8012C696 += 4;
        func_8001DBA4(1);
        temp_v0 = var_s0 + 1;
        var_s0 = temp_v0;
    } while (temp_v0 < 0x20);
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80020F40);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_800210AC);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80021274);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80021E04);


void func_80022100() {
    void func_8001EA80();
    M2C_UNK func_8001F0B8(); /* extern */
    M2C_UNK func_8001F878(); /* extern */
    M2C_UNK func_80020B10(); /* extern */
    M2C_UNK func_80021E04(); /* extern */
    extern s8 D_800552CA;
    extern u16 D_8005650C;
    extern s16 D_80056534;
    func_8001F0B8(0);
    D_80056534 = 1;
    D_800552CA = 1;
    func_80020B10();
    if (D_8005650C == 2) {
        func_8001EA80(7, 4, 8);
    }
    func_80021E04();
    func_8001F878(0);
    D_800552CA = 0;
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80022170);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80022AE8);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80022FD0);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_800234F8);


void func_800237A8() {
    void func_8001EA80();
    M2C_UNK func_8001F0B8(); /* extern */
    M2C_UNK func_80022170(); /* extern */
    M2C_UNK func_800234F8(); /* extern */
    extern s8 D_800552CA;
    extern u16 D_8005650C;
    func_8001F0B8(1);
    D_800552CA = 2;
    if (D_8005650C == 2) {
        func_8001EA80(0x1A, 2, 8);
    }
    func_80022170();
    if (D_8005650C == 2) {
        func_8001EA80(0x1C, 1, 8);
    }
    func_800234F8();
    D_800552CA = 0;
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80023824);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80023D0C);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80023F4C);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_800243BC);


void func_80024628() {
    void func_8001EA80();
    M2C_UNK func_8001F0B8(); /* extern */
    M2C_UNK func_800243BC(); /* extern */
    extern s8 D_800552CA;
    extern u16 D_8005650C;
    func_8001F0B8(1);
    D_800552CA = 3;
    if (D_8005650C == 2) {
        func_8001EA80(0x37, 2, 8);
        func_8001EA80(0x39, 5, 8);
        func_8001EA80(0x3A, 5, 8);
        func_8001EA80(0x3E, 3, 8);
        func_8001EA80(0x41, 3, 8);
        func_8001EA80(0x44, 4, 8);
    }
    func_800243BC();
    D_800552CA = 0;
}

void func_800246CC() {
    void *memcpy();
    void func_8001B074();
    void func_8001DBA4(s32 arg0);
    extern u8 D_80016C9C;
    extern u8 D_80016C9E;
    extern u8 D_8012A0E0;
    extern u8 D_8012A0E4;
    extern u8 D_8012A0E6;
    extern u8 D_8012A0E8;
    extern u8 D_8012A0EA;
    extern u8 D_8012A0EE;
    extern u8 D_8012A0EF;
    extern u8 D_8012A0F8;
    extern u8 D_8012A0FA;
    extern u8 D_8012A0FC;
    extern u8 D_8012A0FE;
    extern s16 D_8012C64C;
    extern s16 D_8012C64E;
    extern s16 D_8012C650;
    extern s16 D_8012C652;
    extern u8 D_8012C656;
    extern u8 D_8012C657;
    extern s16 D_8012C662;
    extern s16 D_8012C666;
    extern s16 D_8012C670;
    extern s16 D_8012C672;
    extern s16 D_8012C674;
    extern s16 D_8012C676;
    extern u8 D_8012C67A;
    extern u8 D_8012C67B;
    extern s16 D_8012C686;
    extern s16 D_8012C68A;
    extern s16 D_8012C694;
    extern s16 D_8012C696;
    extern s16 D_8012C698;
    extern s16 D_8012C69A;
    extern u8 D_8012C69E;
    extern u8 D_8012C69F;
    extern s16 D_8012C6AA;
    extern s16 D_8012C6AE;
    extern s16 D_8012C6B8;
    extern s16 D_8012C6BA;
    extern s16 D_8012C6BC;
    extern s16 D_8012C6BE;
    extern u8 D_8012C6C2;
    extern u8 D_8012C6C3;
    extern s16 D_8012C6CC;
    extern s16 D_8012C6CE;
    extern s16 D_8012C6D0;
    extern s32 D_8012C6D8;
    extern s16 D_8012C6DC;
    extern s16 D_8012C6DE;
    extern s16 D_8012C6E0;
    extern s16 D_8012C6E2;
    extern u8 D_8012C6E6;
    extern u8 D_8012C6E7;
    extern u8 D_8014C1A0;
    extern u8 D_8014C228;
    s16 temp_v0;
    register s32 temp_v0_2 __asm__("$2");
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 temp_v0_5;
    register s32 temp_v0_6 __asm__("$2");
    register s32 var_a0 __asm__("$4");
    register s32 var_a0_2 __asm__("$4");
    register s16 var_s2 __asm__("$18");
    register s16 var_s2_2 __asm__("$18");
    register s16 var_s2_3 __asm__("$18");
    register s16 var_s2_4 __asm__("$18");
    s32 temp_s0;
    s32 temp_s0_2;
    register s32 temp_s1 __asm__("$17");
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    register s32 var_s0 __asm__("$16");
    register s32 var_v0 __asm__("$2");
    register s32 var_v0_2 __asm__("$2");
    register u8 *temp_s5 __asm__("$21");
    register u8 *temp_s4 __asm__("$20");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_c8 __asm__("$2");

    func_8001B074(&D_8012A0E0, &D_8014C1A0, 0x10A);
    D_8012C64C = 8;
    D_8012C64E = 0xE0;
    D_8012C650 = 0x48;
    D_8012C652 = 0x40;
    D_8012C656 = 0xB8;
    D_8012C657 = 0;
    D_8012C662 = 0x40;
    D_8012C666 = 0;
    func_8001B074(&D_8012A0E0, &D_8014C1A0, 0x10B);
    D_8012C670 = 0x50;
    D_8012C672 = 0xE0;
    D_8012C674 = 0x48;
    D_8012C676 = 0x40;
    D_8012C67A = 0xB8;
    D_8012C67B = 0x40;
    D_8012C686 = 0x40;
    D_8012C68A = 0;
    func_8001B074(&D_8012A0E0, &D_8014C1A0, 0x10C);
    D_8012C694 = 0x98;
    D_8012C696 = 0xE0;
    D_8012C698 = 0x20;
    D_8012C69A = 0x40;
    D_8012C69E = 0xB8;
    D_8012C69F = 0x80;
    D_8012C6AA = 0x40;
    D_8012C6AE = 0;
    var_s2 = 0;
    do {
        var_a0 = 0;
        __asm__ volatile("" : "=r"(var_a0) : "0"(var_a0));
loop_2:
        var_v0 = (s16)var_a0;
        temp_s1 = var_v0 + 0x10A;
        __asm__ volatile("" : "=r"(temp_s1) : "0"(temp_s1));
        temp_v1 = temp_s1 * 0x24;
        *(s16 *)((u8 *)&D_8012A0FE + temp_v1) = *(s16 *)((u8 *)&D_8012A0FE + temp_v1) + 0x80;
        __asm__ volatile("" : "=r"(var_a0) : "0"(var_a0));
        temp_v0_2 = var_a0 + 1;
        __asm__ volatile("" : "=r"(temp_v0_2) : "0"(temp_v0_2));
        var_a0 = temp_v0_2;
        if ((s16)temp_v0_2 < 3) {
            goto loop_2;
        }
        func_8001DBA4(1);
        temp_v0 = var_s2 + 1;
        var_s2 = temp_v0;
    } while (temp_v0 < 0x20);
    func_8001DBA4(1);
    func_8001B074(&D_8012A0E0, &D_8014C228, 0x10D);
    D_8012C6B8 = 0x60;
    D_8012C6BA = 0x90;
    D_8012C6BC = 0x50;
    D_8012C6BE = 0x18;
    D_8012C6C2 = 0xA0;
    D_8012C6C3 = 0;
    D_8012C6CC = 0x28;
    D_8012C6CE = 0xC;
    D_8012C6D0 = 0U;
    M2C_FIELD(&D_8012C6D0, s16 *, 0x2) = 0;
    func_8001B074(&D_8012A0E0, &D_8014C228, 0x10E);
    D_8012C6D8 |= 0x80000000;
    D_8012C6DC = 0x38;
    D_8012C6DE = 0x84;
    D_8012C6E0 = 0x50;
    D_8012C6E2 = 0x18;
    D_8012C6E6 = 0xA0;
    D_8012C6E7 = 0;
    var_s2_2 = 0;
    do {
        D_8012C6D0 = (u16) (D_8012C6D0 + 0x100);
        M2C_FIELD(&D_8012C6D0, s16 *, 0x2) = (u16) (M2C_FIELD(&D_8012C6D0, s16 *, 0x2) + 0x100);
        func_8001DBA4(1);
        temp_v0_3 = var_s2_2 + 1;
        var_s2_2 = temp_v0_3;
    } while (temp_v0_3 < 0x10);
    func_8001DBA4(1);
    D_8012C6B8 = 0x38;
    D_8012C6BA = 0x84;
    D_8012C6CC = 0;
    D_8012C6CE = 0;
    var_s2_3 = 0;
    __asm__ volatile("" : "=r"(var_s2_3) : "0"(var_s2_3));
    temp_s5 = &D_80016C9C;
    temp_s4 = &D_80016C9E;
    temp_s3 = 16;
    __asm__ volatile("" : "=r"(temp_s3) : "0"(temp_s3));
    var_s0 = var_s2_3 << 0x10;
    do {
        temp_s0 = var_s0 >> 0x10;
        temp_s1 = temp_s0 + 0x10F;
        __asm__ volatile("" : "=r"(temp_s1) : "0"(temp_s1));
        func_8001B074(&D_8012A0E0, &D_8014C1A0, temp_s1);
        temp_v1_2 = temp_s1 * 0x24;
        temp_s0_2 = temp_s0 * 4;
        *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_2) = *(s16 *)((s32)temp_s0_2 + (s32)temp_s5) + 8;
        *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_2) = *(s16 *)((s32)temp_s0_2 + (s32)temp_s4) + 8;
        *(s16 *)((u8 *)&D_8012A0E8 + temp_v1_2) = temp_s3;
        *(s16 *)((u8 *)&D_8012A0EA + temp_v1_2) = temp_s3;
        *(u8 *)((u8 *)&D_8012A0EE + temp_v1_2) = 0xD8;
        *(u8 *)((u8 *)&D_8012A0EF + temp_v1_2) = 0xB0;
        temp_c8 = 8;
        *(s16 *)((u8 *)&D_8012A0F8 + temp_v1_2) = temp_c8;
        *(s16 *)((u8 *)&D_8012A0FA + temp_v1_2) = temp_c8;
        *(s16 *)((u8 *)&D_8012A0FC + temp_v1_2) = 0;
        *(s16 *)((u8 *)&D_8012A0FE + temp_v1_2) = 0;
        temp_v0_4 = var_s2_3 + 1;
        var_s2_3 = temp_v0_4;
        __asm__ volatile("" : "=r"(var_s2_3) : "0"(var_s2_3));
    var_s0 = var_s2_3 << 0x10;
    } while (temp_v0_4 < 3);
    var_s2_4 = 0;
    var_a0_2 = 0;
    do {
loop_10:
        var_v0_2 = (s16)var_a0_2;
        temp_s1 = var_v0_2 + 0x10F;
        __asm__ volatile("" : "=r"(temp_s1) : "0"(temp_s1));
        temp_v1_3 = temp_s1 * 0x24;
        *(s16 *)((u8 *)&D_8012A0FC + temp_v1_3) = *(s16 *)((u8 *)&D_8012A0FC + temp_v1_3) + 0x200;
        *(s16 *)((u8 *)&D_8012A0FE + temp_v1_3) = *(s16 *)((u8 *)&D_8012A0FE + temp_v1_3) + 0x200;
        __asm__ volatile("" : "=r"(var_a0_2) : "0"(var_a0_2));
        temp_v0_6 = var_a0_2 + 1;
        __asm__ volatile("" : "=r"(temp_v0_6) : "0"(temp_v0_6));
        var_a0_2 = temp_v0_6;
        if ((s16)temp_v0_6 < 3) {
            goto loop_10;
        }
        func_8001DBA4(1);
        temp_v0_5 = var_s2_4 + 1;
        var_s2_4 = temp_v0_5;
        var_a0_2 = 0;
    } while (temp_v0_5 < 8);
    func_8001DBA4(1);
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80024BF4);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80024E44);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8002556C);


void func_80025834() {
    void func_8001EA80();
    M2C_UNK func_8001F0B8(); /* extern */
    M2C_UNK func_8002556C(); /* extern */
    extern s8 D_800552CA;
    extern u16 D_8005650C;
    func_8001F0B8(1);
    D_800552CA = 4;
    if (D_8005650C == 2) {
        func_8001EA80(0x4A, 3, 8);
        func_8001EA80(0x4D, 4, 8);
        func_8001EA80(0x51, 5, 8);
        func_8001EA80(0x56, 3, 8);
    }
    func_8002556C();
    D_800552CA = 0;
}


void func_800258B8() {
    void func_8001B074();
    void func_8001DBA4();
    extern M2C_UNK D_8012A0E0;
    extern s16 D_8012C64C;
    extern s16 D_8012C64E__func_800258B8 __asm__("D_8012C64E");
    extern s16 D_8012C650;
    extern s16 D_8012C652;
    extern s8 D_8012C656;
    extern s8 D_8012C657;
    extern s16 D_8012C662;
    extern u16 D_8012C666;
    extern s16 D_8012C670;
    extern s16 D_8012C672__func_800258B8 __asm__("D_8012C672");
    extern s16 D_8012C674;
    extern s16 D_8012C676;
    extern s8 D_8012C67A;
    extern s8 D_8012C67B;
    extern s16 D_8012C686;
    extern u16 D_8012C68A;
    extern s16 D_8012C694;
    extern s16 D_8012C696__func_800258B8 __asm__("D_8012C696");
    extern s16 D_8012C698;
    extern s16 D_8012C69A;
    extern s8 D_8012C69E;
    extern s8 D_8012C69F;
    extern s16 D_8012C6A8;
    extern s16 D_8012C6AA;
    extern u16 D_8012C6AC;
    extern u16 D_8012C6AE;
    extern s32 D_8012C6B0;
    extern M2C_UNK D_8014C15C;
    extern M2C_UNK D_8014C1E4;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 var_s0;
    s16 var_s0_2;
    s32 temp_v0_3;

    func_8001B074(&D_8012A0E0, &D_8014C15C, 0x10A);
    D_8012C64C = 0x18;
    D_8012C64E__func_800258B8 = 0x8C;
    D_8012C650 = 0x30;
    D_8012C652 = 0x18;
    D_8012C656 = 0;
    D_8012C657 = 0x60;
    D_8012C662 = 0xC;
    D_8012C666 = 0;
    func_8001B074(&D_8012A0E0, &D_8014C15C, 0x10B);
    D_8012C670 = 0x58;
    D_8012C672__func_800258B8 = 0x8C;
    D_8012C674 = 0x30;
    D_8012C676 = 0x18;
    D_8012C67A = 0x60;
    D_8012C67B = 0x60;
    D_8012C686 = 0xC;
    D_8012C68A = 0;
    var_s0 = 0;
    do {
        D_8012C666 += 0x100;
        D_8012C68A += 0x100;
        func_8001DBA4(1);
        temp_v0 = var_s0 + 1;
        var_s0 = temp_v0;
    } while (temp_v0 < 0x10);
    func_8001DBA4(1);
    D_8012C64E__func_800258B8 = 0x80;
    D_8012C662 = 0;
    D_8012C672__func_800258B8 = 0x80;
    D_8012C686 = 0;
    func_8001B074(&D_8012A0E0, &D_8014C1E4, 0x10C);
    D_8012C694 = 0x50;
    D_8012C696__func_800258B8 = 0xC0;
    D_8012C698 = 0x30;
    D_8012C69A = 0x40;
    D_8012C69E = 0x58;
    D_8012C69F = 0x10;
    D_8012C6A8 = 0x18;
    D_8012C6AA = 0x20;
    D_8012C6AC = 0;
    D_8012C6AE = 0;
    D_8012C6B0 = 0;
    var_s0_2 = 0;
    do {
        D_8012C6AC += 0x80;
        D_8012C6AE += 0x80;
        temp_v0_3 = D_8012C6B0 + 0x16800;
        D_8012C6B0 = temp_v0_3;
        if (temp_v0_3 == 0x168000) {
            D_8012C6B0 = 0;
        }
        func_8001DBA4(1);
        temp_v0_2 = var_s0_2 + 1;
        var_s0_2 = temp_v0_2;
    } while (temp_v0_2 < 0x20);
    func_8001DBA4(1);
}


void func_80025B6C() {
    void func_8001DBA4();
    extern s32 D_8012C648;
    extern s16 D_8012C64C;
    extern s16 D_8012C660;
    extern u16 D_8012C664;
    extern s32 D_8012C66C;
    extern s16 D_8012C670;
    extern s16 D_8012C684;
    extern u16 D_8012C688;
    extern s32 D_8012C690;
    extern u16 D_8012C6AC;
    extern u16 D_8012C6AE;
    extern s32 D_8012C6B0;
    s16 temp_v0;
    s16 var_s0;
    s32 temp_v0_2;

    D_8012C64C = 0x30;
    D_8012C660 = 0x18;
    D_8012C670 = 0x70;
    D_8012C684 = 0x18;
    D_8012C6B0 = 0x168000;
    var_s0 = 0;
    do {
        D_8012C664 -= 0x80;
        D_8012C688 -= 0x80;
        D_8012C6AC -= 0x80;
        D_8012C6AE -= 0x80;
        temp_v0_2 = D_8012C6B0 + 0xFFFE9800;
        D_8012C6B0 = temp_v0_2;
        if (temp_v0_2 == 0) {
            D_8012C6B0 = 0x168000;
        }
        func_8001DBA4(1);
        temp_v0 = var_s0 + 1;
        var_s0 = temp_v0;
    } while (temp_v0 < 0x20);
    func_8001DBA4(1);
    D_8012C648 |= 0x80000000;
    D_8012C66C |= 0x80000000;
    D_8012C690 |= 0x80000000;
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80025CDC);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80025DB8);


void func_80025FD0() {
    void func_8001EA80();
    M2C_UNK func_8001F0B8(); /* extern */
    M2C_UNK func_80025DB8(); /* extern */
    extern s8 D_800552CA;
    extern u16 D_8005650C;
    func_8001F0B8(1);
    D_800552CA = 5;
    if (D_8005650C == 2) {
        func_8001EA80(0x6B, 2, 8);
        func_8001EA80(0x6D, 3, 8);
        func_8001EA80(0x70, 5, 8);
    }
    func_80025DB8();
    D_800552CA = 0;
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80026044);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80026EEC);

void func_800270FC(s32 arg0, s32 arg1) {
    extern M2C_UNK D_8012A0E0;
    extern u16 D_8012A0E4;
    extern u16 D_8012A0E6;
    extern s32 D_8012C888;
    extern u16 D_8012C88C;
    extern u16 D_8012C88E;
    extern s16 D_8012C890;
    extern s16 D_8012C892;
    extern s8 D_8012C896;
    extern u8 D_8012C897;
    extern M2C_UNK D_8014C228;
    M2C_UNK func_8001B074__800270FC(M2C_UNK *, M2C_UNK *, M2C_UNK) __asm__("func_8001B074");
    s32 temp_v1;
    u16 temp_s0;
    u16 temp_s1;

    temp_v1 = ((arg1 & 0xFFFF) + 0x11E) * 0x24;
    *(u16 *)(((s8 *)&D_8012A0E4) + temp_v1) = *(u16 *)(((s8 *)&D_8012A0E4) + temp_v1) + 4;
    *(u16 *)(((s8 *)&D_8012A0E6) + temp_v1) = *(u16 *)(((s8 *)&D_8012A0E6) + temp_v1) + 4;
    temp_v1 = ((arg0 & 0xFFFF) + 0x11E) * 0x24;
    temp_s0 = *(u16 *)(((s8 *)&D_8012A0E4) + temp_v1);
    temp_s1 = *(u16 *)(((s8 *)&D_8012A0E6) + temp_v1);
    *(u16 *)(((s8 *)&D_8012A0E4) + temp_v1) = temp_s0 - 4;
    *(u16 *)(((s8 *)&D_8012A0E6) + temp_v1) = *(u16 *)(((s8 *)&D_8012A0E6) + temp_v1) - 4;
    func_8001B074__800270FC(&D_8012A0E0, &D_8014C228, 0x11A);
    D_8012C888 |= 0x40000000;
    D_8012C88C = temp_s0;
    D_8012C88E = temp_s1;
    D_8012C890 = 0x50;
    D_8012C892 = 0x14;
    D_8012C896 = 0x50;
    D_8012C897 = 0xB4;
}

struct Packed5 {
    s32 f0;
    s8 f4;
} __attribute__((packed));

void func_80027244(s32 arg0) {
    void *memcpy();
    extern struct Packed5 D_80056490;
    extern s32 * D_80056514;
    extern s32 D_800171E8[];
    extern s32 D_80127368[];
    extern s32 D_80129868[];
    void func_8002B570__func_80027244(s32 arg0, s32 arg1) __asm__("func_8002B570");
    void func_8002B5F0();
    void func_8001AABC();
    register s32 temp_a0 __asm__("$4");
    register struct Packed5 *temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    struct Packed5 var_sp;

    temp_a0 = arg0;
    __asm__ volatile("addu %0,%1,$zero" : "=r"(temp_a2) : "r"(temp_a0));
    temp_a1 = &D_80056490;
    temp_v0 = temp_a1->f0;
    __asm__ volatile("" : "=r"(temp_a1) : "0"(temp_a1));
    temp_v1 = temp_a1->f4;
    __asm__ volatile("swl %0,0x13($sp)\n\tswr %0,0x10($sp)" :: "r"(temp_v0));
    var_sp.f4 = temp_v1;
    temp_v0 = *(u16 *)((s32)D_80056514 + 0xC);
    if (temp_v0 != 0) {
        goto t4;
    }
    temp_v0 = temp_a2 & 0xFFFF;
    if ((u32)temp_v0 < 9) {
        temp_s1 = 0;
        goto stub;
    }
    temp_v0 = temp_a2 & 0xFFFF;
    if ((u32)temp_v0 < 0x12) {
        temp_s1 = 1;
        goto stub;
    }
    temp_v0 = temp_a2 & 0xFFFF;
    temp_s1 &= 0xFF;
    if ((u32)temp_v0 < 0x15) {
        temp_s1 = 2;
        goto stub;
    }
    goto merge;
t4:
    temp_v0 = temp_a2 & 0xFFFF;
    if ((u32)temp_v0 < 6) {
        temp_s1 = 2;
        goto stub;
    }
    temp_v0 = temp_a2 & 0xFFFF;
    if ((u32)temp_v0 < 0xF) {
        temp_s1 = 3;
        goto stub;
    }
    temp_v0 = temp_a2 & 0xFFFF;
    temp_s1 &= 0xFF;
    if ((u32)temp_v0 < 0x15) {
        temp_s1 = 4;
        goto stub;
    }
    goto merge;
stub:
    temp_s1 &= 0xFF;
merge:
    temp_a0 = (s32)D_800171E8;
    func_8002B570__func_80027244(temp_a0, temp_s1);
    temp_s0 = (s32)&var_sp;
    temp_s0 += temp_s1;
    temp_a0 = *(u8 *)temp_s0;
    func_8002B5F0(temp_a0);
    temp_v0 = *(u8 *)temp_s0;
    temp_v0 <<= 2;
    temp_a0 = *(s32 *)((s32)D_80127368 + temp_v0);
    temp_a1 = (struct Packed5 *)*(s32 *)((s32)D_80129868 + temp_v0);
    func_8001AABC(temp_a0, temp_a1, 0);
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8002736C);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_800275A8);


void func_80027BC0() {
    void func_8001DBA4();
    extern u16 D_80056534__func_80027BC0 __asm__("D_80056534");
    extern M2C_UNK D_8012A0E0;
    extern M2C_UNK D_8012A0F4;
    extern M2C_UNK D_8012A0F5;
    extern M2C_UNK D_8012A0F6;
    extern s32 D_8012A344;
    extern u16 D_8012A360;
    extern s32 D_8012A368;
    extern u16 D_8012A384;
    extern s32 D_8012A5A8;
    extern u16 D_8012A5C4;
    extern s32 D_8012C8AC;
    extern u8 D_8012C8C0;
    extern u8 D_8012C8C1;
    extern u8 D_8012C8C2;
    extern s32 D_8012C8D0;
    extern s32 D_8012C8F4;
    extern M2C_UNK D_8012C908;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 var_s0;
    s16 var_s0_2;
    s32 temp_v1;
    s32 temp_v1_2;

    var_s0 = 0;
    do {
        D_8012A360 -= 0x80;
        D_8012A5C4 -= 0x80;
        D_8012A384 -= 0x80;
        func_8001DBA4(1);
        temp_v0 = var_s0 + 1;
        var_s0 = temp_v0;
    } while (temp_v0 < 0x20);
    func_8001DBA4(1);
    D_8012A344 |= 0x80000000;
    D_8012A5A8 |= 0x80000000;
    D_8012A368 |= 0x80000000;
    var_s0_2 = 0;
    do {
        M2C_FIELD(&D_8012C908, u8 *, 0) = (u8) (M2C_FIELD(&D_8012C908, u8 *, 0) - 2);
        M2C_FIELD(&D_8012C908, u8 *, 1) = (u8) (M2C_FIELD(&D_8012C908, u8 *, 1) - 2);
        M2C_FIELD(&D_8012C908, u8 *, 2) = (u8) (M2C_FIELD(&D_8012C908, u8 *, 2) - 2);
        D_8012C8C0 -= 2;
        D_8012C8C1 -= 2;
        D_8012C8C2 -= 2;
        temp_v1 = (D_80056534__func_80027BC0 + 0x11E) * 0x24;
        *(u8 *)(((s8 *)&D_8012A0F4) + temp_v1) = *(u8 *)(((s8 *)&D_8012A0F4) + temp_v1) - 2;
        *(u8 *)(((s8 *)&D_8012A0F5) + temp_v1) = *(u8 *)(((s8 *)&D_8012A0F5) + temp_v1) - 2;
        *(u8 *)(((s8 *)&D_8012A0F6) + temp_v1) = *(u8 *)(((s8 *)&D_8012A0F6) + temp_v1) - 2;
        func_8001DBA4(1);
        temp_v0_2 = var_s0_2 + 1;
        var_s0_2 = temp_v0_2;
    } while (temp_v0_2 < 0x40);
    func_8001DBA4(1);
    D_8012C8D0 |= 0x80000000;
    D_8012C8F4 |= 0x80000000;
    D_8012C8AC |= 0x80000000;
    temp_v1_2 = (D_80056534__func_80027BC0 + 0x11E) * 0x24;
    *(s32 *)(((s8 *)&D_8012A0E0) + temp_v1_2) = *(s32 *)(((s8 *)&D_8012A0E0) + temp_v1_2) | 0x80000000;
}

void func_80027E60(u16 arg0, u8 arg1) {
    void *memcpy();
    extern s16 D_80016D76[];
    void func_8001E20C();
    register s32 temp_v0 __asm__("$2");
    s32 temp_a0;
    register s32 temp_a1 __asm__("$5");
    s32 temp_i;
    s32 temp_idx;
    register s32 temp_v1 __asm__("$3");

    __asm__ volatile("" ::: "memory");
    temp_v0 = arg0 * 22;
    temp_i = arg1 & 0xFF;
    temp_v1 = (s32)D_80016D76;
    temp_idx = temp_i * 2;
    __asm__ volatile("addu %0,%1,%2" : "=r"(temp_a0) : "r"(temp_v0), "r"(temp_v1));
    __asm__ volatile("addu %0,%1,%2" : "=r"(temp_a0) : "r"(temp_idx), "r"(temp_a0));
    __asm__ volatile("addiu %0,%1,10" : "=r"(temp_v1) : "r"(temp_v1));
    __asm__ volatile("addu %0,%1,%2" : "=r"(temp_v0) : "r"(temp_v0), "r"(temp_v1));
    __asm__ volatile("addu %0,%1,%2" : "=r"(temp_a1) : "r"(temp_idx), "r"(temp_v0));
    func_8001E20C(*(s16 *)temp_a0, *(s16 *)temp_a1, 0);
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80027EC4);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80028030);


void func_8002830C() {
    s32 CdReadSync(); /* extern */
    M2C_UNK func_8001ACE4(); /* extern */
    void func_8001DBA4();
    void func_80027244();
    M2C_UNK func_8002736C(); /* extern */
    M2C_UNK func_800275A8(); /* extern */
    M2C_UNK func_80028030(); /* extern */
    extern u16 D_80056534__func_8002830C __asm__("D_80056534");
    extern M2C_UNK D_8014C2B0;
    func_80027244(D_80056534__func_8002830C);
    func_8002736C(D_80056534__func_8002830C);
    do {
        func_8001DBA4(1);
    } while (CdReadSync(1, 0) > 0);
    func_8001ACE4(&D_8014C2B0, 0x280, 0x100, 0, 0xF6);
    func_800275A8(D_80056534__func_8002830C);
    func_80028030();
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80028394);


void func_800286EC() {
    void func_8001EA80();
    M2C_UNK func_8001F0B8(); /* extern */
    M2C_UNK func_8001F878(); /* extern */
    M2C_UNK func_80028394(); /* extern */
    extern s8 D_800552CA;
    extern u16 D_8005650C;
    D_800552CA = 6;
    if (D_8005650C == 2) {
        func_8001F0B8(1);
        func_8001EA80(0x77, 2, 8);
        func_8001EA80(0x79, 3, 8);
        func_8001EA80(0x7C, 4, 8);
    }
    func_8001F878(1);
    func_80028394();
    D_800552CA = 0;
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8002876C);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80028BC4);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80028F0C);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80029478);


void func_80029730() {
    void func_8001EA80();
    M2C_UNK func_8001F0B8(); /* extern */
    M2C_UNK func_80029478(); /* extern */
    extern s8 D_800552CA;
    extern u16 D_8005650C;
    func_8001F0B8(1);
    D_800552CA = 7;
    if (D_8005650C == 2) {
        func_8001EA80(0x412, 2, 8);
    }
    func_80029478();
    D_800552CA = 0;
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_80029784);


void func_80029978() {
    void func_800193D8__func_80029978(M2C_UNK *) __asm__("func_800193D8");
    void func_8001B074();
    void func_8001B738__func_80029978() __asm__("func_8001B738");
    void func_8001DBA4(s32 arg0);
    M2C_UNK func_80029784(M2C_UNK *, M2C_UNK);          /* extern */
    extern M2C_UNK D_8004C278;
    extern M2C_UNK D_8004C28C;
    extern M2C_UNK D_8004C2A0;
    extern M2C_UNK D_8004C2B4;
    extern M2C_UNK D_8004C2C8;
    extern M2C_UNK D_8004C2DC;
    extern M2C_UNK D_8004C2F0;
    extern void * D_80056514;
    extern M2C_UNK D_8012A0E0;
    extern s16 D_8012C64C;
    extern s16 D_8012C64E;
    extern s16 D_8012C650;
    extern s16 D_8012C652;
    extern s8 D_8012C656;
    extern s8 D_8012C657;
    extern s16 D_8012C660;
    extern s16 D_8012C662;
    extern u16 D_8012C664;
    extern s32 D_8012C668;
    extern s16 D_8012C694;
    extern s16 D_8012C696;
    extern s16 D_8012C698;
    extern s16 D_8012C69A;
    extern u8 D_8012C69E;
    extern s8 D_8012C69F;
    extern s16 D_8012C6B8;
    extern s16 D_8012C6BA;
    extern s16 D_8012C6BC;
    extern s16 D_8012C6BE;
    extern u8 D_8012C6C2;
    extern s8 D_8012C6C3;
    extern s16 D_8012C6DC;
    extern s16 D_8012C6DE;
    extern s16 D_8012C6E0;
    extern s16 D_8012C6E2;
    extern u8 D_8012C6E6;
    extern s8 D_8012C6E7;
    extern s16 D_8012C700;
    extern s16 D_8012C702;
    extern s16 D_8012C704;
    extern s16 D_8012C706;
    extern u8 D_8012C70A;
    extern s8 D_8012C70B;
    extern s16 D_8012C714;
    extern s16 D_8012C718;
    extern s16 D_8012C71A;
    extern s16 D_8012C724;
    extern s16 D_8012C726;
    extern s16 D_8012C728;
    extern s16 D_8012C72A;
    extern s8 D_8012C72E;
    extern s8 D_8012C72F;
    extern s16 D_8012C738;
    extern s16 D_8012C73C;
    extern s16 D_8012C73E;
    extern s16 D_8012C748;
    extern s16 D_8012C74A;
    extern s16 D_8012C74C;
    extern s16 D_8012C74E;
    extern s8 D_8012C752;
    extern s8 D_8012C753;
    extern s16 D_8012C75C;
    extern s16 D_8012C760;
    extern s16 D_8012C762;
    extern s16 D_8012C76C;
    extern s16 D_8012C76E;
    extern s16 D_8012C770;
    extern s16 D_8012C772;
    extern u8 D_8012C776;
    extern s8 D_8012C777;
    extern M2C_UNK D_8014C15C;
    extern M2C_UNK D_8014C1A0;
    extern M2C_UNK D_8014C228;
    s16 temp_v0;
    s16 var_s0;

    func_8001B074(&D_8012A0E0, &D_8014C1A0, 0x10A);
    D_8012C64C = 0xA0;
    D_8012C64E = 0x78;
    D_8012C650 = 0xB8;
    D_8012C652 = 0xD0;
    D_8012C656 = 0;
    D_8012C657 = 0;
    D_8012C660 = 0x5C;
    D_8012C662 = 0x68;
    D_8012C664 = 0;
    D_8012C668 = 0xB4000;
    var_s0 = 0;
    do {
        D_8012C664 += 0x80;
        func_8001DBA4(1);
        temp_v0 = var_s0 + 1;
        var_s0 = temp_v0;
    } while (temp_v0 < 0x30);
    func_8001DBA4(0xF);
    func_800193D8__func_80029978(&D_8004C278);
    func_80029784(&D_8004C278, 0);
    func_8001B074(&D_8012A0E0, &D_8014C15C, 0x10C);
    D_8012C694 = 0x102;
    D_8012C696 = 0x20;
    D_8012C698 = 0x20;
    D_8012C69A = 0x10;
    D_8012C69E = 0xE0;
    D_8012C69F = M2C_FIELD(D_80056514, u16 *, 4) * 0x10;
    func_8001B738__func_80029978(0);
    func_8001DBA4(0xF);
    func_800193D8__func_80029978(&D_8004C28C);
    func_80029784(&D_8004C28C, 0);
    func_8001B074(&D_8012A0E0, &D_8014C15C, 0x10D);
    D_8012C6B8 = 0x102;
    D_8012C6BA = 0x34;
    D_8012C6BC = 0x20;
    D_8012C6BE = 0x10;
    D_8012C6C2 = 0xC0;
    D_8012C6C3 = M2C_FIELD(D_80056514, u16 *, 6) * 0x10;
    func_8001B738__func_80029978(0);
    func_8001DBA4(0xF);
    func_800193D8__func_80029978(&D_8004C2A0);
    func_80029784(&D_8004C2A0, 0);
    func_8001B074(&D_8012A0E0, &D_8014C228, 0x10E);
    D_8012C6DC = 0xEA;
    D_8012C6DE = 0x48;
    D_8012C6E0 = 0x38;
    D_8012C6E2 = 0x10;
    D_8012C6E6 = 0xA0;
    temp_v0 = M2C_FIELD(D_80056514, u16 *, 8) * 0x10 + 0xA0;
    D_8012C6E7 = temp_v0;
    func_8001B738__func_80029978(0);
    func_8001DBA4(0xF);
    func_800193D8__func_80029978(&D_8004C2B4);
    func_80029784(&D_8004C2B4, 0);
    func_8001B074(&D_8012A0E0, &D_8014C228, 0x10F);
    D_8012C700 = 0x122;
    D_8012C702 = 0x5B;
    D_8012C704 = 0x50;
    D_8012C706 = 0x18;
    D_8012C70A = 0xA0;
    D_8012C70B = M2C_FIELD(D_80056514, u16 *, 0xA) * 0x18;
    D_8012C714 = 0x50;
    D_8012C718 = 0xC00;
    D_8012C71A = 0xC00;
    func_8001B738__func_80029978(0);
    func_8001DBA4(0xF);
    func_800193D8__func_80029978(&D_8004C2C8);
    func_80029784(&D_8004C2C8, 0);
    func_8001B074(&D_8012A0E0, &D_8014C15C, 0x110);
    D_8012C724 = 0x122;
    D_8012C726 = 0x6F;
    D_8012C728 = 0x30;
    D_8012C72A = 0x18;
    D_8012C72E = M2C_FIELD(D_80056514, u16 *, 0xC) * 0x60;
    D_8012C72F = 0x60;
    D_8012C738 = 0x30;
    D_8012C73C = 0xC00;
    D_8012C73E = 0xC00;
    func_8001B738__func_80029978(0);
    func_8001DBA4(0xF);
    func_800193D8__func_80029978(&D_8004C2DC);
    func_80029784(&D_8004C2DC, 0);
    func_8001B074(&D_8012A0E0, &D_8014C228, 0x111);
    D_8012C748 = 0x122;
    D_8012C74A = 0x84;
    D_8012C74C = 0x50;
    D_8012C74E = 0x14;
    D_8012C752 = ((M2C_FIELD(D_80056514, u16 *, 0xE) / 12) & 0xFFFF) * 0x50;
    D_8012C753 = ((M2C_FIELD(D_80056514, u16 *, 0xE) % 12) & 0xFFFF) * 0x14;
    D_8012C75C = 0x50;
    D_8012C760 = 0xE00;
    D_8012C762 = 0xE00;
    func_8001B738__func_80029978(0, D_80056514);
    func_8001DBA4(0xF);
    func_800193D8__func_80029978(&D_8004C2F0);
    func_80029784(&D_8004C2F0, 0);
    func_8001B074(&D_8012A0E0, &D_8014C228, 0x112);
    D_8012C76C = 0xCA;
    D_8012C76E = 0x98;
    D_8012C770 = 0x58;
    D_8012C772 = 0x10;
    D_8012C776 = 0xA0;
    D_8012C777 = (M2C_FIELD(D_80056514, u16 *, 0x10) * 0x10) + 0x60;
    func_8001B738__func_80029978(0);
    func_8001DBA4(0xF);
}


void func_80029F80() {
    void func_8001DBA4();
    extern s32 D_8012C648;
    extern u16 D_8012C664;
    extern s32 D_8012C690;
    extern u16 D_8012C696;
    extern s16 D_8012C6AA;
    extern u16 D_8012C6AE;
    extern s32 D_8012C6B4;
    extern u16 D_8012C6BA;
    extern s16 D_8012C6CE;
    extern M2C_UNK D_8012C6D0;
    extern s32 D_8012C6D8;
    extern u16 D_8012C6DE;
    extern s16 D_8012C6F2;
    extern M2C_UNK D_8012C6F4;
    extern s32 D_8012C6FC;
    extern s16 D_8012C702;
    extern s16 D_8012C716;
    extern u16 D_8012C71A;
    extern s32 D_8012C720;
    extern s16 D_8012C726;
    extern s16 D_8012C73A;
    extern u16 D_8012C73E;
    extern s32 D_8012C744;
    extern s16 D_8012C74A;
    extern s16 D_8012C75E;
    extern u16 D_8012C762;
    extern s32 D_8012C768;
    extern u16 D_8012C76E;
    extern s16 D_8012C782;
    extern u16 D_8012C786;
    extern s32 D_8012C78C;
    extern u16 D_8012C792;
    extern s16 D_8012C7A6;
    extern u16 D_8012C7AA;
    extern s32 D_8012C7B0;
    extern u16 D_8012C7B6;
    extern s16 D_8012C7CA;
    extern u16 D_8012C7CE;
    extern s32 D_8012C7D4;
    extern u16 D_8012C7DA;
    extern s16 D_8012C7EE;
    extern u16 D_8012C7F2;
    extern s32 D_8012C7F8;
    extern u16 D_8012C7FE;
    extern s16 D_8012C812;
    extern u16 D_8012C816;
    extern s32 D_8012C81C;
    extern u16 D_8012C822;
    extern s16 D_8012C836;
    extern u16 D_8012C83A;
    extern s32 D_8012C840;
    extern u16 D_8012C846;
    extern s16 D_8012C85A;
    extern u16 D_8012C85E;
    extern s32 D_8012C864;
    extern u16 D_8012C86A;
    extern s16 D_8012C87E;
    extern u16 D_8012C882;
    extern s32 D_8012C888;
    extern u16 D_8012C88E;
    extern s16 D_8012C8A2;
    extern u16 D_8012C8A6;
    extern s32 D_8012C8AC;
    extern u16 D_8012C8B2;
    extern s16 D_8012C8C6;
    extern u16 D_8012C8CA;
    extern s32 D_8012C8D0;
    extern u16 D_8012C8D6;
    extern s16 D_8012C8EA;
    extern u16 D_8012C8EE;
    extern s32 D_8012C8F4;
    extern u16 D_8012C8FA;
    extern s16 D_8012C90E;
    extern u16 D_8012C912;
    extern s32 D_8012C918;
    extern M2C_UNK D_8012C91C;
    extern s16 D_8012C932;
    extern u16 D_8012C936;
    extern s32 D_8012C93C;
    extern u16 D_8012C942;
    extern s16 D_8012C956;
    extern u16 D_8012C95A;
    extern s32 D_8012C960;
    extern u16 D_8012C966;
    extern s16 D_8012C97A;
    extern u16 D_8012C97E;
    extern s32 D_8012C984;
    extern u16 D_8012C98A;
    extern s16 D_8012C99E;
    extern u16 D_8012C9A2;
    extern s32 D_8012C9A8;
    extern u16 D_8012C9AE;
    extern s16 D_8012C9C2;
    extern u16 D_8012C9C6;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s16 temp_v0_6;
    s16 temp_v0_7;
    s16 temp_v0_8;
    s16 temp_v0_9;
    s16 var_s0;
    s16 var_s0_2;
    s16 var_s0_3;
    s16 var_s0_4;
    s16 var_s0_5;
    s16 var_s0_6;
    s16 var_s0_7;
    s16 var_s0_8;
    s16 var_s0_9;

    D_8012C696 += 8;
    D_8012C6AA = 8;
    D_8012C792 += 8;
    D_8012C7A6 = 8;
    D_8012C7B6 += 8;
    D_8012C7CA = 8;
    var_s0 = 0;
    do {
        D_8012C6AE -= 0x100;
        D_8012C7AA -= 0x100;
        D_8012C7CE -= 0x100;
        func_8001DBA4(1);
        temp_v0 = var_s0 + 1;
        var_s0 = temp_v0;
    } while (temp_v0 < 0x10);
    D_8012C690 |= 0x80000000;
    D_8012C78C |= 0x80000000;
    D_8012C7B0 |= 0x80000000;
    D_8012C6BA += 8;
    D_8012C6CE = 8;
    D_8012C7DA += 8;
    D_8012C7EE = 8;
    D_8012C7FE += 8;
    D_8012C812 = 8;
    var_s0_2 = 0;
    do {
        M2C_FIELD(&D_8012C6D0, u16 *, 2) = (u16) (M2C_FIELD(&D_8012C6D0, u16 *, 2) - 0x100);
        D_8012C7F2 -= 0x100;
        D_8012C816 -= 0x100;
        func_8001DBA4(1);
        temp_v0_2 = var_s0_2 + 1;
        var_s0_2 = temp_v0_2;
    } while (temp_v0_2 < 0x10);
    D_8012C6B4 |= 0x80000000;
    D_8012C7D4 |= 0x80000000;
    D_8012C7F8 |= 0x80000000;
    D_8012C6DE += 0x10;
    D_8012C6F2 = 0x10;
    D_8012C822 += 8;
    D_8012C836 = 8;
    D_8012C846 += 8;
    D_8012C85A = 8;
    var_s0_3 = 0;
    do {
        M2C_FIELD(&D_8012C6F4, u16 *, 2) = (u16) (M2C_FIELD(&D_8012C6F4, u16 *, 2) - 0x100);
        D_8012C83A -= 0x100;
        D_8012C85E -= 0x100;
        func_8001DBA4(1);
        temp_v0_3 = var_s0_3 + 1;
        var_s0_3 = temp_v0_3;
    } while (temp_v0_3 < 0x10);
    D_8012C6D8 |= 0x80000000;
    D_8012C81C |= 0x80000000;
    D_8012C840 |= 0x80000000;
    D_8012C702 = 0x67;
    D_8012C716 = 0xC;
    D_8012C86A += 8;
    D_8012C87E = 8;
    D_8012C88E += 8;
    D_8012C8A2 = 8;
    var_s0_4 = 0;
    do {
        D_8012C71A -= 0x100;
        D_8012C882 -= 0x100;
        D_8012C8A6 -= 0x100;
        func_8001DBA4(1);
        temp_v0_4 = var_s0_4 + 1;
        var_s0_4 = temp_v0_4;
    } while (temp_v0_4 < 0x10);
    D_8012C6FC |= 0x80000000;
    D_8012C864 |= 0x80000000;
    D_8012C888 |= 0x80000000;
    D_8012C726 = 0x7B;
    D_8012C73A = 0xC;
    D_8012C8B2 += 8;
    D_8012C8C6 = 8;
    D_8012C8D6 += 8;
    D_8012C8EA = 8;
    var_s0_5 = 0;
    do {
        D_8012C73E -= 0x100;
        D_8012C8CA -= 0x100;
        D_8012C8EE -= 0x100;
        func_8001DBA4(1);
        temp_v0_5 = var_s0_5 + 1;
        var_s0_5 = temp_v0_5;
    } while (temp_v0_5 < 0x10);
    D_8012C720 |= 0x80000000;
    D_8012C8AC |= 0x80000000;
    D_8012C8D0 |= 0x80000000;
    D_8012C74A = 0x8E;
    D_8012C75E = 0xA;
    D_8012C8FA += 8;
    D_8012C90E = 8;
    M2C_FIELD(&D_8012C91C, u16 *, 2) = (u16) (M2C_FIELD(&D_8012C91C, u16 *, 2) + 8);
    D_8012C932 = 8;
    var_s0_6 = 0;
    do {
        D_8012C762 -= 0x100;
        D_8012C912 -= 0x100;
        D_8012C936 -= 0x100;
        func_8001DBA4(1);
        temp_v0_6 = var_s0_6 + 1;
        var_s0_6 = temp_v0_6;
    } while (temp_v0_6 < 0x10);
    D_8012C744 |= 0x80000000;
    D_8012C8F4 |= 0x80000000;
    D_8012C918 |= 0x80000000;
    D_8012C76E += 8;
    D_8012C782 = 8;
    D_8012C942 += 8;
    D_8012C956 = 8;
    D_8012C966 += 8;
    D_8012C97A = 8;
    var_s0_7 = 0;
    do {
        D_8012C786 -= 0x100;
        D_8012C95A -= 0x100;
        D_8012C97E -= 0x100;
        func_8001DBA4(1);
        temp_v0_7 = var_s0_7 + 1;
        var_s0_7 = temp_v0_7;
    } while (temp_v0_7 < 0x10);
    D_8012C768 |= 0x80000000;
    D_8012C93C |= 0x80000000;
    D_8012C960 |= 0x80000000;
    D_8012C98A += 8;
    D_8012C99E = 8;
    D_8012C9AE += 8;
    D_8012C9C2 = 8;
    var_s0_8 = 0;
    do {
        D_8012C9A2 -= 0x100;
        D_8012C9C6 -= 0x100;
        func_8001DBA4(1);
        temp_v0_8 = var_s0_8 + 1;
        var_s0_8 = temp_v0_8;
    } while (temp_v0_8 < 0x10);
    D_8012C984 |= 0x80000000;
    D_8012C9A8 |= 0x80000000;
    var_s0_9 = 0;
    do {
        D_8012C664 -= 0x80;
        func_8001DBA4(1);
        temp_v0_9 = var_s0_9 + 1;
        var_s0_9 = temp_v0_9;
    } while (temp_v0_9 < 0x30);
    D_8012C648 |= 0x80000000;
    func_8001DBA4(2);
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8002A87C);


void func_8002A9E8() {
    extern s32 D_8012CC0C;
    extern s32 D_8012CC30;
    D_8012CC0C |= 0x80000000;
    D_8012CC30 |= 0x80000000;
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8002AA20);


s32 func_8002ABA8() {
    void func_800193D8();
    void func_8001B738();
    void func_8001DBA4();
    M2C_UNK func_8001FF1C(); /* extern */
    void func_800207B4();
    M2C_UNK func_80029784(); /* extern */
    void func_80029F80();
    extern M2C_UNK D_8004C264;
    extern s8 D_800552CD;
    extern s8 D_800552CE;
    extern s32 D_80056504;
    extern u16 D_80056518;
    extern u16 D_80056528;
    extern u16 D_80056534__func_8002ABA8 __asm__("D_80056534");
    D_80056528 = 7;
    D_80056534__func_8002ABA8 = 0;
    D_80056518 = 0;
    D_800552CE = 0;
    D_800552CD = 0;
    func_800193D8(&D_8004C264);
    func_80029784(&D_8004C264, 0);
loop_1:
    func_8001DBA4(1);
    func_8001FF1C(8);
    if (D_80056504 & 0x40) {
        func_8001B738(7);
        func_800207B4();
        func_80029F80();
        return D_80056534__func_8002ABA8 + 1;
    }
    if (D_80056504 & 0x10) {
        func_8001B738(5);
        func_800207B4();
        return 0;
    }
    if (D_80056518 == 0) {
        if ((D_80056504 & 0x4000) && ((s32) D_80056534__func_8002ABA8 < (D_80056528 - 1))) {
            D_80056534__func_8002ABA8 += 1;
            D_80056518 = 4;
            func_8001B738(2);
        }
        if ((D_80056504 & 0x1000) && (D_80056534__func_8002ABA8 != 0)) {
            D_80056534__func_8002ABA8 -= 1;
            func_8001B738(2);
        }
    } else {
        D_80056518 -= 1;
    }
    goto loop_1;
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8002AD74);


void func_8002AE74() {
    void func_8001EA80();
    M2C_UNK func_8001F0B8(); /* extern */
    M2C_UNK func_8002AD74(); /* extern */
    extern s8 D_800552CA;
    func_8001F0B8(1);
    D_800552CA = 8;
    func_8001EA80(0x427, 2, 8);
    func_8002AD74();
    D_800552CA = 0;
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8002AEB8);

void func_8002B1F0() {
    void *memcpy();
}

void func_8002B1F8() {

}

void func_8002B200() {

}


void func_8002B208() {
    void func_8002B4F8();
    func_8002B4F8();
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8002B228);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_800172BC);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_800172C8);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_800172E0);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8002B300);

void func_8002B45C(s32 arg0, s32 arg1, s32 arg2) {
    void *memcpy();
    s32 VSync();
    void ClearImage(void *, s32, s32, s32);
    void SetDispMask(s32);
    s16 temp_sp[4];
    register s32 var_s0 __asm__("$16");
    register s32 var_s1 __asm__("$17");
    register s32 var_s2 __asm__("$18");

    var_s0 = arg0;
    var_s1 = arg1;
    var_s2 = arg2;
    VSync(0);
    temp_sp[0] = 0;
    temp_sp[1] = 0;
    temp_sp[2] = 0x200;
    temp_sp[3] = 0x1E0;
    ClearImage(temp_sp, var_s0 & 0xFF, var_s1 & 0xFF, var_s2 & 0xFF);
    SetDispMask(1);
    var_s0 = 0;
    do {
        VSync(0);
        var_s0 += 1;
    } while (var_s0 < 0x1E);
}

void func_8002B4F0() {

}


void func_8002B4F8() {
    extern s8 D_80056498;
    s32 var_v0;
    s8 *var_v1;

    var_v1 = &D_80056498;
    var_v0 = 2;
    do {
        *var_v1 = 0;
        var_v0 -= 1;
        var_v1 += 1;
    } while (var_v0 != -1);
}

void func_8002B520() {

}



void func_8002B528(s32 arg0, s32 arg1) {
    extern s8 D_800172BC;
    s32 sprintf(); /* extern */
    s8 buf[0x18];
    sprintf(buf, &D_800172BC, arg0, arg1);
}

void func_8002B558() {

}

void func_8002B560() {

}

void func_8002B568() {

}

void func_8002B570(s32 arg0, ...) {
}

void func_8002B588() {
    void *memcpy();
}


void func_8002B590(s32 arg0) {
    void func_8002B570();
    extern M2C_UNK D_800172C8;
    u32 temp_a0;

    temp_a0 = arg0 & 0xFFFF;
    func_8002B570(&D_800172C8, (temp_a0 >> 7) & 3, (temp_a0 >> 5) & 3, (temp_a0 << 6) & 0x7C0, ((temp_a0 * 0x10) & 0x100) + ((temp_a0 >> 2) & 0x200));
}

void func_8002B5E8() {
    void *memcpy();
}


void func_8002B5F0(s32 arg0) {
    void func_8002B570();
    extern M2C_UNK D_8001696C;
    extern M2C_UNK D_800172E0;
    extern M2C_UNK D_80127368;
    extern M2C_UNK D_80129868;
    s32 temp_v1;

    temp_v1 = arg0 * 4;
    func_8002B570(&D_800172E0, arg0, *(s32 *)(((s8 *)&D_8001696C) + temp_v1), *(s32 *)(((s8 *)&D_80129868) + temp_v1), *(s32 *)(((s8 *)&D_80127368) + temp_v1));
}


void func_8002B64C() {
    void func_8002B1F0();
    func_8002B1F0();
}

void func_8002B66C() {

}

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_80017378);

INCLUDE_RODATA("asm/us/slus/nonmatchings/game", D_800173D8);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8002B674);

s32 func_8002BCC0(u8 *arg0) {
    void *memcpy();
    s32 func_8002B674(s32);
    register s32 var_s0 __asm__("$16");
    register s32 temp_v0 __asm__("$2");
    register s32 var_v1 __asm__("$3");

    var_v1 = arg0[0] << 8;
    temp_v0 = arg0[1] | var_v1;
    var_v1 = temp_v0;
    temp_v0 = ((u32)(temp_v0 + 0x7EC0) & 0xFFFFU) < 0x37FU;
    if (temp_v0 == 0) {
        return 0;
    }
    temp_v0 = func_8002B674(var_v1 & 0xFFFF);
    __asm__ volatile("sll %0,%1,1" : "=r"(var_v1) : "r"(temp_v0));
    __asm__ volatile("addu %0,%1,%2" : "=r"(var_v1) : "r"(var_v1), "r"(temp_v0));
    __asm__ volatile("sll %0,%0,2" : "=r"(var_v1) : "r"(var_v1));
    __asm__ volatile("subu %0,%1,%2" : "=r"(var_v1) : "r"(var_v1), "r"(temp_v0));
    __asm__ volatile("sll %0,%0,1" : "=r"(var_v1) : "r"(var_v1));
    return var_s0 + var_v1;
}

s32 func_8002BD38(u8 arg0) {
    void *memcpy();
    extern u8 * D_80055288;
    register u8 *var_v1 __asm__("$3");
    register s32 var_a2 __asm__("$6");
    register s32 var_a3 __asm__("$7");
    register s32 var_a1 __asm__("$5");
    s32 var_v0;

    var_a2 = 0;
    var_a3 = -1;
    var_a1 = 1;
    var_v1 = D_80055288;
    do {
        var_v0 = *var_v1;
        if (var_v0 == arg0) {
            var_a3 = var_a2;
            var_a1 = 0;
        }
        if (var_v0 == 0) {
            var_a1 = 0;
            var_a3 = -1;
        }
        var_v1 += 1;
        var_a2 += 1;
    } while (var_a1 != 0);
    return var_a3;
}

void *func_8002BD88(s32 arg0) {
    s32 func_8002BD38();
    extern M2C_UNK D_8004C5E8;
    s32 base = (s32)&D_8004C5E8;
    s32 idx = func_8002BD38(arg0 & 0xFF);
    void *res;
    if (idx >= 0) {
        res = (void *)((idx * 0xB) + base);
    } else {
        res = NULL;
    }
    return res;
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8002BDDC);

void func_8002BED4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *memcpy();
    extern void *func_8002BD88();
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register u8 *temp_a3 __asm__("$7");
    register s32 temp_t0 __asm__("$8");
    register s32 temp_t1 __asm__("$9");
    register s32 temp_t2 __asm__("$10");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_s1 = arg1;
    temp_s2 = arg2;
    temp_s0 = arg3;
    temp_a0 = *arg0;
    temp_a3 = func_8002BD88(temp_a0);
    temp_a2 = 0;
    if (temp_a3 != 0) {
        temp_a1 = temp_s1;
        temp_v0 = temp_s0 & 0xFF;
        temp_t2 = temp_v0 << 4;
        do {
            temp_a0 = 7;
            temp_v0 = temp_s2 + temp_a2;
            temp_t0 = temp_v0 + 1;
            temp_v0 = temp_t0 & 0xFF;
            temp_t1 = temp_v0 << 4;
            do {
                temp_v0 = *temp_a3;
                temp_v0 = (temp_v0 >> temp_a0) & 1;
                temp_v1 = temp_s0;
                if (temp_v0 != 0) {
                    temp_v1 = temp_t0;
                }
                temp_a0 -= 1;
                temp_v0 = *temp_a3;
                temp_v0 = (temp_v0 >> temp_a0) & 1;
                temp_v1 &= 0xFF;
                if (temp_v0 != 0) {
                    temp_v1 |= temp_t1;
                } else {
                    temp_v1 |= temp_t2;
                }
                if ((temp_v1 & 0xFF) != 0) {
                    *(u8 *)temp_a1 = temp_v1;
                }
                temp_a0 -= 1;
                temp_a1 += 1;
            } while (temp_a0 >= 0);
            temp_a2 += 1;
            temp_a3 += 1;
        } while (temp_a2 < 0xB);
    } else {
filloop:
        temp_a1 = temp_s1;
        do {
            *(u8 *)temp_a1 = temp_s0;
            temp_a2 += 1;
            temp_a1 += 1;
        } while (temp_a2 < 0x100);
    }
}

void func_8002BFD4(u8 *arg0, u8 *arg1, u8 arg2, u8 arg3) {
    void *memcpy();
    void *func_8002BD88();
    u8 *var_s2;
    u8 var_s1;
    u8 var_s0;
    u8 *temp_t0;
    u8 *var_a1;
    register s32 var_a2 __asm__("$6");
    s32 var_a0;
    register u8 *temp_a3 __asm__("$7");
    u8 temp_v1;

    var_s2 = arg1;
    var_s1 = arg2;
    var_s0 = arg3;
    temp_t0 = func_8002BD88(*arg0);
    var_a2 = 0;
    if (temp_t0 != 0) {
        var_a1 = var_s2;
        do {
            var_a0 = 7;
            do {
                temp_a3 = var_a1;
                var_a1 += 1;
                temp_v1 = ((*temp_t0 >> var_a0) & 1) ? var_s1 : var_s0;
                *temp_a3 = temp_v1;
            } while ((var_a0 -= 1) >= 0);
            temp_t0 += 1;
            var_a2 += 1;
        } while (var_a2 < 0xF);
    } else {
        var_a1 = var_s2;
        do {
            *var_a1 = var_s0;
            var_a2 += 1;
            var_a1 += 1;
        } while (var_a2 < 0x100);
    }
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8002C08C);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8002C14C);

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8002C23C);

void func_8002C32C(void *arg0, void *arg1, u8 *arg2, s32 arg3, s32 arg4) {
    void *memcpy();
    s32 func_8002D94C(u8 *, void *, u8 *, s32);         /* extern */
    s32 var_a3;
    s32 var_v0;
    u8 *var_a2;
    u8 *var_s0;

    var_a2 = arg2;
    var_a3 = arg3;
    var_s0 = M2C_FIELD(arg1, u8 **, 0x10);
    M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg1, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 4);
    M2C_FIELD(arg1, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 5);
    M2C_FIELD(arg1, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 6);
    M2C_FIELD(arg1, u16 *, 8) = (u16) M2C_FIELD(arg0, u16 *, 8);
    M2C_FIELD(arg1, u16 *, 0xA) = (u16) M2C_FIELD(arg0, u16 *, 0xA);
    M2C_FIELD(arg1, u8 *, 0xC) = (u8) M2C_FIELD(arg0, u8 *, 0xC);
    while (*var_a2 != 0) {
        if (var_a3 <= 0) break;
        {
            if (*var_a2 == 0xD) {
                *var_s0 = 0;
                var_a3 = 0;
            } else {
                *var_s0 = *var_a2;
                var_a2 += 1;
                var_s0 += 1;
            }
            var_a3 -= 1;
        }
    }
    *var_s0 = 0;
    if (arg4 != 0) {
        var_v0 = arg4 - func_8002D94C(M2C_FIELD(arg1, u8 **, 0x10), arg1, var_a2, var_a3);
        if (var_v0 > 0) {
            do {
                *var_s0 = 0x20;
                var_v0 -= 1;
                var_s0 += 1;
            } while (var_v0 > 0);
        }
        *var_s0 = 0;
    }
}

INCLUDE_ASM("asm/us/slus/nonmatchings/game", func_8002C444);
