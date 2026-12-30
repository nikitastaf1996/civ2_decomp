#include "common.h"
#include "m2c_macros.h"
void *memcpy();
register u32 var_s6 __asm__("$22");
register s32 var_s7 __asm__("$23");
register u32 *var_a0 __asm__("$4");
register u32 *var_a1 __asm__("$5");
register s32 var_zero __asm__("$0");


void func_80013F38() {
    void *memcpy();
}

void func_80013F40() {

}

void func_80013F48() {

}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80013F50);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80010000);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80010034);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80010068);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_8001007C);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80010088);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80014014);

/* @O2 */
void func_8001416C(s32 arg0, s32 arg1, s32 arg2) {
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
    __asm__ volatile("");
    VSync(0);
    temp_sp[0] = 0;
    temp_sp[1] = 0;
    temp_sp[2] = 0x140;
    temp_sp[3] = 0x1E0;
    ClearImage(temp_sp, var_s0 & 0xFF, var_s1 & 0xFF, var_s2 & 0xFF);
    SetDispMask(1);
    var_s0 = 0;
    do {
        VSync(0);
        var_s0 += 1;
    } while (var_s0 < 0x1E);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80014200);

void func_800142A4() {
    void *memcpy();
}

void func_800142AC() {

}

s32 func_800142B4() {
    return 0;
}

/* Returns the low byte of the incoming $v0: cc1 materialises the u8 truncation of
   an uninitialised local in $v0, so the whole body is a single `andi`.
   Nothing in either executable calls it. */
u8 func_800142BC() {
    u8 var_v0;

    return var_v0;
}

void func_800142C4() {
    void *memcpy();
}

/* @O2 */

void func_800142CC(u8 *arg0) {
    void func_800142C4__func_800142CC(s32) __asm__("func_800142C4");
    u8 *var_s1;
    u8 temp_a0;
    s32 var_s0;

    var_s1 = arg0;
    temp_a0 = *var_s1;
    if (temp_a0 != 0) {
        do {
            var_s0 = temp_a0;
            if (var_s0 == 0xA) {
                func_800142C4__func_800142CC(0xD);
            }
            func_800142C4__func_800142CC(var_s0);
            var_s1 += 1;
            temp_a0 = *var_s1;
        } while (temp_a0 != 0);
    }
}

/* @O2 */
s32 func_80014340(s32 arg0, s32 arg1) {
    void *memcpy();
    extern u8 D_80010068[];
    extern s32 func_80014514(void *arg0, s32 arg1);
    register s32 temp_a0 __asm__("$4");
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_s0;
    register s32 temp_s1 __asm__("$17");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_s1 = arg0;
    __asm__("" : "=r"(temp_s1) : "0"(temp_s1));
    temp_s0 = arg1;
    temp_a0 = (s32)&D_80010068[0];
    func_80014514((void *)temp_a0, arg1);
    temp_s0 -= 6;
    temp_a1 = temp_s1;
    temp_a0 = 0;
    __asm__("" : "=r"(temp_a0) : "0"(temp_a0));
    temp_v0 = *(s8 *)temp_s1;
    temp_v1 = 0;
    if (temp_v0 != 0) {
        temp_a2 = 0xA;
        temp_a3 = 0x20;
        __asm__("" : "=r"(temp_a1) : "0"(temp_a1));
        temp_v0 = *(s8 *)temp_a1;
        do {
            if (temp_v0 == temp_a2) {
                goto arm_a;
            }
            if (temp_v0 == temp_a3) {
                temp_v1 += 3;
                temp_a0 = temp_a1;
                goto check;
            }
            goto else_b;
        arm_a:
            temp_a0 = 0;
            temp_v1 = 0;
            goto check;
        else_b:
            temp_v1 += 6;
        check:
            if (temp_v1 >= temp_s0) {
                temp_v1 = 0;
                if (temp_a0 != 0) {
                    *(s8 *)temp_a0 = temp_a2;
                    temp_a1 = temp_a0;
                    temp_a0 = 0;
                }
            }
            temp_a1 += 1;
            temp_v0 = *(s8 *)temp_a1;
        } while (temp_v0 != 0);
    }
    return temp_s1;
}


void func_8001440C() {
    void func_80014514();
    s32 func_800F5CF8(); /* extern */
    extern M2C_UNK D_8001007C;
    s32 var_v0;

    var_v0 = func_800F5CF8();
    if (var_v0 < 0) {
        var_v0 += 0x3FF;
    }
    func_80014514(&D_8001007C, var_v0 >> 0xA);
}


typedef struct { s8 f0; s8 f1; s8 f2; s8 f3; s8 f4; } S5c;

s32 func_80014448(s32 arg0, s32 arg1) {
    extern s8 D_801584F4;
    S5c buf;
    buf = *(S5c *)&D_801584F4;
    return (arg0 & ((u8 *)&buf)[arg1]) == 0;
}

void func_8001448C() {

}


void func_80014494() {
    extern s8 D_801584D8;
    s32 var_v0;
    s8 *var_v1;

    var_v1 = &D_801584D8;
    var_v0 = 2;
    do {
        *var_v1 = 0;
        var_v0 -= 1;
        var_v1 += 1;
    } while (var_v0 != -1);
}

void func_800144BC() {

}

void func_800144C4() {

}

void func_800144CC() {

}


void func_800144D4() {
    void func_8001416C();
    func_8001416C(0xFF, 0, 0);
}

void func_800144FC() {
    volatile s32 pad[6];
}

void func_8001450C() {

}

void func_80014514(s32 arg0, ...) {
}

void func_8001452C(s32 arg0, ...) {
}

/* @O2 */

void func_80014544(void *arg0) {
    void func_80014514();
    extern M2C_UNK D_80010088;
    func_80014514(&D_80010088, M2C_FIELD(arg0, s16 *, 0), M2C_FIELD(arg0, s16 *, 2), M2C_FIELD(arg0, s16 *, 4), (s32) M2C_FIELD(arg0, s16 *, 6));
}

/* @O2 */

void func_8001457C() {
    void func_80013F38();
    s32 func_80104BB4(); /* extern */
    M2C_UNK func_80107B58(); /* extern */
    s32 temp_s0;

    temp_s0 = func_80104BB4(0);
    func_80013F38();
    if (temp_s0 == 5) {
        func_80107B58(1);
    }
}

void func_800145C0() {

}

s32 func_800145C8(arg0)
    s32 arg0;
{
    if (arg0 >= 0) {
        return 0;
    }
    if (arg0 >= -0x22) {
        return 1;
    }
    return 2;
}


void func_800145EC() {
    s32 func_800145C8();
    extern s32 D_8015859C;
    extern s32 D_801585A0;
    extern void * D_80158864;
    D_8015859C = func_800145C8(M2C_FIELD(D_80158864, s8 *, 0x3D));
    D_801585A0 = (s32) M2C_FIELD(D_80158864, s16 *, 0x1E);
}

s32 func_80014638() {
    void *memcpy();
    s32 func_800145C8__func_80014638() __asm__("func_800145C8");
    extern u8 D_8011A272;
    extern u8 D_8011A5DA;
    extern s32 D_8015859C;
    extern s32 D_801585A0;
    register s32 temp_lo __asm__("$3");
    register s32 temp_f1 __asm__("$3");
    register s32 temp_f2 __asm__("$2");
    register s32 temp_magic __asm__("$2");
    register s32 temp_q __asm__("$2");
    register s32 temp_a1 __asm__("$5");

    if ((D_8011A272 == 0) || (func_800145C8__func_80014638() == D_8015859C)) {
        return (s32) D_801585A0;
    }
    temp_f1 = (u16) D_801585A0;
    temp_f2 = D_8011A5DA;
    temp_lo = temp_f1 * temp_f2;
    __asm__ volatile("lui %0,0x51EB\n\tori %0,%0,0x851F\n\tmult %2,%0\n\tmfhi %1" : "=r"(temp_magic), "=r"(temp_a1) : "r"(temp_lo));
    temp_q = temp_a1 >> 5;
    temp_q = temp_q - (temp_lo >> 31);
    return (s32) D_801585A0 - temp_q;
}

void func_800146C8(s32 arg0, s32 arg1) {
    void *memcpy();
    extern void * D_80158864;
    register s32 temp_a2 __asm__("$6");
    register s32 *ptr __asm__("$4");
    register s32 temp_v1 __asm__("$3");
    s32 temp_v0;

    temp_a2 = arg0;
    __asm__("" : "=r"(temp_a2) : "0"(temp_a2));
    if (temp_a2 < 0x10) {
        temp_a2 = temp_a2 * 2;
        ptr = (s32 *)D_80158864;
        temp_v0 = ~(3 << temp_a2);
        temp_v1 = ptr[6];
        temp_v0 = temp_v0 & temp_v1;
        temp_v1 = arg1 << temp_a2;
        ptr[6] = temp_v1 | temp_v0;
    }
}

s32 func_8001470C(s32 arg0) {
    extern void * D_80158864;
    s32 var_v0;

    if (arg0 < 0x10) {
        arg0 <<= 1;
        var_v0 = (*(s32 *)((s8 *)D_80158864 + 0x18) >> arg0) & 3;
    } else {
        var_v0 = 1;
    }
    return var_v0;
}


s32 func_80014744(s32 arg0) {
    s32 func_8001470C();
    s32 var_s0;
    s32 var_s1;

    var_s1 = 0;
    var_s0 = 0;
    do {
        if (func_8001470C(var_s0) == arg0) {
            var_s1 += 1;
        }
        var_s0 += 1;
    } while (var_s0 < 0x10);
    return var_s1;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800147A4);

s32 func_80014AAC(s32 arg0, s32 arg1) {
    typedef struct { s32 flags; char pad[0x54]; } Rec;
    extern Rec D_80113F04[];
    s32 *p;
    s32 var_v0;
    p = &D_80113F04[arg0].flags;
    var_v0 = 1 << arg1;
    return (*p & var_v0) != 0;
}

void func_80014AE4(s32 arg0, s32 arg1, s32 arg2) {
    typedef struct { s32 flags; char pad[0x54]; } Rec;
    extern Rec D_80113F04[];
    s32 var_v0;
    s32 var_v1;

    var_v0 = 1;
    arg1 = var_v0 << arg1;
    if (arg2 != 0) {
        D_80113F04[arg0].flags |= arg1;
    } else {
        D_80113F04[arg0].flags &= ~arg1;
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80014B58);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_8001011C);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_8001012C);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80010154);

s32 func_80014F10(s32 arg0, u32 arg1) {
    void *memcpy();
    extern s32 D_80158528;
    extern s32 D_8015852C;
    extern s32 D_80158864__func_80014F10 __asm__("D_80158864");
    extern u8 D_8011A5D5;
    extern u8 D_8011A5D6;
    extern u8 D_8011A5D7;
    extern u8 D_8010D6BA[];
    extern s32 D_8010D280[];
    s32 temp_v0;
    s32 temp_v1;

    D_80158528 += 1;
    switch (arg1) {
    case 0:
    case 1:
        temp_v0 = *(s8 *)((s32)D_80158864__func_80014F10 + 9);
        break;
    case 2:
        temp_v0 = D_8011A5D5;
        break;
    case 3:
        temp_v0 = D_8011A5D6;
        break;
    case 4:
        temp_v0 = arg0 << 1;
        temp_v0 += arg0;
        temp_v0 <<= 2;
        temp_v0 += arg0;
        temp_v0 <<= 1;
        temp_v1 = *(u8 *)((s32)&D_8010D6BA[0] + temp_v0);
        temp_v0 = temp_v1 << 2;
        temp_v0 += temp_v1;
        temp_v0 <<= 2;
        temp_v0 = *(s32 *)((s32)&D_8010D280[0] + temp_v0);
        if ((temp_v0 & 0x800) != 0) {
            return 0;
        }
        temp_v0 = D_8011A5D7;
        break;
    default:
        goto inc2;
    }
    temp_v1 = D_80158528;
    if (temp_v0 < temp_v1) {
        goto inc2;
    }
    return 0;
inc2:
    temp_v0 = D_8015852C;
    temp_v0 += 1;
    D_8015852C = temp_v0;
    return temp_v0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80014FFC);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80015228);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800158A8);


void func_80015A14(s32 arg0, s32 arg1, s32 arg2) {
    s32 func_80072A28();
    s32 func_800982F4();
    extern s32 D_801584FC;
    extern s32 D_80158500;
    extern s32 D_80158514;
    extern s32 D_801585BC;
    extern s32 D_801585C0;
    if ((D_801584FC != 0) && (D_80158500 != 0) && (D_80158514 == 0) && (!(*(u8 *)func_800982F4(arg1, arg2) & 0x80) || (func_80072A28(arg0, 7) != 0))) {
        D_80158514 = 1;
        D_801585BC = arg1;
        D_801585C0 = arg2;
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80015AB8);

void func_80016138(s32 arg0, s32 arg1) {
    void *memcpy();
    s32 func_80015AB8(s32, s32);                        /* extern */
    extern s32 D_8010BA3C[];
    extern s32 D_8010BA48[];
    extern s32 D_801584FC;
    s32 temp_v0;
    s32 var_s0;
    s32 temp_acc;

    D_801584FC = arg1;
    var_s0 = 0;
    do {
        temp_v0 = func_80015AB8(arg0, var_s0);
        D_8010BA48[var_s0] = temp_v0;
        if (D_801584FC != 0) {
            temp_acc = D_8010BA3C[var_s0];
            temp_acc += temp_v0;
            D_8010BA3C[var_s0] = temp_acc;
        }
        var_s0 += 1;
    } while (var_s0 < 3);
    D_801584FC = 0;
}


s32 func_800161DC() {
    void func_80014AE4();
    extern M2C_UNK D_8010BA20;
    extern s32 D_80158860;
    s32 var_s0;
    s32 var_s1;
    u8 temp_v1;

    var_s1 = 0;
    var_s0 = 0;
loop_1:
    if (var_s0 < 0x14) {
        temp_v1 = *(u8 *)(((s8 *)&D_8010BA20) + var_s0);
        var_s1 |= temp_v1 & 0x20;
        if (temp_v1 != 0) {
            func_80014AE4(D_80158860, var_s0, 0);
        }
        var_s0 += 1;
        goto loop_1;
    }
    return var_s1;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80016250);

void func_80016AF4(s32 arg0) {
    void *memcpy();
    extern s32 * D_80158864;
    s32 temp_v1;
    s32 temp_a1;

    if (arg0 >= 0) {
        if (arg0 != 0) {
            temp_v1 = (s32)D_80158864;
            do {
                M2C_FIELD((void *)temp_v1, s32 *, 0x34) += 0x4000000;
                arg0 -= 1;
            } while (arg0 != 0);
        }
    } else {
        temp_a1 = (s32)D_80158864;
        do {
            temp_v1 = M2C_FIELD((void *)temp_a1, s32 *, 0x34);
            if (0x3FFFFFFU < (u32)temp_v1) {
                M2C_FIELD((void *)temp_a1, s32 *, 0x34) = temp_v1 + 0xFC000000;
            }
            arg0 += 1;
        } while (arg0 != 0);
    }
}

void func_80016B6C() {
    s32 func_8001470C();
    void func_800146C8();
    extern s32 D_80158588;
    extern s32 D_8015858C;
    u8 dead_pad[8];
    s32 var_v0;
    s32 var_s0;

    var_v0 = D_80158588;
    D_8015858C = var_v0;
    var_s0 = 0;
    if (var_v0 > 0) {
        do {
            var_v0 = func_8001470C(var_s0);
            if (var_v0 == 0) {
                func_800146C8(var_s0, 1);
            }
            var_s0 += 1;
            var_v0 = D_8015858C;
            var_v0 = var_s0 < var_v0;
        } while (var_v0 != 0);
    }
    var_s0 = D_8015858C;
    var_v0 = var_s0 < 0x10;
    if (var_v0 != 0) {
        do {
            func_800146C8(var_s0, 0);
            var_s0 += 1;
            var_v0 = var_s0 < 0x10;
        } while (var_v0 != 0);
    }
}


s32 func_80016BFC(s32 arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 > 0) {
        var_v1 = 5;
    }
    if (arg0 >= 2) {
        var_v1 += 1;
    }
    if (arg0 >= 3) {
        var_v1 += 1;
    }
    if (arg0 >= 5) {
        var_v1 += 1;
    }
    return var_v1;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80016C38);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80017040);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80017528);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8001770C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80017F08);

void func_80018A24() {
    void *memcpy();
    extern s32 D_801585A4;
    extern s32 D_801585B4;
    extern s32 D_801585A8;
    extern s32 * D_80158864;
    extern s32 D_8010BA3C__func_80018A24 __asm__("D_8010BA3C");
    extern s16 D_8011A282;
    extern s32 * D_80158860__func_80018A24 __asm__("D_80158860");
    extern s16 D_80113F18[];
    extern s8 D_80113F15[];
    extern s8 D_80113F0E[];
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_t0 __asm__("$8");
    register s32 temp_t1 __asm__("$9");
    register s32 temp_t2 __asm__("$10");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    s32 var_sp[6];
    register s32 temp_sp __asm__("$29");

    __asm__ volatile("" : "=r"(temp_sp) : "0"(temp_sp));
    D_801585A4 = 0;
    D_801585B4 = 0;
    D_801585A8 = -1;
    temp_v0 = (s32)D_80158864;
    temp_v1 = temp_v0;
    temp_v0 = *(s8 *)(temp_v0 + 0x3E);
    if (temp_v0 <= 0) {
        goto after1;
    }
    temp_a2 = 0;
    __asm__ volatile("addu %0,%1,%2" : "=r"(temp_v0) : "r"(temp_v1), "r"(temp_a2));
loop1:
    temp_v0 = *(s8 *)(temp_v0 + 0x45);
    if (temp_v0 >= 0) {
        goto inc1;
    }
    temp_v0 = D_801585A4;
    temp_v0 += 1;
    D_801585A4 = temp_v0;
    temp_v0 = temp_a2 << 1;
    temp_v0 += temp_v1;
    temp_v0 = *(s16 *)(temp_v0 + 0x48);
    D_801585A8 = temp_v0;
inc1:
    temp_a2 += 1;
    __asm__ volatile("lui %0,%%hi(D_80158864)" : "=r"(temp_v1));
    __asm__ volatile("lw %0,%%lo(D_80158864)(%1)" : "=r"(temp_v1) : "r"(temp_v1));
    temp_v0 = *(s8 *)(temp_v1 + 0x3E);
    temp_v0 = temp_a2 < temp_v0;
    if (temp_v0 != 0) {
        temp_v0 = temp_v1 + temp_a2;
        goto loop1;
    }
after1:
    temp_a0 = (s32)&D_8010BA3C__func_80018A24;
    __asm__ volatile("" : "=r"(temp_a0) : "0"(temp_a0));
    temp_v0 = *(s32 *)temp_a0;
    temp_v1 = D_801585A4;
    temp_v0 -= temp_v1;
    *(s32 *)temp_a0 = temp_v0;
    temp_v0 = D_8011A282;
    temp_a1 = 0;
    if (temp_v0 <= 0) {
        goto end;
    }
    temp_t2 = (s32)&D_80113F18[0];
    temp_a3 = (s32)D_80158860__func_80018A24;
    temp_t1 = (s32)&D_80113F15[0];
    temp_t0 = (s32)&D_8010BA3C__func_80018A24;
    __asm__ volatile("sll %0,%1,1" : "=r"(temp_v0) : "r"(temp_a1));
outer:
    temp_v1 = temp_v0;
    temp_v0 += temp_a1;
    temp_v0 <<= 2;
    temp_v0 -= temp_a1;
    temp_v0 <<= 3;
    temp_v0 = *(s8 *)((s32)&D_80113F0E[0] + temp_v0);
    temp_a2 = 0;
    if (temp_v0 <= 0) {
        goto outer_inc;
    }
    temp_v0 = temp_v1 + temp_a1;
inner_mid:
    temp_v0 <<= 2;
    temp_v0 -= temp_a1;
    temp_a0 = temp_v0 << 3;
inner:
    temp_v0 = temp_a2 << 1;
    temp_v1 = temp_a0 + temp_t2;
    temp_v0 += temp_v1;
    temp_v0 = *(s16 *)temp_v0;
    if (temp_v0 != temp_a3) {
        goto inner_inc;
    }
    temp_v0 = temp_a0 + temp_t1;
    temp_v0 += temp_a2;
    temp_v0 = *(s8 *)temp_v0;
    if (temp_v0 >= 0) {
        goto inner_inc;
    }
    temp_v0 = *(s32 *)temp_t0;
    temp_v0 += 1;
    *(s32 *)temp_t0 = temp_v0;
    temp_v0 = D_801585B4;
    temp_v0 += 1;
    D_801585B4 = temp_v0;
inner_inc:
    temp_a2 += 1;
    temp_v1 = temp_a1 << 1;
    __asm__ volatile("addu %0,%1,%2" : "=r"(temp_v0) : "r"(temp_v1), "r"(temp_a1));
    temp_v0 <<= 2;
    temp_v0 -= temp_a1;
    temp_v0 <<= 3;
    temp_v0 = *(s8 *)((s32)&D_80113F0E[0] + temp_v0);
    temp_v0 = temp_a2 < temp_v0;
    if (temp_v0 != 0) {
        temp_v0 = temp_v1 + temp_a1;
        goto inner_mid;
    }
outer_inc:
    temp_a1 += 1;
    temp_v0 = D_8011A282;
    temp_v0 = temp_a1 < temp_v0;
    if (temp_v0 != 0) {
        temp_v0 = temp_a1 << 1;
        goto outer;
    }
end:
    return;
}


s32 func_80018BF0() {
    M2C_UNK func_80016250(); /* extern */
    void func_80016B6C();
    M2C_UNK func_80017040(); /* extern */
    M2C_UNK func_80017F08(); /* extern */
    void func_80018A24();
    func_80016250();
    func_80018A24();
    func_80016B6C();
    func_80017040();
    return func_80017F08();
}

s32 func_80018C30(s32 arg0) {
    M2C_UNK func_800147A4();
    M2C_UNK func_80014B58();
    M2C_UNK func_80015228();
    s32 func_80018BF0();
    extern s32 D_80158510;
    extern s32 D_80158564;
    extern s32 D_80158568;
    extern s32 D_80158860;

    if (arg0 == 0 && D_80158510 == D_80158860) {
        return D_80158564 - D_80158568;
    }
    D_80158510 = D_80158860;
    func_800147A4();
    func_80014B58();
    func_80015228();
    return func_80018BF0();
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80018CA4);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80018E88);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80019124);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80019724);


void func_800198E8(s32 arg0) {
    void func_80049FD0();
    extern M2C_UNK D_80117690;
    extern u8 D_801176B0[];
    extern M2C_UNK D_801176B4;
    s32 *temp_v0;
    s32 temp_v1;
    s32 var_s0;

    temp_v1 = arg0 * 0x578;
    var_s0 = 1;
    if (!(*(u16 *)(((s8 *)&D_80117690) + temp_v1) & 0x10)) {
        D_801176B0[temp_v1] = (s8) ((u8) D_801176B0[temp_v1] >> 1);
        *(u16 *)(((s8 *)&D_80117690) + temp_v1) = *(u16 *)(((s8 *)&D_80117690) + temp_v1) | 0x10;
        do {
            if (arg0 != var_s0) {
                func_80049FD0(var_s0, arg0, -0x19);
                temp_v0 = (void *)&D_801176B4 + (var_s0 * 0x578);
                temp_v0[arg0] &= ~0x10;
            }
            var_s0 += 1;
        } while (var_s0 < 8);
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80019A0C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8001C364);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8001CA78);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8001D148);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8001D300);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8001D720);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8001D880);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8001DA30);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8001DE00);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8001E0E4);

void func_8001E7E8(void *arg0, M2C_UNK arg1) {
    void *memcpy();
    void func_80092B5C();
    void func_8009750C__func_8001E7E8(s32) __asm__("func_8009750C");
    void func_800B1C28();
    M2C_UNK func_800F6354(void *, M2C_UNK);
    M2C_UNK func_800F686C(void *, M2C_UNK);
    M2C_UNK func_800F8530(void *, M2C_UNK);
    extern M2C_UNK D_8001012C;
    extern u32 D_80010154;
    s32 temp_a0;
    void *var_s1;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_8001012C;
    func_800B1C28(arg0 + 0x3B4, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_80010154;
    var_s1 = arg0 + 0x304;
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x318);
    if (temp_a0 != 0) {
        func_8009750C__func_8001E7E8(temp_a0);
    }
    func_800F6354(var_s1, 2);
    func_800F686C(arg0 + 0x2D8, 2);
    func_800F686C(arg0 + 0x2AC, 2);
    func_800F686C(arg0 + 0x280, 2);
    func_800F686C(arg0 + 0x254, 2);
    func_800F8530(arg0 + 0x228, 2);
    func_80092B5C(arg0, arg1);
}

void func_8001E8B0(void *arg0, M2C_UNK arg1) {
    void *memcpy();
    void func_80092B5C();
    void func_8009750C__func_8001E8B0(s32) __asm__("func_8009750C");
    M2C_UNK func_800F6354(void *, M2C_UNK);             /* extern */
    M2C_UNK func_800F686C(void *, M2C_UNK);             /* extern */
    M2C_UNK func_800F8530(void *, M2C_UNK);             /* extern */
    extern M2C_UNK D_80010154;
    register M2C_UNK var_s0 __asm__("$16");
    register M2C_UNK var_s1 __asm__("$17");
    register M2C_UNK var_s2 __asm__("$18");
    s32 temp_a0;
    var_s0 = arg0;
    var_s2 = arg1;
    M2C_FIELD(var_s0, M2C_UNK **, 0x28) = &D_80010154;
    temp_a0 = M2C_FIELD(var_s0, s32 *, 0x318);
    var_s1 = var_s0 + 0x304;
    if (temp_a0 != 0) {
        func_8009750C__func_8001E8B0(temp_a0);
    }
    func_800F6354(var_s1, 2);
    func_800F686C(var_s0 + 0x2D8, 2);
    func_800F686C(var_s0 + 0x2AC, 2);
    func_800F686C(var_s0 + 0x280, 2);
    func_800F686C(var_s0 + 0x254, 2);
    func_800F8530(var_s0 + 0x228, 2);
    func_80092B5C(var_s0, var_s2);
}


void func_8001E960() {
    extern s32 D_801585C8;
    extern s32 D_801585CC;
    D_801585C8 = 0;
    D_801585CC = 1;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8001E974);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800261AC);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8002635C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800264F0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800269A0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80026BE0);

void func_80026D68(s32 arg0, s32 arg1, s32 arg2) {
    void *memcpy();
    extern u16 D_801176FA[];
    extern u16 D_801176FE[];
    extern u8 D_80113ED9[];
    extern s8 D_80113ED8[];
    extern s16 D_80113ED0[];
    extern s16 D_80113ED2[];
    void func_80098440__func_80026D68(s32 arg0, s32 arg1) __asm__("func_80098440");
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_t0 __asm__("$8");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    s32 var_sp[2];

    temp_a3 = temp_a1 << 1;
    temp_a3 += temp_a1;
    temp_a3 <<= 2;
    temp_a3 -= temp_a1;
    temp_a3 <<= 4;
    temp_a3 -= temp_a1;
    temp_a3 <<= 3;
    temp_v0 = *(u16 *)((s32)D_801176FA + temp_a3);
    temp_v0 -= 1;
    *(u16 *)((s32)D_801176FA + temp_a3) = temp_v0;
    temp_a1 = temp_a2 << 1;
    temp_a1 += temp_a2;
    temp_a1 <<= 2;
    temp_a1 -= temp_a2;
    temp_a1 <<= 4;
    temp_a1 -= temp_a2;
    temp_a1 <<= 3;
    temp_v0 = *(u16 *)((s32)D_801176FA + temp_a1);
    temp_v0 += 1;
    *(u16 *)((s32)D_801176FA + temp_a1) = temp_v0;
    temp_t0 = temp_a0 << 1;
    temp_t0 += temp_a0;
    temp_t0 <<= 2;
    temp_t0 -= temp_a0;
    temp_t0 <<= 3;
    temp_v1 = *(u8 *)((s32)D_80113ED9 + temp_t0);
    __asm__ volatile("" : "=r"(temp_v1) : "0"(temp_v1));
    temp_v1 <<= 24;
    temp_v1 >>= 24;
    temp_v0 = *(u16 *)((s32)D_801176FE + temp_a3);
    temp_v0 -= temp_v1;
    *(u16 *)((s32)D_801176FE + temp_a3) = temp_v0;
    temp_v0 = *(u8 *)((s32)D_80113ED9 + temp_t0);
    __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
    temp_v0 <<= 24;
    temp_v0 >>= 24;
    temp_v1 = *(u16 *)((s32)D_801176FE + temp_a1);
    temp_v0 += temp_v1;
    *(u16 *)((s32)D_801176FE + temp_a1) = temp_v0;
    *(s8 *)((s32)D_80113ED8 + temp_t0) = temp_a2;
    temp_a0 = *(s16 *)((s32)D_80113ED0 + temp_t0);
    temp_a1 = *(s16 *)((s32)D_80113ED2 + temp_t0);
    func_80098440__func_80026D68(temp_a0, temp_a1);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80026EA8);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800279C0);


s32 func_80029CFC(s32 arg0) {
    extern M2C_UNK D_8010D288;
    extern M2C_UNK D_8010D6B8;
    extern M2C_UNK D_8010D6BA;
    s32 temp_v1;
    s32 var_a0;

    temp_v1 = arg0 * 0x1A;
    var_a0 = *(s8 *)(((s8 *)&D_8010D288) + (*(u8 *)(((s8 *)((s8 *)&D_8010D6BA)) + temp_v1) * 0x14)) * 8;
    if (*(u16 *)(((s8 *)&D_8010D6B8) + temp_v1) & 0x2000) {
        var_a0 += var_a0 >> 1;
    }
    if (*(u16 *)(((s8 *)&D_8010D6B8) + (arg0 * 0x1A)) & 0x10) {
        var_a0 += var_a0 >> 1;
    }
    return var_a0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80029DA0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8002A26C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8002A700);

void func_8002A7E0(s32 arg0, s32 arg1) {
    s32 func_8007B798__func_8002A7E0() __asm__("func_8007B798");
    void func_8002A700(s32, s32, s32 *);
    extern s32 D_80159420;
    typedef struct { s16 f; char pad[0x18]; } UnitH;
    extern UnitH D_8010D6CC[];
    s32 var_s0;
    s32 var_a0;
    s32 sp10;

    D_80159420 = 0;
    var_s0 = arg1;
    var_a0 = func_8007B798__func_8002A7E0(arg0);
    if (var_a0 >= 0) {
        do {
            sp10 = D_8010D6CC[var_a0].f;
            func_8002A700(var_a0, var_s0, &sp10);
            var_a0 = sp10;
        } while (var_a0 >= 0);
    }
}



void func_8002A858(s32 arg0) {
    void func_800AB2AC();
    M2C_UNK func_800B918C(); /* extern */
    extern M2C_UNK D_8010D27C;
    extern M2C_UNK D_8010D280;
    extern M2C_UNK D_8010D6B8;
    extern M2C_UNK D_8010D6BA;
    extern M2C_UNK D_8010D6BB;
    extern s32 D_8011ACB4;
    extern M2C_UNK D_80158EF0;
    s32 temp_a0;
    u16 temp_a1;

    temp_a0 = arg0 * 0x1A;
    temp_a1 = *(u16 *)(((s8 *)&D_8010D6B8) + temp_a0);
    if (!(temp_a1 & 0x2000) && !(*(s32 *)(((s8 *)&D_8010D280) + (*(u8 *)(((s8 *)((s8 *)&D_8010D6BA)) + temp_a0) * 0x14)) & 0x1000)) {
        *(u16 *)(((s8 *)&D_8010D6B8) + temp_a0) = temp_a1 | 0x2000;
        if (D_8011ACB4 == *(s8 *)(((s8 *)&D_8010D6BB) + temp_a0)) {
            func_800AB2AC(0, *(s32 *)(((s8 *)&D_8010D27C) + (*(u8 *)(((s8 *)((s8 *)&D_8010D6BA)) + temp_a0) * 0x14)));
            func_800B918C(&D_80158EF0, 0x3EBE, 0, arg0);
        }
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8002A958);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8002AD94);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8002B0E8);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8002B3DC);

void func_8002B864(s32 arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    void *memcpy();
    void func_8009BC2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    extern s32 D_8011ACB4;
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

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8002B8D8);

void func_8002E5E0(s32 arg0, M2C_UNK arg1, s32 arg2) {
    void *memcpy();
    s32 func_8007B810(s32 arg0, s32 arg1);
    void func_8007CEDC();
    void func_80089484();
    s32 func_80089878();
    s32 func_800982F4__func_8002E5E0() __asm__("func_800982F4");
    void func_80098624();
    s32 temp_v0_2;
    register s32 var_s3 __asm__("$19");
    s32 temp_mask;
    void *temp_v0;

    var_s3 = arg2;
    if (var_s3 >= 0) {
        temp_mask = 1 << var_s3;
        temp_v0 = func_800982F4__func_8002E5E0();
        M2C_FIELD(temp_v0, u8 *, 4) = (u8) (temp_mask | M2C_FIELD(temp_v0, u8 *, 4));
        func_80098624(arg0, arg1, var_s3);
        temp_v0_2 = func_80089878(arg0, arg1);
        if (temp_v0_2 >= 0) {
            func_80089484(temp_v0_2, var_s3);
            return;
        }
        func_8007CEDC(func_8007B810(arg0, arg1), var_s3);
    }
}


void func_8002E690(s32 arg0) {
    extern s32 D_8010D28E;
    extern s32 D_8010D6BA;
    extern s32 D_8010D6C3;
    s32 idx;
    idx = arg0 * 0x1A;
    if (((*(u8 *)((s8 *)&D_8010D6C3 + idx) & 0xF) == 0xB) && (*(s8 *)((s8 *)&D_8010D28E + *(u8 *)((s8 *)&D_8010D6BA + idx) * 0x14) != 7)) {
        *(s8 *)((s8 *)&D_8010D6C3 + idx) = -1;
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8002E70C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8002E7F4);

void func_8002FAD0() {

}

void func_8002FAD8() {

}

s32 func_8002FAE0() {
    return 0;
}

void func_8002FAE8() {

}

void func_8002FAF0() {

}

void func_8002FAF8() {
    void *memcpy();
}


s32 func_8002FB00(s32 arg0, s32 arg1, s32 arg2) {
    s32 func_80098494();
    void func_800C6B2C();
    void func_800C6B34();
    void func_800C6BB4();
    void func_800C6BDC();
    void func_800C6C54();
    void func_800C6C7C();
    void func_800C6DCC();
    void func_800C6E70();
    extern M2C_UNK D_80121340;
    func_800C6B2C(&D_80121340);
    func_800C6DCC(&D_80121340, 0xB);
    func_800C6BDC(&D_80121340);
    func_800C6C54(&D_80121340);
    func_800C6E70(&D_80121340, arg0);
    func_800C6BB4(&D_80121340);
    func_800C6E70(&D_80121340, arg1);
    func_800C6C7C(&D_80121340);
    func_800C6B34(&D_80121340);
    func_800C6E70(&D_80121340, func_80098494(arg0, arg1));
    return arg2;
}

void func_8002FBE8(s32 arg0) {
    void *memcpy();
    s32 func_80089878();
    u8 func_800985A4__func_8002FBE8(s16, s16) __asm__("func_800985A4");
    void func_800C6B34();
    void func_800C6BB4(s32 arg0);
    void func_800C6C54(s32 arg0);
    void func_800C6C7C(s32 arg0);
    void func_800C6D94(s32 arg0, M2C_UNK arg1);
    void func_800C6DCC();
    void func_800C6E70();
    M2C_UNK func_800E1E64(M2C_UNK *, void *);           /* extern */
    extern M2C_UNK D_8010D6B4;
    extern M2C_UNK D_8010D6B6;
    extern M2C_UNK D_8010D6C3;
    extern M2C_UNK D_8010D6C6;
    extern M2C_UNK D_8010D6C8;
    extern M2C_UNK D_80113ED8;
    extern M2C_UNK D_80113EDC;
    extern M2C_UNK D_80113EF2;
    extern u8 D_8011A271;
    extern M2C_UNK D_8011A5F4;
    extern s32 D_8011ACB4;
    extern M2C_UNK D_80121340;
    s32 temp_a1;
    s32 temp_s0_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a0;
    register s32 *temp_acb4 __asm__("$6");
    s32 temp_edc;
    s32 temp_s0;

    temp_s0 = (s8)(*((u8 *)&D_8010D6C3 + (arg0 * 0x1A)));
    if ((temp_s0 == -1) || (temp_s0 >= 0x10)) {
        func_800C6DCC(&D_80121340, 0x1A);
        return;
    }
    if (temp_s0 == 5) {
        temp_v0 = arg0 * 0x1A;
        if (func_800985A4__func_8002FBE8(*(s16 *)((u8 *)&D_8010D6B4 + temp_v0), *(s16 *)((u8 *)&D_8010D6B6 + temp_v0)) & 0x10) {
            func_800C6DCC(&D_80121340, 0xA0);
            return;
        }
        func_800C6D94(&D_80121340, *(s32 *)((u8 *)&D_8011A5F4 + (temp_s0 * 8)));
        return;
    }
    func_800C6D94(&D_80121340, *(s32 *)((u8 *)&D_8011A5F4 + (temp_s0 * 8)));
    if (temp_s0 == 0xB) {
        func_800C6B34(&D_80121340);
        temp_v0_2 = arg0 * 0x1A;
        var_a0 = func_80089878(*(s16 *)((u8 *)&D_8010D6C6 + temp_v0_2), *(s16 *)((u8 *)&D_8010D6C8 + temp_v0_2));
        if (var_a0 >= 0) {
            if (D_8011A271 == 0) {
                temp_a1 = var_a0 * 0x58;
                temp_edc = *(s8 *)((u8 *)&D_80113EDC + temp_a1);
                temp_acb4 = &D_8011ACB4;
                __asm__ volatile("" : "=r"(temp_acb4) : "0"(temp_acb4));
                if (!(((temp_edc >> *temp_acb4) & 1)) && ((s8)(*(s8 *)((u8 *)&D_80113ED8 + temp_a1)) != (u8) *temp_acb4)) {
                    var_a0 = -1;
                }
            }
            if (var_a0 >= 0) {
                func_800E1E64(&D_80121340, (u8 *)&D_80113EF2 + var_a0 * 0x58);
                return;
            }
            goto block_15;
        }
block_15:
        func_800C6C54(&D_80121340);
        temp_s0_2 = arg0 * 0x1A;
        func_800C6E70(&D_80121340, *(s16 *)((u8 *)&D_8010D6C6 + temp_s0_2));
        func_800C6BB4(&D_80121340);
        func_800C6E70(&D_80121340, *(s16 *)((u8 *)&D_8010D6C8 + temp_s0_2));
        func_800C6C7C(&D_80121340);
    }
}

void func_8002FE7C() {
    void *memcpy();
}

void func_8002FE84() {

}


void func_8002FE8C() {
    M2C_UNK func_80104794(); /* extern */
    extern s32 D_801589F4;
    if (D_801589F4 != 0) {
        func_80104794(D_801589F4);
        D_801589F4 = 0;
    }
}

void func_8002FEC8() {

}

void func_8002FED0() {

}

void func_8002FED8() {

}

void func_8002FEE0() {

}

void func_8002FEE8() {

}

void func_8002FEF0() {

}

void func_8002FEF8() {

}


void func_8002FF00() {
    void func_80092B5C();
    extern M2C_UNK D_8010BA60;
    func_80092B5C(&D_8010BA60, 2);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8002FF28);

/* @O2 */

void func_80030080(s32 arg0) {
    extern M2C_UNK D_80117690;
    extern s32 D_80158868;
    extern void * D_8015886C;
    if (arg0 < 0) {
        return;
    }
    if (arg0 > 8) {
        return;
    }
    D_80158868 = arg0;
    D_8015886C = (arg0 * 0x578) + (void *)&D_80117690;
}

/* @O2 */

s32 func_800300CC(s32 arg0, s32 arg1) {
    extern s16 D_8011C312;
    extern s32 D_801589C0;
    return D_801589C0 + arg0 + (arg1 * D_8011C312);
}

s32 func_800300F8(s32 arg0) {
    extern u8 D_8010D6BA;
    extern s8 D_8010D28E;
    extern u16 D_8010D6B8;
    register s32 var_v0 __asm__("$2");
    register s32 var_v1 __asm__("$3");
    s32 var_a0;

    var_v0 = arg0 << 1;
    var_v0 = var_v0 + arg0;
    var_v0 = var_v0 << 2;
    var_v0 = var_v0 + arg0;
    var_a0 = var_v0 << 1;
    var_v1 = *(u8 *)((s8 *)&D_8010D6BA + var_a0);
    var_v0 = var_v1 << 2;
    var_v0 = var_v0 + var_v1;
    var_v0 = var_v0 << 2;
    var_v1 = *(s8 *)((s8 *)&D_8010D28E + var_v0);
    var_v0 = 5;
    if (var_v1 == var_v0) {
        var_v0 = *(u16 *)((s8 *)&D_8010D6B8 + var_a0);
        var_v0 &= 0x200;
        if (var_v0 != 0) {
            var_v1 = 0x15;
        }
    }
    return var_v1;
}


INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80030168);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80030488);


void func_80030560(s32 arg0, s8 arg1, s16 arg2, s16 arg3) {
    extern M2C_UNK D_8010D6C0;
    extern M2C_UNK D_8010D6C3;
    extern M2C_UNK D_8010D6C6;
    extern M2C_UNK D_8010D6C8;
    s32 temp_v0;

    temp_v0 = arg0 * 0x1A;
    *(s8 *)(((s8 *)&D_8010D6C3) + temp_v0) = 0xB;
    *(s8 *)(((s8 *)&D_8010D6C0) + temp_v0) = arg1;
    *(s16 *)(((s8 *)&D_8010D6C6) + temp_v0) = arg2;
    *(s16 *)(((s8 *)&D_8010D6C8) + temp_v0) = arg3;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800305B0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80030810);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80033750);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80035114);

/* @O2 */
s32 func_80035314(s32 arg0, s32 arg1) {
    void *memcpy();
    extern u8 D_80117906;
    s32 temp_lo;
    s32 var_a2;
    register s32 var_a0 __asm__("$4");
    register s32 var_a1 __asm__("$5");
    s32 var_v1;
    u8 *temp_v1b;
    s32 temp_v0;

    var_a2 = 0;
    temp_v0 = arg0 * 0x578;
    temp_v1b = &D_80117906;
    var_a0 = *(temp_v0 + temp_v1b + arg1);
    var_a1 = 3;
loop_1:
    var_v1 = 5;
    if ((s32) var_a0 < 5) {
        var_v1 = var_a0;
    }
    temp_lo = var_v1 * var_a1;
    var_a0 -= var_v1;
    var_a1 -= 1;
    var_a2 += temp_lo;
    if ((var_a0 != 0) && (var_a1 > 0)) {
        goto loop_1;
    }
    return var_a2;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80035384);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80035A28);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800371C8);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80041B8C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80041CC4);

s32 func_80041FC4(s32 arg0) {
    void *memcpy();
    extern u8 D_801176A7[];
    s32 temp_v0;
    s32 temp_v1;

    temp_v0 = arg0 << 1;
    temp_v0 += arg0;
    temp_v0 <<= 2;
    temp_v0 -= arg0;
    temp_v0 <<= 4;
    temp_v0 -= arg0;
    temp_v0 <<= 3;
    temp_v0 = *(u8 *)((s32)&D_801176A7[0] + temp_v0);
    if ((u32)temp_v0 < 2) {
        return 6;
    }
    temp_v0 = arg0 << 1;
    temp_v0 += arg0;
    temp_v0 <<= 2;
    temp_v0 -= arg0;
    temp_v0 <<= 4;
    temp_v0 -= arg0;
    temp_v0 <<= 3;
    temp_v1 = *(u8 *)((s32)&D_801176A7[0] + temp_v0);
    if (temp_v1 == 2) {
        return 7;
    }
    temp_v0 = arg0 << 1;
    temp_v0 += arg0;
    temp_v0 <<= 2;
    temp_v0 -= arg0;
    temp_v0 <<= 4;
    temp_v0 -= arg0;
    temp_v0 <<= 3;
    temp_v1 = *(u8 *)((s32)&D_801176A7[0] + temp_v0);
    if ((u32)temp_v1 < 6) {
        return 8;
    }
    return 10;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80042078);


void func_80042208() {
    M2C_UNK func_80042E98(); /* extern */
    extern s32 D_80158600;
    func_80042E98(D_80158600);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8004222C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8004232C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8004242C);


void func_8004252C() {
    M2C_UNK func_800F78C4(); /* extern */
    extern s32 D_80158600;
    extern s32 D_80158604;
    D_80158604 = 0;
    func_800F78C4(D_80158600 + 0x2C);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80042554);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800425F8);


void *func_80042938(void *arg0) {
    M2C_UNK func_800F631C(void *);                      /* extern */
    M2C_UNK func_800F6834(void *);                      /* extern */
    M2C_UNK func_800F8268();                            /* extern */
    M2C_UNK func_800FA7BC(s32);                         /* extern */
    extern M2C_UNK D_800138BC;
    s32 var_s0;
    s32 var_v1;
    void *var_s2;

    func_800F8268();
    func_800FA7BC(arg0 + 0x2C);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s16 *, 0x98) = 0;
    M2C_FIELD(arg0, s16 *, 0x9A) = 0;
    M2C_FIELD(arg0, s16 *, 0x9C) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0x9E) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0xA6) = 0;
    M2C_FIELD(arg0, s16 *, 0xA8) = 0;
    M2C_FIELD(arg0, s16 *, 0xA0) = 0;
    M2C_FIELD(arg0, s16 *, 0xA2) = 1;
    M2C_FIELD(arg0, s16 *, 0xA4) = 1;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s8 *, 0xBC) = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_800138BC;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_800138BC;
    func_800F631C(arg0 + 0x2A8);
    M2C_FIELD(arg0, s16 *, 0x2D0) = 1;
    M2C_FIELD(arg0, s32 *, 0x2C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CC) = 0;
    func_800F631C(arg0 + 0x2D8);
    M2C_FIELD(arg0, s16 *, 0x300) = 1;
    M2C_FIELD(arg0, s32 *, 0x2F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2FC) = 0;
    func_800F631C(arg0 + 0x308);
    M2C_FIELD(arg0, s16 *, 0x330) = 1;
    M2C_FIELD(arg0, s32 *, 0x328) = 0;
    M2C_FIELD(arg0, s32 *, 0x32C) = 0;
    var_s2 = arg0 + 0x338;
    var_s0 = 2;
    do {
        func_800F631C(var_s2);
        var_s0 -= 1;
        var_s2 += 0x28;
    } while (var_s0 != -1);
    func_800F6834(arg0 + 0x3B0);
    for (var_v1 = 0; var_v1 < 2; var_v1 += 1) {
        M2C_FIELD((var_v1 * 4 + arg0), s32 *, 0x3DC) = 0;
    }
    return arg0;
}

void func_80042ABC(void *arg0, s32 arg1) {
    void *memcpy();
    void func_80092B5C();
    void func_80096640__func_80042ABC(s32) __asm__("func_80096640");
    void func_8009750C__func_80042ABC(s32) __asm__("func_8009750C");
    M2C_UNK func_800F6354(void *, s32);
    M2C_UNK func_800F686C(void *, s32);
    M2C_UNK func_80104794(s32);
    extern M2C_UNK D_800138BC;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 var_s0;
    register s32 var_v0 __asm__("$2");
    void *temp_v0;
    void *temp_v1;
    void *var_s0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_800138BC;
    var_s0 = 0;
    __asm__ volatile("" : "=r"(var_s0) : "0"(var_s0));
    var_v0 = var_s0 * 4;
loop_1:
    temp_v1 = (void *)var_v0;
    temp_v1 = (void *)((s32)temp_v1 + (s32)arg0);
    temp_a0 = M2C_FIELD(temp_v1, s32 *, 0x3DC);
    if (temp_a0 != 0) {
        func_80104794(temp_a0);
    }
    var_s0 += 1;
    var_v0 = var_s0 < 2;
    if (var_v0 != 0) {
        var_v0 = var_s0 * 4;
        goto loop_1;
    }
    var_s0_2 = arg0 + 0x3B0;
    func_800F686C(var_s0_2, 2);
    temp_v0 = arg0 + 0x338;
    if ((temp_v0 != NULL) && (temp_v0 != var_s0_2)) {
        do {
            var_s0_2 -= 0x28;
            temp_a0_2 = M2C_FIELD(var_s0_2, s32 *, 0x14);
            if (temp_a0_2 != 0) {
                func_80096640__func_80042ABC(temp_a0_2);
            }
            func_800F6354(var_s0_2, 2);
        } while ((arg0 + 0x338) != var_s0_2);
    }

    temp_a0_3 = M2C_FIELD(arg0, s32 *, 0x31C);
    if (temp_a0_3 != 0) {
        func_8009750C__func_80042ABC(temp_a0_3);
    }
    var_s0_2 = arg0 + 0x308;
    __asm__ volatile("" : "=r"(var_s0_2) : "0"(var_s0_2));
    func_800F6354(var_s0_2, 2);
    temp_a0_4 = M2C_FIELD(arg0, s32 *, 0x2EC);
    if (temp_a0_4 != 0) {
        func_8009750C__func_80042ABC(temp_a0_4);
    }
    var_s0_2 = arg0 + 0x2D8;
    __asm__ volatile("" : "=r"(var_s0_2) : "0"(var_s0_2));
    func_800F6354(var_s0_2, 2);
    temp_a0_5 = M2C_FIELD(arg0, s32 *, 0x2BC);
    if (temp_a0_5 != 0) {
        func_8009750C__func_80042ABC(temp_a0_5);
    }
    var_s0_2 = arg0 + 0x2A8;
    __asm__ volatile("" : "=r"(var_s0_2) : "0"(var_s0_2));
    func_800F6354(var_s0_2, 2);
    func_80092B5C(arg0, arg1);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80042C10);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80042E98);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800436F8);

void func_80043F10(s32 arg0) {
    void * func_80042938();
    void func_80042ABC();
    M2C_UNK func_800436F8(M2C_UNK *, s32);
    M2C_UNK func_80104794(s32);
    extern s32 D_801589F0;
    M2C_UNK sp10[250];
    func_80042938(&sp10);
    func_800436F8(&sp10, arg0);
    if (D_801589F0 != 0) {
        func_80104794(D_801589F0);
        D_801589F0 = 0;
    }
    func_80042ABC(&sp10, 2);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80043F78);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800440A4);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80044450);

void func_80044618() {
    void *memcpy();
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80044620);


void func_80044804(s32 arg0, s32 arg1) {
    void func_800B8E40();
    func_800B8E40(arg0, arg1 != 0);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80044824);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8004503C);

void func_80045280() {
    void *memcpy();
}

void func_80045288() {
    void *memcpy();
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80045290);

void func_80045370() {
    void *memcpy();
}

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_800106A8);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_800106D0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80045378);


void func_80045CA0() {
    void func_800A22C8();
    void * func_800A25F4();
    void * func_800A26F8();
    void func_800A28D0();
    void func_800A28F0();
    void func_800A29BC();
    void func_800A2A68();
    void func_800A83A4();
    s32 func_800A83F0();
    void * func_800A8560();
    extern M2C_UNK D_8010BC94;
    extern M2C_UNK D_8010CBE0;
    extern M2C_UNK D_80158610;
    extern M2C_UNK D_80158618;
    extern M2C_UNK D_80158620;
    M2C_UNK func_80045378(); /* extern */
    func_800A22C8(&D_8010BC94, 0x157C);
    if (func_800A83F0(&D_80158610, 0xAD) == 0) {
        func_800A25F4(&D_8010BC94, 1, func_800A8560());
        func_800A26F8(&D_8010BC94, 1, 0x101, func_800A8560(), 0);
        func_800A26F8(&D_8010BC94, 1, 0x110, func_800A8560(), 0);
        func_800A26F8(&D_8010BC94, 1, 0x120, func_800A8560(), 0);
        func_800A26F8(&D_8010BC94, 1, 0x1F0, func_800A8560(), 0);
        func_800A26F8(&D_8010BC94, 1, 0x1F1, func_800A8560(), 0);
        if (func_800A83F0(NULL, 0xF1) == 0) {
            func_800A25F4(&D_8010BC94, 2, func_800A8560());
            func_800A26F8(&D_8010BC94, 2, 0x201, func_800A8560(), 0);
            func_800A26F8(&D_8010BC94, 2, 0x205, func_800A8560(), 0);
            func_800A26F8(&D_8010BC94, 2, 0x210, func_800A8560(), 0);
            func_800A26F8(&D_8010BC94, 2, 0x220, func_800A8560(), 0);
            if (func_800A83F0(NULL, 0x138) == 0) {
                func_800A25F4(&D_8010BC94, 4, func_800A8560());
                func_800A26F8(&D_8010BC94, 4, 0x401, func_800A8560(), 0x3C);
                func_800A26F8(&D_8010BC94, 4, 0x410, func_800A8560(), 0x3C);
                func_800A26F8(&D_8010BC94, 4, 0x411, func_800A8560(), 0x3C);
                func_800A26F8(&D_8010BC94, 4, 0x412, func_800A8560(), 0x3C);
                func_800A26F8(&D_8010BC94, 4, 0x413, func_800A8560(), 0x3C);
                func_800A26F8(&D_8010BC94, 4, 0x417, func_800A8560(), 0);
                func_800A26F8(&D_8010BC94, 4, 0x418, func_800A8560(), 0);
                func_800A26F8(&D_8010BC94, 4, 0x41B, func_800A8560(), 0);
                func_800A26F8(&D_8010BC94, 4, 0x420, func_800A8560(), 0);
                func_800A26F8(&D_8010BC94, 4, 0x421, func_800A8560(), 0);
                func_800A26F8(&D_8010BC94, 4, 0x430, func_800A8560(), 0);
                func_800A26F8(&D_8010BC94, 4, 0x440, func_800A8560(), 0);
                func_800A26F8(&D_8010BC94, 4, 0x441, func_800A8560(), 0);
                func_800A26F8(&D_8010BC94, 4, 0x442, func_800A8560(), 0);
                func_800A26F8(&D_8010BC94, 4, 0x445, func_800A8560(), 0x3C);
                func_800A26F8(&D_8010BC94, 4, 0x450, func_800A8560(), 0);
                func_800A26F8(&D_8010BC94, 4, 0x451, func_800A8560(), 0);
                func_800A26F8(&D_8010BC94, 4, 0x460, func_800A8560(), 0);
                func_800A26F8(&D_8010BC94, 4, 0x468, func_800A8560(), 0);
                func_800A26F8(&D_8010BC94, 4, 0x470, func_800A8560(), 0);
                func_800A26F8(&D_8010BC94, 4, 0x480, func_800A8560(), 0);
                if (func_800A83F0(NULL, 0x251) == 0) {
                    func_800A25F4(&D_8010BC94, 5, func_800A8560());
                    func_800A26F8(&D_8010BC94, 5, 0x500, func_800A8560(), 0);
                    func_800A26F8(&D_8010BC94, 5, 0x502, func_800A8560(), 0);
                    func_800A26F8(&D_8010BC94, 5, 0x503, func_800A8560(), 0);
                    func_800A26F8(&D_8010BC94, 5, 0x504, func_800A8560(), 0);
                    func_800A26F8(&D_8010BC94, 5, 0x505, func_800A8560(), 0);
                    func_800A26F8(&D_8010BC94, 5, 0x506, func_800A8560(), 0);
                    if (func_800A83F0(NULL, 0x2D1) == 0) {
                        func_800A25F4(&D_8010BC94, 6, func_800A8560());
                        func_800A26F8(&D_8010BC94, 6, 0x601, func_800A8560(), 0);
                        func_800A26F8(&D_8010BC94, 6, 0x602, func_800A8560(), 0);
                        func_800A26F8(&D_8010BC94, 6, 0x603, func_800A8560(), 0);
                        func_800A26F8(&D_8010BC94, 6, 0x605, func_800A8560(), 0);
                        func_800A26F8(&D_8010BC94, 6, 0x606, func_800A8560(), 0);
                        if (func_800A83F0(NULL, 0x333) == 0) {
                            func_800A25F4(&D_8010BC94, 8, func_800A8560());
                            func_800A26F8(&D_8010BC94, 8, 0x801, func_800A8560(), 0);
                            func_800A26F8(&D_8010BC94, 8, 0x803, func_800A8560(), 0);
                            func_800A26F8(&D_8010BC94, 8, 0x805, func_800A8560(), 0);
                            func_800A26F8(&D_8010BC94, 8, 0x807, func_800A8560(), 0);
                            func_800A26F8(&D_8010BC94, 8, 0x809, func_800A8560(), 0);
                            func_800A26F8(&D_8010BC94, 8, 0x80B, func_800A8560(), 0);
                            func_800A26F8(&D_8010BC94, 8, 0x8F0, func_800A8560(), 0);
                            func_800A25F4(&D_8010BC94, 0x901, &D_80158618);
                            func_800A25F4(&D_8010BC94, 0x501, &D_80158620);
                            func_800A25F4(&D_8010BC94, 9, "End Turn");
                            func_800A29BC(&D_8010BC94, 4, 1);
                            func_800A29BC(&D_8010BC94, 0x401, 0);
                            func_800A29BC(&D_8010BC94, 0x410, 0);
                            func_800A29BC(&D_8010BC94, 0x411, 0);
                            func_800A29BC(&D_8010BC94, 0x412, 0);
                            func_800A29BC(&D_8010BC94, 0x420, 0);
                            func_800A29BC(&D_8010BC94, 0x421, 0);
                            func_800A29BC(&D_8010BC94, 0x430, 0);
                            func_800A29BC(&D_8010BC94, 0x440, 0);
                            func_800A29BC(&D_8010BC94, 0x445, 0);
                            func_800A29BC(&D_8010BC94, 0x450, 0);
                            func_800A29BC(&D_8010BC94, 0x451, 0);
                            func_800A29BC(&D_8010BC94, 0x460, 0);
                            func_800A29BC(&D_8010BC94, 0x468, 0);
                            func_800A29BC(&D_8010BC94, 0x470, 0);
                            func_800A29BC(&D_8010BC94, 0x480, 0);
                            func_800A2A68(&D_8010BC94, 9, 1);
                        }
                    }
                }
            }
        }
    }
    func_800A83A4();
    func_800A28F0(&D_8010BC94, &D_8010CBE0);
    func_800A28D0(&D_8010BC94, (void *)&func_80045378);
}


void func_80046688(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void func_800A2A68();
    void func_800A2C28();
    extern M2C_UNK D_8010BC94;
    func_800A2C28(&D_8010BC94, arg0, arg1);
    func_800A2A68(&D_8010BC94, arg0, arg2);
}

void func_800466E4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void func_800A2A68();
    M2C_UNK func_800A2C28(M2C_UNK *, s32, M2C_UNK *);
    M2C_UNK func_800AB0CC(M2C_UNK *, M2C_UNK *);
    void func_800C6B2C();
    void func_800C6DCC();
    extern M2C_UNK D_8010BC94;
    extern M2C_UNK D_80121340;
    M2C_UNK sp10[20];
    func_800C6B2C(&D_80121340);
    func_800C6DCC(&D_80121340, arg1);
    func_800AB0CC(&D_80121340, &sp10);
    func_800A2C28(&D_8010BC94, arg0, &sp10);
    func_800A2A68(&D_8010BC94, arg0, arg2);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80046774);


void func_800473D4() {
    void func_800A231C();
    extern M2C_UNK D_8010BC94;
    func_800A231C(&D_8010BC94, 2);
}


void func_800473FC() {
    s32 func_800A2310();
    extern M2C_UNK D_8010BC94;
    func_800A2310(&D_8010BC94, 0x1000);
}


void func_80047424() {
    M2C_UNK func_80081214(); /* extern */
    extern s16 D_8011A268;
    func_80081214(D_8011A268, -1, 3);
}


void func_80047450() {
    M2C_UNK func_8006A6C8(); /* extern */
    void func_8009D0CC();
    extern M2C_UNK D_8010D6B8;
    extern s16 D_8011A268;
    extern s8 D_80158872;
    extern s8 D_80158874;
    s32 temp_v1;

    temp_v1 = D_8011A268 * 0x1A;
    *(u16 *)(((s8 *)&D_8010D6B8) + temp_v1) = *(u16 *)(((s8 *)&D_8010D6B8) + temp_v1) | 0x4000;
    D_80158872 = 0;
    D_80158874 = 0;
    func_8009D0CC();
    func_8006A6C8(0);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800474C8);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80047988);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80047C9C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80047DC0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80048360);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800484A8);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80048618);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80048890);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80048CC8);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80048E78);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80048F5C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8004971C);


void func_8004989C() {
    extern M2C_UNK D_8010D28E;
    extern M2C_UNK D_8010D6B8;
    extern M2C_UNK D_8010D6BA;
    extern s16 D_8011A268;
    s32 temp_a0;

    temp_a0 = D_8011A268 * 0x1A;
    if (*(s8 *)(((s8 *)&D_8010D28E) + (*(u8 *)(((s8 *)((s8 *)&D_8010D6BA)) + temp_a0) * 0x14)) == 5) {
        *(u16 *)(((s8 *)&D_8010D6B8) + temp_a0) = *(u16 *)(((s8 *)&D_8010D6B8) + temp_a0) | 0x8000;
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80049918);


void func_80049FD0(s32 arg0, s32 arg1, s32 arg2) {
    s32 func_800DD784();
    void func_800DD7BC();
    extern s32 D_80158654;
    extern s32 D_801594B0;
    extern s32 D_801594B4;
    func_800DD7BC(arg0, arg1, func_800DD784() + arg2);
    if ((arg0 == D_801594B4) && (arg1 == D_801594B0)) {
        D_80158654 += arg2;
    }
    func_800DD784(arg0, arg1);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8004A058);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8004A1A4);


void func_8004C104(s32 arg0, M2C_UNK arg1) {
    void *func_80095228();
    void func_800C6B2C();
    void func_800C6B34();
    void func_800C6D94();
    s32 func_800DD82C();
    M2C_UNK func_800E1E64(); /* extern */
    M2C_UNK func_800E1E94(); /* extern */
    extern M2C_UNK D_8011A708;
    extern M2C_UNK D_8011FCF8;
    extern M2C_UNK D_80121340;
    extern M2C_UNK D_80158640;
    extern s32 D_80158654;
    extern s32 D_8015887C;
    func_800C6B2C(&D_80121340);
    func_800C6D94(&D_80121340, *(s32 *)(((s8 *)&D_8011A708) + (func_800DD82C(D_80158654) * 4)));
    if (D_8015887C == 2) {
        func_800E1E64(&D_80121340, &D_80158640);
    }
    func_800C6B34(&D_80121340);
    func_800E1E64(&D_80121340, func_80095228(arg1));
    func_800E1E94(&D_8011FCF8, &D_80121340);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8004C1CC);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8004C5E0);


void func_8004C9A0() {
    void func_8009D158();
    void func_800A3650();
    s32 func_80107C38(); /* extern */
    extern s32 D_8011E748;
    extern s32 D_8015862C;
    extern s32 D_80158634;
    extern s32 D_80158638;
    extern s32 D_8015863C;
    D_80158634 = 0;
    D_80158638 = 0;
    D_8015863C = 0;
    D_8015862C = 0;
    func_800A3650();
    if (D_8011E748 == 0) {
        D_8011E748 = func_80107C38(0x140, 0xF0);
        func_8009D158();
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8004C9FC);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8004CE60);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8004DD34);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8004DEC0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8004E004);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8004E188);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8004E4E0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8004EA94);


s32 func_8004EEFC(s32 arg0) {
    s32 func_800CEBD4();
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;

    var_s1 = arg0;
    var_s3 = 0;
    var_s0 = 0xA;
    var_s2 = 0x32;
    if (var_s1 > 0) {
        do {
            var_s3 += func_800CEBD4(var_s1, 0, var_s2) / var_s0;
            var_s0 += 5;
            var_s1 -= var_s2;
            var_s2 = 0x64;
        } while (var_s1 > 0);
    }
    return var_s3;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8004EFA0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80052018);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80053490);

void func_8005419C(s32 arg0, M2C_UNK arg1) {
    void *memcpy();
    s32 func_80095174();
    s32 func_800B8AD0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
    s32 func_800DEF04();
    M2C_UNK func_800E1E94(M2C_UNK *, s32);              /* extern */
    extern u8 D_801176A7;
    extern u16 D_8011A25A;
    extern u16 D_8011A390;
    extern M2C_UNK D_8011FD48;
    extern M2C_UNK D_80158EF0;
    M2C_UNK var_a1;

    if (((u8) *(&D_801176A7 + (arg0 * 0x578)) >= 5U) && (!(D_8011A25A & 0x80) || !(D_8011A390 & 1))) {
        func_800E1E94(&D_8011FD48, func_80095174(arg1));
        if (func_800DEF04(arg0, 0x18) != 0) {
            var_a1 = 0x10510;
            func_800B8AD0(&D_80158EF0, var_a1, 0, 0, 0, 0, 0);
        } else {
            var_a1 = 0x105A9;
            func_800B8AD0(&D_80158EF0, var_a1, 0, 0, 0, 0, 0);
        }
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80054294);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80054584);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8005923C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80059B64);

void func_80059E04(s32 arg0, s32 arg1, s32 arg2) {
    void *memcpy();
    M2C_UNK func_8007C810(s32);                         /* extern */
    s32 func_8008CA58(s16, s16, s8);                    /* extern */
    s32 func_800982F4();
    void func_8009BC2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    s32 func_8009F1B4(s32 arg0, s32 arg1, s32 arg2);
    M2C_UNK func_800E1E94(void *, s32);                 /* extern */
    extern M2C_UNK D_8010D6B4;
    extern M2C_UNK D_8010D6B6;
    extern M2C_UNK D_8010D6BB;
    extern s8 D_80113EF2;
    extern u8 D_8011A271;
    extern s32 D_8011ACB4;
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    s32 temp_v1;
    s32 var_s1;
    void *temp_v0;
    register M2C_UNK var_s4 __asm__("$20");
    M2C_UNK var_s0;
    var_s0 = arg0;
    var_s1 = (u32)(arg1);
    var_s4 = (s32)(arg2);

    temp_v1 = var_s0 * 0x1A;
    temp_s3 = (s16)(*((s16 *)((u8 *)&D_8010D6B4 + temp_v1)));
    temp_s2 = (s16)(*((s16 *)((u8 *)&D_8010D6B6 + temp_v1)));
    if ((D_8011A271 != 0) || ((s8)(*((s8 *)((u8 *)&D_8010D6BB + temp_v1))) == D_8011ACB4)) {
        func_8009F1B4(temp_s3, temp_s2, *((u8 *)&D_8010D6BB + (var_s0 * 0x1A)));
    }
    if ((var_s1 >= 0) || (var_s1 = func_8008CA58(temp_s3, temp_s2, *((u8 *)&D_8010D6BB + (var_s0 * 0x1A))), (var_s1 >= 0))) {
        if (var_s4 != 0) {
            func_800E1E94((var_s1 * 0x58) + &D_80113EF2, var_s4);
        }
        func_8007C810(var_s0);
        temp_v0 = func_800982F4(temp_s3, temp_s2);
        M2C_FIELD(temp_v0, u8 *, 1) = (u8) (M2C_FIELD(temp_v0, u8 *, 1) & 0x83);
        func_8009BC2C(temp_s3, temp_s2, 1, D_8011ACB4, 1);
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80059F84);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8005A0BC);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8005A364);

s32 func_8005A60C(arg0)
    s32 arg0;
{
    void *memcpy();
    M2C_UNK func_8005923C(s32, s8);                     /* extern */
    M2C_UNK func_80059B64();                            /* extern */
    M2C_UNK func_8005A0BC();                            /* extern */
    extern u8 D_8010D6C3;
    s8 temp_v0;

    s32 var_s0;

    temp_v0 = *(&D_8010D6C3 + (arg0 * 0x1A)) - 1;
    var_s0 = 1;
    switch (temp_v0) {
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        func_8005923C(arg0, *(&D_8010D6C3 + (arg0 * 0x1A)));
        break;
    case 0:
        func_80059B64();
        break;
    case 10:
    case 26:
        func_8005A0BC();
        break;
    default:
        var_s0 = 0;
        break;
    }
    return var_s0;
}


void func_8005A6DC() {
    s32 func_8005A60C();
    func_8005A60C();
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8005A6FC);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8005ACB0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8005B258);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8005B690);

s32 func_8005B750(s32 arg0, s32 arg1) {
    void *memcpy();
    s32 func_800B8AD0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
    extern u8 D_8011A275;
    extern u8 D_801176B4[];
    extern M2C_UNK D_80158EF0;
    s32 temp_v0;
    register u8 *temp_a0 __asm__("$4");
    s32 *temp_v1;

    if (!(((s32) D_8011A275 >> arg0) & 1)) {
        return 0;
    }
    temp_v0 = arg0 * 0x578;
    temp_a0 = D_801176B4;
    temp_v1 = (s32 *) (arg1 * 4);
    temp_v0 += (s32) temp_a0;
    temp_v1 = (s32 *) ((u8 *) temp_v1 + temp_v0);
    if (*temp_v1 & 0xE) {
        return func_800B8AD0(&D_80158EF0, 0xCFB2, 0, 0, 0, 0, 0) != 1;
    }
    return 0;
}

/* @CFLAGS: -O1 -G0 */

s32 func_8005B7F4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 func_80089B20();
    s32 func_800CEE9C();
    extern M2C_UNK D_80113ED0;
    extern M2C_UNK D_80113ED2;
    extern s8 D_80113ED8[];
    extern s16 D_8011A282;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0;
    volatile s32 sp10[2];

    var_s2 = 0x10;
    var_s1 = 0;
    if (D_8011A282 > 0) {

        do {
            temp_s0 = ((((var_s1 * 2) + var_s1) * 4) - var_s1) * 8;
            if ((D_80113ED8[temp_s0] == arg0) && (func_80089B20(var_s1, 1) != 0)) {
                temp_v0 = func_800CEE9C(*(s16 *)(((s8 *)&D_80113ED0) + temp_s0), *(s16 *)(((s8 *)&D_80113ED2) + temp_s0), arg1, arg2);
                if (temp_v0 < var_s2) {
                    var_s2 = temp_v0;
                }
            }
            var_s1 += 1;

        } while (var_s1 < D_8011A282);
    }
    return var_s2;
}


INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8005B8F0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8005BEA8);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8005E260);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8005E954);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8005EBD0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8005EE8C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8005F744);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8005FB60);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8005FD48);

s32 func_8005FF90(s32 arg0, s32 arg1) {
    void *memcpy();
    extern u8 D_8010C495;
    s32 func_800DEF04();
    s32 func_80072A28();
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_v0 __asm__("$2");

    temp_s1 = arg0;
    temp_s0 = arg1;
    temp_s2 = 1;
    temp_s3 = func_800DEF04(arg0, 0x13);
    temp_s0 -= 2;
    switch ((u32)temp_s0) {
    case 0:
        temp_a0 = temp_s1;
        if (func_80072A28(temp_a0, 0x36) != 0) {
            goto ret;
        }
        if (temp_s3 != 0) {
            goto ret;
        }
        temp_s2 = 0;
        goto ret;
    case 3:
        temp_a0 = temp_s1;
        if (func_80072A28(temp_a0, 0x47) != 0) {
            goto ret;
        }
        if (temp_s3 != 0) {
            goto ret;
        }
        temp_s2 = 0;
        goto ret;
    case 1:
        temp_a0 = temp_s1;
        if (func_80072A28(temp_a0, 0xF) != 0) {
            goto ret;
        }
        if (temp_s3 != 0) {
            goto ret;
        }
        temp_s2 = 0;
        goto ret;
    case 4:
        temp_a0 = temp_s1;
        if (func_80072A28(temp_a0, 0x15) != 0) {
            goto ret;
        }
        if (temp_s3 != 0) {
            goto ret;
        }
        temp_s2 = 0;
        goto ret;
    case 2:
        temp_a0 = temp_s1;
        if (func_80072A28(temp_a0, 0x1F) != 0) {
            goto check_byte;
        }
        if (temp_s3 != 0) {
            goto check_byte;
        }
        __asm__ volatile("" : "=r"(temp_s3) : "0"(temp_s3));
        temp_s2 = 0;
    check_byte:
        if (D_8010C495 != 0) {
            goto ret;
        }
        temp_s2 = 0;
        goto ret;
    }
ret:
    return temp_s2;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800600D4);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80060314);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80060698);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80060D48);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8006125C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80061548);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80062B54);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80062E08);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8006366C);

/* Field block reached through a materialised base: cc1 only keeps the symbol
   address in a general register (instead of folding every access into
   `%lo(SYM+N)($at)`) when the accesses are struct member references. */
struct S_8011A390 {
    s16 f_00;
    s8 f_02;
    char _pad_03[0x4F];
    s16 f_52;
    s16 f_54;
    s16 f_56;
    s16 f_58;
    s16 f_5A;
};

void func_80065F98() {
    extern struct S_8011A390 D_8011A390;
    extern s16 D_8011A3EC[];
    s32 var_v1;

    D_8011A390.f_00 = 0;
    D_8011A390.f_02 = 0;
    D_8011A390.f_52 = 10;
    D_8011A390.f_54 = 0;
    D_8011A390.f_56 = 0;
    D_8011A390.f_58 = 0;
    D_8011A390.f_5A = 0;
    for (var_v1 = 0; var_v1 < 4; var_v1++) {
        D_8011A3EC[var_v1] = 0;
    }
}


void func_80065FF0() {
    extern s8 D_80158870;
    D_80158870 = 0; }


void func_80066000() {
    M2C_UNK func_80104868(); /* extern */
    M2C_UNK func_80104AFC(); /* extern */
    func_80104868();
    func_80104AFC();
}


s32 func_80066028() {
    void func_80065FF0();
    s32 func_800B8C60();
    extern M2C_UNK D_80135B98;
    extern M2C_UNK D_80158EF0;
    if (func_800B8C60(&D_80158EF0, 0x11962, 0, &D_80135B98, 0) != 0) {
        func_80065FF0();
    }
    return 0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80066074);


void func_800662B4(s32 arg0, s32 arg1) {
    void func_800C6DCC();
    void func_800C6E70();
    extern s32 D_8015887C;
    s32 var_a1;

    if ((arg1 >= 0) && (D_8015887C == 0)) {
        func_800C6DCC(arg0, 1);
    }
    var_a1 = arg1;
    if (arg1 <= 0) {
        var_a1 = ~arg1 + 1;
    }
    func_800C6E70(arg0, var_a1);
    if (arg1 < 0) {
        func_800C6DCC(arg0, 0);
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8006632C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80066B78);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80067A3C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80067D58);


s32 func_80067F34(s32 arg0, s32 arg1, s32 arg2) {
    extern u8 D_8011A272;
    s32 i;
    for (i = 0; i <= arg0; i++) {
        arg2 += i * (7 - D_8011A272);
    }
    return arg2 / 2 + 1;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80067F78);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80068120);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8006869C);

void func_80069674() {
    void *memcpy();
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8006967C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80069960);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8006A098);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8006A39C);


void func_8006A658(s32 arg0) {
    void func_8002FE8C();
    M2C_UNK func_80046774(); /* extern */
    void func_8009D0CC();
    extern s32 D_8011ACBC;
    extern s8 D_80158872;
    extern s8 D_80158874;
    extern s8 D_80158876;
    if ((D_8011ACBC != 0) || (arg0 != 0)) {
        D_8011ACBC = 0;
        D_80158874 = 1;
        D_80158876 = 1;
        D_80158872 = 0;
        func_8002FE8C(1);
        func_8009D0CC();
        func_80046774();
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8006A6C8);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8006A864);

/* @CFLAGS: -O1 -G0 */

void func_8006A9B8(s32 arg0, s32 arg1) {
    void func_8009EEF0__func_8006A9B8(M2C_UNK *, s32, s32, s32) __asm__("func_8009EEF0");
    extern M2C_UNK D_8011E72C;
    extern M2C_UNK D_8011E95A;
    if ((M2C_FIELD(&D_8011E95A, s16 *, 0) != arg0) || (M2C_FIELD(&D_8011E95A, s16 *, 2) != arg1)) {
        func_8009EEF0__func_8006A9B8(&D_8011E72C, arg0, arg1, arg0);
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8006AA0C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8006AE68);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8006B28C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8006B410);

void func_8006B7F8() {
    void *memcpy();
    extern u8 D_8011A275;
    extern u8 D_801176A9[];
    extern u8 D_80158698[];
    extern u8 D_8015869C[];
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_t0;
    s32 temp_t1;
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_a2 = 0;
    temp_t1 = 0x63;
    temp_t0 = (s32)&D_8011A275;
    temp_a3 = (s32)&D_801176A9[0];
outer_test:
    temp_a1 = 1;
    if (!(temp_a2 < 4)) {
        goto end;
    }
    D_80158698[temp_a2] = 0;
    D_8015869C[temp_a2] = temp_t1;
inner_test:
    if (!(temp_a1 < 8)) {
        goto outer_inc;
    }
    temp_v0 = *(u8 *)temp_t0 >> temp_a1;
    temp_v0 &= 1;
    if (temp_v0 == 0) {
        goto inner_inc;
    }
    temp_v0 = D_80158698[temp_a2];
    temp_v1 = temp_a1 << 1;
    temp_v1 += temp_a1;
    temp_v1 <<= 2;
    temp_v1 -= temp_a1;
    temp_v1 <<= 4;
    temp_v1 -= temp_a1;
    temp_v1 <<= 3;
    temp_v1 += temp_a3;
    temp_v1 += temp_a2;
    temp_a0 = *(u8 *)temp_v1;
    if (temp_v0 < temp_a0) {
        temp_v0 = temp_a0;
    }
    D_80158698[temp_a2] = temp_v0;
    temp_v0 = D_8015869C[temp_a2];
    temp_v1 = temp_a1 << 1;
    temp_v1 += temp_a1;
    temp_v1 <<= 2;
    temp_v1 -= temp_a1;
    temp_v1 <<= 4;
    temp_v1 -= temp_a1;
    temp_v1 <<= 3;
    temp_v1 += temp_a3;
    temp_v1 += temp_a2;
    temp_a0 = *(u8 *)temp_v1;
    if (temp_a0 < temp_v0) {
        temp_v0 = temp_a0;
    }
    D_8015869C[temp_a2] = temp_v0;
inner_inc:
    temp_a1 += 1;
    goto inner_test;
outer_inc:
    temp_a2 += 1;
    goto outer_test;
end:
    ;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8006B914);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8006BEFC);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8006C1DC);

s32 func_8006C490() {
    return 0;
}


typedef struct { s8 f0; s8 f1; s8 f2; s8 f3; s8 f4; } S5;

void func_8006C498() {
    extern s8 D_8010BEA4;
    extern s8 D_801586A8;
    *(S5 *)&D_8010BEA4 = *(S5 *)&D_801586A8;
}


typedef struct { s8 f0; s8 f1; s8 f2; s8 f3; s8 f4; } S5b;

void func_8006C4C8() {
    extern s8 D_8010BEA4;
    extern s8 D_801586B0;
    *(S5b *)&D_8010BEA4 = *(S5b *)&D_801586B0;
}

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_800108DC);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8006C4F8);

s32 func_8006CEC4() {
    return 1;
}

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_800108F4);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8006CECC);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8006DD6C);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_8001093C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8006DF00);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80010970);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_8001097C);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80010994);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_800109B0);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_800109D8);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80010A00);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8006E05C);


void func_8006E2E0() {
    M2C_UNK func_80104794(); /* extern */
    extern M2C_UNK D_80158748;
    s32 *temp_s0;
    s32 temp_a0;
    s32 var_s1;

    var_s1 = 0;
    do {
        temp_s0 = (var_s1 * 4) + (void *)&D_80158748;
        temp_a0 = *temp_s0;
        var_s1 += 1;
        func_80104794(temp_a0);
        *temp_s0 = 0;
    } while (var_s1 < 2);
}

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80010A38);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8006E33C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8006E92C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8006EC14);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8006ECFC);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8006F828);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80010C18);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80010C34);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80010C4C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8006FC38);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800700FC);

s32 func_8007049C(s32 arg0, s32 arg1) {
    s32 func_800E2974(s32, s32);
    s32 func_800E2994(s32, s32, s32);
    void func_800E29B4(s32);
    register s32 var_s0 __asm__("$16");
    register s32 var_s1 __asm__("$17");
    register s32 var_s2 __asm__("$18");
    register s32 var_s3 __asm__("$19");
    register s32 var_s4 __asm__("$20");
    s32 var_v0;

    var_s2 = arg0;
    var_s4 = arg1;
    var_s1 = 0;
    var_s3 = -1;
    do {
        var_s0 = func_800E2974(var_s2, 1);
        var_s1 += 1;
        if (var_s0 != var_s3) {
            goto got;
        }
        var_v0 = var_s1 < 0x14;
    } while (var_v0 != 0);
    var_v0 = -1;
    if (var_s0 == var_v0) {
        goto end;
    }
got:
    var_s1 = -1;
    do {
        var_v0 = func_800E2994(var_s0, var_s4, 0x200);
    } while (var_v0 == var_s1);
    func_800E29B4(var_s0);
    var_v0 = 0;
end:
    return var_v0;
}


s32 func_80070544(s32 arg0) {
    s32 func_800E29E4();
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0;

    var_s1 = arg0;
    var_s0 = 0;
    var_s2 = 1;
    do {
        var_v0 = func_800E29E4(var_s1);
        var_s0 += 1;
        if (var_v0 == var_s2) {
            var_v0 = 0;
            goto end;
        }
        var_v0 = var_s0 < 0x14;
    } while (var_v0 != 0);
    var_v0 = -1;
end:
    return var_v0;
}


s32 func_800705A4(s32 arg0, s32 arg1) {
    s32 func_800F53F8(); /* extern */
    extern s32 D_80158728;
    extern s32 D_8015872C;
    extern s32 D_80158730;
    extern s32 D_80158734;
    extern s32 D_80158738;
    s32 temp_v0;

    D_80158728 = arg0;
    D_80158734 = arg1;
    temp_v0 = func_800F53F8(0x2000);
    D_8015872C = 0;
    if (arg1 == 0) {
        D_80158730 = 0x2000;
    } else {
        D_80158730 = 0;
    }
    D_80158738 = 0;
    return temp_v0;
}

s32 func_80070600(u8 *arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    void *memcpy();
    s32 func_800E0418(u8 *, s32, M2C_UNK);
    u8 *func_800F59F0(M2C_UNK);
    M2C_UNK func_800F5A24(M2C_UNK);
    extern s32 D_80158728;
    extern s32 D_8015872C;
    extern s32 D_80158730;
    extern s32 D_80158738;
    s32 temp_s4;
    register u8 *var_s1 __asm__("$17");
    register u8 *temp_v0 __asm__("$18");
    register M2C_UNK var_s3 __asm__("$19");
    u8 *var_v1;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s0;

    var_s0 = arg1;
    var_s3 = arg3;
    var_s1 = arg0;
    temp_v0 = func_800F59F0(var_s3);
    var_v1 = temp_v0 + D_80158730;
    temp_s4 = var_s0;
loop_1:
    if (var_s0 > 0) {
        *var_v1 = *var_s1;
        var_s1 += 1;
        var_v1 += 1;
        temp_v0_2 = D_80158730 + 1;
        D_80158730 = temp_v0_2;
        var_s0 -= 1;
        if (temp_v0_2 >= 0x1000) {
            temp_v0_3 = func_800E0418(temp_v0, D_80158728, 0x1000);
            D_80158728 += temp_v0_3;
            D_8015872C += temp_v0_3;
            D_80158738 += 0x1000;
            D_80158730 = 0;
            var_v1 = temp_v0;
        }
        goto loop_1;
    }
    func_800F5A24(var_s3);
    return temp_s4;
}

u32 func_800706F8(u32 arg0, u32 arg1, s32 arg2, M2C_UNK arg3) {
    void *memcpy();
    M2C_UNK VSync(M2C_UNK);                             /* extern */
    s32 func_800E065C(s32, u8 *);                       /* extern */
    u8 *func_800F59F0(M2C_UNK);                         /* extern */
    M2C_UNK func_800F5A24(M2C_UNK);                     /* extern */
    extern s32 D_801586A0;
    extern s32 D_80158728;
    extern s32 D_80158730;
    extern s32 D_80158738;
    u32 temp_s3;
    register u8 *var_s0 __asm__("$16");
    register u32 var_s1 __asm__("$17");
    register u8 *temp_v0 __asm__("$18");
    register M2C_UNK var_s4 __asm__("$20");
    u8 *var_v1;

    var_s0 = arg0;
    var_s1 = arg1;
    var_s4 = arg3;
    temp_v0 = func_800F59F0(var_s4);
    var_v1 = temp_v0 + D_80158730;
    if ((var_s1 > 0x1FF000U) || (var_s0 > 0x80200000U)) {
        D_801586A0 = 1;
        return 0U;
    }
    temp_s3 = var_s1;
    if ((s32) temp_s3 > 0) {
        do {
            if (D_80158730 >= 0x1000) {
                if ((s32) var_s1 >= 2) {
                    D_80158728 = func_800E065C(D_80158728, temp_v0);
                } else {
                    VSync(0);
                }
                D_80158730 = 0;
                var_v1 = temp_v0;
            }
            *var_s0 = (u8) *var_v1;
            var_v1 += 1;
            D_80158730 += 1;
            var_s1 -= 1;
            D_80158738 += 1;
            var_s0 += 1;
        } while ((s32) var_s1 > 0);
    }
    func_800F5A24(var_s4);
    return temp_s3;
}


s32 func_80070824(s32 arg0) {
    s32 func_800E0418(); /* extern */
    M2C_UNK func_800F5718(); /* extern */
    s32 func_800F59F0(); /* extern */
    M2C_UNK func_800F5A24(); /* extern */
    extern s32 D_80158728;
    extern s32 D_8015872C;
    extern s32 D_80158730;
    extern s32 D_80158734;
    extern s32 D_80158738;
    s32 temp_v0;

    if ((D_80158734 == 1) && (D_80158730 > 0)) {
        temp_v0 = func_800E0418(func_800F59F0(), D_80158728, D_80158730);
        D_8015872C += temp_v0;
        D_80158728 += temp_v0;
        D_80158738 += D_80158730;
        func_800F5A24(arg0);
    }
    func_800F5718(arg0);
    return D_8015872C;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800708C4);


void func_80070A50() {
    M2C_UNK func_800A74AC(); /* extern */
    func_800A74AC(-0x6B, 0, 1, 0);
    func_800A74AC(0x6C, 0, 0, 0);
}


s32 func_80070A90(s32 arg0, M2C_UNK arg1) {
    void * func_800A8560();
    s32 func_800A8690();
    s32 func_800CEBD4();
    func_800A8560();
    func_800CEBD4(func_800A8690(), arg0, arg1);
}


void func_80070ADC(s32 arg0, M2C_UNK arg1) {
    s32 func_800A8690();
    s32 func_800CEBD4();
    func_800CEBD4(func_800A8690(), arg0, arg1);
}

/* @CFLAGS: -O1 -G0 */

void func_80070B20() {
    s32 func_80070A90(s32 arg0, M2C_UNK arg1);
    s32 func_800A83F0();
    extern M2C_UNK D_8011A5C8;
    extern M2C_UNK D_8011A5CC;
    extern s32 D_8015884C;
    s8 temp_v0;

    func_800A83F0(D_8015884C, 0x256);
    M2C_FIELD(&D_8011A5C8, s8 *, 0) = func_80070A90(1, 0xA);
    M2C_FIELD(&D_8011A5C8, s8 *, 1) = func_80070A90(1, 0x64);
    M2C_FIELD(&D_8011A5C8, s8 *, 2) = func_80070A90(0, 0xA);
    temp_v0 = func_80070A90(4, 0x14);
    M2C_FIELD(&D_8011A5C8, s8 *, 3) = temp_v0;
    if (temp_v0 & 1) {
        M2C_FIELD(&D_8011A5C8, s8 *, 3) = (s8) (temp_v0 + 1);
    }
    M2C_FIELD(&D_8011A5CC, s8 *, 0) = func_80070A90(4, 0x14);
    M2C_FIELD(&D_8011A5CC, s8 *, 1) = func_80070A90(0, 0xA);
    M2C_FIELD(&D_8011A5CC, s8 *, 2) = func_80070A90(0, 0xA);
    M2C_FIELD(&D_8011A5CC, s8 *, 3) = func_80070A90(4, 0xC);
    M2C_FIELD(&D_8011A5CC, s8 *, 4) = func_80070A90(0xA, 0x64);
    M2C_FIELD(&D_8011A5CC, s8 *, 5) = func_80070A90(4, 0x32);
    M2C_FIELD(&D_8011A5CC, s8 *, 6) = func_80070A90(4, 0x32);
    M2C_FIELD(&D_8011A5CC, s8 *, 7) = func_80070A90(3, 0xA);
    M2C_FIELD(&D_8011A5CC, s8 *, 8) = func_80070A90(5, 0x64);
    M2C_FIELD(&D_8011A5CC, s8 *, 9) = func_80070A90(0, 8);
    M2C_FIELD(&D_8011A5CC, s8 *, 0xA) = func_80070A90(0, 8);
    M2C_FIELD(&D_8011A5CC, s8 *, 0xB) = func_80070A90(0, 8);
    M2C_FIELD(&D_8011A5CC, s8 *, 0xC) = func_80070A90(1, 0x14);
    M2C_FIELD(&D_8011A5CC, s8 *, 0xD) = func_80070A90(0, 0x64);
    M2C_FIELD(&D_8011A5CC, s8 *, 0xE) = func_80070A90(0, 0x64);
    M2C_FIELD(&D_8011A5CC, s8 *, 0xF) = func_80070A90(4, 0x64);
    M2C_FIELD(&D_8011A5CC, s8 *, 0x10) = func_80070A90(0x19, 0xC8);
    M2C_FIELD(&D_8011A5CC, s8 *, 0x11) = func_80070A90(0, 0xA);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80070CD4);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80070E04);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80071024);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800711B8);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80071390);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8007154C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80071828);


s32 func_80071984() {
    extern s32 D_8015887C;
    D_8015887C = 0; return 0; }

void func_80071994() {

}

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80010C90);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", jtbl_80010CB4);

s32 func_8007199C() {
    void *memcpy();
    void func_8001E960();
    M2C_UNK func_80071828();                            /* extern */
    s32 func_80071984();
    void func_80077BF8();
    void func_8009192C();
    void func_80092164();
    M2C_UNK func_80094F00();                            /* extern */
    void func_800975E4();
    s32 func_800A83F0(arg0, arg1);
    M2C_UNK func_800A8560();                            /* extern */
    s32 func_800A8690();
    M2C_UNK func_800A8808(M2C_UNK *);                   /* extern */
    void func_800B12C0();
    void func_800CE9DC(s32 arg0);
    s32 func_800CEA34(s32 arg0);
    s16 func_800FAF28(M2C_UNK *);                       /* extern */
    extern M2C_UNK D_8010CBE0;
    extern s32 D_8011A254;
    extern s32 D_8011A558;
    extern M2C_UNK D_8011E956;
    extern M2C_UNK D_8015875C;
    extern s32 D_80158858;
    extern s32 D_801589A8;
    extern s16 D_80158AE8;
    extern s32 D_80158F24;
    extern s32 D_80158F28;
    s32 var_v0;
    s32 var_v1;

    func_800A8808("GAME.TXT");
    D_80158AE8 = 1;
    var_v1 = 0;
    do {
        var_v0 = var_v1 * 2;
        *((s16 *)((u8 *)&D_8011E956 + ((((var_v0 + var_v1) * 4) - var_v1) << 6))) = 0;
        var_v1 += 1;
    } while (var_v1 <= 0);
    func_80071984();
    if (func_800A83F0(D_80158858, 0x24) == 0) {
        func_800A8560();
        func_800A8690();
    }
    func_800CE9DC(0x4000);
    func_800CEA34(&D_8015875C);
    func_80094F00();
    func_800B12C0();
    func_80077BF8();
    D_8011A254 = D_8011A558;
    func_800975E4();
    if ((func_800FAF28(&D_8010CBE0) + D_801589A8) >= 0x3E9) {
        D_80158F24 = 3;
        var_v1 = 2;
        D_80158F28 = var_v1;
    }
    func_80092164();
    func_80071828();
    func_8009192C();
    func_8001E960();
    return 0;
}

void func_80071AE0() {

}


void func_80071AE8(s32 arg0) {
    s32 func_80072A28();
    void *func_80094FE0();
    s32 func_80095174();
    s32 func_800B8C60();
    void func_800C6B2C();
    void func_800C6B34();
    void func_800C6BB4();
    void func_800C6D94();
    M2C_UNK func_800E1E94(); /* extern */
    extern M2C_UNK D_8010C2A0;
    extern M2C_UNK D_8011FCF8;
    extern M2C_UNK D_8011FD48;
    extern M2C_UNK D_8011FD98;
    extern M2C_UNK D_80121340;
    extern M2C_UNK D_80135B98;
    extern M2C_UNK D_80158EF0;
    s32 var_s0;

    func_800E1E94(&D_8011FCF8, func_80094FE0());
    func_800E1E94(&D_8011FD48, func_80095174(arg0));
    var_s0 = 0;
    func_800C6B2C(&D_80121340);
loop_1:
    if (var_s0 < 0x5D) {
        if (func_80072A28(arg0, var_s0) != 0) {
            func_800C6D94(&D_80121340, *(s32 *)(((s8 *)&D_8010C2A0) + (var_s0 * 0x10)));
            func_800C6BB4(&D_80121340);
            func_800C6B34(&D_80121340);
        }
        var_s0 += 1;
        goto loop_1;
    }
    func_800E1E94(&D_8011FD98, &D_80121340);
    func_800B8C60(&D_80158EF0, 0xB2A, 0, &D_80135B98, 0);
}

s32 func_80071BE8() {
    return 0;
}

s32 func_80071BF0() {
    return 0;
}


void func_80071BF8() {
    extern s32 D_8010CB38[];
    extern s32 D_8010CB8C[];
    s32 i;
    for (i = 0; i < 0x15; i++) {
        D_8010CB38[i] = -1;
        D_8010CB8C[i] = -1;
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80071C3C);


void func_800726E4() {
    M2C_UNK func_800A1978(); /* extern */
    extern s32 D_80158758;
    func_800A1978();
    D_80158758 = 1;
}


void func_8007270C() {
    M2C_UNK func_800FA660(); /* extern */
    extern s32 D_80158758;
    extern s16 D_801592E4;
    func_800FA660();
    D_801592E4 = 0x80;
    D_80158758 = 0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8007273C);

s32 func_80072A28(s32 arg0, s32 arg1) {
    void func_800CEF1C();
    typedef struct { u8 bits[0x578]; } CivTechs;
    extern CivTechs D_801176EC[];
    s32 sp10;
    u8 sp14;

    if (arg1 == -2) {
        return 0;
    }
    if (arg1 < 0) {
        return 1;
    }
    if (arg1 == 0x59 || arg1 >= 0x5D || arg0 <= 0) {
        return 0;
    }
    func_800CEF1C(arg1, &sp10, &sp14);
    return (D_801176EC[arg0].bits[sp10] & sp14) != 0;
}

s32 func_80072AD8(s32 arg0, s32 arg1) {
    void *memcpy();
    extern s8 D_8010C2AA[];
    extern s8 D_8010C2AB[];
    s32 temp_s1;
    register s32 var_v0 __asm__("$18");
    register M2C_UNK var_s0 __asm__("$16");
    var_s0 = arg1;

    if (arg0 < 0) {
        return 0;
    }
    if (arg0 == var_s0) {
        return 1;
    }
    var_v0 = 0;
    temp_s1 = arg0 * 0x10;
    if ((func_80072AD8(D_8010C2AA[temp_s1], var_s0) != 0) || (func_80072AD8(D_8010C2AB[temp_s1], var_s0) != 0)) {
        var_v0 = 1;
    }
    return var_v0;
}

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80010CEC);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80010D04);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80010D1C);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80010D28);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80072B6C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800735DC);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80073924);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80073D2C);


void func_80073EC8(s32 arg0, M2C_UNK arg1, s32 *arg2, s32 *arg3) {
    void * func_800B1DA4();
    void func_800C6B2C();
    void func_800C6C54();
    void func_800C6D94();
    M2C_UNK func_800E1E64(); /* extern */
    extern M2C_UNK D_80121340;
    extern M2C_UNK D_80158780;
    extern M2C_UNK D_80158784;
    if (*arg2 == 0) {
        func_800C6C54(&D_80121340);
    } else {
        func_800E1E64(&D_80121340, &D_80158780);
        if (*arg3 >= 4) {
            *arg3 = 0;
            func_800B1DA4(arg0, &D_80121340);
            func_800C6B2C(&D_80121340);
        } else {
            func_800E1E64(&D_80121340, &D_80158784);
        }
    }
    *arg3 += 1;
    *arg2 += 1;
    func_800C6D94(&D_80121340, arg1);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80073FD4);

s32 func_80074D5C(s32 arg0, s32 arg1) {
    void *memcpy();
    s32 func_80072A28();
    extern u8 D_8010C2A5[];
    extern s8 D_8010C2AA[];
    extern s8 D_8010C2AB[];
    s32 var_s0;
    s32 var_v0;
    s32 temp_a1;

    var_s0 = arg1;
    if (D_8010C2A5[var_s0 * 0x10] == 0) {
        return 0;
    }
    if (func_80072A28(arg0, var_s0) != 0) {
        return 0;
    }
    var_v0 = 0;
    var_s0 *= 0x10;
    temp_a1 = D_8010C2AA[var_s0];
    if (func_80072A28(arg0, temp_a1) != 0) {
        temp_a1 = D_8010C2AB[var_s0];
        var_v0 = func_80072A28(arg0, temp_a1) != 0;
    }
    return var_v0 != 0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80074E04);

s32 func_80075228(s32 arg0, s32 arg1) {
    void *memcpy();
    extern u16 D_8011A25A__func_80075228[] __asm__("D_8011A25A");
    extern u16 D_8011A390;
    extern s16 D_8011A342[];
    extern s8 D_8010D06A[];
    extern s32 func_80072A28(s32 arg0, s32 arg1);
    s32 temp_a1;
    register s32 temp_a2 __asm__("$6");
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v1;

    __asm__("lui %0, %%hi(D_8011A25A__func_80075228)\n\taddiu %0, %0, %%lo(D_8011A25A__func_80075228)" : "=r"(temp_a2));
    temp_v0 = *(u16 *)temp_a2 & 0x80;
    temp_s0 = 0;
    if (temp_v0 != 0) {
        temp_v1 = D_8011A390;
        if ((temp_v1 & 4) != 0) {
            if (*(u8 *)((s32)temp_a2 + 0x17) == 0) {
                if ((temp_v1 & 0x8000) == 0) {
                    goto end;
                }
                if (arg1 != 0x17) {
                    goto end;
                }
            }
        }
    }
    goto mid;
mid:
    temp_v1 = *(s16 *)((s32)&D_8011A342[0] + (arg1 << 1));
    if (temp_v1 == -1) {
        temp_a1 = *(s8 *)((s32)&D_8010D06A[0] + ((arg1 + 0x27) << 3));
        if (func_80072A28(arg0, temp_a1) != 0) {
            temp_s0 = 1;
        }
    }
end:
    return temp_s0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800752E8);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80075714);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80075924);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800759EC);

s32 func_80075AB8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    void func_800FBA24(s32, s32, s32, s32, s32);
    s32 sp10;
    s32 sp18;
    s32 var_t0;
    s32 var_a1;
    s32 var_v1;
    s32 var_a0;
    s32 var_a3;
    s32 var_v0;
    s32 var_a2;
    extern u8 D_80131638;

    var_t0 = arg1;
    var_a1 = arg5;
    var_v1 = arg6;
    var_a0 = arg4;
    var_a3 = arg3 & 1;
    if (var_a3 != 0) {
        var_a0 += 0x16;
    }
    var_v0 = 0xC;
    var_v0 = var_v0 - var_v1;
    var_v1 = (u32)var_v0 >> 31;
    var_v0 = var_v0 + var_v1;
    var_v0 = var_v0 >> 1;
    var_v0 = var_a1 - var_v0;
    var_a1 = arg2 << 3;
    var_a1 = var_a1 + arg2;
    var_a1 = var_a1 << 2;
    var_a1 = var_a1 + arg2;
    var_a1 = var_a1 << 2;
    var_v1 = (s32)&D_80131638;
    var_a3 = var_a0 << 16;
    var_v0 <<= 16;
    var_v0 >>= 16;
    sp10 = var_v0;
    var_a0 = (s32)&sp18;
    var_a1 = var_a1 + var_v1;
    var_a2 = var_t0;
    var_a3 >>= 16;
    func_800FBA24(var_a0, var_a1, var_a2, var_a3, sp10);
    return 0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80075B48);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800766C8);


void func_80076EBC(s32 arg0) {
    M2C_UNK func_800766C8(); /* extern */
    func_800766C8(arg0, 0);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80076EDC);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800774D4);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8007793C);

/* @CFLAGS: -O1 -G0 */

void func_80077AF0() {
    s32 func_80091924__func_80077AF0(M2C_UNK) __asm__("func_80091924");
    extern M2C_UNK D_8011A548;
    extern M2C_UNK D_8011A54C;
    extern M2C_UNK D_8011A55C;
    extern s16 D_8011A564[];
    extern M2C_UNK D_8011A56E;
    extern u8 D_801587B8;
    extern s32 D_801588D4;
    s32 var_v0;
    s32 var_v1;

    M2C_FIELD(&D_8011A548, s16 *, 0) = 0x3F;
    M2C_FIELD(&D_8011A548, s16 *, 2) = 0;
    if (D_801588D4 >= 0x3E8) {
        M2C_FIELD(&D_8011A548, s16 *, 2) = 2;
    }
    M2C_FIELD(&D_8011A54C, s16 *, 0) = 0;
    M2C_FIELD(&D_8011A54C, s16 *, 2) = 0;
    M2C_FIELD(&D_8011A54C, s16 *, 4) = 0;
    M2C_FIELD(&D_8011A54C, s16 *, 6) = 6;
    M2C_FIELD(&D_8011A54C, s16 *, 8) = 4;
    M2C_FIELD(&D_8011A54C, s16 *, 0x12) = 0;
    M2C_FIELD(&D_8011A54C, s16 *, 0x14) = 1;
    M2C_FIELD(&D_8011A54C, s32 *, 0xC) = 0x3F3258;
    if (func_80091924__func_80077AF0(0x989680) == 0) {
        M2C_FIELD(&D_8011A54C, s32 *, 0xC) = (s32) (M2C_FIELD(&D_8011A54C, s32 *, 0xC) & 0xFFDFFFFF);
    }
    M2C_FIELD(&D_8011A55C, s16 *, 0) = 0;
    M2C_FIELD(&D_8011A55C, s16 *, 6) = 2;
    var_v1 = 0;

    do {
        D_8011A564[var_v1] = 0;
        var_v1 += 1;

    } while (var_v1 < 5);
    M2C_FIELD(&D_8011A56E, u8 *, 0) = (u8) D_801587B8;
    M2C_FIELD(&D_8011A56E, s16 *, 0x20) = 0;
    M2C_FIELD(&D_8011A56E, s16 *, 0x22) = 0;
}

void func_80077BF8() {
    u8 sp10[0x50];
    typedef struct {
        s32 f00;
        char pad[0xA];
        s16 f0E;
        s16 f10;
        s16 f12;
        s16 f14;
    } S558;
    extern S558 D_8011A558;
    s16 func_800FD2BC(s32, void *);
    void func_800FD7D0(void *, void *, s32);
    void func_800FD760(void *);
    void func_80077AF0();
    extern u8 D_8011A548[];
    extern s32 D_801587B4;

    if (func_800FD2BC(D_801587B4, sp10) == 1) {
        func_800FD7D0(sp10, D_8011A548, 0x4C);
        func_800FD760(sp10);
        D_8011A558.f00 |= 0x5F5300;
        D_8011A558.f0E = 2;
        D_8011A558.f12 = 1;
        D_8011A558.f10 = 1;
        D_8011A558.f14 = 1;
        return;
    }
    func_80077AF0();
}

s32 func_80077C88() {
    return 0;
}

void func_80077C90(s32 arg0) {
    void *memcpy();
    extern u8 D_80117A74;
    extern M2C_UNK D_80117A76;
    extern M2C_UNK D_80117A78;
    extern M2C_UNK D_80117A7A;
    extern M2C_UNK D_80117A7C;
    s32 temp_v0;
    s32 var_a1;
    u8 *temp_ptr;

    temp_v0 = arg0 * 0x578;
    *(&D_80117A74 + temp_v0) = 0;
    *(u16 *)((u8 *) &D_80117A7A + temp_v0) = 0;
    *(u16 *)((u8 *) &D_80117A78 + temp_v0) = 0;
    *(u16 *)((u8 *) &D_80117A76 + temp_v0) = 0;
    var_a1 = 0;
    __asm__("" : "=r"(arg0) : "0"(arg0));
    temp_ptr = (u8 *) &D_80117A7C + arg0 * 0x578;
    do {
        *(u16 *)(temp_ptr + var_a1 * 2) = 0;
        var_a1 += 1;
    } while (var_a1 < 6);
}


s32 func_80077D2C(arg0)
    s32 arg0;
{
    extern M2C_UNK D_80117A74;
    return *(u8 *)(((s8 *)&D_80117A74) + (arg0 * 0x578)) & 2;
}


s32 func_80077D5C(s32 arg0) {
    extern M2C_UNK D_80117A74;
    return *(u8 *)(((s8 *)&D_80117A74) + (arg0 * 0x578)) & 1;
}


s32 func_80077D8C(s32 arg0) {
    s32 func_80077D2C();
    extern M2C_UNK D_80117A76;
    extern s16 D_8011A264;
    s32 var_s1;

    var_s1 = 0;
    if (func_80077D2C() != 0) {
        var_s1 = D_8011A264 >= *(s16 *)(((s8 *)&D_80117A76) + (arg0 * 0x578));
    }
    return var_s1;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80077E04);

void func_80077EA4() {
    extern s16 D_8011A3F4;
    extern s16 D_8011A3F6[];
    extern u8 D_8011A40E[];
    extern u8 D_8011A426[];
    s32 arg0;
    s32 var_v0;
    s16 *var_v1;
    s16 *var_a1;

    D_8011A3F4 = 0;
    arg0 = 0;
    var_a1 = D_8011A3F6;
    do {
        var_v0 = arg0 << 1;
        var_v1 = (s16 *)(var_v0 + (s32)var_a1);
        *var_v1 = 0;
        D_8011A40E[arg0] = 0;
        var_v0 = var_v0 + arg0;
        var_v0 = var_v0 << 3;
        D_8011A426[var_v0] = 0;
        arg0 += 1;
        var_v0 = arg0 < 0xC;
    } while (var_v0 != 0);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80077EFC);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800784B4);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80079B2C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80079F64);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8007AB10);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8007AE08);

s32 func_8007B334(s32 arg0) {
    void *memcpy();
    extern M2C_UNK D_8010D28A;
    extern M2C_UNK D_8010D6BA;
    extern M2C_UNK D_8010D6BE;
    extern u16 D_8011A250;
    s32 temp_a0;
    s32 temp_v1;
    s32 var_v0;

    if (!(D_8011A250 & 0x10)) {
        *(s8 *)(((s8 *)&D_8010D6BE) + (arg0 * 0x1A)) = 0;
    }
    temp_v1 = arg0 * 0x1A;
    temp_a0 = *(s8 *)(((s8 *)&D_8010D28A) + (*(u8 *)(((s8 *)((s8 *)&D_8010D6BA)) + temp_v1) * 0x14)) - *(u8 *)(((s8 *)&D_8010D6BE) + temp_v1);
    var_v0 = 0;
    if (temp_a0 > 0) {
        var_v0 = temp_a0;
    }
    return var_v0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8007B3C8);

s32 func_8007B6A0(arg0)
    s32 arg0;
{
    s32 func_8007B3C8();
    typedef struct { u8 dmg; u8 pad[0x19]; } UnitDmg;
    extern UnitDmg D_8010D6BC[];
    s32 hp = func_8007B3C8(arg0) - D_8010D6BC[arg0].dmg;
    s32 mask = -(hp > 0);
    return mask & hp;
}

s32 func_8007B6FC(s32 arg0) {
    typedef struct { s16 type; u8 pad[0x18]; } UnitType;
    extern UnitType D_8010D6CC[];
    if (arg0 >= 0) {
        arg0 = D_8010D6CC[arg0].type;
    }
    return arg0;
}

s32 func_8007B72C(s32 arg0) {
    typedef struct { s16 next; u8 pad[0x18]; } UnitLink;
    extern UnitLink D_8010D6CC__func_8007B72C[] __asm__("D_8010D6CC");
    if (arg0 >= 0) {
        while (D_8010D6CC__func_8007B72C[arg0].next >= 0) {
            arg0 = D_8010D6CC__func_8007B72C[arg0].next;
        }
    }
    return arg0;
}

s32 func_8007B798(arg0)
    s32 arg0;
{
    typedef struct { s16 prev; u8 pad[0x18]; } UnitLink;
    extern UnitLink D_8010D6CA[];

    if (arg0 >= 0) {
        while (D_8010D6CA[arg0].prev >= 0) {
            if (arg0 == D_8010D6CA[arg0].prev) {
                break;
            }
            arg0 = D_8010D6CA[arg0].prev;
        }
    }
    return arg0;
}

s32 func_8007B810(s32 arg0, s32 arg1) {
    /* The unit table's x and y columns are reached through two *separate*
       symbol bases in the retail build: cc1 emits one lui/addu $at pair per
       symbol, so two 0x1A-stride arrays it is (a single struct array would
       share one base and use `lh $v0, 2($at)` for the second field). */
    typedef struct { s16 x; s16 unk[0xC]; } UnitX;
    typedef struct { s16 y; s16 unk[0xC]; } UnitY;
    extern UnitX D_8010D6B4[];
    extern UnitY D_8010D6B6[];
    extern s16 D_8011A280;
    extern s16 D_8011C308;
    extern s16 D_8011C30A;
    s32 func_800988E8__func_8007B810() __asm__("func_800988E8");
    s32 func_8007B798__func_8007B810() __asm__("func_8007B798");
    s32 i;
    s32 var_v1;
    s32 var_s0;

    var_s0 = -1;
    var_v1 = 0;
    if ((arg1 >= 0) && (arg1 < D_8011C30A) && (arg0 >= 0)) {
        var_v1 = arg0 < D_8011C308;
    }
    if ((var_v1 == 0) || (func_800988E8__func_8007B810(arg0, arg1) >= 0)) {
        i = 0;
        while (var_s0 < 0) {
            if (i >= D_8011A280) {
                break;
            }
            if ((D_8010D6B4[i].x == arg0) && (D_8010D6B6[i].y == arg1)) {
                var_s0 = i;
            }
            i += 1;
        }
        var_s0 = func_8007B798__func_8007B810(var_s0);
    }
    return var_s0;
}


void func_8007B91C(s32 arg0) {
    extern M2C_UNK D_8010D6C3;
    extern M2C_UNK D_8010D6C6;
    s32 temp_a1;

    temp_a1 = arg0 * 0x1A;
    if (*(s8 *)(((s8 *)&D_8010D6C3) + temp_a1) != 3) {
        *(s16 *)(((s8 *)&D_8010D6C6) + temp_a1) = -1;
    }
    *(s8 *)(((s8 *)&D_8010D6C3) + (arg0 * 0x1A)) = 3;
}

/* @CFLAGS: -O2 -G8 -fno-schedule-insns2 */

s32 func_8007B980(s32 arg0, s32 arg1) {
    s32 func_8007B6FC();
    s32 func_8007B798__func_8007B980() __asm__("func_8007B798");
    s32 var_s0;
    s32 var_s1;
    s32 var_v0;

    var_s0 = -1;
    var_s1 = -1;
    var_v0 = func_8007B798__func_8007B980();
loop_1:
    if (var_v0 >= 0) {
        var_s0 += 1;
        if (arg1 == var_s0) {
            var_s1 = var_v0;
        }
        var_v0 = func_8007B6FC(var_v0);
        if (var_s1 < 0) {
            goto loop_1;
        }
    }
    return var_s1;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8007B9EC);

void func_8007BB9C(s32 arg0, s32 arg1, s32 arg2) {
    s32 func_8007B810();
    void func_800985C8();
    void func_80098440();
    extern s16 D_8010D6B4;
    extern s16 D_8010D6B6;
    extern s16 D_8010D6CA;
    extern s16 D_8010D6CC__func_8007BB9C __asm__("D_8010D6CC");
    extern s8 D_8010D6BB;
    extern s16 D_8011C308;
    extern s16 D_8011C30A;
    s32 temp_a0;
    s32 temp_v0;
    s32 var_v1;
    s32 var_v0;

    temp_a0 = func_8007B810(arg1, arg2);
    temp_v0 = arg0 * 0x1A;
    *(s16 *)((s8 *)&D_8010D6B4 + temp_v0) = arg1;
    *(s16 *)((s8 *)&D_8010D6B6 + temp_v0) = arg2;
    *(s16 *)((s8 *)&D_8010D6CA + temp_v0) = -1;
    *(s16 *)((s8 *)&D_8010D6CC__func_8007BB9C + temp_v0) = temp_a0;
    if (temp_a0 >= 0) {
        *(s16 *)((s8 *)&D_8010D6CA + (temp_a0 * 0x1A)) = arg0;
        return;
    }
    var_v1 = 0;
    if (arg2 >= 0) {
        var_v0 = D_8011C30A;
        var_v0 = arg2 < var_v0;
        if (var_v0 != 0) {
            if (arg1 >= 0) {
                var_v0 = D_8011C308;
                var_v1 = arg1 < var_v0;
            }
        }
    }
    if (var_v1 != 0) {
        func_800985C8(arg1, arg2, 1, 1);
        func_80098440(arg1, arg2, *(s8 *)((s8 *)&D_8010D6BB + (arg0 * 0x1A)));
    }
}


void func_8007BCD8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK func_8007B9EC(); /* extern */
    void func_8007BB9C();
    func_8007B9EC();
    func_8007BB9C(arg0, arg1, arg2);
}


void func_8007BD28(s32 arg0, M2C_UNK arg1) {
    void func_8007BCD8();
    func_8007BCD8(arg0, arg1, arg1);
}


void func_8007BD48(s32 arg0) {
    void func_8007BCD8();
    extern M2C_UNK D_8010D6B4;
    extern M2C_UNK D_8010D6B6;
    s32 temp_v0;

    temp_v0 = arg0 * 0x1A;
    func_8007BCD8(arg0, *(s16 *)(((s8 *)&D_8010D6B4) + temp_v0), *(s16 *)(((s8 *)&D_8010D6B6) + temp_v0));
}

void func_8007BD94(s32 arg0) {
    s32 func_8007B798__func_8007BD94() __asm__("func_8007B798");
    s32 func_8007B6FC__func_8007BD94(s32) __asm__("func_8007B6FC");
    void func_8007B9EC(s32);
    s32 func_8007B72C();
    extern s16 D_8010D6B4;
    extern s16 D_8010D6B6;
    extern s16 D_8010D6CA;
    extern s16 D_8010D6CC__func_8007BD94 __asm__("D_8010D6CC");
    s32 temp_s3;
    s32 temp_s2;
    s32 var_s0;
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0 * 0x1A;
    if (*(s16 *)((s8 *)&D_8010D6CC__func_8007BD94 + temp_v1) >= 0) {
        temp_s3 = *(s16 *)((s8 *)&D_8010D6B4 + temp_v1);
        temp_s2 = *(s16 *)((s8 *)&D_8010D6B6 + temp_v1);
        var_s0 = func_8007B798__func_8007BD94(arg0);
        if (var_s0 == arg0) {
            var_s0 = func_8007B6FC__func_8007BD94(arg0);
        }
        func_8007B9EC(arg0);
        temp_v0 = func_8007B72C(var_s0);
        *(s16 *)((s8 *)&D_8010D6CC__func_8007BD94 + (temp_v0 * 0x1A)) = arg0;
        temp_v1 = arg0 * 0x1A;
        *(s16 *)((s8 *)&D_8010D6CA + temp_v1) = temp_v0;
        *(s16 *)((s8 *)&D_8010D6CC__func_8007BD94 + temp_v1) = -1;
        *(s16 *)((s8 *)&D_8010D6B4 + temp_v1) = temp_s3;
        *(s16 *)((s8 *)&D_8010D6B6 + temp_v1) = temp_s2;
    }
}


void func_8007BEAC(s32 arg0, s32 arg1, s32 arg2) {
    s32 func_8007B798__func_8007BEAC() __asm__("func_8007B798");
    s32 func_8007B6FC__func_8007BEAC() __asm__("func_8007B6FC");
    void func_8007BCD8(s32, s32, s32);
    s32 var_s3;
    s32 var_s2;
    s32 var_s1;
    s32 var_s0;

    var_s3 = arg1;
    var_s2 = arg2;
    var_s1 = func_8007B798__func_8007BEAC(arg0);
    if (var_s1 >= 0) {
        do {
            var_s0 = func_8007B6FC__func_8007BEAC(var_s1);
            func_8007BCD8(var_s1, var_s3, var_s2);
            var_s1 = var_s0;
        } while (var_s1 >= 0);
    }
}


void func_8007BF24(s32 arg0, s32 arg1) {
    void func_800CEBFC();
    void func_800CEC14();
    s32 func_8007B6FC();
    extern M2C_UNK D_8010D6CC;
    extern u8 D_8010D6CA[];
    s16 temp_v1;
    s32 temp_a0;
    s32 temp_v0;
    s32 var_a0;

    var_a0 = arg1;
    if (var_a0 >= 0) {
        do {
            if (var_a0 == arg0) {
                func_800CEBFC(&arg0, &arg1);
                var_a0 = -1;
            }
            var_a0 = func_8007B6FC(var_a0);
        } while (var_a0 >= 0);
    }
    temp_a0 = arg0 * 0x1A;
    temp_v1 = *(s16 *)(((s8 *)&D_8010D6CC) + temp_a0);
    if (temp_v1 == arg1) {
        temp_v0 = temp_v1 * 0x1A;
        *(s16 *)(((s8 *)&D_8010D6CC) + temp_a0) = *(s16 *)(((s8 *)&D_8010D6CC) + temp_v0);
        *(u16 *)(((s8 *)&D_8010D6CA) + temp_v0) = *(u16 *)(((s8 *)&D_8010D6CA) + temp_a0);
        *(s16 *)(((s8 *)&D_8010D6CC) + temp_v0) = (u16) arg0;
        *(u16 *)(((s8 *)&D_8010D6CA) + temp_a0) = (u16) arg1;
        return;
    }
    func_800CEC14(&D_8010D6CA[arg0 * 0x1A], &D_8010D6CA[arg1 * 0x1A]);
    func_800CEC14(&D_8010D6CA[arg0 * 0x1A + 2], &D_8010D6CA[arg1 * 0x1A + 2]);
}

void func_8007C0BC(arg0)
    s32 arg0;
{
    s32 func_8007B798__func_8007C0BC() __asm__("func_8007B798");
    s32 func_8007B6FC__func_8007C0BC(s32) __asm__("func_8007B6FC");
    void func_8007BD28(s32 arg0, M2C_UNK arg1);
    void func_8007BCD8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
    typedef struct { u8 f; char pad[0x19]; } UnitByte;
    typedef struct { s8 f; char pad[0x13]; } TypeRec;
    extern UnitByte D_8010D6BA__func_8007C0BC[] __asm__("D_8010D6BA");
    extern TypeRec D_8010D285[];
    extern s16 D_8010D6B4;
    extern s16 D_8010D6B6;
    s32 var_s0;
    s32 var_s2;
    s32 var_s4;
    s32 var_s3;
    s32 var_s5;
    s32 var_s1;
    s32 var_v0;
    s32 var_v1;

    var_s0 = arg0;
    var_s2 = -1;
    if (var_s0 < 0) {
        goto end;
    }
    var_v0 = var_s0 * 0x1A;
    var_s4 = *(s16 *)((s8 *)&D_8010D6B4 + var_v0);
    var_s3 = *(s16 *)((s8 *)&D_8010D6B6 + var_v0);
    var_s0 = func_8007B798__func_8007C0BC(var_s0);
    if (var_s0 < 0) {
        goto second;
    }
    var_s5 = 2;
    do {
        var_s1 = func_8007B6FC__func_8007C0BC(var_s0);
        var_v0 = D_8010D285[D_8010D6BA__func_8007C0BC[var_s0].f].f;
        if (var_v0 != var_s5) {
            goto next;
        }
        var_s2 = var_s0;
        func_8007BD28(var_s0, -3);
    next:
        var_s0 = var_s1;
    } while (var_s0 >= 0);
second:
    if (var_s2 < 0) {
        goto end;
    }
    var_s0 = func_8007B798__func_8007C0BC(var_s2);
    if (var_s0 < 0) {
        goto end;
    }
    do {
        var_s1 = func_8007B6FC__func_8007C0BC(var_s0);
        func_8007BCD8(var_s0, var_s4, var_s3);
        var_s0 = var_s1;
    } while (var_s0 >= 0);
end:
    return;
}



void func_8007C204(s32 arg0) {
    s32 func_8007B798();
    void func_8007C0BC();
    func_8007C0BC();
    func_8007B798(arg0);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8007C234);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8007C810);

void func_8007CCF4(s32 arg0) {
    s32 func_8007B798__func_8007CCF4() __asm__("func_8007B798");
    s32 func_8007B6FC__func_8007CCF4(s32) __asm__("func_8007B6FC");
    void func_8007C810(s32);
    s32 var_s1;
    s32 var_s0;

    var_s1 = func_8007B798__func_8007CCF4(arg0);
    if (var_s1 >= 0) {
        do {
            var_s0 = func_8007B6FC__func_8007CCF4(var_s1);
            func_8007C810(var_s1);
            if (var_s1 < var_s0) {
                var_s0 += -1;
            }
            var_s1 = var_s0;
        } while (var_s1 >= 0);
    }
}


void func_8007CD5C(s32 arg0) {
    void func_8007BCD8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
    void func_8002E7F4(s32, s32);
    s32 func_8009F1B4();
    extern s16 D_8010D6B4;
    extern s16 D_8010D6B6;
    extern s8 D_8010D6BB;
    extern s16 D_8011A268;
    s32 var_s3;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;

    var_s3 = arg0;
    if (var_s3 >= 0) {
        var_s0 = var_s3 << 1;
        var_s0 = var_s0 + var_s3;
        var_s0 = var_s0 << 2;
        var_s0 = var_s0 + var_s3;
        var_s0 = var_s0 << 1;
        var_s1 = *(s16 *)((s8 *)&D_8010D6B4 + var_s0);
        var_s2 = *(s16 *)((s8 *)&D_8010D6B6 + var_s0);
        func_8007BCD8(var_s3, var_s1, var_s2);
        func_8002E7F4(var_s3, 0);
        func_8009F1B4(var_s1, var_s2, *(s8 *)((s8 *)&D_8010D6BB + var_s0));
    }
    D_8011A268 = var_s3;
}



void func_8007CE00(s32 arg0) {
    extern M2C_UNK D_8010D6BD;
    if (arg0 >= 0) {
        *(s8 *)(((s8 *)&D_8010D6BD) + (arg0 * 0x1A)) = 0;
    }
}


void func_8007CE2C() {
    s32 func_8007B6FC();
    s32 func_8007B798();
    void func_8007CE00();
    s32 var_s0;

    var_s0 = func_8007B798();
    if (var_s0 >= 0) {
        do {
            func_8007CE00(var_s0);
            var_s0 = func_8007B6FC(var_s0);
        } while (var_s0 >= 0);
    }
}


void func_8007CE78(s32 arg0, s32 arg1) {
    extern M2C_UNK D_8010D6BB;
    extern M2C_UNK D_8010D6BD;
    s32 temp_a2;

    if (arg1 >= 0) {
        temp_a2 = arg0 * 0x1A;
        if ((arg1 != *(s8 *)(((s8 *)&D_8010D6BB) + temp_a2)) && (arg0 >= 0)) {
            *(u8 *)(((s8 *)&D_8010D6BD) + temp_a2) = *(u8 *)(((s8 *)&D_8010D6BD) + temp_a2) | (1 << arg1);
        }
    }
}

void func_8007CEDC(s32 arg0, s32 arg1) {
    s32 func_8007B798__func_8007CEDC() __asm__("func_8007B798");
    void func_8007CE78__func_8007CEDC() __asm__("func_8007CE78");
    s32 func_8007B6FC__func_8007CEDC() __asm__("func_8007B6FC");
    s32 var_s0;
    s32 var_s1;

    var_s1 = arg1;
    var_s0 = func_8007B798__func_8007CEDC(arg0);
    if (var_s0 >= 0) {
        do {
            func_8007CE78__func_8007CEDC(var_s0, var_s1);
            var_s0 = func_8007B6FC__func_8007CEDC(var_s0);
        } while (var_s0 >= 0);
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8007CF34);

s32 func_8007D110(s32 arg0, s32 arg1, s32 arg2) {
    void *memcpy();
    extern s32 D_801587E0;
    extern s32 D_801176B4[];
    extern s8 D_8011AC24[];
    extern s8 D_8011AC30[];
    extern s16 D_8011C308;
    extern s16 D_8011C30A;
    s32 func_800CEC5C();
    s32 func_800988E8();
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_s4 __asm__("$20");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_s4 = arg0;
    temp_s3 = arg1;
    temp_s1 = arg2;
    D_801587E0 = -1;
    temp_s0 = 0;
    temp_v0 = temp_s1 << 1;
    temp_v0 += temp_s1;
    temp_v0 <<= 2;
    temp_v0 -= temp_s1;
    temp_v0 <<= 4;
    temp_v0 -= temp_s1;
    temp_v0 <<= 3;
    temp_v1 = (s32)D_801176B4;
    temp_s2 = temp_v0 + temp_v1;
loop:
    temp_v0 = D_801587E0;
    if (temp_v0 >= 0) {
        goto ret;
    }
    temp_v0 = temp_s0 < 8;
    if (temp_v0 == 0) {
        goto ret;
    }
    temp_a0 = *(s8 *)((s32)D_8011AC24 + temp_s0);
    temp_a0 = temp_s4 + temp_a0;
    temp_a0 = func_800CEC5C(temp_a0);
    temp_v0 = *(s8 *)((s32)D_8011AC30 + temp_s0);
    temp_a1 = temp_s3 + temp_v0;
    temp_v1 = 0;
    if (temp_a1 < 0) {
        goto skip;
    }
    temp_v0 = D_8011C30A;
    if (temp_a1 >= temp_v0) {
        goto skip;
    }
    if (temp_a0 < 0) {
        goto skip;
    }
    temp_v0 = D_8011C308;
    temp_v1 = temp_a0 < temp_v0;
skip:
    if (temp_v1 == 0) {
        goto inc;
    }
    temp_v0 = func_800988E8(temp_a0, temp_a1);
    temp_v1 = temp_v0;
    if (temp_v1 < 0) {
        goto inc;
    }
    temp_v0 = temp_v1 << 2;
    if (temp_v1 == temp_s1) {
        goto inc;
    }
    temp_v0 += temp_s2;
    temp_v0 = *(s32 *)temp_v0;
    temp_v0 &= 8;
    if (temp_v0 != 0) {
        goto inc;
    }
    D_801587E0 = temp_v1;
inc:
    temp_s0 += 1;
    goto loop;
ret:
    temp_v0 = temp_s0 < 8;
    __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
    temp_v0 = D_801587E0;
    __asm__ volatile("nor %0,$zero,%0\n\tsrl %0,%0,31" : "=r"(temp_v0) : "0"(temp_v0));
    return temp_v0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8007D264);


s32 func_8007D3F0(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 func_8007D264(); /* extern */
    s32 func_80098848();
    extern s32 D_801587E0;
    s32 var_v0;

    D_801587E0 = -1;
    var_v0 = 0;
    if (func_80098848() < 0) {
        var_v0 = func_8007D264(arg0, arg1, arg2);
    }
    return var_v0;
}

s32 func_8007D464(s32 arg0, s32 arg1, s32 arg2) {
    void *memcpy();
    s32 func_80098848();
    s32 func_800988E8();
    s32 func_800CEC5C();
    extern M2C_UNK D_8011AC24;
    extern M2C_UNK D_8011AC30;
    extern s16 D_8011C308;
    extern s16 D_8011C30A;
    s32 temp_s0;
    s32 temp_s1;
    s32 var_s2;
    register s32 var_s3 __asm__("$19");
    register s32 var_v0 __asm__("$19");
    s32 var_v1;
    s32 var_v1_2;
    register M2C_UNK var_s4 __asm__("$20");
    register M2C_UNK var_s5 __asm__("$21");
    var_s5 = arg1;
    var_s4 = arg2;

    var_s3 = 0;
    var_v1 = 0;
    if ((var_s5 >= 0) && (var_s5 < D_8011C30A) && (arg0 >= 0)) {
        var_v1 = (u32)(arg0 < D_8011C308);
    }
    var_s2 = 0;
    if (var_v1 != 0) {
loop_5:
        if (var_s3 == 0) {
            var_v0 = (u32)(var_s3);
            if (var_s2 < 8) {
                temp_s1 = func_800CEC5C(arg0 + *(s8 *)((s8 *) &D_8011AC24 + var_s2));
                temp_s0 = var_s5 + *(s8 *)((s8 *) &D_8011AC30 + var_s2);
                var_v1_2 = 0;
                if ((temp_s0 >= 0) && (temp_s0 < D_8011C30A) && (temp_s1 >= 0)) {
                    var_v1_2 = temp_s1 < D_8011C308;
                }
                if (var_v1_2 != 0) {
                    var_s3 = func_800988E8(temp_s1, temp_s0) == var_s4;
                    if (func_80098848(temp_s1, temp_s0) == var_s4) {
                        var_s3 |= 1;
                    }
                }
                var_s2 += 1;
                goto loop_5;
            }
        } else {
            goto block_15;
        }
    } else {
block_15:
        __asm__ volatile("" ::: "memory");
        var_v0 = var_s3;
    }
    return var_v0;
}

void func_8007D5B4(s32 arg0, s32 arg1) {
    s32 func_8007B798__func_8007D5B4() __asm__("func_8007B798");
    s32 func_8007B6FC__func_8007D5B4() __asm__("func_8007B6FC");
    typedef struct { u8 f; char pad[0x19]; } UnitByte;
    extern UnitByte D_8010D6BD[];
    s32 var_a0;
    s32 var_s0;

    var_s0 = arg1;
    var_a0 = func_8007B798__func_8007D5B4(arg0);
    if (var_a0 >= 0) {
        do {
            D_8010D6BD[var_a0].f |= (u8)var_s0;
            var_a0 = func_8007B6FC__func_8007D5B4(var_a0);
        } while (var_a0 >= 0);
    }
}



s32 func_8007D62C(s32 arg0, s32 arg1) {
    u32 func_80098404();
    s32 func_8007D464();
    s32 var_s3;
    s32 var_s2;
    s32 var_s1;
    s32 var_s0;
    s32 var_s4;
    s32 var_v0;

    var_s3 = arg0;
    var_s2 = arg1;
    var_s1 = 0;
    var_s0 = func_80098404(var_s3, var_s2);
    var_v0 = 1;
    if (var_s0 >= 0) {
        var_s1 = var_v0 << var_s0;
    }
    var_s0 = 1;
    var_s4 = 1;
    do {
        var_v0 = func_8007D464(var_s3, var_s2, var_s0);
        if (var_v0 != 0) {
            var_v0 = var_s4 << var_s0;
            var_s1 = var_s1 | var_v0;
        }
        var_s0 += 1;
        var_v0 = var_s0 < 8;
    } while (var_v0 != 0);
    return var_s1;
}


void func_8007D6C4(s32 arg0) {
    s32 func_8007D464();
    void func_8007CEDC();
    extern s16 D_8010D6B4;
    extern s16 D_8010D6B6;
    s32 var_s2;
    s32 var_s0;
    s32 var_v0;
    s32 var_s1;
    s32 var_a0;
    s32 var_a1;

    var_s2 = arg0;
    var_s0 = 1;
    var_v0 = var_s2 << 1;
    var_v0 = var_v0 + var_s2;
    var_v0 = var_v0 << 2;
    var_v0 = var_v0 + var_s2;
    var_s1 = var_v0 << 1;
    do {
        var_a0 = *(s16 *)((s8 *)&D_8010D6B4 + var_s1);
        var_a1 = *(s16 *)((s8 *)&D_8010D6B6 + var_s1);
        var_v0 = func_8007D464(var_a0, var_a1, var_s0);
        if (var_v0 != 0) {
            func_8007CEDC(var_s2, var_s0);
        }
        var_s0 += 1;
        var_v0 = var_s0 < 8;
    } while (var_v0 != 0);
}

s32 func_8007D750(s32 arg0, s32 arg1) {
    extern u8 D_8010D6BA[];
    s32 func_8007B6FC();
    s32 func_8007B798();
    s32 var_a0;
    s32 var_s0;

    var_s0 = 0;
    var_a0 = func_8007B798();
    if (var_a0 >= 0) {
    loop:
        if (D_8010D6BA[var_a0 * 0x1A] == arg1) {
            var_s0 = 1;
            goto end;
        }
        var_a0 = func_8007B6FC(var_a0);
        if (var_a0 >= 0) {
            goto loop;
        }
    }
end:
    return var_s0;
}

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80010D88);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80010D94);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80010DA4);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8007D7DC);

s32 func_8007DBC8(s32 arg0, s32 arg1) {
    s32 func_8007B798__func_8007DBC8() __asm__("func_8007B798");
    s32 func_8007B6FC__func_8007DBC8() __asm__("func_8007B6FC");
    typedef struct { u8 f; char pad[0x19]; } UnitByte;
    typedef struct { s8 f; char pad[0x13]; } TypeRec;
    extern UnitByte D_8010D6BA__func_8007DBC8[] __asm__("D_8010D6BA");
    extern TypeRec D_8010D28E__func_8007DBC8[] __asm__("D_8010D28E");
    s32 var_s1;
    s32 var_s0;
    s32 var_a0;
    s32 var_v0;

    var_s1 = arg1;
    var_s0 = 0;
    var_a0 = func_8007B798__func_8007DBC8(arg0);
    if (var_a0 >= 0) {
        var_v0 = var_s0;
        do {
            var_v0 = D_8010D28E__func_8007DBC8[D_8010D6BA__func_8007DBC8[var_a0].f].f;
            if (var_v0 == var_s1) {
                var_s0 += 1;
            }
            var_a0 = func_8007B6FC__func_8007DBC8(var_a0);
            var_v0 = var_a0 << 1;
        } while (var_a0 >= 0);
        var_v0 = var_s0;
    } else {
        var_v0 = var_s0;
    }
    return var_v0;
}


INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8007DC6C);


void func_8007E308(s32 arg0) {
    void func_8007DC6C(s32, s32);
    void func_8007BD28(s32, s32);
    extern u8 D_8010D6BA;
    extern s8 D_8010D285;
    s32 var_v0;
    s32 var_v1;

    if (arg0 >= 0) {
        var_v0 = arg0 << 1;
        var_v0 = var_v0 + arg0;
        var_v0 = var_v0 << 2;
        var_v0 = var_v0 + arg0;
        var_v0 = var_v0 << 1;
        var_v1 = *(u8 *)((s8 *)&D_8010D6BA + var_v0);
        var_v0 = var_v1 << 2;
        var_v0 = var_v0 + var_v1;
        var_v0 = var_v0 << 2;
        var_v1 = *(s8 *)((s8 *)&D_8010D285 + var_v0);
        var_v0 = 2;
        if (var_v1 == var_v0) {
            func_8007DC6C(arg0, 1);
        } else {
            func_8007BD28(arg0, -2);
        }
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8007E384);

void func_8007E4D4(s32 arg0) {
    void func_8007E384(void);
    void func_8009BD08(s32, s32);
    extern s16 D_8010D6B4;
    extern s16 D_8010D6B6;
    extern s16 D_8011C30A;
    extern s16 D_8011C308;
    s32 var_v0;
    s32 var_s1;
    s32 var_s0;
    s32 var_v1;

    var_v0 = arg0 << 1;
    var_v0 = var_v0 + arg0;
    var_v0 = var_v0 << 2;
    var_v0 = var_v0 + arg0;
    var_v0 = var_v0 << 1;
    var_s1 = *(s16 *)((s8 *)&D_8010D6B4 + var_v0);
    var_s0 = *(s16 *)((s8 *)&D_8010D6B6 + var_v0);
    func_8007E384();
    var_v1 = 0;
    if (var_s0 >= 0) {
        var_v0 = D_8011C30A;
        var_v0 = var_s0 < var_v0;
        if (var_v0 != 0) {
            if (var_s1 >= 0) {
                var_v0 = D_8011C308;
                var_v1 = var_s1 < var_v0;
            }
        }
    }
    if (var_v1 != 0) {
        func_8009BD08(var_s1, var_s0);
    }
}

s32 func_8007E578(s32 arg0) {
    s32 func_8007B798__func_8007E578() __asm__("func_8007B798");
    s32 func_8007B6FC__func_8007E578() __asm__("func_8007B6FC");
    void func_8007C0BC();
    s32 func_8007DC6C(s32, s32);
    typedef struct { u8 f; char pad[0x19]; } UnitByte;
    typedef struct { s8 f; char pad[0x13]; } TypeRec;
    extern UnitByte D_8010D6BA__func_8007E578[] __asm__("D_8010D6BA");
    extern TypeRec D_8010D285__func_8007E578[] __asm__("D_8010D285");
    s32 var_s1;
    s32 var_s0;
    s32 var_v0;
    s32 temp_v0;

    var_s1 = 0;
    func_8007C0BC(arg0);
    var_s0 = func_8007B798__func_8007E578(arg0);
    if (var_s0 >= 0) {
        do {
            var_v0 = D_8010D285__func_8007E578[D_8010D6BA__func_8007E578[var_s0].f].f;
            if (var_v0 == 2) {
                temp_v0 = func_8007DC6C(var_s0, 0);
                if (var_s1 < temp_v0) {
                    var_s1 = temp_v0;
                }
            }
            var_s0 = func_8007B6FC__func_8007E578(var_s0);
            var_v0 = var_s0 << 1;
        } while (var_s0 >= 0);
    }
    return var_s1;
}

void func_8007E648(s32 arg0, s32 arg1) {
    s32 func_8007B798__func_8007E648() __asm__("func_8007B798");
    s32 func_8007B6FC__func_8007E648() __asm__("func_8007B6FC");
    typedef struct { u8 f; char pad[0x19]; } UnitByte;
    extern UnitByte D_8010D6C3[];
    s32 var_a0;
    s32 var_s0;

    var_s0 = arg1;
    var_a0 = func_8007B798__func_8007E648(arg0);
    if (var_a0 >= 0) {
        do {
            D_8010D6C3[var_a0].f = var_s0;
            var_a0 = func_8007B6FC__func_8007E648(var_a0);
        } while (var_a0 >= 0);
    }
}

s32 func_8007E6AC(s32 arg0) {
    void *memcpy();
    s32 func_8007B6A0__func_8007E6AC(s32, s32, s16, M2C_UNK) __asm__("func_8007B6A0");
    extern M2C_UNK D_8010D6B4;
    extern M2C_UNK D_8010D6B6;
    extern M2C_UNK D_8010D6BB;
    extern M2C_UNK D_8010D6C3;
    extern u8 D_8011A26F;
    extern s16 D_8011A280;
    extern s16 D_8011C308;
    extern s16 D_8011C30A;
    s32 temp_a2;
    s32 temp_v1;
    s32 temp_a1;
    s32 temp_v0;
    s32 var_a1;
    s32 var_a3;

    var_a3 = 0;
    if ((arg0 >= 0) && (arg0 < D_8011A280)) {
        temp_v0 = arg0 * 0x1A;
        temp_a2 = *(s16 *)(((s8 *)&D_8010D6B4) + temp_v0);
        temp_v1 = *(s16 *)(((s8 *)&D_8010D6B6) + temp_v0);
        var_a1 = 0;
        if ((temp_v1 >= 0) && (temp_v1 < D_8011C30A) && (temp_a2 >= 0)) {
            var_a1 = temp_a2 < D_8011C308;
        }
        if (var_a1 != 0) {
            temp_a1 = arg0 * 0x1A;
            var_a3 = 0;
            if ((*(s8 *)(((s8 *)&D_8010D6BB) + temp_a1) == D_8011A26F) && ((u32) (*(u8 *)(((s8 *)&D_8010D6C3) + temp_a1) - 2) >= 2U)) {
                var_a3 = func_8007B6A0__func_8007E6AC(arg0, temp_a1, temp_a2, 0) != 0;
            }
        }
    }
    return var_a3;
}


s32 func_8007E7B4(s32 arg0) {
    s32 func_8007B6A0();
    extern M2C_UNK D_8010D6B4;
    extern M2C_UNK D_8010D6C3;
    extern s16 D_8011A280;
    s32 temp_v1;
    s32 var_a1;

    var_a1 = 0;
    if ((arg0 >= 0) && (arg0 < D_8011A280)) {
        temp_v1 = arg0 * 0x1A;
        if ((*(s16 *)(((s8 *)&D_8010D6B4) + temp_v1) >= 0) && (*(s8 *)(((s8 *)&D_8010D6C3) + temp_v1) != 3)) {
            var_a1 = func_8007B6A0(arg0, 0) != 0;
        }
    }
    return var_a1;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8007E83C);


void func_8007EAF8(s32 arg0) {
    s8 func_8007B3C8(); /* extern */
    extern M2C_UNK D_8010D6BC__func_8007EAF8 __asm__("D_8010D6BC");
    *(s8 *)(((s8 *)&D_8010D6BC__func_8007EAF8) + (arg0 * 0x1A)) = func_8007B3C8();
}

s32 func_8007EB40(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *memcpy();
    extern s16 D_8011A280;
    extern s32 D_801587E4;
    extern s8 D_8010D6BB__func_8007EB40[] __asm__("D_8010D6BB");
    extern s16 D_8010D6B4__func_8007EB40[] __asm__("D_8010D6B4");
    extern s16 D_8010D6B6__func_8007EB40[] __asm__("D_8010D6B6");
    extern s32 func_800CEE9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_sp_pad[2];

    temp_s5 = arg0;
    temp_s4 = arg1;
    temp_s1 = arg2;
    temp_s3 = arg3;
    temp_s2 = -1;
    __asm__("" : : : "memory");
    D_801587E4 = 0x270F;
    temp_s0 = 0;
    if (D_8011A280 > 0) {
        do {
            if (temp_s1 >= 0) {
                temp_v0 = temp_s0 << 1;
                temp_v0 += temp_s0;
                temp_v0 <<= 2;
                temp_v0 += temp_s0;
                temp_v0 <<= 1;
                temp_v1 = *(s8 *)((s32)&D_8010D6BB__func_8007EB40[0] + temp_v0);
                if (temp_v1 != (temp_s1 & 0xFF)) {
                    goto next;
                }
            }
            if (temp_s0 == temp_s3) {
                goto next;
            }
            temp_v0 = temp_s0 << 1;
            temp_v0 += temp_s0;
            temp_v0 <<= 2;
            temp_v0 += temp_s0;
            temp_v0 <<= 1;
            temp_a0 = temp_s5;
            temp_a2 = *(s16 *)((s32)&D_8010D6B4__func_8007EB40[0] + temp_v0);
            temp_a3 = *(s16 *)((s32)&D_8010D6B6__func_8007EB40[0] + temp_v0);
            temp_v1 = func_800CEE9C(temp_a0, temp_s4, temp_a2, temp_a3);
            if (D_801587E4 >= temp_v1) {
                D_801587E4 = temp_v1;
                temp_s2 = temp_s0;
            }
        next:
            temp_s0 += 1;
        } while (temp_s0 < D_8011A280);
    }
    return temp_s2;
}

s32 func_8007EC64(s32 arg0) {
    s32 func_800CEA98();
    extern s8 D_8010D6C4;
    extern s32 D_8015894C;
    extern u8 D_80113EF2;
    s32 var_v0;
    s32 var_v1;
    s32 var_a0;

    var_v0 = arg0 << 1;
    var_v0 = var_v0 + arg0;
    var_v0 = var_v0 << 2;
    var_v0 = var_v0 + arg0;
    var_v0 = var_v0 << 1;
    var_v1 = *(s8 *)((s8 *)&D_8010D6C4 + var_v0);
    var_v0 = -1;
    if (var_v1 == var_v0) {
        var_v0 = D_8015894C;
        var_a0 = *(s32 *)(var_v0 + 0x38);
        var_v0 = func_800CEA98(var_a0);
        goto end;
    }
    var_v0 = arg0 << 1;
    var_v0 = var_v0 + arg0;
    var_v0 = var_v0 << 2;
    var_v0 = var_v0 + arg0;
    var_v0 = var_v0 << 1;
    var_v1 = *(u8 *)((s8 *)&D_8010D6C4 + var_v0);
    var_v0 = var_v1 << 1;
    var_v0 = var_v0 + var_v1;
    var_v0 = var_v0 << 2;
    var_v0 = var_v0 - var_v1;
    var_v0 = var_v0 << 3;
    var_v1 = (s32)&D_80113EF2;
    var_v0 = var_v0 + var_v1;
end:
    return var_v0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8007ED08);


s32 func_8007EE94(s32 arg0) {
    extern M2C_UNK D_8010D6B8;
    extern M2C_UNK D_8010D6C3;
    s32 temp_v0;

    if (arg0 >= 0) {
        temp_v0 = arg0 * 0x1A;
        *(s8 *)(((s8 *)&D_8010D6C3) + temp_v0) = -1;
        *(u16 *)(((s8 *)&D_8010D6B8) + temp_v0) = *(u16 *)(((s8 *)&D_8010D6B8) + temp_v0) & 0x7FFF;
    }
    return 0;
}


void func_8007EEE4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK func_800AED30(); /* extern */
    extern s32 D_801587C4;
    func_800AED30(arg1, arg2, 4, arg4 + 2, arg5, D_801587C4);
}


void func_8007EF2C() {
    extern s32 D_8010C094[];
    extern s32 D_8010C0B4[];
    s32 i;
    for (i = 0; i < 8; i++) {
        D_8010C094[i] = 0;
        D_8010C0B4[i] = -1;
    }
}


void func_8007EF70() {
    M2C_UNK func_80104794(s32);                         /* extern */
    extern M2C_UNK D_8010C094;
    s32 *temp_s1;
    s32 temp_a0;
    s32 var_s0;
    s32 var_v0;

    var_s0 = 0;

    do {
        temp_s1 = (var_s0 * 4) + (void *)&D_8010C094;
        temp_a0 = *temp_s1;
        if (temp_a0 != 0) {
            func_80104794(temp_a0);
            *temp_s1 = 0;
        }
        var_s0 += 1;

    } while (var_s0 < 8);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8007EFE0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8007F720);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8007F840);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8007F98C);

void func_800808E4(s32 arg0, s32 arg1, s32 arg2) {
    void func_8002E5E0();
    s32 func_800983DC__func_800808E4(s32, s32) __asm__("func_800983DC");
    s32 func_800988E8();
    void func_8009BC2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    s32 func_800CEC5C();
    extern s8 D_8011AC24[];
    extern s8 D_8011AC30[];
    extern s32 D_8011ACB4;
    extern s16 D_8011C308;
    extern s16 D_8011C30A;
    s32 temp_s0;
    s32 temp_s1;
    s32 rst;
    s32 var_s2;
    s32 var_v1;

    rst = func_800983DC__func_800808E4(arg0, arg1);
    var_s2 = 0;
loop_1:
    if (var_s2 < 8) {
        temp_s1 = func_800CEC5C(arg0 + D_8011AC24[var_s2]);
        temp_s0 = arg1 + D_8011AC30[var_s2];
        var_v1 = 0;
        if ((temp_s0 >= 0) && (temp_s0 < D_8011C30A) && (temp_s1 >= 0)) {
            var_v1 = temp_s1 < D_8011C308;
        }
        if ((var_v1 != 0) && (func_800983DC__func_800808E4(temp_s1, temp_s0) == rst) && (func_800988E8(temp_s1, temp_s0) >= 0)) {
            func_8002E5E0(temp_s1, temp_s0, arg2);
            if (arg2 == D_8011ACB4) {
                func_8009BC2C(temp_s1, temp_s0, 0, arg2, 1);
            }
        }
        var_s2 += 1;
        goto loop_1;
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80080A24);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80081214);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80084B84);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80084C34);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80084CEC);


void func_80084DC4(arg0)
    s32 arg0;
{
    extern s32 D_801587F8;
    D_801587F8 = arg0;
}


void func_80084DD0(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    M2C_UNK func_800F9E18(); /* extern */
    func_800F9E18(arg0, arg1, arg2, arg3, (s32) arg4);
}


void func_80084E10(s32 arg0, s16 arg1, s16 arg2, s16 arg3) {
    M2C_UNK func_800F9E18(); /* extern */
    func_800F9E18(arg0, arg1, arg3, arg2, (s32) arg3);
}


void func_80084E4C(s32 arg0, s16 arg1, s16 arg2, s32 arg3) {
    M2C_UNK func_800F9E18(); /* extern */
    func_800F9E18(arg0, arg1, arg2, (s16) (arg1 + arg3), (s32) arg2);
}


void func_80084E8C(s32 arg0, s16 arg1, s16 arg2, s16 arg3) {
    M2C_UNK func_800F9E18(); /* extern */
    func_800F9E18(arg0, arg1, arg2, arg1, (s32) arg3);
}


void func_80084ECC(s32 arg0, s16 arg1, s16 arg2, s32 arg3) {
    M2C_UNK func_800F9E18(); /* extern */
    func_800F9E18(arg0, arg1, arg2, arg1, (s32) (s16) (arg2 + arg3));
}


void func_80084F10(s32 arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    void func_80084E10();
    void func_80084E8C();
    func_80084E10(arg0, arg1, arg3, arg2, arg5);
    func_80084E10(arg0, arg1, arg3, arg4, arg5);
    func_80084E8C(arg0, arg1, arg2, arg4, arg5);
    func_80084E8C(arg0, arg3, arg2, arg4, arg5);
}


void func_80084FCC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void func_80084E10();
    void func_80084E8C();
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = (arg1 + arg3) - 1;
    func_80084E10(arg0, arg1, temp_s1, arg2, arg5);
    temp_s0 = (arg2 + arg4) - 1;
    func_80084E10(arg0, arg1, temp_s1, temp_s0, arg5);
    func_80084E8C(arg0, arg1, arg2, temp_s0, arg5);
    func_80084E8C(arg0, temp_s1, arg2, temp_s0, arg5);
}


void func_80085090(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    void func_80084E10();
    void func_80084E8C();
    func_80084E10(arg0, M2C_FIELD(arg1, s16 *, 0), M2C_FIELD(arg1, s16 *, 4) - 1, M2C_FIELD(arg1, s16 *, 2), arg2);
    func_80084E8C(arg0, M2C_FIELD(arg1, s16 *, 0), M2C_FIELD(arg1, s16 *, 2), M2C_FIELD(arg1, s16 *, 6) - 1, arg2);
    func_80084E10(arg0, M2C_FIELD(arg1, s16 *, 0), M2C_FIELD(arg1, s16 *, 4) - 1, M2C_FIELD(arg1, s16 *, 6) - 1, arg3);
    func_80084E8C(arg0, M2C_FIELD(arg1, s16 *, 4) - 1, M2C_FIELD(arg1, s16 *, 2), M2C_FIELD(arg1, s16 *, 6) - 1, arg3);
}


void func_8008514C(s32 arg0, s16 arg1) {
    M2C_UNK func_800F8F4C(); /* extern */
    func_800F8F4C(arg0, arg1);
}

void func_80085170(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s16 arg5) {
    void *memcpy();
    void func_800F8EA0(s32, s16 *, s16);               /* extern */
    s16 local[4];

    local[0] = arg1;
    local[1] = arg2;
    local[2] = arg1 + arg3;
    local[3] = arg2 + arg4;
    func_800F8EA0(arg0, local, *(s16 *) ((u8 *) local + 36));
}

void func_800851B0() {
    void *memcpy();
}

void func_800851B8() {
    void *memcpy();
}


void func_800851C0(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    void func_80084E10();
    void func_80084E8C();
    M2C_UNK func_800F5208(); /* extern */
    func_80084E10(arg0, M2C_FIELD(arg1, s16 *, 0), M2C_FIELD(arg1, s16 *, 4) - 1, M2C_FIELD(arg1, s16 *, 2), arg2);
    func_80084E10(arg0, M2C_FIELD(arg1, s16 *, 0), M2C_FIELD(arg1, s16 *, 4) - 1, M2C_FIELD(arg1, s16 *, 6) - 1, arg3);
    func_80084E8C(arg0, M2C_FIELD(arg1, s16 *, 0), M2C_FIELD(arg1, s16 *, 2), M2C_FIELD(arg1, s16 *, 6) - 1, arg2);
    func_80084E8C(arg0, M2C_FIELD(arg1, s16 *, 4) - 1, M2C_FIELD(arg1, s16 *, 2), M2C_FIELD(arg1, s16 *, 6) - 1, arg3);
    func_800F5208(arg1, -1, -1);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8008528C);

void func_80085784(s8 *arg0, s8 arg1) {
    void *memcpy();
    extern s16 D_8011C30C;
    s32 var_v1;
    s8 *var_a0;
    s16 *temp_a2;
    s16 *temp_v0;
    s32 temp_home;

    __asm__("" : : "m"(temp_home));
    var_a0 = arg0;
    temp_v0 = &D_8011C30C;
    __asm__("" : "=r"(temp_v0) : "0"(temp_v0));
    __asm__("addu %0, %1, $0" : "=r"(temp_a2) : "r"(temp_v0));
    if (*temp_v0 > 0) {
        var_v1 = 0;
        do {
            *var_a0 = arg1;
            var_v1 += 1;
            var_a0 += 6;
        } while (var_v1 < *temp_a2);
    }
}

void func_800857CC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void *memcpy();
    extern s16 D_8011C308;
    s32 temp_sp[4];
    s32 var_a2;
    s32 var_v1;
    s8 *var_a0;
    s8 *var_a1;
    s16 *temp_t2;

    var_a0 = arg0 + (((arg1 + (arg2 * D_8011C308)) * 6) & 0xFFFF);
    var_a2 = 0;
    if (arg4 > 0) {
        temp_t2 = &D_8011C308;
        do {
            var_a1 = var_a0;
            var_v1 = 0;
            if (arg3 > 0) {
                do {
                    *var_a1 = (s8) arg5;
                    var_v1 += 1;
                    var_a1 += 6;
                } while (var_v1 < arg3);
            }
            var_a0 += *temp_t2 * 6;
            var_a2 += 1;
        } while (var_a2 < arg4);
    }
}

void func_80085864(u8 *arg0, u8 *arg1) {
    void *memcpy();
    extern s16 D_8011C30C;
    s32 var_v1;
    u8 *var_a0;
    u8 *var_a1;
    register s16 *temp_a2 __asm__("$6");
    register s16 *temp_v0 __asm__("$2");
    u8 dummy[8];
    var_a0 = arg0;
    var_a1 = arg1;
    temp_v0 = &D_8011C30C;
    temp_a2 = temp_v0;
    __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
    var_v1 = 0;
    if (*temp_v0 > 0) {
        do {
            *var_a0 = *var_a1;
            var_a1 += 6;
            var_v1 += 1;
            var_a0 += 6;
        } while (var_v1 < *temp_a2);
    }
}

void func_800858B8() {

}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800858C0);

s32 func_80085CFC(s32 arg0, s32 arg1) {
    extern u16 D_8011A250;
    extern s32 D_801594CC;
    extern s32 D_801594D4;
    extern s32 D_801594D0;
    extern s32 D_801594D8;
    s32 var_v0;

    var_v0 = D_8011A250;
    var_v0 &= 0x8000;
    if (var_v0 != 0) {
        var_v0 = D_801594CC;
        var_v0 = arg0 < var_v0;
        if (var_v0 != 0) {
            var_v0 = 0;
            goto done;
        }
        var_v0 = D_801594D4;
        var_v0 = var_v0 < arg0;
        if (var_v0 != 0) {
            var_v0 = 0;
            goto done;
        }
    }
    var_v0 = D_801594D0;
    var_v0 = arg1 < var_v0;
    if (var_v0 != 0) {
        var_v0 = 0;
        goto done;
    }
    var_v0 = D_801594D8;
    var_v0 = var_v0 < arg1;
    if (var_v0 != 0) {
        var_v0 = 0;
        goto done;
    }
    var_v0 = 1;
done:
    return var_v0;
}



void func_80085D70(arg0, arg1)
    s32 arg0;
    M2C_UNK arg1;
{
    s32 func_80085CFC();
    s32 func_800982F4();
    s32 func_800CEC5C();
    s32 temp_v0;

    temp_v0 = func_800CEC5C();
    if (func_80085CFC(temp_v0, arg1) != 0) {
        M2C_FIELD(func_800982F4(temp_v0, arg1), s8 *, 5) = 1;
    }
}


void func_80085DC8(s32 arg0, s32 arg1) {
    void func_80085D70();
    s32 temp_s0;

    func_80085D70();
    temp_s0 = arg0 + 1;
    func_80085D70(temp_s0, arg1 - 1);
    func_80085D70(temp_s0, arg1 + 1);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80085E18);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80085F34);

void func_80086178(s32 arg0, s32 arg1) {
    void *memcpy();
    s32 func_80085CFC();
    void func_80085D70__func_80086178() __asm__("func_80085D70");
    s16 func_800FA798();                                /* extern */
    extern M2C_UNK D_8011AC24;
    extern M2C_UNK D_8011AC30;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 temp_v0_3;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_v1;

    var_s2 = arg0;
    var_s1 = arg1;
    temp_v0 = func_800FA798();
    var_v0 = temp_v0;
    if (temp_v0 < 0) {
        var_v0 = temp_v0 + 0xF;
    }
    var_s0 = (s16) (temp_v0 - ((var_v0 >> 4) * 0x10)) + 1;
loop_3:
    var_s0 -= 1;
    var_v1 = 0;
    if (var_s0 != -1) {
        var_v1 = func_80085CFC(var_s2, var_s1) != 0;
    }
    if (var_v1 != 0) {
        func_80085D70__func_80086178(var_s2, var_s1);
        temp_v0_2 = func_800FA798();
        var_v0_2 = temp_v0_2;
        if (temp_v0_2 < 0) {
            var_v0_2 = temp_v0_2 + 3;
        }
        temp_v0_3 = (s32) ((temp_v0_2 - ((var_v0_2 >> 2) * 4)) << 0x10) >> 0xF;
        var_s2 += *(s8 *)(((s8 *)&D_8011AC24) + temp_v0_3);
        var_s1 += *(s8 *)(((s8 *)&D_8011AC30) + temp_v0_3);
        goto loop_3;
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80086268);

/* @CFLAGS: -O1 -G0 */

s32 func_8008658C(s32 arg0, s32 arg1) {
    s32 func_800982F4();
    s32 func_800983DC__func_8008658C(s32, s32) __asm__("func_800983DC");
    extern M2C_UNK D_8011C308;
    extern s16 D_8011C30A;
    s32 var_v1;

    var_v1 = 0;
    if ((arg1 >= 0) && (arg1 < D_8011C30A) && (arg0 >= 0)) {
        var_v1 = arg0 < M2C_FIELD(&D_8011C308, s16 *, 0);
    }
    if (var_v1 != 0) {
        if ((arg0 >= 2) && (arg1 >= 2) && (arg0 < (M2C_FIELD(&D_8011C308, s16 *, 0) - 2))) {
            if (arg1 < (M2C_FIELD(&D_8011C308, s16 *, 2) - 2)) {
                if ((func_800983DC__func_8008658C(arg0 - 2, arg1) == 0) && (func_800983DC__func_8008658C(arg0 + 2, arg1) == 0) && (func_800983DC__func_8008658C(arg0, arg1 - 2) == 0)) {
                    if (func_800983DC__func_8008658C(arg0, arg1 + 2) == 0) {
                        *(u8 *)func_800982F4(arg0, arg1) = 0xA;
                        return 1;
                    }
                    goto block_14;
                }
                /* Duplicate return node #15. Try simplifying control flow for better match */
                return 0;
            }
            goto block_14;
        }
        /* Duplicate return node #15. Try simplifying control flow for better match */
        return 0;
    }
block_14:
    return 0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800866B0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80086DD8);

s32 func_80088788(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    void *memcpy();
    s32 func_800983DC__func_80088788(s32, s32) __asm__("func_800983DC");
    s32 func_80098494__func_80088788(s32, s32) __asm__("func_80098494");
    s32 func_800CEC5C();
    extern s16 D_8011C308;
    extern s16 D_8011C30A;
    register s32 var_s5 __asm__("$21");
    register s32 var_s4 __asm__("$20");
    register s32 *var_s6 __asm__("$22");
    register s32 *var_s7 __asm__("$23");
    s32 var_fp;
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 var_s2 __asm__("$18");
    register s32 var_s3 __asm__("$19");
    s32 var_v1;

    var_s5 = arg0;
    var_s4 = arg1;
    var_s6 = arg2;
    var_s7 = arg3;
    var_fp = arg4;
    var_s3 = -1;
    var_s2 = 0;
loop_1:
    if (var_s2 < 2) {
        temp_s1 = func_800CEC5C(var_s5 + var_s2);
        temp_s0 = var_s4 + var_s2;
        var_v1 = 0;
        if ((temp_s0 >= 0) && (temp_s0 < D_8011C30A) && (temp_s1 >= 0)) {
            var_v1 = temp_s1 < D_8011C308;
        }
        if (var_v1 != 0) {
            if (func_800983DC__func_80088788(temp_s1, temp_s0) == var_fp) {
                var_s3 = func_80098494__func_80088788(temp_s1, temp_s0);
                *var_s6 = temp_s1;
                *var_s7 = temp_s0;
                goto ret;
            }
            var_s2 += 1;
            goto loop_1;
        }
        var_s2 += 1;
        goto loop_1;
    }
ret:
    return var_s3;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80088898);

/* @CFLAGS: -O2 -G8 -fno-schedule-insns2 */

void func_80088B78(s32 arg0, M2C_UNK arg1) {
    void func_800CEF1C();
    extern M2C_UNK D_8010CC6B;
    s32 sp10;
    u8 sp14;
    u8 *temp_s0;
    u8 *p;

    func_800CEF1C(arg1, &sp10, &sp14);
    p = (u8 *)((arg0 * 0x10) + (void *)&D_8010CC6B);
    temp_s0 = p + sp10;
    *temp_s0 |= sp14;
}

void func_80088BD8() {
    void *memcpy();
    void func_80088B78();
    s32 func_800983DC__func_80088BD8(s32, s32) __asm__("func_800983DC");
    s32 func_80098494__func_80088BD8(s32, s32) __asm__("func_80098494");
    s32 func_800CEC5C();
    extern s8 D_8010CC6B;
    extern s8 D_8011AC24[];
    extern s8 D_8011AC30[];
    extern s16 D_8011C308;
    extern s16 D_8011C30A;
    s32 temp_s1;
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s5 __asm__("$21");
    register s32 var_s0 __asm__("$16");
    register s32 var_s0_2 __asm__("$16");
    register s32 var_s3 __asm__("$19");
    register s32 var_s4 __asm__("$20");
    register s32 var_s5 __asm__("$21");
    s32 var_v1;
    s32 temp_a;
    register s32 temp_b __asm__("$2");
    s8 *temp_v1;

    var_s5 = 0;
    do {
        var_s0 = 0;
        temp_v1 = (var_s5 * 0x10) + &D_8010CC6B;
        do {
            temp_v1[var_s0] = 0;
            var_s0 += 1;
        } while (var_s0 < 8);
        var_s5 += 1;
        var_s4 = 0;
    } while (var_s5 < 0x40);
loop_4:
    var_s3 = var_s4 & 1;
    if (var_s4 < D_8011C30A) {
loop_5:
        if (var_s3 < D_8011C308) {
            if (func_800983DC__func_80088BD8(var_s3, var_s4) == 0) {
                temp_s5 = func_80098494__func_80088BD8(var_s3, var_s4);
                var_s0_2 = 0;
loop_8:
                if (var_s0_2 < 8) {
                    temp_s2 = func_800CEC5C(var_s3 + D_8011AC24[var_s0_2]);
                    temp_s1 = var_s4 + D_8011AC30[var_s0_2];
                    var_v1 = 0;
                    if ((temp_s1 >= 0) && (temp_s1 < D_8011C30A) && (temp_s2 >= 0)) {
                        var_v1 = temp_s2 < D_8011C308;
                    }
                    if ((var_v1 != 0) && (func_800983DC__func_80088BD8(temp_s2, temp_s1) != 0)) {
                        func_80088B78(temp_s5, func_80098494__func_80088BD8(temp_s2, temp_s1));
                        temp_a = var_s0_2 + 2;
                    temp_b = var_s0_2 & 1;
                    var_s0_2 = temp_a - temp_b;
                    }
                    var_s0_2 += 1;
                    goto loop_8;
                }
            }
            var_s3 += 2;
            goto loop_5;
        }
        var_s4 += 1;
        goto loop_4;
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80088D70);


void func_80089430(s32 arg0) {
    extern M2C_UNK D_80113ED0;
    extern s16 D_8011A282;
    extern s32 D_80158860;
    extern void * D_80158864;
    if ((arg0 >= 0) && (arg0 < D_8011A282)) {
        D_80158860 = arg0;
        D_80158864 = (arg0 * 0x58) + (void *)&D_80113ED0;
    }
}

void func_80089484(s32 arg0, s32 arg1) {
    typedef struct { u8 val; u8 pad[0x57]; } CityByte;
    typedef struct { u8 arr[0x58]; } CityArr;
    extern CityByte D_80113ED9[];
    extern CityByte D_80113EDC[];
    extern CityArr D_80113EDD[];

    if (arg1 >= 0) {
        s32 mask = 1 << arg1;
        D_80113EDC[arg0].val = mask | D_80113EDC[arg0].val;
        D_80113EDD[arg0].arr[arg1] = D_80113ED9[arg0].val;
    }
}

s32 func_800894F4(s32 arg0) {
    void *memcpy();
    extern s8 D_80113ED9;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_v1;
    s32 temp_v0;
    s32 temp_v1;
    register s32 temp_v0_2 __asm__("$2");
    s32 temp_a2;

    var_a1_3 = 0;
    var_v1 = 1;
    temp_v0_2 = arg0 * 2;
    temp_a2 = temp_v0_2;
    if (*(&D_80113ED9 + (((temp_v0_2 + arg0) << 2) - arg0) * 8) > 0) {
        do {
            var_a1_3 += var_v1;
            var_v1 += 1;
        } while (*(&D_80113ED9 + (((temp_a2 + arg0) << 2) - arg0) * 8) >= var_v1);
        temp_v1 = var_a1_3 - var_v1;
    }
    temp_v1 = var_a1_3;
    var_a1_3 = temp_v1;
    temp_v0 = 1;
    if (temp_v0 < var_a1_3) {
        var_a1_3 = temp_v1;
    } else {
        var_a1_3 = 1;
    }
    return var_a1_3;
}

s32 func_8008957C(s32 arg0) {
    void *memcpy();
    extern s16 D_8011A282;
    extern s8 D_80113ED8__func_8008957C[] __asm__("D_80113ED8");
    extern s32 func_800894F4(s32 arg0);
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_sp_pad[2];

    temp_s2 = arg0;
    temp_s0 = 0;
    temp_s1 = 0;
    if (D_8011A282 > 0) {
        do {
            temp_v0 = temp_s0 * 88;
            if (*(s8 *)((s32)&D_80113ED8__func_8008957C[0] + temp_v0) == temp_s2) {
                temp_s1 += func_800894F4(temp_s0);
            }
            temp_s0 += 1;
        } while (temp_s0 < D_8011A282);
    }
    temp_v0 = (u32)temp_s1 < 0x7D01;
    temp_v1 = temp_s1;
    if (temp_v0 != 0) {
        goto check;
    }
    temp_s1 = 0x7D00;
    __asm__ volatile("addu %0,%1,$zero" : "=r"(temp_v1) : "r"(temp_s1));
check:
    temp_v0 = 1;
    __asm__ volatile("slt %0,%1,%2" : "=r"(temp_v0) : "r"(temp_v0), "r"(temp_s1));
    temp_s1 = 1;
    if (temp_v0 == 0) {
        goto ret;
    }
    temp_s1 = temp_v1;
ret:
    return temp_s1;
}

void func_80089648(s32 arg0, M2C_UNK arg1, u32 arg2) {
    void *memcpy();
    s32 func_8008957C();
    void func_800C6E70();
    M2C_UNK func_800E1E64(s32, M2C_UNK *);              /* extern */
    extern M2C_UNK D_80158804;
    extern M2C_UNK D_80158808;
    extern M2C_UNK D_8015880C;
    register s32 var_s1 __asm__("$17");
    s32 var_v0;
    register M2C_UNK temp_a0 __asm__("$4");
    register M2C_UNK var_s2 __asm__("$18");
    var_s2 = (s32)(arg0);
    __asm__ __volatile__("" ::: "memory");
    var_v0 = arg2;

    temp_a0 = arg1;
    if (var_v0 < 0) {
        var_v0 = (s32)(func_8008957C(temp_a0));
    }
    var_s1 = (u32)(var_v0);
    if (var_s1 >= 0x64) {
        func_800C6E70(var_s2, var_s1 / 100);
        func_800E1E64(var_s2, &D_80158804);
        var_s1 = var_s1 % 100;
        if (var_s1 < 0xA) {
            func_800E1E64(var_s2, &D_80158808);
        }
    }
    func_800C6E70(var_s2, var_s1);
    func_800E1E64(var_s2, &D_8015880C);
}

void *memcpy();

void func_80089724(s32 arg0, M2C_UNK arg1) {
    s32 func_800894F4();
    M2C_UNK func_800C6E70__func_80089724(s32, s32) __asm__("func_800C6E70");                    /* extern */
    M2C_UNK func_800E1E64(s32, M2C_UNK *);              /* extern */
    extern M2C_UNK D_80158804;
    extern M2C_UNK D_80158808;
    extern M2C_UNK D_8015880C;
    register s32 temp_ret __asm__("$16");
    register s32 var_s1 __asm__("$17");
    register M2C_UNK var_s2 __asm__("$18");
    register s32 var_s1_c1 __asm__("$17");
    register s32 temp_ret_c1 __asm__("$17");
    var_s2 = arg0;

    temp_ret = (s32)(func_800894F4(arg1));
    temp_ret_c1 = temp_ret;
    var_s1 = (u32)(temp_ret_c1);
    if (var_s1 >= 0x64) {
        func_800C6E70__func_80089724(var_s2, temp_ret_c1 / 100);
        func_800E1E64(var_s2, &D_80158804);
        var_s1 = (s32)(temp_ret_c1 % 100);
    var_s1_c1 = var_s1;
        if (var_s1_c1 < 0xA) {
            func_800E1E64(var_s2, &D_80158808);
        }
    }
    func_800C6E70__func_80089724(var_s2, var_s1_c1);
    func_800E1E64(var_s2, &D_8015880C);
}


s32 func_800897F4(s32 arg0) {
    void *memcpy();
    extern M2C_UNK D_80113ED4;
    extern M2C_UNK D_8011A342;
    extern u16 D_8011A390;
    s32 var_a1;
    s32 var_v1;
    u32 temp_v0;
    u32 temp_a1;

    temp_v0 = *(u32 *)((u8 *) &D_80113ED4 + arg0 * 0x58);
    temp_a1 = temp_v0 >> 0x1A;
    var_a1 = temp_a1 & 1;
    if (D_8011A390 & 4) {
        var_v1 = 0;
        do {
            if (*(s16 *)((u8 *) &D_8011A342 + var_v1 * 2) == arg0) {
                var_a1 += 1;
            }
            var_v1 += 1;
        } while (var_v1 < 0x1C);
    }
    return var_a1;
}

s32 func_80089878(s32 arg0, s32 arg1) {
    typedef struct { s16 x; s16 unk[0x2B]; } CityX;
    typedef struct { s16 y; s16 unk[0x2B]; } CityY;
    extern CityX D_80113ED0[];
    extern CityY D_80113ED2[];
    extern s16 D_8011A282;
    extern s16 D_8011C308;
    extern s16 D_8011C30A;
    s32 func_80098848__func_80089878() __asm__("func_80098848");
    s32 i;
    s32 var_v1;
    s32 var_s2;

    var_s2 = -1;
    var_v1 = 0;
    if ((arg1 >= 0) && (arg1 < D_8011C30A) && (arg0 >= 0)) {
        var_v1 = arg0 < D_8011C308;
    }
    if (var_v1 != 0) {
        if (func_80098848__func_80089878(arg0, arg1) >= 0) {
            for (i = 0; i < D_8011A282; i++) {
                if ((D_80113ED0[i].x == arg0) && (D_80113ED2[i].y == arg1)) {
                    var_s2 = i;
                    break;
                }
            }
        }
    }
    return var_s2;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80089980);

s32 func_80089B20(s32 arg0, s32 arg1) {
    void func_800CEF1C();
    typedef struct { u8 bits[0x58]; } CityBldgs;
    extern CityBldgs D_80113F08[];
    s32 sp10;
    u8 sp14;
    s32 var_v1 = 0;

    if ((u32)(arg1 - 1) < 0x22U) {
        func_800CEF1C(arg1, &sp10, &sp14);
        var_v1 = (D_80113F08[arg0].bits[sp10] & sp14) != 0;
    }
    return var_v1;
}

void func_80089BA4(s32 arg0, s32 arg1, s32 arg2) {
    void func_800CEF1C__func_80089BA4() __asm__("func_800CEF1C");
    typedef struct { u8 bits[0x58]; } CityBldgs;
    extern CityBldgs D_80113F08[];
    s32 sp10;
    u8 sp14;

    if ((u32)(arg1 - 1) < 0x22U) {
        func_800CEF1C__func_80089BA4(arg1, &sp10, &sp14);
        if (arg2 != 0) {
            D_80113F08[arg0].bits[sp10] |= sp14;
            return;
        }
        D_80113F08[arg0].bits[sp10] &= ~sp14;
    }
}


/* Small table scan: a while loop with an early 'return 1' beats the flag-variable
   retelling -- with a flag variable cc1 keeps it in v1 and pushes the base pointer
   out to a0, while retail has the base in v1 and everything else in v0. */
s32 func_80089C78(s32 arg0, s32 arg1) {
    extern M2C_UNK D_80113F0F;
    s32 var_a2;
    s8 *temp_v1;

    var_a2 = 0;
    temp_v1 = (s8 *)((arg0 * 0x58) + (void *)&D_80113F0F);
    while (var_a2 < 3) {
        if (temp_v1[var_a2] == arg1) {
            return 1;
        }
        var_a2 += 1;
    }
    return 0;
}


/* Small table scan: a while loop with an early 'return 1' beats the flag-variable
   retelling -- with a flag variable cc1 keeps it in v1 and pushes the base pointer
   out to a0, while retail has the base in v1 and everything else in v0. */
s32 func_80089CCC(s32 arg0, s32 arg1) {
    extern M2C_UNK D_80113F12;
    s32 var_a2;
    s8 *temp_v1;

    var_a2 = 0;
    temp_v1 = (s8 *)((arg0 * 0x58) + (void *)&D_80113F12);
    while (var_a2 < 3) {
        if (temp_v1[var_a2] == arg1) {
            return 1;
        }
        var_a2 += 1;
    }
    return 0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80089D20);


void func_8008C68C(s32 arg0, s32 arg1) {
    void func_800C6DCC();
    void func_800C6E00();
    extern M2C_UNK D_80113EF2;
    if (arg1 < 0) {
        func_800C6DCC(arg0, 0xE);
        return;
    }
    func_800C6E00(arg0, (arg1 * 0x58) + (void *)&D_80113EF2);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8008C6E0);

void func_8008C924(s32 arg0) {
    void *memcpy();
    void func_80098564();
    s32 func_80098744__func_8008C924(s32, s32) __asm__("func_80098744");
    void func_80098768();
    s32 func_800CEC5C();
    extern M2C_UNK D_80113ED0;
    extern M2C_UNK D_80113ED2;
    extern M2C_UNK D_80113ED8;
    extern M2C_UNK D_8011AC3C;
    extern M2C_UNK D_8011AC6C;
    extern s16 D_8011C308;
    extern s16 D_8011C30A;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;
    s32 var_s2;
    s32 var_v1;
    s32 temp_s3;

    temp_v0 = arg0 * 0x58;
    temp_s5 = *(s16 *)(((s8 *)&D_80113ED0) + temp_v0);
    temp_s4 = *(s16 *)(((s8 *)&D_80113ED2) + temp_v0);
    temp_s3 = *(s8 *)(((s8 *)&D_80113ED8) + temp_v0);
    var_s2 = 0;
loop_1:
    if (var_s2 < 0x2D) {
        temp_s1 = func_800CEC5C(temp_s5 + *(s8 *)(((s8 *)&D_8011AC3C) + var_s2));
        temp_s0 = temp_s4 + *(s8 *)(((s8 *)&D_8011AC6C) + var_s2);
        var_v1 = 0;
        if ((temp_s0 >= 0) && (temp_s0 < D_8011C30A) && (temp_s1 >= 0)) {
            var_v1 = temp_s1 < D_8011C308;
        }
        if (var_v1 != 0) {
            func_80098768(temp_s1, temp_s0, func_80098744__func_8008C924(temp_s1, temp_s0) & 7);
            if (var_s2 < 0x15) {
                func_80098564(temp_s1, temp_s0, temp_s3);
            }
        }
        var_s2 += 1;
        goto loop_1;
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8008CA58);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8008D2FC);

void func_8008D428(s32 arg0, s32 arg1, s16 arg2, M2C_UNK arg3) {
    void *memcpy();
    s32 func_800CEBD4();
    extern s32 D_80113ED4__func_8008D428 __asm__("D_80113ED4");
    extern M2C_UNK D_80113F18;
    register s32 temp_s1 __asm__("$17");
    register u8 *temp_s0 __asm__("$16");
    s32 temp_v1;
    s32 temp_v0;

    temp_s1 = arg0 * 0x58;
    temp_s0 = (u8 *)&D_80113F18;
    temp_v0 = arg1 * 2;
    temp_v1 = temp_s1 + (s32)temp_s0;
    *(s16 *)(temp_v0 + temp_v1) = arg2;
    temp_v0 = func_800CEBD4(arg3, -1, 0xF);
    __asm__("addiu %0, %0, -3" : "=r"(temp_s0) : "r"(temp_s0));
    temp_s0 = (u8 *)(temp_s1 + (s32)temp_s0);
    *(temp_s0 + arg1) = temp_v0;
    M2C_FIELD(&D_80113ED4__func_8008D428, s32 *, temp_s1) |= 0x20000;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8008D4C8);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8008D840);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8008E2D0);

s32 func_8008E990(s32 arg0) {
    void *memcpy();
    extern s8 D_80113ED9__func_8008E990[] __asm__("D_80113ED9");
    extern u8 D_8011A5D1;
    extern u8 D_8011A5D2;
    extern s32 func_80089B20(s32 arg0, s32 arg1);
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v1;

    temp_s0 = arg0;
    temp_v0 = temp_s0 * 88;
    temp_v0 = *(s8 *)((s32)&D_80113ED9__func_8008E990[0] + temp_v0);
    temp_v1 = D_8011A5D1;
    if (temp_v0 < temp_v1) {
        goto mid;
    }
    if (func_80089B20(temp_s0, 9) != 0) {
        goto mid;
    }
    return 9;
mid:
    temp_v0 = temp_s0 * 88;
    temp_v0 = *(s8 *)((s32)&D_80113ED9__func_8008E990[0] + temp_v0);
    temp_v1 = D_8011A5D2;
    if (temp_v0 < temp_v1) {
        return 0;
    }
    if (func_80089B20(temp_s0, 0x17) != 0) {
        return 0;
    }
    temp_v0 = 0x17;
    goto end;
end:
    return temp_v0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8008EA50);

/* @CFLAGS: -O1 -G0 */

/* The retail frame reserves 4 bytes that the function never references;
   an unused local of that size reproduces the frame and the $ra offset. */
void func_8008F3DC(s32 arg0, s32 arg1) {
    M2C_UNK func_8008EA50(s32, M2C_UNK);                /* extern */
    s32 func_80098494__func_8008F3DC(s16, s16) __asm__("func_80098494");
    extern M2C_UNK D_80113ED0;
    extern M2C_UNK D_80113ED2;
    extern s8 D_80113ED8[];
    extern s16 D_8011A282;
    u8 dead_pad[4];
    s32 temp_a1;
    s32 var_s0;
    s32 var_v0;

    var_s0 = 0;
    if (D_8011A282 > 0) {

        do {
            temp_a1 = ((((var_s0 * 2) + var_s0) * 4) - var_s0) * 8;
            if ((D_80113ED8[temp_a1] == (arg0 & 0xFF)) && ((arg1 < 0) || (func_80098494__func_8008F3DC(*(s16 *)(((s8 *)&D_80113ED0) + temp_a1), *(s16 *)(((s8 *)&D_80113ED2) + temp_a1)) == arg1))) {
                func_8008EA50(var_s0, 0x63);
            }
            var_s0 += 1;

        } while (var_s0 < D_8011A282);
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8008F4A8);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8008F5CC);

s32 func_8008F758(s32 arg0, s32 arg1) {
    void *memcpy();
    extern s16 D_80113ED0[];
    extern s16 D_80113ED2[];
    extern s8 D_8011AC24[];
    extern s8 D_8011AC30[];
    extern s16 D_8011C308;
    extern s16 D_8011C30A;
    s32 func_80098494();
    s32 func_800983DC();
    s32 func_80099004();
    s32 func_800CEC5C();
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

    temp_s5 = arg1;
    temp_v0 = arg0 << 1;
    temp_v0 += arg0;
    temp_v0 <<= 2;
    temp_v0 -= arg0;
    temp_v0 <<= 3;
    temp_s4 = *(s16 *)((s32)D_80113ED0 + temp_v0);
    temp_s3 = *(s16 *)((s32)D_80113ED2 + temp_v0);
    temp_a0 = temp_s4;
    temp_v0 = func_80098494(temp_a0, temp_s3);
    temp_s0 = 0;
    if (temp_s5 != temp_v0) {
        goto loop;
    }
ret1:
    __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
    temp_v0 = 1;
    goto ret1ret;
loop:
    temp_v0 = temp_s0 < 8;
    if (temp_v0 == 0) {
        goto ret;
    }
    temp_v0 = 0;
    temp_a0 = *(s8 *)((s32)D_8011AC24 + temp_s0);
    temp_a0 = temp_s4 + temp_a0;
    temp_v0 = func_800CEC5C(temp_a0);
    temp_s2 = temp_v0;
    temp_v0 = *(s8 *)((s32)D_8011AC30 + temp_s0);
    temp_s1 = temp_s3 + temp_v0;
    temp_v1 = 0;
    if (temp_s1 < 0) {
        goto skip;
    }
    temp_v0 = D_8011C30A;
    if (temp_s1 >= temp_v0) {
        goto skip;
    }
    if (temp_s2 < 0) {
        goto skip;
    }
    temp_v0 = D_8011C308;
    temp_v1 = temp_s2 < temp_v0;
skip:
    if (temp_v1 == 0) {
        goto inc;
    }
    temp_a0 = temp_s2;
    temp_v0 = func_800983DC(temp_a0, temp_s1);
    if (temp_v0 == 0) {
        goto inc;
    }
    temp_a0 = temp_s2;
    temp_v0 = func_80098494(temp_a0, temp_s1);
    temp_a0 = temp_s5;
    temp_a1 = temp_v0;
    temp_v0 = func_80099004(temp_a0, temp_a1);
    if (temp_v0 != 0) {
        goto ret1;
    }
    temp_v1 = temp_s0 + 2;
    temp_v0 = temp_s0 & 1;
    temp_s0 = temp_v1 - temp_v0;
inc:
    temp_s0 += 1;
    goto loop;
ret:
    temp_v0 = 0;
    __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
ret1ret:
    return temp_v0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8008F8A0);


void func_8008F9D4(s32 arg0) {
    s32 __builtin_new(); /* extern */
    void * func_8008FADC();
    M2C_UNK func_8008FDC0(); /* extern */
    s32 func_8008FF84(); /* extern */
    M2C_UNK func_8009026C(); /* extern */
    void func_80097A24();
    void func_80097AB8();
    void func_8009D158();
    void func_800DA338();
    M2C_UNK func_800DA694(); /* extern */
    s32 func_80107C38(); /* extern */
    M2C_UNK func_80107CCC(); /* extern */
    extern s32 D_8011E748;
    extern s16 D_801592E4;
    s32 temp_v0;

    func_80107CCC(D_8011E748);
    D_8011E748 = 0;
    func_800DA694();
    func_80097AB8();
    D_801592E4 = 0x80;
    temp_v0 = func_8008FADC(__builtin_new(0x3080));
    if (temp_v0 != 0) {
        if (func_8008FF84(temp_v0, arg0) != 0) {
            func_8009026C(temp_v0);
        }
        if (temp_v0 != 0) {
            func_8008FDC0(temp_v0, 3);
        }
    }
    func_800DA338();
    func_80097A24();
    D_8011E748 = func_80107C38(0x140, 0xF0);
    D_801592E4 = 0x80;
    func_8009D158();
}

void func_8008FAB0() {

}


void func_8008FAB8() {
    M2C_UNK func_80091530(); /* extern */
    extern s32 D_8015882C;
    func_80091530(D_8015882C);
}

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80010F0C);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80010F10);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_8001101C);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80011020);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_800110FC);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_800113CC);


void *func_8008FADC(void *arg0) {
    M2C_UNK func_800F81E8();  /* extern */
    M2C_UNK func_800F8268(void *);                      /* extern */
    M2C_UNK func_800FA7BC();                      /* extern */
    M2C_UNK func_800FB3F0(void *);                      /* extern */
    M2C_UNK func_80106C88(M2C_UNK *);                   /* extern */
    extern M2C_UNK D_800113CC;
    extern M2C_UNK D_800138BC;
    extern s16 D_80158828;
    extern void * D_8015882C;
    extern M2C_UNK D_801594DC;
    extern s16 D_801594E0;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_v0;
    s32 var_v1;
    void *var_s1;
    void *var_s1_2;
    void *var_s1_3;
    void *var_s1_4;
    void *var_s1_5;

    func_800FA7BC();
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s16 *, 0x6C) = 0;
    M2C_FIELD(arg0, s16 *, 0x6E) = 0;
    M2C_FIELD(arg0, s16 *, 0x70) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0x72) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0x7A) = 0;
    M2C_FIELD(arg0, s16 *, 0x7C) = 0;
    M2C_FIELD(arg0, s16 *, 0x74) = 0;
    M2C_FIELD(arg0, s16 *, 0x76) = 1;
    M2C_FIELD(arg0, s16 *, 0x78) = 1;
    func_800F8268(arg0 + 0x84);
    func_800FA7BC(arg0 + 0xB0);
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s16 *, 0x11C) = 0;
    M2C_FIELD(arg0, s16 *, 0x11E) = 0;
    M2C_FIELD(arg0, s16 *, 0x120) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0x122) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0x12A) = 0;
    M2C_FIELD(arg0, s16 *, 0x12C) = 0;
    M2C_FIELD(arg0, s16 *, 0x124) = 0;
    M2C_FIELD(arg0, s16 *, 0x126) = 1;
    M2C_FIELD(arg0, s16 *, 0x128) = 1;
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    M2C_FIELD(arg0, s32 *, 0x13C) = 0;
    M2C_FIELD(arg0, s8 *, 0x140) = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &D_800138BC;
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    func_800F8268(arg0 + 0x148);
    func_800F8268(arg0 + 0x174);
    func_800F8268(arg0 + 0x1A0);
    func_800F8268(arg0 + 0x1CC);
    M2C_FIELD(arg0, s32 *, 0x1F8) = 0;
    var_s1 = arg0 + 0x1FC;
    var_s0 = 0x3B;
    do {
        func_800FB3F0(var_s1);
        var_s0 -= 1;
        var_s1 += 0x94;
    } while (var_s0 != -1);
    var_s1_2 = arg0 + 0x259C;
    var_s0_2 = 3;
    do {
        func_800FB3F0(var_s1_2);
        var_s0_2 -= 1;
        var_s1_2 += 0x94;
    } while (var_s0_2 != -1);
    var_s1_3 = arg0 + 0x27EC;
    var_s0_3 = 3;
    do {
        func_800FB3F0(var_s1_3);
        var_s0_3 -= 1;
        var_s1_3 += 0x94;
    } while (var_s0_3 != -1);
    var_s1_4 = arg0 + 0x2A3C;
    var_s0_4 = 3;
    do {
        func_800FB3F0(var_s1_4);
        var_s0_4 -= 1;
        var_s1_4 += 0x94;
    } while (var_s0_4 != -1);
    var_s1_5 = arg0 + 0x2C8C;
    var_s0_5 = 3;
    do {
        func_800FB3F0(var_s1_5);
        var_s0_5 -= 1;
        var_s1_5 += 0x94;
    } while (var_s0_5 != -1);
    func_800F8268(arg0 + 0x2EDC);
    func_80106C88(&D_801594DC);
    D_80158828 = (s16) ((s32) (0x280 - D_801594E0) / 2);
    func_800F81E8(&D_800113CC, arg0 + 0x2F1C, 0xBA);
    func_800F81E8("\053\000\000\000\050\000\012\000\044\000\042\000\054\000\003\000\051\000\046\000\011\000\055\000\010\000\061\000\060\000\063\000\052\000\007\000\004\000\047\000\040\000\057\000\056\000\037\000\070\000\046\000\000\000\043\000\037\000\012\000\047\000\054\000\044\000\003\000\041\000\050\000\045\000\011\000\010\000\061\000\060\000\042\000\063\000\007\000\057\000\056\000\052\000\051\000\011\000\070\000\052\000\047\000\043\000\067\000\002\000\010\000\007\000\053\000\041\000\054\000\050\000\045\000\051\000\006\000\063\000\062\000\060\000\046\000\056\000\055\000\037\000\036\000\000\000\000", arg0 + 0x2FD6, 0x90);
    D_8015882C = arg0;
    var_v1 = 0;

    do {
        M2C_FIELD(((var_v1 * 4) + arg0), s32 *, 0x24AC) = 0;
        var_v1 += 1;

    } while (var_v1 < 0x3C);
    M2C_FIELD(arg0, s16 *, 0x3074) = 0;
    M2C_FIELD(arg0, s16 *, 0x3076) = 0;
    M2C_FIELD(arg0, u16 *, 0x3078) = (u16) D_801594E0;
    M2C_FIELD(arg0, s16 *, 0x307A) = 0x28;
    return arg0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8008FDC0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8008FF84);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8009026C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800903A0);

s32 func_80090558() {
    return 1;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80090560);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80090674);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80090C5C);

s32 func_80090D5C(s32 arg0) {
    void *memcpy();
    extern s32 func_80094DC8(s32 arg0, s32 arg1);
    register s32 temp_s0 __asm__("$16");
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_v0 __asm__("$2");
    s32 temp_v1;

    temp_s0 = arg0;
    temp_v0 = *(s32 *)(temp_s0 + 0x2F10);
    if (temp_v0 == 0) {
        return -1;
    }
    temp_v0 -= 1;
    temp_v1 = temp_v0 << 1;
    temp_v1 += temp_v0;
    temp_a0 = temp_v1 << 14;
    if (temp_v1 < 0) {
        temp_v1 += 3;
        temp_a0 = temp_v1 << 14;
    }
    temp_a1 = *(u16 *)(temp_s0 + 0x2F10);
    temp_a1 -= 1;
    temp_a1 <<= 16;
    temp_a0 >>= 16;
    temp_a1 >>= 16;
    temp_v0 = func_80094DC8(temp_a0, temp_a1);
    temp_a0 = *(s32 *)(temp_s0 + 0x2F08);
    temp_v1 = temp_a0 << 1;
    temp_v1 += temp_a0;
    temp_v1 <<= 4;
    temp_v1 += temp_s0;
    temp_v0 <<= 16;
    temp_v0 >>= 15;
    temp_v1 += temp_v0;
    temp_a2 = *(u16 *)(temp_v1 + 0x2FD6);
    temp_a0 = *(s32 *)(temp_s0 + 0x2F10);
    temp_a0 -= 1;
    *(s32 *)(temp_s0 + 0x2F10) = temp_a0;
    temp_a1 = *(s32 *)(temp_s0 + 0x2F08);
    temp_v1 = temp_a1 << 1;
    temp_v1 += temp_a1;
    temp_v1 <<= 4;
    temp_v1 += temp_s0;
    temp_v1 += 0x2FD6;
    temp_v0 += temp_v1;
    temp_a0 <<= 1;
    temp_a0 += temp_v1;
    temp_v1 = *(u16 *)temp_a0;
    *(u16 *)temp_v0 = temp_v1;
    temp_a2 <<= 16;
    temp_v0 = temp_a2 >> 16;
    return temp_v0;
}

s32 func_80090E40(s32 arg0) {
    void *memcpy();
    extern s32 func_80094DC8(s32 arg0, s32 arg1);
    register s32 temp_s0 __asm__("$16");
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_v0 __asm__("$2");
    s32 temp_v1;

    temp_s0 = arg0;
    temp_v0 = *(s32 *)(temp_s0 + 0x2F14);
    if (temp_v0 == 0) {
        return -1;
    }
    temp_v0 -= 1;
    temp_v1 = temp_v0 << 1;
    temp_v1 += temp_v0;
    temp_a0 = temp_v1 << 14;
    if (temp_v1 < 0) {
        temp_v1 += 3;
        temp_a0 = temp_v1 << 14;
    }
    temp_a1 = *(u16 *)(temp_s0 + 0x2F14);
    temp_a1 -= 1;
    temp_a1 <<= 16;
    temp_a0 >>= 16;
    temp_a1 >>= 16;
    temp_v0 = func_80094DC8(temp_a0, temp_a1);
    temp_a0 = *(s32 *)(temp_s0 + 0x2F08);
    temp_v1 = temp_a0 << 5;
    temp_v1 -= temp_a0;
    temp_v1 <<= 1;
    temp_v1 += temp_s0;
    temp_v0 <<= 16;
    temp_v0 >>= 15;
    temp_v1 += temp_v0;
    temp_a2 = *(u16 *)(temp_v1 + 0x2F1C);
    temp_a0 = *(s32 *)(temp_s0 + 0x2F14);
    temp_a0 -= 1;
    *(s32 *)(temp_s0 + 0x2F14) = temp_a0;
    temp_a1 = *(s32 *)(temp_s0 + 0x2F08);
    temp_v1 = temp_a1 << 5;
    temp_v1 -= temp_a1;
    temp_v1 <<= 1;
    temp_v1 += temp_s0;
    temp_v1 += 0x2F1C;
    temp_v0 += temp_v1;
    temp_a0 <<= 1;
    temp_a0 += temp_v1;
    temp_v1 = *(u16 *)temp_a0;
    *(u16 *)temp_v0 = temp_v1;
    temp_a2 <<= 16;
    temp_v0 = temp_a2 >> 16;
    return temp_v0;
}

void func_80090F24(s32 arg0, s32 arg1, s32 arg2) {
    void *memcpy();
    M2C_UNK func_800FB59C(s32, s32, M2C_UNK, s32, s32, s32, s32); /* extern */
    extern M2C_UNK D_80010F0C;
    extern M2C_UNK D_80010F0E;
    extern M2C_UNK D_80010F10;
    extern M2C_UNK D_80010F12;
    s32 temp_a0;
    register s32 temp_s0 __asm__("$16");
    s32 temp_v0;

    if (arg1 >= 0) {
        temp_s0 = (arg1 * 0x94) + 0x1FC;
        temp_s0 = arg0 + temp_s0;
        temp_a0 = (arg2 - 1) * 2;
        temp_v0 = (u16)(*(&D_80010F0C + temp_a0));
        func_800FB59C(temp_s0, arg0 + 0x174, 9, (s32) ((s16) temp_v0 + ((u32) (temp_v0 << 0x10) >> 0x1F)) >> 1, (s16) *(&D_80010F0E + temp_a0) / 2, (s32) (s16) (((s16) *(&D_80010F10 + temp_a0) / 2) - 1), (s16) *(&D_80010F12 + temp_a0) / 2);
        M2C_FIELD(((arg1 * 4) + arg0), s32 *, 0x24AC) = temp_s0;
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80091048);


void func_800912F8(void *arg0, s32 arg1) {
    s32 func_80094DC8();
    s16 temp_v1;

    temp_v1 = func_80094DC8(0, 3);
    if (M2C_FIELD(arg0, s32 *, 0x3068) == 0) {
        M2C_FIELD(arg0, s32 *, 0x2F18) = (s32) (M2C_FIELD(arg0, s32 *, 0x2F18) - 1);
        if (arg1 != -1) {
            M2C_FIELD(((arg1 * 4) + arg0), void **, 0x24AC) = (void *) (arg0 + ((temp_v1 * 0x94) + 0x2C8C));
        }
    }
}


void func_80091390(void *arg0, s32 arg1) {
    s32 func_80094DC8();
    s16 temp_v1;

    temp_v1 = func_80094DC8(0, 3);
    if (M2C_FIELD(arg0, s32 *, 0x3068) == 0) {
        M2C_FIELD(arg0, s32 *, 0x2F18) = (s32) (M2C_FIELD(arg0, s32 *, 0x2F18) - 1);
        if (arg1 != -1) {
            M2C_FIELD(((arg1 * 4) + arg0), void **, 0x24AC) = (void *) (arg0 + ((temp_v1 * 0x94) + 0x27EC));
        }
    }
}


void func_80091428(void *arg0, s32 arg1) {
    s32 func_80094DC8();
    s16 temp_v1;

    temp_v1 = func_80094DC8(0, 3);
    if ((M2C_FIELD(arg0, s32 *, 0x3068) == 0) && (arg1 != -1)) {
        M2C_FIELD(((arg1 * 4) + arg0), void **, 0x24AC) = (void *) (arg0 + ((temp_v1 * 0x94) + 0x2A3C));
    }
}


void func_800914AC(void *arg0, s32 arg1) {
    s32 func_80094DC8();
    s16 temp_v1;

    temp_v1 = func_80094DC8(0, 3);
    if ((M2C_FIELD(arg0, s32 *, 0x3068) == 0) && (arg1 != -1)) {
        M2C_FIELD(((arg1 * 4) + arg0), void **, 0x24AC) = (void *) (arg0 + ((temp_v1 * 0x94) + 0x259C));
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80091530);


void func_800915C8(void *arg0) {
    void func_800662B4();
    void func_800C6B2C();
    void func_800C6B34();
    void func_800C6BDC();
    M2C_UNK func_800E1E64(); /* extern */
    s32 func_800E1EB4(); /* extern */
    M2C_UNK func_800F9DB8(); /* extern */
    extern M2C_UNK D_80113EF2;
    extern s16 D_8011A264;
    extern M2C_UNK D_80121340;
    func_800C6B2C(&D_80121340);
    func_800E1E64(&D_80121340, (M2C_FIELD(arg0, s32 *, 0x306C) * 0x58) + (void *)&D_80113EF2);
    func_800C6BDC(&D_80121340);
    func_800C6B34(&D_80121340);
    func_800662B4(&D_80121340, D_8011A264);
    M2C_FIELD(arg0, s16 *, 0x3074) = (s16) (0xA0 - (func_800E1EB4(&D_80121340) * 3));
    M2C_FIELD(arg0, s16 *, 0x3076) = 0x10;
    M2C_FIELD(arg0, s16 *, 0x3078) = 0xF0;
    M2C_FIELD(arg0, s16 *, 0x307A) = 0x18;
    func_800F9DB8(arg0 + 0x84, &D_80121340, arg0 + 0x3074, 0x10);
}


void func_800916BC(s16 arg0) {
    M2C_UNK func_800F78C4(); /* extern */
    extern s32 D_8015882C;
    if (arg0 == 0xD2) {
        func_800F78C4(D_8015882C);
    }
}


void func_800916F0(s32 arg0) {
    void func_80091778__func_800916F0(s32) __asm__("func_80091778");
    void func_800917A4__func_800916F0(s32) __asm__("func_800917A4");
    M2C_UNK func_800F78C4(s32);                         /* extern */
    extern s32 D_8015882C__func_800916F0 __asm__("D_8015882C");
    s16 temp_a0;

    temp_a0 = arg0 - 0xA1;
    switch (temp_a0) {
    case 0:
    case 3:
    case 6:
    case 33:
        func_800917A4__func_800916F0(D_8015882C__func_800916F0);
        return;
    case 2:
    case 5:
    case 8:
    case 34:
        func_80091778__func_800916F0(D_8015882C__func_800916F0);
        return;
    case 47:
    case 48:
    case 49:
        if (D_8015882C__func_800916F0 != 0) {
            func_800F78C4(D_8015882C__func_800916F0 + 0xB0);
        }
        /* fallthrough */
    default:
        return;
    }
}


void func_80091778() {
    extern s16 D_80158828;
    if (D_80158828 < 0x140) {
        D_80158828 += 2;
    }
}


void func_800917A4() {
    extern s16 D_80158828;
    if (D_80158828 > 0) {
        D_80158828 -= 2;
    }
}


void func_800917CC() {
    M2C_UNK func_800FA7D4(); /* extern */
    extern M2C_UNK D_8010CBE0;
    func_800FA7D4(&D_8010CBE0, 2);
}


void func_800917F4() {
    M2C_UNK func_800FA7BC(); /* extern */
    extern M2C_UNK D_8010CBE0;
    extern s32 D_8010CBF0;
    extern s32 D_8010CBF4;
    extern s32 D_8010CBF8;
    extern s32 D_8010CBFC;
    extern s32 D_8010CC00;
    extern s32 D_8010CC04;
    extern s32 D_8010CC08;
    extern s32 D_8010CC0C;
    extern s32 D_8010CC10;
    extern s32 D_8010CC14;
    extern s32 D_8010CC18;
    extern s32 D_8010CC1C;
    extern s32 D_8010CC20;
    extern s32 D_8010CC24;
    extern s32 D_8010CC28;
    extern s32 D_8010CC2C;
    extern s32 D_8010CC30;
    extern s32 D_8010CC34;
    extern s32 D_8010CC38;
    extern s32 D_8010CC3C;
    extern s32 D_8010CC40;
    extern s32 D_8010CC44;
    extern s32 D_8010CC48;
    extern s16 D_8010CC4C;
    extern s16 D_8010CC4E;
    extern s16 D_8010CC50;
    extern s16 D_8010CC52;
    extern s16 D_8010CC54;
    extern s16 D_8010CC56;
    extern s16 D_8010CC58;
    extern s16 D_8010CC5A;
    extern s16 D_8010CC5C;
    func_800FA7BC(&D_8010CBE0);
    D_8010CBF0 = 0;
    D_8010CBF4 = 0;
    D_8010CBF8 = 0;
    D_8010CBFC = 0;
    D_8010CC00 = 0;
    D_8010CC04 = 0;
    D_8010CC08 = 0;
    D_8010CC0C = 0;
    D_8010CC10 = 0;
    D_8010CC14 = 0;
    D_8010CC18 = 0;
    D_8010CC1C = 0;
    D_8010CC20 = 0;
    D_8010CC24 = 0;
    D_8010CC28 = 0;
    D_8010CC2C = 0;
    D_8010CC30 = 0;
    D_8010CC34 = 0;
    D_8010CC38 = 0;
    D_8010CC3C = 0;
    D_8010CC40 = 0;
    D_8010CC44 = 0;
    D_8010CC48 = 0;
    D_8010CC4C = 0;
    D_8010CC4E = 0;
    D_8010CC50 = 0x4000;
    D_8010CC52 = 0x4000;
    D_8010CC5A = 0;
    D_8010CC5C = 0;
    D_8010CC54 = 0;
    D_8010CC56 = 1;
    D_8010CC58 = 1;
}

s32 func_80091924() {
    return 1;
}

void func_8009192C() {
    void func_800F8268(void *);
    void func_800FB3F0(void *);
    void func_80091994();
    void func_800FB448(void *, s32);
    void func_800F8530(void *, s32);
    u8 sp10[0x80];
    u8 sp90[0x30];
    u8 spC0[0x98];

    func_800F8268(sp90);
    func_800FB3F0(spC0);
    func_80091994();
    func_800FB448(spC0, 2);
    func_800F8530(sp90, 2);
}

void func_8009198C() {

}

void func_80091994() {
    void *memcpy();
}

void func_8009199C() {

}

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80011734);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800919A4);


s32 func_8009205C(s16 arg0) {
    s32 func_80072A28();
    s32 var_s1;
    s32 var_s1_2;
    s32 var_v0;

    var_s1 = 0;
    if (func_80072A28(arg0, 5) != 0) {
        var_s1 = func_80072A28(arg0, 0x18) != 0;
    }
    var_v0 = 2;
    if (var_s1 == 0) {
        var_s1_2 = 0;
        if (func_80072A28(arg0, 0x3C) != 0) {
            var_s1_2 = func_80072A28(arg0, 0x26) != 0;
        }
        var_v0 = var_s1_2 != 0;
    }
    return var_v0;
}


void func_800920F4() {
    M2C_UNK func_800F8530(); /* extern */
    extern M2C_UNK D_8011ABF8;
    func_800F8530(&D_8011ABF8, 2);
}


void func_8009211C() {
    M2C_UNK func_800F8268(); /* extern */
    extern M2C_UNK D_8011ABF8;
    func_800F8268(&D_8011ABF8);
}


void func_80092144() {
    M2C_UNK func_8007273C(); /* extern */
    func_8007273C();
}

void func_80092164() {
    extern s32 D_801588A0;
    extern s32 D_801588A4;
    extern s32 D_801588B8;
    extern s32 D_801588BC;
    extern s32 D_801588C0;
    extern s32 D_801588C4;
    extern s16 D_801588CC;
    extern s16 D_801588CE;
    extern s16 D_801588D0;
    extern s16 D_801588D2;
    extern s32 D_801588D4;
    extern s32 D_801588D8;
    void func_80106C88(s16 *);
    s32 var_a0;
    s32 var_a1;

    func_80106C88(&D_801588CC);
    var_a0 = D_801588D0;
    var_a1 = D_801588CC;
    D_801588D4 = (s16) (var_a0 - var_a1);
    var_a0 = D_801588D2;
    var_a1 = D_801588CE;
    D_801588D8 = (s16) (var_a0 - var_a1);
    D_801588A4 = 0;
    D_801588A0 = 0xC;
    D_801588B8 = 0;
    D_801588BC = 0;
    D_801588C0 = 0x140;
    D_801588C4 = 0xF0;
}


void func_800921E8(s32 arg0) {
    extern s32 D_8015889C;
    D_8015889C = arg0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800921F4);

void func_8009270C(s32 arg0) {
    void *memcpy();
    s32 func_800F78D4();                                /* extern */
    register M2C_UNK (*temp_a1)(s32, M2C_UNK) __asm__("$5");
    s32 temp_v0;
    void *var_a0;
    s32 var_s0;
    void *temp_ptr;

    var_s0 = arg0 - 0x3E8;
    temp_v0 = func_800F78D4();
    var_a0 = temp_v0 - 0x2C;
    if (temp_v0 == 0) {
        var_a0 = NULL;
    }
    temp_a1 = M2C_FIELD(var_a0, M2C_UNK (**)(s32, M2C_UNK), 0x214);
    if (temp_a1 != NULL) {
        temp_ptr = var_a0 + ((s16) var_s0 * 0x1C);
        temp_a1(M2C_FIELD(temp_ptr, s32 *, 0x16C), temp_a1);
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80092770);

void func_800929B8(void *arg0, void *arg1, s32 arg2) {
    s32 temp_a3;
    void *temp_v1;
    s32 var_a0;
    s32 var_a1;

    temp_a3 = M2C_FIELD(arg0, s32 *, 0x168);
    if (temp_a3 < 6) {
        M2C_FIELD(arg0, s32 *, 0x168) = (s32) (temp_a3 + 1);
        temp_v1 = arg0 + (temp_a3 * 0x1C);
        M2C_FIELD(temp_v1, void **, 0x180) = arg1;
        M2C_FIELD(temp_v1, s32 *, 0x16C) = arg2;
        /* The two halfwords are loaded into `s32` temporaries before the
           subtraction: cc1 only picks `lh` (as the retail code does) when the
           sign-extended load feeds a wider variable, and falls back to
           `lhu` + shifts when the subtraction is truncated directly. */
        var_a0 = M2C_FIELD(arg1, s16 *, 0x30);
        var_a1 = M2C_FIELD(arg1, s16 *, 0x2C);
        M2C_FIELD(temp_v1, s32 *, 0x178) = (s16) (var_a0 - var_a1);
        var_a0 = M2C_FIELD(arg1, s16 *, 0x32);
        var_a1 = M2C_FIELD(arg1, s16 *, 0x2E);
        M2C_FIELD(temp_v1, s32 *, 0x17C) = (s16) (var_a0 - var_a1);
        M2C_FIELD(temp_v1, s32 *, 0x184) = 0;
    }
}

typedef struct {
    s32 field_0;
    s16 field_4;
    s16 field_6;
} Struct_218;

M2C_UNK func_80092A2C(void *arg0, M2C_UNK *arg1) {
    void *memcpy();
    M2C_UNK func_800E1EA4(s32, M2C_UNK, s32);
    M2C_UNK func_800921F4(s32);
    register void *var_s0 __asm__("$16");
    Struct_218 temp_sp;
    s32 temp_v0;

    var_s0 = arg0;
    func_800E1EA4((s32)var_s0 + 0xE4, arg1, 0x83);
    M2C_FIELD(var_s0, s8 *, 0x166) = 0;
    func_800921F4((s32)var_s0);
    memcpy(&temp_sp, (s8 *)var_s0 + 0x218, 8);
    temp_v0 = M2C_FIELD(var_s0, u16 *, 0x222);
    M2C_FIELD(&temp_sp, s16 *, 6) = temp_v0;
    return temp_v0;
}

/* @CFLAGS: -O1 -G0 */

/* The retail frame reserves 4 bytes that the function never references;
   an unused local of that size reproduces the frame and the $ra offset. */
void func_80092A94(arg0)
    void *arg0;
{
    M2C_UNK func_800F6664(s32, M2C_UNK);                /* extern */
    u8 dead_pad[4];
    s32 temp_a0;
    s32 var_s0;
    s32 var_v0;
    void *temp_s1;

    var_s0 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x168) > 0) {

        do {
            temp_s1 = arg0 + (((var_s0 * 8) - var_s0) * 4);
            temp_a0 = M2C_FIELD(temp_s1, s32 *, 0x184);
            if (temp_a0 != 0) {
                func_800F6664(temp_a0, 3);
                M2C_FIELD(temp_s1, s32 *, 0x184) = 0;
            }
            var_s0 += 1;

        } while (var_s0 < M2C_FIELD(arg0, s32 *, 0x168));
    }
}


void func_80092B1C(s32 arg0) {
    void func_80092A94();
    M2C_UNK func_800F82A4(); /* extern */
    M2C_UNK func_800FA9F0(); /* extern */
    func_80092A94();
    func_800FA9F0(arg0 + 0x2C);
    func_800F82A4(arg0, 0, 0);
}


void func_80092B5C(void *arg0, M2C_UNK arg1) {
    M2C_UNK func_800F82A4(); /* extern */
    M2C_UNK func_800F8530(); /* extern */
    M2C_UNK func_800FA7D4(); /* extern */
    M2C_UNK func_800FA9F0(); /* extern */
    extern M2C_UNK D_800138BC;
    void *temp_s1;

    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_800138BC;
    temp_s1 = arg0 + 0x2C;
    func_800FA9F0(temp_s1);
    func_800F82A4(arg0, 0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_800138BC;
    func_800FA7D4(temp_s1, 0);
    func_800F8530(arg0, arg1);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80092BE0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80092E04);


void *func_80092ED4(void *arg0) {
    M2C_UNK func_800B16B4(void *, M2C_UNK);             /* extern */
    M2C_UNK func_800F5D0C(void *);                      /* extern */
    M2C_UNK func_800F6834(void *);                      /* extern */
    M2C_UNK func_800F8268();                            /* extern */
    M2C_UNK func_800FA7BC(s32);                         /* extern */
    extern M2C_UNK D_800138BC;
    extern void * D_801588F4;
    func_800F8268();
    func_800FA7BC(arg0 + 0x2C);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s16 *, 0x98) = 0;
    M2C_FIELD(arg0, s16 *, 0x9A) = 0;
    M2C_FIELD(arg0, s16 *, 0x9C) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0x9E) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0xA6) = 0;
    M2C_FIELD(arg0, s16 *, 0xA8) = 0;
    M2C_FIELD(arg0, s16 *, 0xA0) = 0;
    M2C_FIELD(arg0, s16 *, 0xA2) = 1;
    M2C_FIELD(arg0, s16 *, 0xA4) = 1;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s8 *, 0xBC) = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_800138BC;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_800138BC;
    func_800F5D0C(arg0 + 0xC4);
    func_800B16B4(arg0 + 0x24C, 0x2000);
    M2C_FIELD(arg0, s32 *, 0x4E8) = 0;
    func_800F6834(arg0 + 0xA50);
    func_800F6834(arg0 + 0xA7C);
    func_800F6834(arg0 + 0xAA8);
    func_800F6834(arg0 + 0xAD4);
    func_800F6834(arg0 + 0xB00);
    func_800F6834(arg0 + 0xB2C);
    M2C_FIELD(arg0, s16 *, 0xA46) = 0xB0;
    M2C_FIELD(arg0, s16 *, 0x518) = 0;
    D_801588F4 = arg0;
    return arg0;
}


void func_80093014(void *arg0, M2C_UNK arg1) {
    void func_800B1C28();
    M2C_UNK func_800F5E6C(); /* extern */
    M2C_UNK func_800F686C(); /* extern */
    M2C_UNK func_800F8530(); /* extern */
    M2C_UNK func_800FA7D4(); /* extern */
    extern M2C_UNK D_800138BC;
    extern s32 D_801588F4;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_800138BC;
    D_801588F4 = 0;
    func_800F686C(arg0 + 0xB2C, 2);
    func_800F686C(arg0 + 0xB00, 2);
    func_800F686C(arg0 + 0xAD4, 2);
    func_800F686C(arg0 + 0xAA8, 2);
    func_800F686C(arg0 + 0xA7C, 2);
    func_800F686C(arg0 + 0xA50, 2);
    func_800B1C28(arg0 + 0x24C, 2);
    func_800F5E6C(arg0 + 0xC4, 2);
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_800138BC;
    func_800FA7D4(arg0 + 0x2C, 0);
    func_800F8530(arg0, arg1);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800930D8);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80093608);

void func_80093804() {

}

void func_8009380C() {

}

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_800117C8);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80093814);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80093B88);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80093DF4);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80093F88);


void func_8009424C(void *arg0, s16 arg1) {
    M2C_UNK func_80109250(); /* extern */
    if (arg1 < 5) {
        M2C_FIELD(arg0, s16 *, 0x1CC) = (s16) ((arg1 * 0x3E) + 4);
        M2C_FIELD(arg0, s16 *, 0x1CE) = 0x30;
        func_80109250(arg0 + 0xC4, arg1);
    }
}

s32 func_80094298(s32 arg0, u8 *arg1) {
    s8 temp_v0;

    temp_v0 = *arg1 - 0x41;
    switch (temp_v0) {
    case 0xC:
    case 0x2C:
        return 0;
    case 0x12:
    case 0x32:
        return 1;
    case 0x13:
    case 0x33:
        return 2;
    case 0x5:
    case 0x25:
        return 3;
    case 0x0:
    case 0x20:
        return 4;
    default:
        return -1;
    }
}


void func_80094304() {
    M2C_UNK func_80093B88(); /* extern */
    void func_8009424C();
    extern s32 D_801588F0;
    extern void * D_801588F4__func_80094304 __asm__("D_801588F4");
    s16 temp_a1;
    s16 temp_v1;
    void *temp_s0;

    D_801588F0 = 1;
    temp_s0 = D_801588F4__func_80094304;
    if (M2C_FIELD(temp_s0, s16 *, 0x518) == 0) {
        temp_v1 = M2C_FIELD(temp_s0, s16 *, 0xA44);
        if (temp_v1 < 5) {
            temp_a1 = M2C_FIELD(((temp_v1 * 2) + temp_s0), s16 *, 0x52A);
            if (temp_a1 >= 0) {
                func_8009424C(temp_s0, temp_a1);
                func_80093B88(temp_s0, 1);
                M2C_FIELD(temp_s0, u16 *, 0xA44) = (u16) (M2C_FIELD(temp_s0, u16 *, 0xA44) + 1);
            }
        }
    }
    D_801588F0 = 0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80094394);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8009446C);


s32 func_80094518(s32 arg0) {
    M2C_UNK func_800E1E94(); /* extern */
    func_800E1E94();
    return arg0;
}

s32 func_80094544(arg0)
    s32 arg0;
{
    void *memcpy();
    s32 func_80094518__func_80094544(M2C_UNK *, s32) __asm__("func_80094518");
    s32 func_800FD21C(M2C_UNK *, s32 *);                /* extern */
    M2C_UNK func_800FDB3C(s32);                         /* extern */
    struct S94544 { s32 sp10; u8 pad[132]; s32 sp98; } frame;
    s32 var_v0;
    s32 temp_v0;

    func_80094518__func_80094544(&frame.sp10, arg0);
    if ((func_800FD21C(&frame.sp10, &frame.sp98) << 0x10) != 0) {
        func_800FDB3C(frame.sp98);
        return frame.sp98;
    }
    return 0;
}


void func_80094590() {
    M2C_UNK func_800FE034(); /* extern */
    func_800FE034();
}

s32 func_800945B0() {
    return 1;
}


s32 func_800945B8(s8 arg0, s8 arg1) {
    extern s16 D_80113EB4;
    extern s16 D_80113EB6;
    extern s16 D_80113EB8;
    extern s8 D_80113EBA;
    extern s8 D_80113EBB;
    extern s8 D_80113EBC;
    extern s8 D_80113EBD;
    extern s8 D_80113EC1;
    extern s8 D_80113EC2;
    extern s8 D_80113EC3;
    extern s8 D_80113EC4;
    extern s16 D_80113EC6;
    extern s16 D_80113EC8;
    extern s16 D_80113ECA;
    extern s16 D_80113ECC;
    D_80113EBA = arg0;
    D_80113EBB = arg1;
    D_80113EB4 = -0x32;
    D_80113EB6 = -0x32;
    D_80113EB8 = 0;
    D_80113EC4 = -1;
    D_80113EBC = 0;
    D_80113EBD = 0;
    D_80113EC2 = 0;
    D_80113EC1 = 0;
    D_80113ECA = -1;
    D_80113ECC = -1;
    D_80113EC3 = -1;
    D_80113EC6 = -1;
    D_80113EC8 = -1;
    return 0x400;
}


s32 func_80094644(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void func_8007BB9C();
    s32 func_800945B8();
    s32 temp_v0;

    temp_v0 = func_800945B8();
    func_8007BB9C(temp_v0, arg2, arg3);
    return temp_v0;
}


void func_80094698() {
    M2C_UNK func_8007C810(); /* extern */
    extern s8 D_80113EBB;
    if (D_80113EBB >= 0) {
        func_8007C810(0x400);
        D_80113EBB = -1;
    }
}


void func_800946D8(s32 arg0, M2C_UNK *arg1) {
    M2C_UNK func_800E1E64(); /* extern */
    s32 func_800E1ED4(); /* extern */
    M2C_UNK func_80102ACC(); /* extern */
    extern M2C_UNK D_80158930;
    if (func_800E1ED4(arg0, 0x2E) == 0) {
        func_800E1E64(arg0, &D_80158930);
        func_800E1E64(arg0, arg1);
    }
    func_80102ACC(arg0);
}


void func_8009473C(s32 arg0, s32 arg1, M2C_UNK *arg2) {
    M2C_UNK func_800E1E64(); /* extern */
    s8 *func_800E1ED4(); /* extern */
    M2C_UNK func_80102ACC(); /* extern */
    extern M2C_UNK D_80158930;
    s8 *temp_v0;

    temp_v0 = func_800E1ED4(arg0, 0x2E);
    if (temp_v0 != NULL) {
        *temp_v0 = 0;
    }
    func_800E1E64(arg0, &D_80158930);
    func_800E1E64(arg0, arg2);
    func_80102ACC(arg0);
}

s8 *func_800947A4(s8 *arg0, M2C_UNK *arg1, M2C_UNK *arg2) {
    void *memcpy();
    M2C_UNK func_800E1E64(s8 *, M2C_UNK *);             /* extern */
    M2C_UNK func_800E1E94();                  /* extern */
    M2C_UNK func_80102ACC(s8 *);                        /* extern */
    extern M2C_UNK D_80158934;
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


void func_80094848(s32 arg0) {
    s8 *func_800E1ED4(); /* extern */
    s8 *temp_v0;

    temp_v0 = func_800E1ED4(arg0, 0xA);
    if (temp_v0 != NULL) {
        *temp_v0 = 0;
    }
}


void func_80094874(s32 arg0) {
    s32 func_800E1EB4(); /* extern */
    void *temp_s0;

    temp_s0 = arg0 + func_800E1EB4();
    M2C_FIELD(temp_s0, s8 *, 0) = 0xA;
    M2C_FIELD(temp_s0, s8 *, 1) = 0;
}

void func_800948AC(arg0)
    u8 *arg0;
{
    void *memcpy();
    s32 var_v0;
     u8 *var_a0;
    register u8 *var_a2 __asm__("$6");
    register u8 temp_v0 __asm__("$2");
    u8 var_a1;

    var_a0 = arg0;
    var_a2 = NULL;
    temp_v0 = *var_a0;
    var_a1 = temp_v0;
    var_v0 = (s8) temp_v0;
    goto loop_4;
loop_body:
    if (((s8) var_a1 != 0x20) & ((s8) var_a1 != 9)) {
        var_a2 = var_a0;
    }
    var_a0 += 1;
    var_a1 = *var_a0;
    var_v0 = *(s8 *) var_a0;
loop_4:
    if ((var_v0 != 0) & (var_v0 != 0x3B)) {
        goto loop_body;
    }
    if (var_a2 != NULL) {
        M2C_FIELD(var_a2, s8 *, 1) = 0;
    }
}

void func_80094934(s8 *arg0) {
    void func_800948AC();
    void func_800E1E94(s8 *);
    s8 *var_s0;
    register s8 *var_a1 __asm__("$5");
    s32 var_v0;
    u32 var_v1;
    u32 var_v0u;

    var_s0 = arg0;
    func_800948AC();
    var_a1 = var_s0;
    do {
        var_v0 = *var_a1;
        var_v1 = ((u32)var_v0 ^ 0x20) < 1;
        var_v0u = ((u32)var_v0 ^ 9) < 1;
        var_v1 = var_v1 | var_v0u;
        var_a1 += 1;
    } while (var_v1 != 0);
    var_a1 += -1;
    if (var_a1 != var_s0) {
        func_800E1E94(var_s0);
    }
}

void func_80094998(void *arg0) {
    void *memcpy();
    M2C_UNK func_80084CEC(void *);                      /* extern */
    M2C_UNK func_8009446C(void *);                      /* extern */
    M2C_UNK func_800E1E34(void *);                      /* extern */
    s32 func_800E1EF4(u8);                              /* extern */
    s32 temp_v0;
    register s32 temp_v1 __asm__("$3");

    if (M2C_FIELD(arg0, s8 *, 0) == 0x30) {
        temp_v0 = func_800E1EF4(M2C_FIELD(arg0, u8 *, 1));
        temp_v1 = temp_v0 & 0xFF;
        if (temp_v1 == 0x58) {
            func_80084CEC(arg0 + 2);
            return;
        }
        if (temp_v1 == 0x42) {
            func_8009446C(arg0 + 2);
            return;
        }
        if ((temp_v0 & 0xFF) == 0x44) {
            func_800E1E34(arg0 + 2);
        } else {
            func_800E1E34(arg0);
        }
        return;
    }
    func_800E1E34(arg0);
}


s32 func_80094A2C(void *arg0, s8 arg1, s16 arg2) {
    s32 func_800F53F8(s32); /* extern */
    s32 func_800F59F0(s32); /* extern */
    s16 v;
    s32 temp_v0;
    s32 var_s2;
    v = arg2;
    var_s2 = 1;
    *(s8 *)arg0 = arg1;
    temp_v0 = func_800F53F8((u16)v);
    *(s32 *)((s8 *)arg0 + 4) = temp_v0;
    if (temp_v0 != 0) {
        *(s8 *)((s8 *)arg0 + 1) = 1;
        *(s16 *)((s8 *)arg0 + 0xC) = 0;
        *(s16 *)((s8 *)arg0 + 0x10) = v;
        *(s16 *)((s8 *)arg0 + 0xE) = v;
        var_s2 = 0;
        *(s32 *)((s8 *)arg0 + 8) = func_800F59F0(*(s32 *)((s8 *)arg0 + 4));
    }
    return var_s2;
}

void func_80094AA4(void *arg0, s8 arg1, s32 arg2, s32 arg3, u16 arg4) {
    M2C_FIELD(arg0, s8 *, 1) = 0;
    M2C_FIELD(arg0, s8 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = arg3;
    M2C_FIELD(arg0, s16 *, 0xC) = 0;
    M2C_FIELD(arg0, u16 *, 0x10) = arg4;
    M2C_FIELD(arg0, u16 *, 0xE) = arg4;
}


s32 func_80094AC8(void *arg0) {
    s32 func_800F59F0(); /* extern */
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        M2C_FIELD(arg0, s32 *, 8) = func_800F59F0(M2C_FIELD(arg0, s32 *, 4));
    }
    return 0;
}

void func_80094B10(arg0)
    void *arg0;
{
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void func_80094B1C(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0xC) = 0;
    M2C_FIELD(arg0, u16 *, 0x10) = (u16) M2C_FIELD(arg0, u16 *, 0xE);
}


void func_80094B2C(arg0)
    void *arg0;
{
    M2C_UNK func_800F5A24(); /* extern */
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_800F5A24(M2C_FIELD(arg0, s32 *, 4));
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}


void func_80094B70(arg0)
    void *arg0;
{
    void func_80094B2C();
    M2C_UNK func_800F5718(); /* extern */
    M2C_UNK func_800F5A24(); /* extern */
    if (M2C_FIELD(arg0, u8 *, 1) != 0) {
        func_80094B2C();
        func_800F5A24(M2C_FIELD(arg0, s32 *, 4));
        func_800F5718(M2C_FIELD(arg0, s32 *, 4));
        M2C_FIELD(arg0, u8 *, 1) = 0U;
    }
    M2C_FIELD(arg0, s16 *, 0xC) = 0;
    M2C_FIELD(arg0, s16 *, 0x10) = 0;
    M2C_FIELD(arg0, s16 *, 0xE) = 0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80094BD4);

void func_80094CBC() {
    void *memcpy();
}

/* @CFLAGS: -O2 -G8 -fno-strength-reduce */
s32 func_80094CC4(s32 arg0) {
    void *memcpy();
    extern s32 D_80158944;
    register s32 temp_v0 __asm__("$2");

    if (arg0 == 0) {
        return 0;
    }
    temp_v0 = D_80158944;
    temp_v0 = arg0 ^ temp_v0;
    arg0 = arg0 ^ temp_v0;
    temp_v0 = arg0 ^ temp_v0;
    D_80158944 = temp_v0;
    return arg0;
}

float func_80094CF8() {
    void *memcpy();
    extern s32 D_80158944;
    extern float __floatsisf(s32 arg0);
    extern float __addsf3(float arg0, float arg1);
    extern float __divsf3(float arg0, float arg1);
    register s32 temp_s1 __asm__("$17");
    register float temp_s0 __asm__("$16");
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    register s32 temp_v0 __asm__("$2");
    s32 temp_v1;
    float temp_f0;

    temp_v1 = 0x19660D;
    temp_a0 = 0x3C6EF35F;
    temp_v0 = D_80158944;
    temp_a2 = temp_v0 * temp_v1;
    temp_a0 = temp_a2 + temp_a0;
    D_80158944 = temp_a0;
    temp_s1 = -1;
    if (temp_a0 < 0) {
        goto L48;
    }
    temp_f0 = __floatsisf(temp_a0);
    goto L88;
L48:
    temp_v0 = D_80158944;
    temp_a0 = temp_v0 & 1;
    temp_v0 = (u32)temp_v0 >> 1;
    temp_f0 = __floatsisf(temp_a0 | temp_v0);
    temp_s0 = temp_f0;
    temp_f0 = __addsf3(temp_s0, temp_s0);
L88:
    temp_s0 = temp_f0;
    if (temp_s1 < 0) {
        goto L98;
    }
    temp_f0 = __floatsisf(temp_s1);
    goto Ldiv;
L98:
    temp_a0 = temp_s1 & 1;
    temp_v0 = (u32)temp_s1 >> 1;
    temp_f0 = __floatsisf(temp_a0 | temp_v0);
    temp_f0 = __addsf3(temp_f0, temp_f0);
Ldiv:
    return __divsf3(temp_s0, temp_f0);
}

s32 func_80094DC8(s16 arg0, s16 arg1) {
    float func_80094CF8();
    s16 temp_v0;
    s16 var_a2;
    s16 var_s2;
    double temp_s0;
    double temp_ret;

    var_s2 = arg0;
    var_a2 = arg1;
    if (arg0 == arg1) {
        func_80094CF8();
        return arg0;
    }
    if (var_s2 > var_a2) {
        temp_v0 = var_a2;
        var_a2 = var_s2;
        var_s2 = temp_v0;
    }
    temp_s0 = (double)(var_a2 - var_s2) + 0.999999;
    temp_ret = temp_s0 * (double)func_80094CF8();
    return var_s2 + (s16)temp_ret;
}


void func_80094EBC() {
    M2C_UNK func_800F5718(); /* extern */
    M2C_UNK func_800F5A24(); /* extern */
    extern s32 D_80158948;
    extern s32 D_80158950;
    if (D_80158948 != 0) {
        func_800F5A24(D_80158948);
        func_800F5718(D_80158948);
        D_80158948 = 0;
    }
    D_80158950 = 0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80094F00);

void *func_80094FE0(s32 arg0) {
    s32 func_800CEA98();
    typedef struct { s16 str_id; u8 pad[0x2E]; } TribeInfo;
    typedef struct { u8 str[0xF2]; } CustomName;
    typedef struct { s16 tribe; u8 pad[0x576]; } CivData;
    extern TribeInfo D_80116ADA[];
    extern CustomName D_80116EC2[];
    extern CivData D_80117698[];
    extern void * D_8015894C;

    if (arg0 <= 0) {
        arg0 = M2C_FIELD(D_8015894C, s32 *, 0x44);
    } else {
        s32 id = D_80116ADA[D_80117698[arg0].tribe].str_id;
        if (id < 0) {
            return &D_80116EC2[arg0];
        }
        arg0 = id;
    }
    return func_800CEA98(arg0);
}

s32 func_80095094(s32 arg0) {
    void *memcpy();
    extern s8 D_80117698__func_80095094[] __asm__("D_80117698");
    extern s8 D_801176A7__func_80095094[] __asm__("D_801176A7");
    extern s16 D_80116AD4[];
    extern s8 D_80116AE4[];
    extern s8 D_80116F0A[];
    extern s32 D_8011A688;
    extern s32 func_800CEA98(s32 arg0);
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_v0 __asm__("$2");
    register s16 *temp_v1 __asm__("$3");

    temp_a2 = arg0;
    if (temp_a2 <= 0) {
        temp_a0 = D_8011A688;
        return func_800CEA98(temp_a0);
    }
    temp_v0 = (temp_a2 << 1) + temp_a2;
        temp_v0 <<= 2;
        temp_v0 -= temp_a2;
        temp_v0 <<= 4;
        temp_v0 -= temp_a2;
        temp_v0 <<= 3;
        temp_v1 = (s16 *)*(s16 *)((s32)&D_80117698__func_80095094[0] + temp_v0);
        temp_a3 = *(u8 *)((s32)&D_801176A7__func_80095094[0] + temp_v0);
        temp_v0 = ((s32)temp_v1 * 3) << 4;
        temp_a0 = *(u8 *)((s32)&D_80116AD4 + temp_v0);
        temp_a1 = (s32)&D_80116AE4[0];
        temp_v1 = (s16 *)(temp_a3 << 2);
        temp_v0 += temp_a1;
        temp_v1 = (s16 *)((s32)temp_v1 + temp_v0);
        temp_a0 = (temp_a0 << 1) + (s32)temp_v1;
        temp_a0 = *(s16 *)temp_a0;
        if (temp_a0 >= 0) {
        return func_800CEA98(temp_a0);
    }
    temp_v0 = (temp_a2 << 4) - temp_a2;
    temp_v0 <<= 3;
    temp_v0 += temp_a2;
    temp_v0 <<= 1;
    temp_v1 = (s16 *)((s32)&D_80116F0A[0]);
    temp_v0 += (s32)temp_v1;
    temp_v1 = (s16 *)(((temp_a3 << 1) + temp_a3) << 3);
    temp_v0 += (s32)temp_v1;
    return temp_v0;
}

void *func_80095174(s32 arg0) {
    s32 func_800CEA98();
    typedef struct { s16 str_id; u8 pad[0x2E]; } TribeInfo;
    typedef struct { u8 str[0xF2]; } CustomName;
    typedef struct { s16 tribe; u8 pad[0x576]; } CivData;
    extern TribeInfo D_80116ADC[];
    extern CustomName D_80116EDA[];
    extern CivData D_80117698[];
    extern void * D_8015894C;

    if (arg0 <= 0) {
        arg0 = M2C_FIELD(D_8015894C, s32 *, 0x3C);
    } else {
        s32 id = D_80116ADC[D_80117698[arg0].tribe].str_id;
        if (id < 0) {
            return &D_80116EDA[arg0];
        }
        arg0 = id;
    }
    return func_800CEA98(arg0);
}

void *func_80095228(s32 arg0) {
    s32 func_800CEA98();
    typedef struct { s16 str_id; u8 pad[0x2E]; } TribeInfo;
    typedef struct { u8 str[0xF2]; } CustomName;
    typedef struct { s16 tribe; u8 pad[0x576]; } CivData;
    extern TribeInfo D_80116ADE[];
    extern CustomName D_80116EF2[];
    extern CivData D_80117698[];
    extern void * D_8015894C;

    if (arg0 <= 0) {
        arg0 = M2C_FIELD(D_8015894C, s32 *, 0x40);
    } else {
        s32 id = D_80116ADE[D_80117698[arg0].tribe].str_id;
        if (id < 0) {
            return &D_80116EF2[arg0];
        }
        arg0 = id;
    }
    return func_800CEA98(arg0);
}


void func_800952DC(s32 arg0) {
    s32 __builtin_new(); /* extern */
    void * func_8009537C();
    void func_80095444();
    s32 func_80095498();
    M2C_UNK func_80095588(); /* extern */
    M2C_UNK func_800FA660(); /* extern */
    M2C_UNK func_800FA6A0(); /* extern */
    M2C_UNK func_801030F8(); /* extern */
    extern s32 D_8015895C;
    extern s16 D_801593EC;
    s32 temp_v0;

    func_800FA660();
    D_801593EC = 0;
    temp_v0 = func_8009537C(__builtin_new(0x644));
    D_8015895C = temp_v0;
    if (temp_v0 != 0) {
        if (func_80095498(temp_v0, arg0) != 0) {
            func_80095588(D_8015895C);
        }
        if (D_8015895C != 0) {
            func_80095444(D_8015895C, 3);
        }
        D_8015895C = 0;
        D_801593EC = 1;
        func_801030F8(1);
        func_800FA6A0();
    }
}


void *func_8009537C(void *arg0) {
    M2C_UNK func_800F5D0C(void *);                      /* extern */
    M2C_UNK func_800F8268(void *);                      /* extern */
    M2C_UNK func_800FA7BC();                            /* extern */
    func_800FA7BC();
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s16 *, 0x6C) = 0;
    M2C_FIELD(arg0, s16 *, 0x6E) = 0;
    M2C_FIELD(arg0, s16 *, 0x70) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0x72) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0x7A) = 0;
    M2C_FIELD(arg0, s16 *, 0x7C) = 0;
    M2C_FIELD(arg0, s16 *, 0x74) = 0;
    M2C_FIELD(arg0, s16 *, 0x76) = 1;
    M2C_FIELD(arg0, s16 *, 0x78) = 1;
    func_800F5D0C(arg0 + 0x84);
    func_800F8268(arg0 + 0x610);
    M2C_FIELD(arg0, s32 *, 0x20C) = 0;
    return arg0;
}


void func_80095444(s32 arg0, M2C_UNK arg1) {
    M2C_UNK func_800F5E6C(); /* extern */
    M2C_UNK func_800F8530(); /* extern */
    M2C_UNK func_800FA7D4(); /* extern */
    func_800F8530(arg0 + 0x610, 2);
    func_800F5E6C(arg0 + 0x84, 2);
    func_800FA7D4(arg0, arg1);
}

/* @CFLAGS: -O1 -G0 */

s32 func_80095498(void *arg0, s32 arg1) {
    void func_800A74A4();
    void func_800A7D94__func_80095498() __asm__("func_800A7D94");
    void func_800C6B2C();
    M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
    M2C_UNK func_800F5EE0(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
    M2C_UNK func_800F5FE8(void *, M2C_UNK *);           /* extern */
    M2C_UNK func_800F8F4C(void *, M2C_UNK);             /* extern */
    M2C_UNK func_800FAED0(void *);                      /* extern */
    M2C_UNK func_80106C88(M2C_UNK *);                   /* extern */
    extern M2C_UNK D_80158960;
    M2C_UNK func_80095838(); /* extern */
    /* The retail frame keeps a 128-byte scratch region below the string buffer
       (sp98 at 0x98, sp118 at 0x118) and 8 bytes of padding above the spills. */
    u8 padA[128];
    u8 sp98[128];
    u8 sp118[4];
    u8 padC[8];
    void *temp_s0;

    func_800A74A4();
    func_80106C88(&sp118);
    func_800C6B2C((M2C_UNK *)sp98);
    func_800E1E64((M2C_UNK *)sp98, "LOSER.STR");
    func_800A7D94__func_80095498();
    M2C_FIELD(arg0, s32 *, 0x20C) = arg1;
    if (arg1 <= 0) {
        M2C_FIELD(arg0, s32 *, 0x20C) = (s32) (~arg1 + 1);
    }
    temp_s0 = arg0 + 0x84;
    func_800F5EE0(temp_s0, &D_80158960, 0x800, 0, 0x3C);
    func_800F5FE8(temp_s0, (M2C_UNK *)sp98);
    func_800F8F4C(temp_s0, 0);
    func_800FAED0(arg0 + 0xB0);
    M2C_FIELD(arg0, M2C_UNK **, 0x148) = (void *)&func_80095838;
    M2C_FIELD(arg0, s16 *, 0x63C) = 0x28;
    M2C_FIELD(arg0, s16 *, 0x63E) = 0x64;
    M2C_FIELD(arg0, s16 *, 0x640) = 0x258;
    M2C_FIELD(arg0, s16 *, 0x642) = 0x1E0;
    return 1;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80095588);

void func_80095830() {

}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80095838);

/* @CFLAGS: -O1 -G0 */
void func_80095A10() {
    M2C_UNK func_800E1F44(s32, u8 *);                   /* extern */
    extern u8 D_8010C078;
    extern s32 D_8010C08C;
    extern s32 D_80159338;
    extern u8 D_801A0000;
    u32 var_v1;
    u8 *var_a1;
    u8 *var_a0;

    var_a1 = (u8 *)0x801A0000;
    var_a0 = &D_8010C078;
    var_v1 = 0;
    do {
        *var_a0 = *var_a1;
        var_a1 += 1;
        var_v1 += 1;
        var_a0 += 1;
    } while (var_v1 < 0x1CU);
    D_80159338 = D_8010C08C;
    func_800E1F44(D_8010C08C, var_a1);
}


s32 func_80095A70() {
    M2C_UNK SetSp(); /* extern */
    M2C_UNK __main(); /* extern */
    void func_800142A4();
    void func_80092144();
    void func_80095A10();
    M2C_UNK func_80101440(); /* extern */
    __main();
    SetSp(0x8016FF00);
    func_80095A10();
    func_80101440();
    func_800142A4(0xA, 0, 0);
    func_800142A4(0xA, 0, 0);
    func_80092144();
    return 0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80095AD4);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80095BFC);


void func_80095D0C(s32 arg0) {
    s32 func_800F649C(); /* extern */
    s32 func_800F64A8(); /* extern */
    M2C_UNK func_80106658(); /* extern */
    if ((func_800F649C() != 3) && (func_800F64A8(arg0) != 0)) {
        func_80106658(func_800F64A8(arg0));
    }
}


void *func_80095D60(s32 arg0, s32 arg1) {
    s32 func_800F53F8(M2C_UNK);                         /* extern */
    void *func_800F59F0(s32);                           /* extern */
    M2C_UNK func_80107058(s32, M2C_UNK, void *);        /* extern */
    s32 temp_v0;
    void *var_s1;

    var_s1 = NULL;
    if (arg0 != 0) {
        temp_v0 = func_800F53F8(0x1C);
        var_s1 = func_800F59F0(temp_v0);
        M2C_FIELD(var_s1, s16 *, 8) = 0;
        M2C_FIELD(var_s1, s32 *, 0) = temp_v0;
        M2C_FIELD(var_s1, s32 *, 4) = arg1;
        M2C_FIELD(var_s1, s16 *, 0xA) = 0;
        M2C_FIELD(var_s1, s16 *, 0xC) = 0;
        M2C_FIELD(var_s1, s16 *, 0xE) = 0;
        M2C_FIELD(var_s1, s32 *, 0x18) = 0;
        func_80107058(arg0, 0, var_s1);
    }
    return var_s1;
}

s32 func_80095DF0(arg0)
    s32 arg0;
{
    s32 func_801070CC();
    if (arg0 != 0) {
        return func_801070CC(arg0, 0);
    }
    return 0;
}


void func_80095E1C(s32 arg0) {
    M2C_UNK __builtin_delete(); /* extern */
    M2C_UNK func_800F5718(); /* extern */
    M2C_UNK func_800F5A24(); /* extern */
    M2C_UNK func_80107058(); /* extern */
    void *func_801070CC(); /* extern */
    M2C_UNK func_80095BFC(); /* extern */
    s32 temp_s0;
    void *temp_v0;

    if (arg0 != 0) {
        temp_v0 = func_801070CC(arg0, 0);
        if (temp_v0 != NULL) {
            if (M2C_FIELD(temp_v0, s32 *, 0x18) == 2) {
                __builtin_delete(M2C_FIELD(temp_v0, s32 *, 0x10));
                M2C_FIELD(temp_v0, s32 *, 0x10) = 0;
            }
            temp_s0 = M2C_FIELD(temp_v0, s32 *, 0);
            func_800F5A24(temp_s0);
            func_800F5718(temp_s0);
            func_80107058(arg0, -4, (void *)&func_80095BFC);
            func_80107058(arg0, 0, NULL);
        }
    }
}


void func_80095EB8(s32 arg0) {
    M2C_UNK func_80107144(); /* extern */
    M2C_UNK sp10;

    func_80107144(arg0, &sp10);
}

void func_80095ED8() {

}

void func_80095EE0() {

}

void func_80095EE8() {

}


void func_80095EF0(s32 arg0) {
    M2C_UNK func_80107144(); /* extern */
    M2C_UNK sp10;

    if (arg0 != 0) {
        func_80107144(arg0, &sp10);
    }
}

s32 func_80095F14(void *arg0, M2C_UNK arg1) {
    void *memcpy();
    void *func_80095D60(s32, M2C_UNK);                  /* extern */
    s32 func_800F6484(M2C_UNK);                         /* extern */
    void *func_800FABA4(s32);                           /* extern */
    s32 func_8010640C(M2C_UNK *, M2C_UNK *, M2C_UNK, s16, s32, s32, s32, s32, s32, s32, s32); /* extern */
    M2C_UNK func_80107058(s32, M2C_UNK, M2C_UNK *);     /* extern */
    extern M2C_UNK D_80011A30;
    extern M2C_UNK D_80158978;
    extern M2C_UNK func_80096014;
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    s32 temp_v0;
    s32 temp_b;

    temp_s1 = M2C_FIELD(arg0, s16 *, 4);
    __asm__ volatile("" : "=r"(temp_s1) : "0"(temp_s1));
    temp_b = M2C_FIELD(arg0, s16 *, 0);
    __asm__ volatile("" : "=r"(temp_b) : "0"(temp_b));
    temp_s1 = (s16) (temp_s1 - temp_b);
    temp_s0 = M2C_FIELD(arg0, s16 *, 6);
    __asm__ volatile("" : "=r"(temp_s0) : "0"(temp_s0));
    temp_b = M2C_FIELD(arg0, s16 *, 2);
    __asm__ volatile("" : "=r"(temp_b) : "0"(temp_b));
    temp_s0 = (s16) (temp_s0 - temp_b);
    temp_v0 = func_8010640C(&D_80011A30, &D_80158978, 0x50000000, M2C_FIELD(arg0, s16 *, 0), (s32) M2C_FIELD(arg0, s16 *, 2), (s32) temp_s1, (s32) temp_s0, M2C_FIELD(func_800FABA4(func_800F6484(arg1)), s32 *, 4), 0, 0, 0);
    M2C_FIELD(func_80095D60(temp_v0, arg1), s32 *, 0x18) = 1;
    func_80107058(temp_v0, -4, (void *)&func_80096014);
    return temp_v0;
}

void func_8009600C() {

}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80096014);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800962D0);

void func_80096464() {

}


void func_8009646C() {
    s32 func_80095DF0();
    s32 func_800F6484(); /* extern */
    s16 func_800F6490(); /* extern */
    M2C_UNK func_800F6A94(); /* extern */
    extern s32 D_801592CC;
    s32 temp_s0;
    void *temp_v0;

    temp_v0 = func_80095DF0();
    if (temp_v0 != NULL) {
        temp_s0 = M2C_FIELD(temp_v0, s32 *, 4);
        M2C_FIELD(temp_v0, s16 *, 0xA) = 0;
        D_801592CC = func_800F6484(temp_s0);
        func_800F6A94(temp_s0, func_800F6490(temp_s0));
    }
}

s32 func_800964C8(s32 arg0, u32 arg1, s32 arg2, M2C_UNK arg3) {
    void *memcpy();
    s32 func_80095BFC(s32, u32, s32, M2C_UNK);          /* extern */
    s32 func_80095DF0__func_800964C8() __asm__("func_80095DF0");
    s32 func_800F6484(s32);                             /* extern */
    s16 func_800F6490(s32);                             /* extern */
    M2C_UNK func_800F6A94(s32, s16);                    /* extern */
    s32 func_800F6AF4(s32);                             /* extern */
    M2C_UNK func_800F78E4(s32);                         /* extern */
    M2C_UNK func_80106D54(s32, s32, s32, M2C_UNK);      /* extern */
    s32 func_80107018(s32);                             /* extern */
    s32 temp_sp[6];
    register s32 temp_s3 __asm__("$19");
    void *temp_v0;
    register M2C_UNK var_s5 __asm__("$21");
    register s32 var_s4 __asm__("$20");
    var_s5 = arg3;
    var_s4 = arg2;

    temp_v0 = func_80095DF0__func_800964C8();
    if (temp_v0 != NULL) {
        temp_s3 = M2C_FIELD(temp_v0, s32 *, 4);
        switch (arg1) {                             /* irregular */
        case 0x201:
            if ((func_800F6AF4(temp_s3) << 0x10) != 0) {
                M2C_FIELD(temp_v0, s16 *, 0xC) = 1;
            case 0x202:
                if (M2C_FIELD(temp_v0, s16 *, 0xC) != 0) {
                    M2C_FIELD(temp_v0, s16 *, 0xC) = 0;
                    M2C_FIELD(temp_v0, s16 *, 0xA) = 0;
                    func_800F78E4(func_800F6484(temp_s3));
                    func_800F6A94(temp_s3, func_800F6490(temp_s3));
                    return 0;
                }
                /* Duplicate return node #14. Try simplifying control flow for better match */
                return 0;
            }
            goto block_13;
        case 0x100:
            func_80106D54(func_80107018(arg0), arg1 & 0xFFFF, var_s4 & 0xFFFF, var_s5);
            return 0;
        default:
            return func_80095BFC(arg0, arg1, var_s4 & 0xFFFF, var_s5);
        }
    } else {
block_13:
        return 0;
    }
}

s32 func_80096608() {
    return 0;
}

s32 func_80096610() {
    return 0;
}

void func_80096618() {

}

s32 func_80096620() {
    return 0;
}

void func_80096628() {
    void *memcpy();
}

void func_80096630() {

}

s32 func_80096638() {
    return 0;
}

void func_80096640() {
    void *memcpy();
}

void func_80096648() {

}

s32 func_80096650() {
    return 0;
}

s16 func_80096658(u8 *arg0) {
    void *memcpy();
    s16 var_a1;
    s32 var_v0;
    u8 *var_a0;
    register s32 temp_v0 __asm__("$3");
    u8 temp_t;
    s8 temp_v1;
    s32 temp_a2;
    u8 dummy[8];

    var_a0 = arg0;
    var_a1 = 1;
    temp_t = *var_a0;
    temp_v0 = temp_t;
    if (temp_t != 0) {
        temp_a2 = 0x5F;
        var_v0 = temp_v0 << 0x18;
        do {
            if ((var_v0 >> 0x18) == temp_a2) {
                *var_a0 = 0;
                var_a1 += 1;
            }
            var_a0 += 1;
            temp_v0 = *var_a0;
            temp_v1 = *(s8 *) var_a0;
            if (temp_v1 == 0) {
                break;
            }
            var_v0 = temp_v0 << 0x18;
        } while (1);
    }
    return var_a1;
}

s32 func_800966B8() {
    return 0xC;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800966C0);

void func_80096C6C() {

}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80096C74);

s32 func_80096D48() {
    s32 func_80095DF0__func_80096D48() __asm__("func_80095DF0");
    s32 func_800F6484(s32);
    s32 func_800F6490(s32);
    s32 *var_v0;
    s32 var_s0;
    s32 var_v1;
    s32 var_a0;
    s32 var_a1;
    void (*cb)();

    var_v0 = (s32 *)func_80095DF0__func_80096D48();
    if (var_v0 != 0) {
        var_s0 = var_v0[1];
        var_v0 = (s32 *)func_800F6484(var_s0);
        {
    extern s32 D_801592CC;
            D_801592CC = (s32)var_v0;
        }
        var_v0 = (s32 *)func_800F6490(var_s0);
        var_a1 = *(s16 *)((s8 *)var_s0 + 0x30);
        var_v1 = *(s32 *)((s8 *)var_s0 + 0x20);
        if (var_v1 != 0) {
            var_a0 = (s32)var_v0 << 16;
            var_a0 = var_a0 >> 16;
            ((void (*)(s32, s32))var_v1)(var_a0, var_a1);
        }
    }
}


INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80096DAC);

s32 func_800973E4() {
    return 0;
}

void func_800973EC() {

}

s32 func_800973F4() {
    return 0;
}

s32 func_800973FC() {
    return 0;
}

void func_80097404() {
    void *memcpy();
}

void func_8009740C() {

}

void func_80097414() {
    void *memcpy();
}

void func_8009741C() {
    void *memcpy();
}

void func_80097424() {

}

void func_8009742C() {

}

void func_80097434() {
    void *memcpy();
}

void func_8009743C() {
    void *memcpy();
}

void func_80097444() {

}

void func_8009744C() {
    void *memcpy();
}

s32 func_80097454() {
    return 0;
}

s32 func_8009745C() {
    return 1;
}

void func_80097464() {

}

void func_8009746C() {
    void *memcpy();
}

void func_80097474() {
    void *memcpy();
}

void func_8009747C() {

}

void func_80097484() {
    void *memcpy();
}

void func_8009748C() {

}

s32 func_80097494() {
    return 0;
}

s32 func_8009749C() {
    return 0;
}

s32 func_800974A4() {
    return 0;
}

s32 func_800974AC() {
    return 0;
}

s32 func_800974B4() {
    return 0;
}

s32 func_800974BC() {
    return 0;
}

s32 func_800974C4() {
    return 0;
}

void func_800974CC() {

}

s32 func_800974D4() {
    return 0;
}

s32 func_800974DC() {
    return 0;
}

void func_800974E4() {

}

void func_800974EC() {

}

s32 func_800974F4() {
    return 0;
}

s32 func_800974FC() {
    return 0;
}

s32 func_80097504() {
    return 0;
}

void func_8009750C() {
    void *memcpy();
}

void func_80097514() {

}

void func_8009751C() {

}

void func_80097524() {

}

void func_8009752C() {

}

void func_80097534() {

}

void func_8009753C() {

}

void func_80097544() {

}

void func_8009754C() {

}

void func_80097554() {

}

s32 func_8009755C() {
    return 0;
}

s32 func_80097564() {
    return 0;
}

void func_8009756C() {

}

void func_80097574() {

}

void func_8009757C() {

}

s32 func_80097584() {
    return 0;
}

void func_8009758C() {

}

s32 func_80097594() {
    return 0;
}

s32 func_8009759C() {
    return 1;
}

void func_800975A4() {

}

void func_800975AC() {

}

void func_800975B4() {

}

void func_800975BC() {

}

void func_800975C4() {

}

void func_800975CC() {

}

s32 func_800975D4() {
    return -1;
}

void func_800975DC() {

}


void func_800975E4() {
    void func_80045CA0();
    void func_800C6B2C();
    void func_800C6DCC();
    M2C_UNK func_800F7698(); /* extern */
    M2C_UNK func_800F8D10(); /* extern */
    M2C_UNK func_800FACF8(); /* extern */
    M2C_UNK func_800FAD64(); /* extern */
    M2C_UNK func_800FADC0(); /* extern */
    s16 func_800FAFE4(); /* extern */
    s16 func_800FB00C(); /* extern */
    M2C_UNK func_80104AFC(); /* extern */
    extern M2C_UNK D_8010CBE0;
    extern M2C_UNK * D_8010CC18__func_800975E4 __asm__("D_8010CC18");
    extern M2C_UNK * D_8010CC1C__func_800975E4 __asm__("D_8010CC1C");
    extern M2C_UNK * D_8010CC20__func_800975E4 __asm__("D_8010CC20");
    extern M2C_UNK D_8011C238;
    extern M2C_UNK D_80121340;
    extern s32 D_8015899C;
    extern s32 D_801589A8;
    extern s32 D_801589AC;
    s32 func_80066028();
    void func_800A0508();
    M2C_UNK func_800A067C(); /* extern */
    func_800C6B2C(&D_80121340);
    func_800C6DCC(&D_80121340, 2);
    func_800F7698(&D_8010CBE0, &D_80121340, 0x7C, 0, 0, 0x140, 0xF0);
    func_80045CA0();
    func_800F8D10(&D_8011C238, 0x5A, 0xA, 0xC0);
    func_800FAD64(&D_8010CBE0, &D_8011C238);
    func_800FACF8(&D_8010CBE0, -0x62);
    D_801589A8 = (s32) func_800FAFE4(&D_8010CBE0);
    D_801589AC = (s32) func_800FB00C(&D_8010CBE0);
    func_800FADC0(&D_8010CBE0);
    D_8010CC20__func_800975E4 = (void *)&func_80066028;
    D_8010CC18__func_800975E4 = (void *)&func_800A067C;
    D_8010CC1C__func_800975E4 = (void *)&func_800A0508;
    func_800FACF8(&D_8010CBE0, -0x62);
    func_80104AFC();
    D_8015899C = 1;
}


void func_8009772C() {
    M2C_UNK func_800FA9F0(); /* extern */
    extern M2C_UNK D_8010CBE0;
    extern s32 D_8015899C;
    func_800FA9F0(&D_8010CBE0);
    D_8015899C = 0;
}

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80011A30);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80097758);

void func_80097A24() {
    void func_800F82A4(void *, s32, s32);
    void func_800F8D10(void *, s32, s32, s32);
    void func_800FAD64(void *, void *);
    extern u8 D_801589A0;
    extern u8 D_8011C238;
    extern u8 D_8010CBE0;
    s32 var_v0;
    s32 var_a1;
    void *var_a0;

    var_v0 = D_801589A0;
    var_a1 = 0;
    if ((u32)var_v0 < 0xC) {
        func_800F82A4(&D_8011C238, var_a1, 0);
        var_a1 = D_801589A0;
        func_800F8D10(&D_8011C238, var_a1 + 0xA, 0xA, 0xC0);
        var_a0 = &D_8010CBE0;
        var_a1 = (s32)&D_8011C238;
        goto call;
    }
    func_800F82A4(&D_8011C238, 0, 0);
    var_a0 = &D_8010CBE0;
    var_a1 = 0;
call:
    func_800FAD64(var_a0, (void *)var_a1);
}



void func_80097AB8() {
    M2C_UNK func_800F82A4(); /* extern */
    extern M2C_UNK D_8011C238;
    func_800F82A4(&D_8011C238, 0, 0);
}


void func_80097AE4() {
    void func_800CAF0C();
    M2C_UNK func_800F8530(); /* extern */
    extern M2C_UNK D_8011B5B4;
    extern M2C_UNK D_8011C238;
    func_800F8530(&D_8011C238, 2);
    func_800CAF0C(&D_8011B5B4, 2);
}


void func_80097B1C() {
    s32 func_800CAF04();
    M2C_UNK func_800F8268(); /* extern */
    extern M2C_UNK D_8011B5B4;
    extern M2C_UNK D_8011C238;
    func_800CAF04(&D_8011B5B4);
    func_800F8268(&D_8011C238);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80097B54);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80097DBC);

void func_8009800C() {
    extern s32 D_80159338;
    extern u16 D_8011C310[];
    s32 var_v0;
    s32 var_v1;
    u16 *var_a0;
    var_v0 = D_80159338;
    var_a0 = D_8011C310;
    var_v1 = var_v0 & 0x7FFF;
    var_a0[0] = var_v1;
    var_v0 = var_a0[0];
    if (var_v0 == 0) {
        var_v0 = var_v1 + 1;
        var_a0[0] = var_v0;
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80098040);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80098168);


s32 func_800982F4(arg0, arg1)
    s32 arg0;
    s32 arg1;
{
    extern s32 D_801589B0;
    extern s32 D_801589C8;
    return (((arg0 >> 1) + (arg1 * D_801589C8)) * 6) + D_801589B0;
}


s32 func_80098324(arg0, arg1, arg2)
    s32 arg0;
    s32 arg1;
    s32 arg2;
{
    extern s32 D_801589C8;
    extern s32 D_8011C2E8[];
    return D_8011C2E8[arg2] + ((arg0 >> 1) + arg1 * D_801589C8);
}


s32 func_80098354() {
    s32 func_800982F4();
    return *(u8 *)func_800982F4() & 0xF;
}


void func_80098378(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 func_800982F4();
    u8 *temp_v0;
    u8 var_v1;

    temp_v0 = func_800982F4();
    var_v1 = *temp_v0;
    if (arg2 >= 0) {
        var_v1 = (var_v1 & 0xF) + arg2;
    }
    if (arg3 == 0) {
        var_v1 = 0;
    }
    if (arg3 == 1) {
        var_v1 |= 0x80;
    }
    *temp_v0 = var_v1;
}


s32 func_800983DC() {
    s32 func_80098354();
    return (func_80098354() & 0xFF) == 0xA;
}


u32 func_80098404() {
    s32 func_800982F4();
    u32 var_v1;

    var_v1 = (u8) M2C_FIELD(func_800982F4(), u8 *, 5) >> 4;
    if (var_v1 == 0xF) {
        var_v1 = -1U;
    }
    return var_v1;
}


void func_80098440(s32 arg0, s32 arg1, u32 arg2) {
    s32 func_800982F4();
    u32 var_s0;
    void *temp_v0;

    var_s0 = arg2;
    if (var_s0 >= 9U) {
        var_s0 = 0xF;
    }
    temp_v0 = func_800982F4();
    M2C_FIELD(temp_v0, u8 *, 5) = (u8) ((M2C_FIELD(temp_v0, u8 *, 5) & 0xF) | (var_s0 * 0x10));
}


s32 func_80098494() {
    s32 func_800982F4();
    return M2C_FIELD(func_800982F4(), u8 *, 3);
}


s32 func_800984B8(s32 arg0, M2C_UNK arg1) {
    s32 func_800983DC();
    s32 func_80098494();
    s32 var_v0;

    var_v0 = -1;
    if (func_800983DC() == 0) {
        var_v0 = func_80098494(arg0, arg1);
    }
    return var_v0;
}


void func_80098514(s32 arg0, s32 arg1, s8 arg2) {
    s32 func_800982F4();
    M2C_FIELD(func_800982F4(), s8 *, 3) = arg2;
}


u32 func_80098540() {
    s32 func_800982F4();
    return (u8) M2C_FIELD(func_800982F4(), u8 *, 2) >> 5;
}


void func_80098564(s32 arg0, s32 arg1, s32 arg2) {
    s32 func_800982F4();
    void *temp_v0;

    temp_v0 = func_800982F4();
    M2C_FIELD(temp_v0, u8 *, 2) = (u8) ((M2C_FIELD(temp_v0, u8 *, 2) & 0x1F) | (arg2 << 5));
}


u8 func_800985A4() {
    s32 func_800982F4();
    return M2C_FIELD(func_800982F4(), u8 *, 1);
}


void func_800985C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 func_800982F4();
    u8 var_v0;
    void *temp_a0;

    temp_a0 = func_800982F4();
    if (arg3 != 0) {
        var_v0 = M2C_FIELD(temp_a0, u8 *, 1) | arg2;
    } else {
        var_v0 = M2C_FIELD(temp_a0, u8 *, 1) & ~arg2;
    }
    M2C_FIELD(temp_a0, u8 *, 1) = var_v0;
}


void func_80098624(s32 arg0, M2C_UNK arg1, s32 arg2) {
    s32 func_800982F4();
    s32 func_80098324();
    u8 *temp_s0;

    if (arg2 != 0) {
        temp_s0 = func_80098324();
        *temp_s0 = M2C_FIELD(func_800982F4(arg0, arg1), u8 *, 1);
    }
}

s32 func_80098684(s32 arg0, s32 arg1, s32 arg2) {
    s32 func_800982F4();
    register s32 res asm("$2");

    if (arg2 >= 0) {
        res = *(u8 *)(func_800982F4(arg0, arg1) + 4) & (1 << arg2);
    } else {
        res = 1;
    }
    return res;
}

/* Both arms clear or set one bit of the object's flag byte; committing the update
   in place (`|=` / `&=`) is what makes cc1 share the load and the store (see
   func_800A2910 for the register-order half of the same idiom). */
void func_800986D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    /* func_800982F4 is defined above as a K&R (arg0, arg1) function. */
    void *func_800982F4__800986D0() __asm__("func_800982F4");
    void *temp_a0;

    if (arg2 >= 0) {
        temp_a0 = func_800982F4__800986D0();
        if (arg3 != 0) {
            M2C_FIELD(temp_a0, u8 *, 4) |= (1 << arg2);
        } else {
            M2C_FIELD(temp_a0, u8 *, 4) &= ~(1 << arg2);
        }
    }
}


s32 func_80098744() {
    s32 func_800982F4();
    return M2C_FIELD(func_800982F4(), u8 *, 5) & 0xF;
}


void func_80098768(s32 arg0, s32 arg1, s32 arg2) {
    s32 func_800982F4();
    register s32 var_s0 __asm__("$16");
    register s32 var_s1 __asm__("$17");
    register s32 var_s2 __asm__("$18");
    u8 *var_v0;
    s32 var_v1;

    var_s1 = arg0;
    var_s2 = arg1;
    var_s0 = arg2;
    var_v0 = (u8 *)func_800982F4(var_s1, var_s2);
    var_v1 = var_v0[5];
    var_v1 &= 0xF0;
    var_v0[5] = var_v1;
    var_v0 = (u8 *)func_800982F4(var_s1, var_s2);
    var_s0 &= 0xF;
    var_v1 = var_v0[5];
    var_v1 |= var_s0;
    var_v0[5] = var_v1;
}

s32 func_800987D8(s32 arg0, M2C_UNK arg1) {
    void *memcpy();
    u32 func_80098540();
    s32 func_80098744__func_800987D8(s32, M2C_UNK) __asm__("func_80098744");
    s32 temp_a0;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;
    s32 temp_8;

    temp_v0 = func_80098540();
    var_v1 = temp_v0;
    if (var_v1 != 0) {
        goto ret_1;
    }
    {
        var_v1 = func_80098744__func_800987D8(arg0, arg1);
        temp_a0 = var_v1;
        if (var_v1 != 0) {
            temp_8 = 8;
            __asm__("" : "=r"(temp_8) : "0"(temp_8));
            temp_v0 = temp_8 < var_v1;
            var_v1 = 8;
            if (temp_v0 != 0) {
                var_v1 = temp_a0;
            }
        }
    }
ret_1:
    var_v0 = var_v1;
    return var_v0;
}

s32 func_80098848(arg0, arg1)
    s32 arg0;
    s32 arg1;
{
    u32 func_80098404();
    u8 func_800985A4();
    if ((func_800985A4(arg0, arg1) & 0x42) == 2) {
        return func_80098404(arg0, arg1);
    }
    return -1;
}

s32 func_80098898(s32 arg0, s32 arg1) {
    u32 func_80098404();
    u8 func_800985A4();
    if ((func_800985A4(arg0, arg1) & 0x42) == 0x42) {
        return func_80098404(arg0, arg1);
    }
    return -1;
}

s32 func_800988E8(s32 arg0, s32 arg1) {
    u32 func_80098404();
    u8 func_800985A4();
    s32 res;

    if (func_800985A4(arg0, arg1) & 1) {
        res = func_80098404(arg0, arg1);
    } else {
        res = -1;
    }
    return res;
}


void func_8009893C(s32 arg0, M2C_UNK arg1) {
    s32 func_80098848();
    s32 func_800988E8();
    if (func_80098848() < 0) {
        func_800988E8(arg0, arg1);
    }
}

s32 func_80098980(s32 arg0, s32 arg1, s32 arg2) {
    void *memcpy();
    extern s32 D_801176B4__func_80098980[] __asm__("D_801176B4");
    extern s32 func_800983DC(s32 arg0, s32 arg1);
    extern u32 func_80098540();
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_v0 __asm__("$2");
    s32 temp_v1;

    temp_s1 = arg0;
    __asm__("" : "=r"(temp_s1) : "0"(temp_s1));
    temp_s0 = arg2;
    if (temp_s0 <= 0) {
        return -1;
    }
    temp_s2 = arg1;
    __asm__("" : "=r"(temp_s2) : "0"(temp_s2));
    if (func_800983DC(temp_s1, temp_s2) != 0) {
        return -1;
    }
    temp_a1 = func_80098540(temp_s1, temp_s2);
    if (temp_a1 <= 0) {
        return -1;
    }
    if (temp_a1 == temp_s0) {
        return -1;
    }
    temp_v0 = temp_s0 << 1;
    temp_v0 += temp_s0;
    temp_v0 <<= 2;
    temp_v0 -= temp_s0;
    temp_v0 <<= 4;
    temp_v0 -= temp_s0;
    temp_v0 <<= 3;
    temp_a0 = (s32)&D_801176B4__func_80098980[0];
    temp_v1 = temp_a1 << 2;
    temp_v0 += temp_a0;
    temp_v1 += temp_v0;
    temp_v0 = *(s32 *)temp_v1;
    temp_v0 &= 8;
    if (temp_v0 != 0) {
        return -1;
    }
    temp_v0 = temp_s0 << 1;
    temp_v0 += temp_s0;
    temp_v0 <<= 2;
    temp_v0 -= temp_s0;
    temp_v0 <<= 4;
    temp_v0 -= temp_s0;
    temp_v0 <<= 3;
    temp_a0 = (s32)&D_801176B4__func_80098980[0];
    temp_v1 = temp_a1 << 2;
    temp_v0 += temp_a0;
    temp_v1 += temp_v0;
    temp_v0 = *(s32 *)temp_v1;
    temp_v0 &= 4;
    if (temp_v0 != 0) {
        return temp_a1;
    }
    return -1;
}

s32 func_80098A7C(s32 arg0, s32 arg1) {
    void *memcpy();
    extern s16 D_8011C30A;
    extern s16 D_8011C308;
    extern u16 D_8011C310__func_80098A7C __asm__("D_8011C310");
    extern s32 func_800982F4();
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_s0 = arg0;
    temp_s1 = arg1;
    temp_v1 = 0;
    if (temp_s1 < 0) {
        goto check_v1;
    }
    if (!(temp_s1 < D_8011C30A)) {
        goto check_v1;
    }
    if (temp_s0 < 0) {
        goto check_v1;
    }
    temp_v0 = D_8011C308;
    temp_v1 = temp_s0 < temp_v0;
check_v1:
    temp_a0 = temp_s0;
    if (temp_v1 == 0) {
        goto ret0;
    }
    temp_a1 = temp_s1;
    temp_v1 = *(u8 *)func_800982F4(temp_a0, temp_a1);
    temp_v0 = temp_v1 & 0x40;
    if (temp_v0 != 0) {
        return 0;
    }
    temp_v1 &= 0xF;
    if (temp_v1 == 2) {
        goto ret0;
    }
    temp_a1 = temp_s1 + temp_s0;
    temp_a1 >>= 1;
    __asm__("addu %0,%1,%2" : "=r"(temp_v0) : "r"(temp_s0), "r"(temp_s1));
    temp_v0 >>= 1;
    temp_a2 = temp_s0 - temp_v0;
    __asm__("lui %0, %%hi(D_8011C310__func_80098A7C)\nlhu %0, %%lo(D_8011C310__func_80098A7C)(%0)" : "=r"(temp_a0));
    temp_v1 = temp_a2 >> 2;
    temp_v0 = temp_v1 << 1;
    temp_v0 += temp_v1;
    temp_v0 <<= 2;
    temp_v0 += temp_v1;
    temp_a0 += temp_v0;
    temp_v1 = temp_a1 >> 2;
    temp_v0 = temp_v1 << 1;
    temp_v0 += temp_v1;
    temp_v0 <<= 2;
    temp_v0 -= temp_v1;
    temp_a0 += temp_v0;
    temp_v0 = temp_a2 & 3;
    temp_v0 <<= 2;
    temp_v1 = temp_a1 & 3;
    temp_v0 += temp_v1;
    temp_a0 &= 0xF;
    if (temp_v0 == temp_a0) {
        goto hash_ok;
    }
    __asm__("" : "=r"(temp_v0) : "0"(temp_v0));
    return 0;
ret0:
    __asm__("" : "=r"(temp_v0) : "0"(temp_v0));
    return 0;
hash_ok:
    temp_a0 = 1;
    __asm__("" : "=r"(temp_a0) : "0"(temp_a0));
    __asm__("lui %0, %%hi(D_8011C310__func_80098A7C)\nlhu %0, %%lo(D_8011C310__func_80098A7C)(%0)" : "=r"(temp_v0));
        temp_v0 = (u32)temp_v0 >> 4;
        temp_v0 &= 3;
        temp_v0 = temp_a0 << temp_v0;
        temp_v1 = temp_a2 & temp_v0;
        temp_v0 = temp_a1 & temp_v0;
        if (temp_v1 != temp_v0) {
            return temp_a0;
        }
        temp_a0 = 2;
        __asm__("" : "=r"(temp_a0) : "0"(temp_a0));
        return temp_a0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80098BB4);


void func_80098CB8(s32 arg0, M2C_UNK arg1) {
    u8 func_800985A4();
    void func_800985C8();
    void func_80098624();
    extern u16 D_8011A27C[];
    s32 var_s0;

    if (!(func_800985A4() & 0x80)) {
        func_800985C8(arg0, arg1, 0x80, 1);
        var_s0 = 1;
        do {
            func_80098624(arg0, arg1, var_s0);
            var_s0 += 1;
        } while (var_s0 < 8);
        D_8011A27C[0] += 1;
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80098D4C);

/* @CFLAGS: -O2 -G8 -fno-schedule-insns2 */

/* Same shape as the matched func_80088B78: the chained address arithmetic has to be
   split into two statements, and the byte is read through a u8 pointer. */
s32 func_80099004(s32 arg0, M2C_UNK arg1) {
    void func_800CEF1C();
    extern M2C_UNK D_8010CC6B;
    s32 sp10;
    s32 sp14;
    u8 *p;
    u8 *q;

    func_800CEF1C(arg1, &sp10, &sp14);
    p = (u8 *)((arg0 * 0x10) + (void *)&D_8010CC6B);
    q = p + sp10;
    return (*q & sp14) != 0;
}


s32 func_80099064(s32 arg0) {
    s32 func_80099004();
    s32 var_s1;
    s32 var_s0;
    var_s1 = 0;
    var_s0 = 1;
    do {
        if (func_80099004(var_s0, arg0) != 0) {
            var_s1 += 1;
        }
        var_s0 += 1;
    } while (var_s0 < 0x3F);
    return var_s1;
}


void func_800990CC(void *arg0, s16 arg1) {
    void func_8009EEF0();
    func_8009EEF0(arg0, arg1, M2C_FIELD(arg0, s16 *, 0x230));
}


void func_800990F8(void *arg0, s16 arg1) {
    void func_8009EEF0();
    func_8009EEF0(arg0, M2C_FIELD(arg0, s16 *, 0x22E), arg1);
}

void func_80099124(void *arg0, s32 arg1) {
    void *memcpy();
    extern M2C_UNK D_8011C308__func_80099124 __asm__("D_8011C308");
    extern u8 D_80158871;
    register u16 *temp_v1 __asm__("$3");
    u16 temp_v1_2;

    M2C_FIELD(arg0, s16 *, 0x228) = arg1;
    M2C_FIELD(arg0, s16 *, 0x22C) = (s16) (arg1 == 0);
    M2C_FIELD(arg0, s16 *, 0x264) = -1;
    if (D_80158871 == 0) {
        M2C_FIELD(arg0, s16 *, 0x232) = 0;
        temp_v1 = (u16 *)&D_8011C308__func_80099124;
        __asm__ volatile("" : "=r"(temp_v1) : "0"(temp_v1));
        M2C_FIELD(arg0, u16 *, 0x22E) = (u16) (((s32) (M2C_FIELD(temp_v1, u16 *, 0) << 0x10)) >> 0x11);
        M2C_FIELD(arg0, u16 *, 0x230) = (u16) (((s32) (M2C_FIELD(temp_v1, u16 *, 2) << 0x10)) >> 0x11);
        temp_v1_2 = M2C_FIELD(arg0, u16 *, 0x22E);
        if (temp_v1_2 & 1) {
            M2C_FIELD(arg0, u16 *, 0x22E) = (u16) (temp_v1_2 - 1);
        }
        if (M2C_FIELD(arg0, u16 *, 0x230) & 1) {
            M2C_FIELD(arg0, u16 *, 0x22E) = (u16) (M2C_FIELD(arg0, u16 *, 0x22E) + 1);
        }
    }
    M2C_FIELD(arg0, s16 *, 0x266) = -0x3E7;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800991C8);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800996A4);

/* @CFLAGS: -O1 -G0 */

void func_80099828(arg0, arg1, arg2, arg3, arg4)
    void *arg0;
    s32 *arg1;
    s32 *arg2;
    s32 arg3;
    s32 arg4;
{
    s32 func_800CEC5C();
    s32 temp_s1;
    s32 temp_v0;

    temp_v0 = func_800CEC5C(arg3 - M2C_FIELD(arg0, s16 *, 0x234));
    temp_s1 = arg4 - M2C_FIELD(arg0, s16 *, 0x236);
    *arg1 = M2C_FIELD(arg0, s16 *, 0x258) + ((temp_v0 - 1) * M2C_FIELD(arg0, s16 *, 0x248));
    *arg2 = M2C_FIELD(arg0, s16 *, 0x25A) + ((temp_s1 - 1) * M2C_FIELD(arg0, s16 *, 0x24A));
    *arg1 += M2C_FIELD(arg0, s32 *, 0xD4);
    *arg2 += M2C_FIELD(arg0, s32 *, 0xD8);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800998F0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_80099AC4);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8009A92C);


void func_8009AB10(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void func_800AED30(); /* extern */
    func_800AED30(arg0, arg1, arg2 | 3, arg3, arg4, *(s16 *)(arg0 + 0x232));
}


void func_8009AB48(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    M2C_UNK func_800AED30(); /* extern */
    extern s32 D_8011ACBC;
    extern u8 D_80158872__func_8009AB48 __asm__("D_80158872");
    extern u8 D_80158874__func_8009AB48 __asm__("D_80158874");
    if ((D_80158872__func_8009AB48 == 0) || (D_80158874__func_8009AB48 == 0) || (D_8011ACBC != 1)) {
        func_800AED30(arg0, arg1, 5, arg2, arg3, (s32) M2C_FIELD(arg0, s16 *, 0x232));
    }
}


void func_8009ABB8(void *arg0, s32 arg1) {
    void func_80099828();
    M2C_UNK func_800AED30(); /* extern */
    extern M2C_UNK D_8010D6B4;
    extern M2C_UNK D_8010D6B6;
    extern s32 D_8011ACBC;
    extern u8 D_80158872__func_8009ABB8 __asm__("D_80158872");
    extern u8 D_80158874__func_8009ABB8 __asm__("D_80158874");
    s32 sp18;
    s32 sp1C;
    s32 temp_v0;
    s32 temp_v0_2;

    if ((D_80158872__func_8009ABB8 == 0) || (D_80158874__func_8009ABB8 == 0) || (D_8011ACBC != 1)) {
        temp_v0 = arg1 * 0x1A;
        func_80099828(arg0, &sp18, &sp1C, *(s16 *)(((s8 *)&D_8010D6B4) + temp_v0), (s32) *(s16 *)(((s8 *)&D_8010D6B6) + temp_v0));
        temp_v0_2 = sp1C - M2C_FIELD(arg0, s16 *, 0x24A);
        sp1C = temp_v0_2;
        func_800AED30(arg0, arg1, 5, sp18, temp_v0_2, (s32) M2C_FIELD(arg0, s16 *, 0x232));
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8009AC9C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8009ADF8);


void func_8009B084(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void func_80099828();
    void func_80099AC4(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 sp28;
    s32 sp2C;

    var_s0 = arg0;
    var_s1 = arg1;
    var_s2 = arg2;
    var_s3 = arg3;
    func_80099828(var_s0, &sp28, &sp2C, var_s1, var_s2);
    func_80099AC4(var_s0, var_s0, sp28, sp2C, var_s1, var_s2, var_s3, *(s16 *)((s8 *)var_s0 + 0x232), -1);
}

s32 func_8009B114(s32 arg0, s32 arg1, s32 arg2) {
    extern u16 D_8011A250;
    extern s16 D_8011C308;
    s32 var_v0;
    s32 var_v1;

    var_v0 = D_8011A250;
    var_v0 &= 0x8000;
    var_v1 = arg1 + arg2;
    if (var_v0 == 0) {
        var_v0 = arg0 < arg1;
        if (var_v0 == 0) {
            goto L14C;
        }
        var_v0 = D_8011C308;
        arg0 += var_v0;
    L14C:
        var_v0 = arg0 < var_v1;
        if (var_v0 == 0) {
            var_v0 = D_8011C308;
            arg0 -= var_v0;
        }
    }
    var_v0 = arg0 < arg1;
    if (var_v0 != 0) {
        var_v0 = 0;
    } else {
        var_v0 = 0;
        var_v0 = var_v1 - arg0;
        var_v0 = 0 < var_v0;
    }
    return var_v0;
}


s32 func_8009B180(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 func_8009B114();
    if ((func_8009B114(arg0, arg2, arg4) == 0) || (arg1 < arg3)) {
        return 0;
    }
    return arg1 < (arg3 + arg5);
}


void func_8009B1E4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 func_8009B180();
    func_8009B180(arg1, arg2, M2C_FIELD(arg0, s16 *, 0x234), M2C_FIELD(arg0, s16 *, 0x236), M2C_FIELD(arg0, s16 *, 0x23C) + M2C_FIELD(arg0, s16 *, 0x240), M2C_FIELD(arg0, s16 *, 0x23E) + M2C_FIELD(arg0, s16 *, 0x242) + 1);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8009B240);

void func_8009B488(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s16 *arg4) {
    void *memcpy();
    extern void func_80099828();
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_sp0;
    s32 temp_sp1;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_sp_pad[2];

    temp_s0 = arg0;
    temp_v0 = arg1;
    temp_s1 = arg3;
    temp_s2 = (s32)arg4;
    func_80099828(temp_s0, (s32)&temp_sp0, (s32)&temp_sp1, temp_v0, arg2);
    temp_v0 = M2C_FIELD(temp_s0, s16 *, 0x24A);
    temp_a1 = (temp_s1 << 1) + 1;
    temp_v0 *= temp_a1;
    temp_a0 = temp_sp1;
    temp_a0 -= temp_v0;
    temp_sp1 = temp_a0;
    temp_a2 = M2C_FIELD(temp_s0, s16 *, 0x24A);
    temp_v0 = (temp_s1 << 2) + 3;
    temp_a2 *= temp_v0;
    temp_v0 = M2C_FIELD(temp_s0, s16 *, 0x248) << 1;
    temp_v1 = temp_v0 * temp_s1;
    temp_v0 = temp_sp0;
    temp_v0 -= temp_v1;
    temp_sp0 = temp_v0;
    temp_v1 = M2C_FIELD(temp_s0, s16 *, 0x244) * temp_a1;
    *(s16 *)(temp_s2 + 0) = temp_v0;
    *(s16 *)(temp_s2 + 2) = temp_a0;
    temp_v0 += temp_v1;
    *(s16 *)(temp_s2 + 4) = temp_v0;
    temp_a0 += temp_a2;
    *(s16 *)(temp_s2 + 6) = temp_a0;
    if (*(s16 *)(temp_s2 + 0) < 0) {
        *(s16 *)(temp_s2 + 0) = 0;
    }
    if (*(s16 *)(temp_s2 + 4) >= 0x141) {
        *(s16 *)(temp_s2 + 4) = 0x140;
    }
    if (*(s16 *)(temp_s2 + 2) < 0) {
        *(s16 *)(temp_s2 + 2) = 0;
    }
    if (*(s16 *)(temp_s2 + 6) >= 0xF1) {
        *(s16 *)(temp_s2 + 6) = 0xF0;
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8009B5B8);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8009B7E8);


void func_8009B9B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void func_8009B488();
    void func_8009EED0();
    s8 buf[8];
    func_8009B488(arg0, arg1, arg2, arg3, buf);
    func_8009EED0(arg0, buf);
}


void func_8009B9FC(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void func_8009B9B8();
    func_8009B9B8(arg0, arg1, arg2, 0);
}


void func_8009BA1C() {
    void func_8009EEB0();
    func_8009EEB0();
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8009BA3C);


void func_8009BB14(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK func_8009BA3C(); /* extern */
    extern s32 D_8011ACB4;
    func_8009BA3C(arg0, arg1, arg2, 0, D_8011ACB4, 1);
}


void func_8009BB4C(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK func_8009BA3C(); /* extern */
    extern s32 D_8011ACB4;
    func_8009BA3C(arg0, arg1, arg2, 1, D_8011ACB4, 1);
}


void func_8009BB84(arg0, arg1)
    void *arg0;
    M2C_UNK arg1;
{
    M2C_UNK ClearImage(); /* extern */
    M2C_UNK func_800991C8(); /* extern */
    M2C_UNK func_8009B7E8(); /* extern */
    M2C_UNK func_80101CCC(); /* extern */
    M2C_UNK func_80104868(); /* extern */
    extern u8 D_8011A271;
    extern u8 D_80158870__func_8009BB84 __asm__("D_80158870");
    extern s32 D_801589CC;
    M2C_UNK var_a1;

    if (D_80158870__func_8009BB84 != 0) {
        func_800991C8();
        func_80101CCC(M2C_FIELD(arg0, s32 *, 0x1C), 0);
        ClearImage(M2C_FIELD(arg0, s32 *, 0x1C) + 0xC, 0, 0, 0);
        var_a1 = -1;
        if (D_8011A271 == 0) {
            var_a1 = arg1;
        }
        func_8009B7E8(arg0, var_a1);
        if (D_801589CC == 0) {
            func_80104868();
        }
    }
}

void func_8009BC2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void func_8009BA3C(s32, s32, s32, s32, s32, s32);
    extern s16 D_8011E956;
    extern s8 D_8011E72C;
    s32 var_s0;
    s8 *var_s5;
    s32 var_v0;
    s32 var_a0;

    var_s0 = 0;
    var_s5 = &D_8011E72C;
    do {
        var_v0 = var_s0 << 1;
        if (var_s0 == 0) {
            goto body;
        }
        var_v0 = var_v0 + var_s0;
        var_v0 = var_v0 << 2;
        var_v0 = var_v0 - var_s0;
        var_v0 = var_v0 << 6;
        var_v0 = *(s16 *)((s8 *)&D_8011E956 + var_v0);
        if (var_v0 == 0) {
            goto next;
        }
    body:
        var_a0 = var_s0 << 1;
        var_a0 = var_a0 + var_s0;
        var_a0 = var_a0 << 2;
        var_a0 = var_a0 - var_s0;
        var_a0 = var_a0 << 6;
        var_a0 = var_a0 + (s32)var_s5;
        func_8009BA3C(var_a0, arg0, arg1, arg2, arg3, arg4);
    next:
        var_s0 += 1;
    } while (var_s0 <= 0);
}


void func_8009BD08(s32 arg0, s32 arg1) {
    extern s16 D_8011E956;
    extern s8 D_8011E72C;
    s32 var_s2;
    s32 var_s1;
    s32 var_s0;
    s8 *var_s3;
    s32 var_v0;
    s32 var_a0;

    var_s2 = arg0;
    var_s1 = arg1;
    var_s0 = 0;
    var_s3 = &D_8011E72C;
    do {
        var_v0 = var_s0 << 1;
        if (var_s0 == 0) {
            goto body;
        }
        var_v0 = var_v0 + var_s0;
        var_v0 = var_v0 << 2;
        var_v0 = var_v0 - var_s0;
        var_v0 = var_v0 << 6;
        var_v0 = *(s16 *)((s8 *)&D_8011E956 + var_v0);
        if (var_v0 == 0) {
            goto next;
        }
    body:
        var_a0 = var_s0 << 1;
        var_a0 = var_a0 + var_s0;
        var_a0 = var_a0 << 2;
        var_a0 = var_a0 - var_s0;
        var_a0 = var_a0 << 6;
        var_a0 = var_a0 + (s32)var_s3;
        func_8009BB14((s8 *)var_a0, var_s2, var_s1);
    next:
        var_s0 += 1;
    } while (var_s0 <= 0);
}

void func_8009BDB4(s32 arg0, s32 arg1) {
    void func_8009BB4C(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
    extern s16 D_8011E956;
    extern s8 D_8011E72C;
    s32 var_s2;
    s32 var_s1;
    s32 var_s0;
    s8 *var_s3;
    s32 var_v0;
    s32 var_a0;

    var_s2 = arg0;
    var_s1 = arg1;
    var_s0 = 0;
    var_s3 = &D_8011E72C;
    do {
        var_v0 = var_s0 << 1;
        if (var_s0 == 0) {
            goto body;
        }
        var_v0 = var_v0 + var_s0;
        var_v0 = var_v0 << 2;
        var_v0 = var_v0 - var_s0;
        var_v0 = var_v0 << 6;
        var_v0 = *(s16 *)((s8 *)&D_8011E956 + var_v0);
        if (var_v0 == 0) {
            goto next;
        }
    body:
        var_a0 = var_s0 << 1;
        var_a0 = var_a0 + var_s0;
        var_a0 = var_a0 << 2;
        var_a0 = var_a0 - var_s0;
        var_a0 = var_a0 << 6;
        var_a0 = var_a0 + (s32)var_s3;
        func_8009BB4C((s8 *)var_a0, var_s2, var_s1);
    next:
        var_s0 += 1;
    } while (var_s0 <= 0);
}


void func_8009BE60(s32 arg0, s32 arg1) {
    void func_8009BB84__func_8009BE60(s8 *, s32, s32) __asm__("func_8009BB84");
    extern s16 D_8011E956;
    extern s8 D_8011E72C;
    s32 var_s2;
    s32 var_s1;
    s32 var_s0;
    s8 *var_s3;
    s32 var_v0;
    s32 var_a0;

    var_s2 = arg0;
    var_s1 = arg1;
    var_s0 = 0;
    var_s3 = &D_8011E72C;
    do {
        var_v0 = var_s0 << 1;
        if (var_s0 == 0) {
            goto body;
        }
        var_v0 = var_v0 + var_s0;
        var_v0 = var_v0 << 2;
        var_v0 = var_v0 - var_s0;
        var_v0 = var_v0 << 6;
        var_v0 = *(s16 *)((s8 *)&D_8011E956 + var_v0);
        if (var_v0 == 0) {
            goto next;
        }
    body:
        var_a0 = var_s0 << 1;
        var_a0 = var_a0 + var_s0;
        var_a0 = var_a0 << 2;
        var_a0 = var_a0 - var_s0;
        var_a0 = var_a0 << 6;
        var_a0 = var_a0 + (s32)var_s3;
        func_8009BB84__func_8009BE60((s8 *)var_a0, var_s2, var_s1);
    next:
        var_s0 += 1;
    } while (var_s0 <= 0);
}


void func_8009BF0C(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    void *memcpy();
    s32 func_80098684();
    void func_80099828();
    M2C_UNK func_8009A92C(void *, s32, s32, s32, s32);  /* extern */
    M2C_UNK func_8009ADF8(void *, s32, s32, s32, s32);  /* extern */
    s32 func_800CEC5C();
    M2C_UNK func_800FBA24(M2C_UNK *, M2C_UNK *, void *, s16, s32); /* extern */
    extern s16 D_8011C308;
    extern s16 D_8011C30A;
    extern M2C_UNK D_801379A8;
    extern M2C_UNK D_80137A3C;
    extern M2C_UNK D_80137AD0;
    extern M2C_UNK D_80137B64;
    extern M2C_UNK D_80137BF8;
    extern M2C_UNK D_80137C8C;
    extern M2C_UNK D_80137D20;
    extern M2C_UNK D_80137DB4;
    extern M2C_UNK D_80137E48;
    extern M2C_UNK D_80137EDC;
    extern M2C_UNK D_80137F70;
    extern M2C_UNK D_80138004;
    extern s32 D_801589D0;
    s32 sp18;
    s16 sp1C;
    M2C_UNK sp20;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_a1_5;
    s32 temp_a1_6;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_a0_7;
    s32 temp_a0_8;
    s32 temp_s0;
    s32 temp_s0_10;
    s32 temp_s0_11;
    s32 temp_s0_12;
    s32 temp_s0_13;
    s32 temp_s0_14;
    s32 temp_s0_15;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_s0_9;
    s32 temp_s1;
    u32 temp_s1_2;
    register s32 temp_s1_3 __asm__("$17");
    s32 temp_s1_4;
    s32 temp_s1_5;
    register s32 temp_s1_6 __asm__("$17");
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    s32 var_s1_10;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s1_5;
    s32 var_s1_6;
    s32 var_s1_7;
    s32 var_s1_8;
    s32 var_s1_9;
    s32 var_s6;
    s32 var_s6_2;
    s32 var_s7;
    s32 var_s7_2;
    register s32 var_s7_3 __asm__("$23");
    s32 var_s7_4;
    s32 var_v1;
    s32 var_v1_10;
    s32 var_v1_11;
    s32 var_v1_12;
    s32 var_v1_13;
    s32 var_v1_14;
    s32 var_v1_15;
    s32 var_v1_16;
    s32 var_v1_17;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 var_v1_7;
    s32 var_v1_8;
    s32 var_v1_9;
    register M2C_UNK var_s5 __asm__("$21");
    register M2C_UNK var_s2 __asm__("$18");
    var_s2 = arg2;
    var_s5 = arg3;

    func_80099828(arg0, &sp18, &sp1C, arg1, var_s2);
    var_s0 = 0;
    if (func_80098684(arg1, var_s2, var_s5) != 0) {
        var_v1 = 0;
        if ((var_s2 >= 0) && (var_s2 < D_8011C30A) && (arg1 >= 0)) {
            var_v1 = arg1 < D_8011C308;
        }
        if (var_v1 == 0) {
            goto block_6;
        }
    } else {
block_6:
        var_s0 = 1;
    }
    if (var_s0 != 0) {
        temp_v0 = func_800CEC5C(arg1 - ((var_s2 ^ 1) & 1));
        var_s1 = 0;
        temp_s0 = var_s2 - 1;
        if (func_80098684(temp_v0, temp_s0, var_s5) != 0) {
            var_v1_2 = 0;
            if ((temp_s0 >= 0) && (temp_s0 < D_8011C30A) && (temp_v0 >= 0)) {
                var_v1_2 = temp_v0 < D_8011C308;
            }
            if (var_v1_2 != 0) {
                var_s1 = 1;
            }
        }
        if (var_s1 != 0) {
            func_800FBA24(&sp20, &D_801379A8, arg0, sp18, (s32) sp1C);
        }
        var_s7 = 0;
        temp_s1 = temp_v0 + 2;
        temp_a1 = func_800CEC5C(temp_s1);
        temp_s0_2 = var_s2 - 1;
        if (func_80098684(temp_a1, temp_s0_2, var_s5) != 0) {
            temp_a0 = func_800CEC5C(temp_s1);
            var_v1_3 = 0;
            if ((temp_s0_2 >= 0) && (temp_s0_2 < D_8011C30A) && (temp_a0 >= 0)) {
                var_v1_3 = temp_a0 < D_8011C308;
            }
            if (var_v1_3 != 0) {
                var_s7 = 1;
            }
        }
        if (var_s7 != 0) {
            func_800FBA24(&sp20, &D_80137B64, arg0, (s16) ((u16) sp18 + M2C_FIELD(arg0, u16 *, 0x248)), (s32) sp1C);
        }
        var_s1_2 = 0;
        temp_s0_3 = var_s2 + 1;
        if (func_80098684(temp_v0, temp_s0_3, var_s5) != 0) {
            var_v1_4 = 0;
            if ((temp_s0_3 >= 0) && (temp_s0_3 < D_8011C30A) && (temp_v0 >= 0)) {
                var_v1_4 = temp_v0 < D_8011C308;
            }
            if (var_v1_4 != 0) {
                var_s1_2 = 1;
            }
        }
        if (var_s1_2 != 0) {
            func_800FBA24(&sp20, &D_80137D20, arg0, sp18, (s32) (s16) ((u16) sp1C + M2C_FIELD(arg0, u16 *, 0x24A)));
        }
        var_s7_2 = 0;
        temp_s1_2 = temp_v0 + 2;
        temp_a1_2 = func_800CEC5C(temp_s1_2);
        temp_s0_4 = var_s2 + 1;
        if (func_80098684(temp_a1_2, temp_s0_4, var_s5) != 0) {
            temp_a0_2 = func_800CEC5C(temp_s1_2);
            var_v1_5 = 0;
            if ((temp_s0_4 >= 0) && (temp_s0_4 < D_8011C30A) && (temp_a0_2 >= 0)) {
                var_v1_5 = temp_a0_2 < D_8011C308;
            }
            if (var_v1_5 != 0) {
                var_s7_2 = 1;
            }
        }
        if (var_s7_2 != 0) {
            func_800FBA24(&sp20, &D_80137EDC, arg0, (s16) ((u16) sp18 + M2C_FIELD(arg0, u16 *, 0x248)), (s32) (s16) ((u16) sp1C + M2C_FIELD(arg0, u16 *, 0x24A)));
        }
        var_s1_3 = (u32)(0);
        temp_s0_5 = var_s2 - 2;
        if (func_80098684(arg1, temp_s0_5, var_s5) != 0) {
            var_v1_6 = 0;
            if ((temp_s0_5 >= 0) && (temp_s0_5 < D_8011C30A) && (arg1 >= 0)) {
                var_v1_6 = arg1 < D_8011C308;
            }
            if (var_v1_6 != 0) {
                var_s1_3 = 1;
            }
        }
        if (var_s1_3 != 0) {
            var_s1_4 = 0;
            temp_s0_6 = var_s2 - 1;
            if (func_80098684(temp_v0, temp_s0_6, var_s5) != 0) {
                var_v1_7 = 0;
                if ((temp_s0_6 >= 0) && (temp_s0_6 < D_8011C30A) && (temp_v0 >= 0)) {
                    var_v1_7 = (s32)(temp_v0 < D_8011C308);
                }
                if (var_v1_7 == 0) {
                    goto block_58;
                }
            } else {
block_58:
                var_s1_4 = 1;
            }
            if (var_s1_4 != 0) {
                func_800FBA24(&sp20, &D_80137BF8, arg0, (s16) ((u16) sp18 + 8), (s32) sp1C);
            }
            var_s7_3 = 0;
            temp_s1_3 = (s32)(temp_v0 + 2);
            temp_a1_3 = func_800CEC5C(temp_s1_3);
            temp_s0 = var_s2 - 1;
            if (func_80098684(temp_a1_3, temp_s0, var_s5) != 0) {
                temp_a0_3 = func_800CEC5C(temp_s1_3);
                var_v1_8 = 0;
                if ((temp_s0 >= 0) && (temp_s0 < D_8011C30A) && (temp_a0_3 >= 0)) {
                    var_v1_8 = temp_a0_3 < D_8011C308;
                }
                if (var_v1_8 == 0) {
                    goto block_67;
                }
            } else {
block_67:
                var_s7_3 = 1;
            }
            if (var_s7_3 != 0) {
                func_800FBA24(&sp20, &D_80137A3C, arg0, (s16) ((u16) sp18 + 0x10), (s32) sp1C);
            }
        }
        var_s1_5 = 0;
        temp_s0 = var_s2 + 2;
        if (func_80098684(arg1, temp_s0, var_s5) != 0) {
            var_v1_9 = 0;
            if ((temp_s0 >= 0) && (temp_s0 < D_8011C30A) && (arg1 >= 0)) {
                var_v1_9 = arg1 < D_8011C308;
            }
            if (var_v1_9 != 0) {
                var_s1_5 = 1;
            }
        }
        if (var_s1_5 != 0) {
            var_s1_6 = 0;
            temp_s0_9 = var_s2 + 1;
            if (func_80098684(temp_v0, temp_s0_9, var_s5) != 0) {
                var_v1_10 = 0;
                if ((temp_s0_9 >= 0) && (temp_s0_9 < D_8011C30A) && (temp_v0 >= 0)) {
                    var_v1_10 = temp_v0 < D_8011C308;
                }
                if (var_v1_10 == 0) {
                    goto block_84;
                }
            } else {
block_84:
                var_s1_6 = 1;
            }
            if (var_s1_6 != 0) {
                func_800FBA24(&sp20, &D_80137F70, arg0, (s16) ((u16) sp18 + 8), (s32) (s16) ((u16) sp1C + M2C_FIELD(arg0, u16 *, 0x24A)));
            }
            var_s7_4 = 0;
            temp_s1_4 = temp_v0 + 2;
            temp_a1_4 = func_800CEC5C(temp_s1_4);
            temp_s0_10 = var_s2 + 1;
            if (func_80098684(temp_a1_4, temp_s0_10, var_s5) != 0) {
                temp_a0_4 = func_800CEC5C(temp_s1_4);
                var_v1_11 = 0;
                if ((temp_s0_10 >= 0) && (temp_s0_10 < D_8011C30A) && (temp_a0_4 >= 0)) {
                    var_v1_11 = temp_a0_4 < D_8011C308;
                }
                if (var_v1_11 == 0) {
                    goto block_93;
                }
            } else {
block_93:
                var_s7_4 = 1;
            }
            if (var_s7_4 != 0) {
                func_800FBA24(&sp20, &D_80137DB4, arg0, (s16) ((u16) sp18 + 0x10), (s32) (s16) ((u16) sp1C + M2C_FIELD(arg0, u16 *, 0x24A)));
            }
        }
        var_s1_7 = 0;
        temp_s0_11 = arg1 - 2;
        if (func_80098684(func_800CEC5C(temp_s0_11), var_s2, var_s5) != 0) {
            temp_a0_5 = func_800CEC5C(temp_s0_11);
            var_v1_12 = 0;
            if ((var_s2 >= 0) && (var_s2 < D_8011C30A) && (temp_a0_5 >= 0)) {
                var_v1_12 = temp_a0_5 < D_8011C308;
            }
            if (var_v1_12 != 0) {
                var_s1_7 = 1;
            }
        }
        if (var_s1_7 != 0) {
            var_s1_8 = 0;
            temp_s0_12 = var_s2 - 1;
            if (func_80098684(temp_v0, temp_s0_12, var_s5) != 0) {
                var_v1_13 = 0;
                if ((temp_s0_12 >= 0) && (temp_s0_12 < D_8011C30A) && (temp_v0 >= 0)) {
                    var_v1_13 = temp_v0 < D_8011C308;
                }
                if (var_v1_13 == 0) {
                    goto block_110;
                }
            } else {
block_110:
                var_s1_8 = 1;
            }
            if (var_s1_8 != 0) {
                func_800FBA24(&sp20, &D_80137E48, arg0, sp18, (s32) sp1C);
            }
            var_s1_9 = 0;
            temp_s0_13 = var_s2 + 1;
            if (func_80098684(temp_v0, temp_s0_13, var_s5) != 0) {
                var_v1_14 = 0;
                if ((temp_s0_13 >= 0) && (temp_s0_13 < D_8011C30A) && (temp_v0 >= 0)) {
                    var_v1_14 = temp_v0 < D_8011C308;
                }
                if (var_v1_14 == 0) {
                    goto block_119;
                }
            } else {
block_119:
                var_s1_9 = 1;
            }
            if (var_s1_9 != 0) {
                func_800FBA24(&sp20, &D_80137AD0, arg0, sp18, (s32) (s16) ((u16) sp1C + M2C_FIELD(arg0, u16 *, 0x24A)));
            }
        }
        var_s1_10 = 0;
        temp_s0_14 = arg1 + 2;
        if (func_80098684(func_800CEC5C(temp_s0_14), var_s2, var_s5) != 0) {
            temp_a0_6 = func_800CEC5C(temp_s0_14);
            var_v1_15 = 0;
            if ((var_s2 >= 0) && (var_s2 < D_8011C30A) && (temp_a0_6 >= 0)) {
                var_v1_15 = temp_a0_6 < D_8011C308;
            }
            if (var_v1_15 != 0) {
                var_s1_10 = 1;
            }
        }
        var_s6 = 0;
        if (var_s1_10 != 0) {
            temp_s1_5 = temp_v0 + 2;
            temp_a1_5 = func_800CEC5C(temp_s1_5);
            temp_s0_15 = var_s2 - 1;
            if (func_80098684(temp_a1_5, temp_s0_15, var_s5) != 0) {
                temp_a0_7 = func_800CEC5C(temp_s1_5);
                var_v1_16 = 0;
                if ((temp_s0_15 >= 0) && (temp_s0_15 < D_8011C30A) && (temp_a0_7 >= 0)) {
                    var_v1_16 = temp_a0_7 < D_8011C308;
                }
                if (var_v1_16 == 0) {
                    goto block_136;
                }
            } else {
block_136:
                var_s6 = 1;
            }
            if (var_s6 != 0) {
                func_800FBA24(&sp20, &D_80138004, arg0, (s16) ((u16) sp18 + 0x18), (s32) sp1C);
            }
            var_s6_2 = 0;
            temp_s1_6 = temp_v0 + 2;
            temp_a1_6 = func_800CEC5C(temp_s1_6);
            temp_s0 = var_s2 + 1;
            if (func_80098684(temp_a1_6, temp_s0, var_s5) != 0) {
                temp_a0_8 = (s32)(func_800CEC5C(temp_s1_6));
                var_v1_17 = 0;
                if ((temp_s0 >= 0) && (temp_s0 < D_8011C30A) && (temp_a0_8 >= 0)) {
                    var_v1_17 = temp_a0_8 < D_8011C308;
                }
                if (var_v1_17 == 0) {
                    goto block_145;
                }
            } else {
block_145:
                var_s6_2 = 1;
            }
            if (var_s6_2 != 0) {
                func_800FBA24(&sp20, &D_80137C8C, arg0, (s16) ((u16) sp18 + 0x18), (s32) (s16) ((u16) sp1C + M2C_FIELD(arg0, u16 *, 0x24A)));
            }
        }
    } else if (D_801589D0 == 0) {
        func_8009A92C(arg0, (s32) sp18, *(s32 *) &sp1C, arg1, var_s2);
        func_8009ADF8(arg0, (s32) sp18, *(s32 *) &sp1C, arg1, var_s2);
    }
}

void func_8009CA14() {
    void *memcpy();
    void func_8009750C__func_8009CA14(s32) __asm__("func_8009750C");
    M2C_UNK func_800F6354(M2C_UNK *, M2C_UNK);          /* extern */
    extern s8 D_8011E72C;
    extern M2C_UNK D_8011E9EC;
    extern s32 D_8011EA00;
    extern M2C_UNK D_8011EA1C;
    extern s32 D_8011EA30;
    register void *temp_s0 __asm__("$2");
    void *temp_v0;
    register void *temp_s1 __asm__("$17");
    void *var_s0;

    if (D_8011EA30 != 0) {
        func_8009750C__func_8009CA14(D_8011EA30);
    }
    func_800F6354(&D_8011EA1C, 2);
    if (D_8011EA00 != 0) {
        func_8009750C__func_8009CA14(D_8011EA00);
    }
    func_800F6354(&D_8011E9EC, 2);
    temp_s0 = &D_8011E72C;
    __asm__ volatile("" : "=r"(temp_s0) : "0"(temp_s0));
    if (temp_s0 != NULL) {
        var_s0 = (s8 *)temp_s0 + 0x2C0;
        if (var_s0 != temp_s0) {
            temp_s1 = &D_8011E72C;
            do {
                var_s0 -= 0x2C0;
            temp_v0 = M2C_FIELD(var_s0, void **, 0x28);
            M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0x24)(var_s0 + M2C_FIELD(temp_v0, s16 *, 0x20), 2);
            } while (var_s0 != temp_s1);
        }
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8009CAD8);


void func_8009CC54(void *arg0, M2C_UNK arg1) {
    void func_80092B5C();
    M2C_UNK func_800F8530(); /* extern */
    extern M2C_UNK D_80011A54;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_80011A54;
    func_800F8530(arg0 + 0x294, 2);
    func_800F8530(arg0 + 0x268, 2);
    func_80092B5C(arg0, arg1);
}


void func_8009CCB4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK func_800B005C(); /* extern */
    func_800B005C(arg1, arg2, 0, arg4 + 2, arg5, 0);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8009CCF4);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8009CF78);

void func_8009D0CC() {
    void func_8009CF78(s32);
    extern s16 D_8011E956;
    extern u8 D_8011E72C;
    s32 var_s0;
    u8 *var_s1;
    s32 var_v0;
    s32 var_a0;

    var_s0 = 0;
    var_s1 = &D_8011E72C;
    do {
        var_v0 = var_s0 << 1;
        if (var_s0 == 0) {
            goto body;
        }
        var_v0 = var_v0 + var_s0;
        var_v0 = var_v0 << 2;
        var_v0 = var_v0 - var_s0;
        var_v0 = var_v0 << 6;
        var_v0 = *(s16 *)((s8 *)&D_8011E956 + var_v0);
        if (var_v0 == 0) {
            goto next;
        }
    body:
        var_a0 = var_s0 << 1;
        var_a0 = var_a0 + var_s0;
        var_a0 = var_a0 << 2;
        var_a0 = var_a0 - var_s0;
        var_a0 = var_a0 << 6;
        var_a0 = var_a0 + (s32)var_s1;
        func_8009CF78(var_a0);
    next:
        var_s0 += 1;
    } while (var_s0 <= 0);
}



void func_8009D158() {
    void func_8009BB84();
    void func_800D77A0();
    extern s32 D_8011ACB4;
    extern M2C_UNK D_8011E72C__func_8009D158 __asm__("D_8011E72C");
    extern s32 D_8011E748;
    extern M2C_UNK D_80121BF8;
    func_800D77A0(&D_80121BF8);
    if (D_8011E748 != 0) {
        func_8009BB84(&D_8011E72C__func_8009D158, D_8011ACB4, 1);
    }
}

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80011A54);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8009D1AC);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80011AC4);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80011AE4);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80011B04);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8009D430);


void func_8009EEB0(s32 arg0) {
    void func_8009EED0();
    func_8009EED0(arg0, 0);
}


void func_8009EED0() {
    M2C_UNK func_80104A38(); /* extern */
    func_80104A38();
}


void func_8009EEF0(void *arg0, M2C_UNK arg1, s16 arg2) {
    void func_8009BB84();
    M2C_UNK func_8009CF78(); /* extern */
    s32 func_800CEC5C();
    extern s32 D_8011ACB4;
    M2C_FIELD(arg0, s16 *, 0x22E) = func_800CEC5C(arg1);
    M2C_FIELD(arg0, s16 *, 0x230) = arg2;
    func_8009BB84(arg0, D_8011ACB4, 1);
    func_8009CF78(arg0);
}


s32 func_8009EF4C(void *arg0, s32 arg1, s32 arg2) {
    void func_80099828();
    void func_8009EEF0();
    s32 func_800CEBD4();
    extern u16 D_8011A250;
    extern s32 D_8011ACBC;
    extern s16 D_8011C308;
    extern s16 D_8011C30A;
    extern s8 D_80158874;
    extern s8 D_80158876;
    extern s32 D_801589E4;
    extern s32 D_801589EC;
    s32 sp18;
    s32 sp1C;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s3;
    s32 temp_s6;
    s32 temp_s7;
    s32 var_s1;
    s32 var_s4;
    s32 var_s5;

    var_s1 = arg1;
    var_s5 = arg2;
    var_s4 = 0;
    temp_s3 = M2C_FIELD(arg0, s16 *, 0x234) + 3;
    temp_s7 = M2C_FIELD(arg0, s16 *, 0x236) + 0xA;
    if (!(D_8011A250 & 0x8000)) {
        temp_a0 = M2C_FIELD(arg0, s16 *, 0x23C) * 2;
        if ((temp_a0 >= var_s1) && (temp_s3 >= (D_8011C308 - temp_a0))) {
            var_s1 += D_8011C308;
        }
    }
    temp_s0 = (temp_s3 + ((M2C_FIELD(arg0, s16 *, 0x240) - 1) * 2)) - 6;
    temp_s6 = M2C_FIELD(arg0, s16 *, 0x23A) - 5;
    if (M2C_FIELD(arg0, s16 *, 0x258) == 0) {
        if (D_8011A250 & 0x8000) {
            var_s1 = func_800CEBD4(var_s1, 2, D_8011C308 - 3);
        }
        if (((temp_s3 + 1) >= var_s1) || (var_s1 >= (temp_s0 - 1))) {
            var_s4 = 1;
        }
    }
    if ((var_s4 == 0) && ((D_801589E4 != 0) || (D_801589EC != 0))) {
        func_80099828(arg0, &sp18, &sp1C, var_s1, var_s5);
        if (sp1C < 0x34) {
            var_s4 = 1;
        }
        if ((D_801589EC != 0) && (((sp18 + 0x20) >= 0xB9) & ((sp1C + 0x10) >= 0x85))) {
            var_s4 = 1;
        }
    }
    if ((M2C_FIELD(arg0, s16 *, 0x25A) == 0) && ((var_s5 = func_800CEBD4(var_s5, 5, D_8011C30A - 5), (((temp_s7 + 1) < var_s5) == 0)) || (var_s5 >= (temp_s6 - 1)))) {
        var_s4 = 1;
    }
    if (var_s4 != 0) {
        D_80158876 = 1;
        D_80158874 = D_8011ACBC == 0;
        func_8009EEF0(arg0, var_s1, var_s5);
    }
    return var_s4;
}

s32 func_8009F1B4(s32 arg0, s32 arg1, s32 arg2) {
    s32 func_8009EF4C(void *arg0, s32 arg1, s32 arg2);
    extern s32 D_8011ACB4;
    extern s16 D_8011E956;
    extern s16 D_8011E958;
    extern s8 D_8011E72C;
    s32 var_s1;
    s32 var_s2;
    s32 var_s0;
    s32 var_v0;
    s32 var_a0;

    var_s1 = 1;
    if (arg2 >= 0) {
        goto ge0;
    }
    var_s2 = 3;
    goto start;
ge0:
    var_s2 = 2;
    if (arg2 == D_8011ACB4) {
        var_s2 = 1;
    }
start:
    var_s0 = 0;
    do {
        var_v0 = var_s0 << 1;
        if (var_s0 == 0) {
            goto body;
        }
        var_v0 = var_v0 + var_s0;
        var_v0 = var_v0 << 2;
        var_v0 = var_v0 - var_s0;
        var_v0 = var_v0 << 6;
        var_v0 = *(s16 *)((s8 *)&D_8011E956 + var_v0);
        if (var_v0 == 0) {
            goto skip;
        }
    body:
        var_v0 = var_s0 << 1;
        var_v0 = var_v0 + var_s0;
        var_v0 = var_v0 << 2;
        var_v0 = var_v0 - var_s0;
        var_v0 = var_v0 << 6;
        var_v0 = *(s16 *)((s8 *)&D_8011E958 + var_v0);
        var_a0 = var_s0 << 1;
        if ((var_s2 & var_v0) != 0) {
            goto call;
        }
        var_s1 = 0;
        goto skip;
    call:
        var_a0 = var_a0 + var_s0;
        var_a0 = var_a0 << 2;
        var_a0 = var_a0 - var_s0;
        var_a0 = var_a0 << 6;
        var_v0 = (s32)&D_8011E72C;
        var_a0 = var_a0 + var_v0;
        var_s1 &= func_8009EF4C(var_a0, arg0, arg1);
    skip:
        var_s0 += 1;
        var_v0 = var_s1;
    } while (var_s0 <= 0);
    return var_v0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8009F2C8);

void func_8009F460(s16 arg0, s16 arg1) {
    void *memcpy();
    u32 func_8009F2C8(void *, s16, s16, s16, s32);
    s32 func_800F78D4();
    extern M2C_UNK D_8011A254;
    extern s32 D_8011ACBC;
    extern s32 D_80158500;
    extern M2C_UNK D_8010D6B4;
    extern M2C_UNK D_8010D6B6;
    u32 var_s0;
    s32 temp_v0;
    u32 temp_v0_3;
    void *var_s1;
    register void *temp_a0 __asm__("$4");

    temp_v0 = func_800F78D4();
    var_s1 = temp_v0 - 0x2C;
    if (temp_v0 == 0) {
        var_s1 = NULL;
    }
    if ((D_80158500 == 0) && (M2C_FIELD(var_s1, s16 *, 0x264) != 0x1FE)) {
        temp_a0 = &D_8011A254;
        __asm__ volatile("" : "=r"(temp_a0) : "0"(temp_a0));
        var_s0 = 0x201;
        if ((M2C_FIELD(temp_a0, s32 *, 0) & 0x80) && (D_8011ACBC == 1) && (M2C_FIELD(temp_a0, s16 *, 0x14) >= 0)) {
            temp_v0_3 = func_8009F2C8(var_s1, arg0, arg1, *(s16 *) ((u8 *) &D_8010D6B4 + M2C_FIELD(temp_a0, s16 *, 0x14) * 0x1A), (s32) *(s16 *) ((u8 *) &D_8010D6B6 + M2C_FIELD(temp_a0, s16 *, 0x14) * 0x1A));
            if (temp_v0_3 < 8U) {
                var_s0 = ((temp_v0_3 + 1) & 7) + 0x1F4;
            }
        }
        if (var_s0 != M2C_FIELD(var_s1, s16 *, 0x264)) {
            M2C_FIELD(var_s1, s16 *, 0x264) = var_s0;
        }
    }
}


void func_8009F58C() {
    s32 func_800FABA4(); /* extern */
    M2C_UNK func_800FCDF4(); /* extern */
    M2C_UNK func_80106D44(); /* extern */
    extern M2C_UNK D_8011E758;
    extern M2C_UNK D_8011E990;
    extern s32 D_80158A44;
    extern s32 D_80158A48;
    s32 temp_a1;

    if (D_80158A44 >= 0) {
        func_800FCDF4((s16) D_80158A44);
        D_80158A44 = -1;
    }
    if (D_80158A48 >= 0) {
        temp_a1 = D_80158A48 * 0x2C0;
        if (*(s16 *)(((s8 *)&D_8011E990) + temp_a1) == 0x1FE) {
            *(s16 *)(((s8 *)&D_8011E990) + temp_a1) = 0x201;
            func_80106D44(func_800FABA4(temp_a1 + (void *)&D_8011E758, temp_a1));
        }
    }
    D_80158A48 = -1;
}


void func_8009F630() {
    s32 func_800FABA4(); /* extern */
    M2C_UNK func_800FCDF4(); /* extern */
    M2C_UNK func_80106D3C(); /* extern */
    extern M2C_UNK D_8011E758;
    extern M2C_UNK D_8011E990;
    extern s32 D_80158A44;
    extern s32 D_80158A48;
    s32 temp_a0;

    if (D_80158A44 >= 0) {
        func_800FCDF4((s16) D_80158A44);
        D_80158A44 = -1;
        if (D_80158A48 >= 0) {
            temp_a0 = D_80158A48 * 0x2C0;
            *(s16 *)(((s8 *)&D_8011E990) + temp_a0) = 0x1FE;
            func_80106D3C(func_800FABA4(temp_a0 + (void *)&D_8011E758));
        }
    }
}

void func_8009F6B4() {
    void *memcpy();
    void func_8009F58C();
    s32 func_8009F8E4();
    s32 func_800F78D4();
    s32 func_800FABA4(void *, M2C_UNK);
    s16 func_800FCD68(M2C_UNK *, M2C_UNK, M2C_UNK);
    u32 func_80104B24(M2C_UNK);
    M2C_UNK func_80106D3C(s32);
    extern s32 D_8011ACBC;
    extern M2C_UNK D_8011E758;
    extern M2C_UNK D_8011E990;
    extern s32 D_80158500;
    extern s32 D_80158A44;
    extern s32 D_80158A48;
    extern void func_8009F630();
    s32 temp_a0;
    s32 temp_v0;
    u32 temp_v0_2;
    u32 temp_v0_3;
    register s32 temp_a1 __asm__("$5");
    void *var_s0;

    if (D_80158500 == 0) {
        temp_v0 = func_800F78D4();
        var_s0 = temp_v0 - 0x2C;
        if (temp_v0 == 0) {
            var_s0 = NULL;
        }
        func_8009F58C();
        if ((D_8011ACBC == 1) && (func_8009F8E4() == 0)) {
            D_80158A48 = (s32) M2C_FIELD(var_s0, s16 *, 0x228);
            temp_v0_2 = func_80104B24(0x10);
            temp_v0_3 = (temp_v0_2 >> 8) & 0xFF;
            __asm__ volatile("" : "=r"(temp_a1) : "0"(temp_a1));
            temp_a1 = 0x190;
            if (temp_v0_3 != 0) {
                temp_a0 = D_80158A48 * 0x2C0;
                *(s16 *) ((u8 *) &D_8011E990 + temp_a0) = 0x1FE;
                func_80106D3C(func_800FABA4((void *) ((u8 *) &D_8011E758 + temp_a0), temp_a1));
                return;
            }
            D_80158A44 = (s32) func_800FCD68((void *)&func_8009F630, temp_a1, 1);
        }
    }
}


void func_8009F7B4() {
    void func_8009F58C();
    s32 func_800F78D4(); /* extern */
    s32 func_800FABA4(); /* extern */
    M2C_UNK func_80106D44(); /* extern */
    extern s32 D_80158500;
    extern s32 D_80158A44;
    s32 temp_v0;
    s32 var_s0;

    if (D_80158500 == 0) {
        temp_v0 = func_800F78D4();
        var_s0 = temp_v0 - 0x2C;
        if (temp_v0 == 0) {
            var_s0 = 0;
        }
        if (D_80158A44 >= 0) {
            func_8009F58C();
        }
        func_80106D44(func_800FABA4(var_s0 + 0x2C));
    }
}

s32 func_8009F824(s32 arg0, s32 arg1) {
    void func_8009CF78(s8 *);
    void func_8002FE8C__func_8009F824(s32) __asm__("func_8002FE8C");
    extern s16 D_8011C308;
    extern s16 D_8011C30A;
    extern s8 D_8011E72C;
    extern s8 D_80158874;
    extern s16 D_80158886;
    extern s16 D_80158888;
    s32 var_s0;
    s32 var_s1;
    s32 var_v1;
    s32 var_v0;

    var_s0 = arg0;
    var_s1 = arg1;
    var_v1 = 0;
    if (var_s1 >= 0) {
        var_v0 = D_8011C30A;
        var_v0 = var_s1 < var_v0;
        if (var_v0 != 0) {
            if (var_s0 >= 0) {
                var_v0 = D_8011C308;
                var_v1 = var_s0 < var_v0;
            }
        }
    }
    var_v0 = 0;
    if (var_v1 != 0) {
        D_80158874 = 0;
        func_8009CF78(&D_8011E72C);
        D_80158886 = var_s0;
        D_80158888 = var_s1;
        func_8002FE8C__func_8009F824(1);
        D_80158874 = 1;
        func_8009CF78(&D_8011E72C);
        var_v0 = 1;
    }
    return var_v0;
}



s32 func_8009F8E4() {
    extern u16 D_8011E990__func_8009F8E4 __asm__("D_8011E990");
    return (u32) (D_8011E990__func_8009F8E4 - 0x202) < 2U;
}

void func_8009F8FC() {
    void func_8006A658(s32 arg0);
    extern s16 D_8011E956;
    extern s16 D_8011E990;
    s32 var_v1;
    s32 var_a0;
    s32 var_v0;

    var_v1 = 0;
    var_a0 = 0x202;
    do {
        var_v0 = var_v1 << 1;
        if (var_v1 == 0) {
            goto body;
        }
        var_v0 = var_v0 + var_v1;
        var_v0 = var_v0 << 2;
        var_v0 = var_v0 - var_v1;
        var_v0 = var_v0 << 6;
        var_v0 = *(s16 *)((s8 *)&D_8011E956 + var_v0);
        if (var_v0 == 0) {
            goto next;
        }
    body:
        var_v0 = var_v1 << 1;
        var_v0 = var_v0 + var_v1;
        var_v0 = var_v0 << 2;
        var_v0 = var_v0 - var_v1;
        var_v0 = var_v0 << 6;
        *(s16 *)((s8 *)&D_8011E990 + var_v0) = var_a0;
    next:
        var_v1 += 1;
    } while (var_v1 <= 0);
    func_8006A658(0);
}

void func_8009F980() {
    s32 func_8009F8E4__func_8009F980(void) __asm__("func_8009F8E4");
    extern s16 D_8011E956;
    extern s16 D_8011E990;
    s32 var_v0;
    s32 var_v1;
    s32 var_a0;

    var_v0 = func_8009F8E4__func_8009F980();
    var_v1 = 0;
    if (var_v0 != 0) {
        var_a0 = 0x201;
        do {
            var_v0 = var_v1 << 1;
            if (var_v1 == 0) {
                goto body;
            }
            var_v0 = var_v0 + var_v1;
            var_v0 = var_v0 << 2;
            var_v0 = var_v0 - var_v1;
            var_v0 = var_v0 << 6;
            var_v0 = *(s16 *)((s8 *)&D_8011E956 + var_v0);
            if (var_v0 == 0) {
                goto next;
            }
        body:
            var_v0 = var_v1 << 1;
            var_v0 = var_v0 + var_v1;
            var_v0 = var_v0 << 2;
            var_v0 = var_v0 - var_v1;
            var_v0 = var_v0 << 6;
            *(s16 *)((s8 *)&D_8011E990 + var_v0) = var_a0;
        next:
            var_v1 += 1;
        } while (var_v1 <= 0);
    }
}


INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8009FA08);


void func_8009FE78(s16 arg0, s16 arg1) {
    M2C_UNK func_8009FA08(); /* extern */
    func_8009FA08(arg0, arg1, 0);
}


void func_8009FEA8(s16 arg0, s16 arg1) {
    M2C_UNK func_8009FA08(); /* extern */
    func_8009FA08(arg0, arg1, 1);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_8009FED8);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A0020);


void func_800A0228(arg0)
    s32 arg0;
{
    s32 func_80072A28();
    s32 func_8007B810();
    s32 func_80089878();
    M2C_UNK func_8009CCF4(); /* extern */
    M2C_UNK func_8009FED8(); /* extern */
    M2C_UNK func_800D77A8(); /* extern */
    extern M2C_UNK D_80113ED4;
    extern M2C_UNK D_80113ED8;
    extern u16 D_8011A25A;
    extern u8 D_8011A271;
    extern u16 D_8011A390;
    extern s32 D_8011ACB4;
    extern M2C_UNK D_80121BF8;
    extern s16 D_80158886;
    extern s16 D_80158888;
    extern M2C_UNK (*D_80158A80)(M2C_UNK, M2C_UNK);
    s32 temp_a0;
    s32 temp_v0;

    switch (arg0) {                                 /* irregular */
    case 0x20:
    case 0xD:
        temp_v0 = func_80089878(D_80158886, D_80158888);
        if (temp_v0 >= 0) {
            temp_a0 = temp_v0 * 0x58;
            if ((*(s8 *)(((s8 *)&D_80113ED8) + temp_a0) == D_8011ACB4) || (D_8011A271 != 0) || (*(s32 *)(((s8 *)&D_80113ED4) + temp_a0) & 0x400000)) {
                func_800D77A8(&D_80121BF8, temp_v0, 1);
                return;
            }
            if ((func_80072A28(D_8011ACB4, 0x54) != 0) || ((D_8011A25A & 0x80) && (D_8011A390 & 8))) {
                func_8009CCF4(temp_v0);
                return;
            }
        } else {
            if (func_8007B810(D_80158886, D_80158888) >= 0) {
                D_80158A80(0, 0x468);
                return;
            }
            return;
        }
        break;
    case 0xC7:
        func_8009FED8(D_80158886, D_80158888);
        break;
    }
}


void func_800A03CC(arg0)
    s32 arg0;
{
    void func_80047424();
    s32 func_80072A28();
    s32 func_80089878();
    M2C_UNK func_8009CCF4(); /* extern */
    M2C_UNK func_800D77A8(); /* extern */
    extern M2C_UNK D_80113ED4;
    extern M2C_UNK D_80113ED8;
    extern u16 D_8011A25A;
    extern u8 D_8011A271;
    extern u16 D_8011A390;
    extern s32 D_8011ACB4;
    extern M2C_UNK D_80121BF8;
    extern s16 D_80158886;
    extern s16 D_80158888;
    s32 temp_a0;
    s32 temp_v0;

    switch (arg0) {                                 /* irregular */
    case 13:
        temp_v0 = func_80089878(D_80158886, D_80158888);
        if (temp_v0 >= 0) {
            temp_a0 = temp_v0 * 0x58;
            if ((*(s8 *)(((s8 *)&D_80113ED8) + temp_a0) == D_8011ACB4) || (D_8011A271 != 0) || (*(s32 *)(((s8 *)&D_80113ED4) + temp_a0) & 0x400000)) {
                func_800D77A8(&D_80121BF8, temp_v0, 1);
                return;
            }
            if ((func_80072A28(D_8011ACB4, 0x54) != 0) || ((D_8011A25A & 0x80) && (D_8011A390 & 8))) {
                func_8009CCF4(temp_v0);
                return;
            }
        } else {
            return;
        }
        break;
    case 32:
        func_80047424();
        break;
    }
}


void func_800A0508(s32 arg0) {
    void func_8009F58C();
    void func_800A0228();
    void func_800A03CC();
    void func_800D0798();
    s32 func_800E1EF4(); /* extern */
    extern s32 D_8011ACBC;
    extern M2C_UNK D_8013DAB9;
    extern s32 D_80158500;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_s1;
    s32 var_s0;

    var_s0 = arg0;
    if (D_80158500 != 0) {
        temp_a0 = var_s0 & 0xFF;
        if ((temp_a0 != 0xD) && (temp_a0 != 0x1B) && (temp_a0 != 0xA)) {
            func_800D0798(temp_a0);
        }
    } else {
        temp_s1 = var_s0;
        func_8009F58C();
        temp_a0_2 = temp_s1 & 0xFF;
        if (*(u8 *)(((s8 *)&D_8013DAB9) + temp_a0_2) & 3) {
            var_s0 = func_800E1EF4(temp_a0_2);
        }
        temp_a0_3 = var_s0 & 0xFF;
        if (D_8011ACBC == 0) {
            func_800A0228(temp_a0_3, temp_s1 & 0xFF);
            return;
        }
        func_800A03CC(temp_a0_3, temp_s1 & 0xFF);
    }
}


void func_800A05D4(s16 arg0, s16 arg1) {
    void func_8002FE8C();
    void func_8009D0CC();
    s32 func_8009F1B4();
    extern s32 D_8011ACB4;
    extern s8 D_80158874;
    extern s16 D_80158886;
    extern s16 D_80158888;
    D_80158874 = 0;
    func_8009D0CC();
    D_80158886 = arg0;
    D_80158888 = arg1;
    func_8002FE8C(1);
    func_8009F1B4(D_80158886, D_80158888, D_8011ACB4);
    D_80158874 = 1;
    func_8009D0CC();
}


void func_800A065C() {
    M2C_UNK func_80104BB4(); /* extern */
    func_80104BB4(0);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A067C);


void func_800A12B8() {
    void func_8009D0CC();
    extern s32 D_8011E748;
    extern u8 D_80158870__func_800A12B8 __asm__("D_80158870");
    extern u8 D_80158872__func_800A12B8 __asm__("D_80158872");
    extern u8 D_80158874__func_800A12B8 __asm__("D_80158874");
    extern u8 D_80158876__func_800A12B8 __asm__("D_80158876");
    extern u8 D_80158885;
    if ((D_80158876__func_800A12B8 != 0) || (D_80158885 == 0) || (D_80158870__func_800A12B8 == 0)) {
        D_80158876__func_800A12B8 = 0;
        return;
    }
    if ((D_8011E748 != 0) && (D_80158872__func_800A12B8 != 0)) {
        D_80158874__func_800A12B8 = D_80158874__func_800A12B8 == 0;
        func_8009D0CC();
    }
}


void func_800A1364() {
    void func_8002FAF8();
    extern u8 D_80158870__func_800A1364 __asm__("D_80158870");
    extern u8 D_80158872__func_800A1364 __asm__("D_80158872");
    extern u8 D_80158875;
    if ((D_80158872__func_800A1364 != 0) && (D_80158870__func_800A1364 != 0)) {
        D_80158875 = D_80158875 == 0;
        func_8002FAF8(1);
    }
}

void func_800A13C4() {
    extern s32 D_80158878;
    extern s32 D_8015888C;
    extern s16 D_8011A5A6;
    extern s16 D_8011A5A8;
    extern s16 D_8011A5AA;
    extern s16 D_8011A5AC;
    s32 var_a2;
    s32 var_v1;
    s32 var_a0;
    s32 var_v0;
    s32 var_a1;

    var_a2 = 0x140;
    var_v1 = 0xF0;
    var_a0 = 0;
    var_v0 = D_80158878;
    var_a1 = 0;
    if (var_v0 != 0) {
        var_v0 = D_8015888C;
        var_a0 = var_v0 + 1;
        var_v1 = 0xEF;
        var_v1 = var_v1 - var_v0;
    }
    D_8011A5A6 = var_a1;
    D_8011A5A8 = var_a0;
    D_8011A5AA = var_a2;
    var_v0 = var_a0 + var_v1;
    D_8011A5AC = var_v0;
}


s32 func_800A1428() {
    s32 func_800F78D4(void);
    void func_800FAE0C(s32);
    s32 var_v0;
    s32 var_a0;

    var_v0 = func_800F78D4();
    var_a0 = var_v0 - 0x2C;
    if (var_v0 != 0) {
        goto have;
    }
    var_a0 = 0;
have:
    var_v0 = *(s16 *)(var_a0 + 0x228);
    if (var_v0 != 0) {
        goto set;
    }
    var_v0 = 1;
    func_800FAE0C(var_a0 + 0x2C);
    var_v0 = 0;
    goto end;
set:
    var_v0 = 1;
    *(s16 *)(var_a0 + 0x22A) = 0;
end:
    return var_v0;
}


void func_800A1478() {
    s32 func_800F78D4(); /* extern */
    M2C_UNK func_800FB0B4(); /* extern */
    extern M2C_UNK D_8011A5A6;
    s32 temp_v0;
    void *var_a0;

    temp_v0 = func_800F78D4();
    var_a0 = temp_v0 - 0x2C;
    if (temp_v0 == 0) {
        var_a0 = NULL;
    }
    func_800FB0B4(var_a0 + 0x2C, (M2C_FIELD(var_a0, s16 *, 0x228) * 8) + (void *)&D_8011A5A6);
}


void func_800A14C4() {
    s32 func_800F78D4(); /* extern */
    M2C_UNK func_800FB0B4(); /* extern */
    extern M2C_UNK D_8011A5A6;
    s32 temp_v0;
    void *var_a0;

    temp_v0 = func_800F78D4();
    var_a0 = temp_v0 - 0x2C;
    if (temp_v0 == 0) {
        var_a0 = NULL;
    }
    func_800FB0B4(var_a0 + 0x2C, (M2C_FIELD(var_a0, s16 *, 0x228) * 8) + (void *)&D_8011A5A6);
}

void func_800A1510(void *arg0) {
    void *memcpy();
    M2C_UNK func_80092A2C();
    void *func_80095228();
    void func_800C6B2C();
    void func_800C6B34();
    void func_800C6BDC(s32 arg0);
    void func_800C6DCC();
    void func_800C6E00__func_800A1510(M2C_UNK *, s32) __asm__("func_800C6E00");
    M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
    extern s32 D_8011ACB4;
    extern M2C_UNK D_80121340;
    extern s32 D_8015887C;
    extern M2C_UNK D_80158A5C;
    u32 var_s0;
    u32 var_s2;
    register M2C_UNK var_s1 __asm__("$17");
    var_s1 = arg0;

    var_s2 = (u16)(M2C_FIELD(var_s1, u16 *, 0x22C) & 1);
    if (*(volatile u16 *)((u8 *)var_s1 + 0x22C) & 2) {
        var_s2 = var_s2 + 2;
    }
    func_800C6B2C(&D_80121340);
    if (M2C_FIELD(var_s1, s16 *, 0x228) != 0) {
        var_s0 = 1;
    } else if (D_8015887C == 1) {
        var_s0 = 0;
    } else {
        func_800C6E00__func_800A1510(&D_80121340, func_80095228(D_8011ACB4));
        if (D_8015887C == 2) {
            func_800E1E64(&D_80121340, &D_80158A5C);
        }
        var_s0 = (s32)(0);
        func_800C6B34(&D_80121340);
    }
    func_800C6DCC(&D_80121340, 4);
    if (var_s0 != 0) {
        func_800C6BDC(&D_80121340);
        func_800C6DCC(&D_80121340, var_s2 + 0x12C);
    }
    func_80092A2C(var_s1, &D_80121340);
}

void func_800A1640() {

}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A1648);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A1978);

void func_800A1AA0() {
    void func_800FCDF4(s32);
    void func_800FA9F0(s32);
    void func_800F82A4(s32, s32, s32);
    extern s16 D_801592E0;
    extern s16 D_80158A64;
    extern s16 D_80158A68;
    extern s16 D_8011E956;
    extern s8 D_8011E72C;
    s32 var_s1;
    s8 *var_s2;
    s32 var_s0;
    s32 var_v0;

    D_801592E0 = 1;
    var_s1 = 0;
    func_800FCDF4(D_80158A64);
    func_800FCDF4(D_80158A68);
    D_801592E0 = 0;
    var_s2 = &D_8011E72C;
loop:
    if (var_s1 > 0) {
        goto end;
    }
    var_v0 = var_s1 << 1;
    if (var_s1 == 0) {
        goto body;
    }
    var_v0 = var_v0 + var_s1;
    var_v0 = var_v0 << 2;
    var_v0 = var_v0 - var_s1;
    var_v0 = var_v0 << 6;
    var_v0 = *(s16 *)((s8 *)&D_8011E956 + var_v0);
    if (var_v0 == 0) {
        goto next;
    }
body:
    var_s0 = var_s1 << 1;
    var_s0 = var_s0 + var_s1;
    var_s0 = var_s0 << 2;
    var_s0 = var_s0 - var_s1;
    var_s0 = var_s0 << 6;
    var_s0 = var_s0 + (s32)var_s2;
    func_800FA9F0(var_s0 + 0x2C);
    func_800F82A4(var_s0, 0, 0);
next:
    var_s1 += 1;
    goto loop;
end:
    return;
}


INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A1B74);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A20AC);


void func_800A2228() {
    M2C_UNK func_800F8530(); /* extern */
    extern M2C_UNK D_8011EA6C;
    func_800F8530(&D_8011EA6C, 2);
}


void func_800A2250() {
    M2C_UNK func_800F8268(); /* extern */
    extern M2C_UNK D_8011EA6C;
    func_800F8268(&D_8011EA6C);
}


void func_800A2278(s32 arg0, s32 arg1) {
    s32 func_80094A2C();
    void func_80094B70();
    func_80094B70();
    func_80094A2C(arg0, 0xB, arg1 & 0xFFFF);
}

void func_800A22BC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}


void func_800A22C8(s32 arg0, M2C_UNK arg1) {
    void func_80094B10();
    void func_800A2278();
    void func_800A22BC();
    func_80094B10();
    func_800A22BC(arg0);
    func_800A2278(arg0, arg1);
}

s8 *func_800A2310(s8 *arg0) {
    arg0[1] = 0;
    return arg0;
}


void func_800A231C(s32 arg0, s32 arg1) {
    M2C_UNK __builtin_delete(); /* extern */
    void func_80094B70();
    func_80094B70();
    if (arg1 & 1) {
        __builtin_delete(arg0);
    }
}

s32 func_800A2364(s8 *arg0, s32 arg1) {
    s32 r;
    s32 v;
    r = 0;
    v = *(s32 *)(arg0 + 0x18);
    while (v != 0) {
        if (*(s32 *)(v + 4) == arg1) {
            r = v;
            break;
        }
        v = *(s32 *)(v + 0x10);
    }
    return r;
}

s32 func_800A23A4(void *arg0, s32 arg1) {
    s32 count;
    void *p;
    count = 1;
    for (p = *(void **)((s8 *)arg0 + 0x18); p != NULL && p != arg1; p = *(void **)((s8 *)p + 0x10)) {
        if (!(*(s32 *)((s8 *)p + 8) & 2)) {
            count++;
        }
    }
    return count;
}

s32 func_800A23EC(void *arg0, s32 arg1) {
    s32 var_a2;
    s32 var_a3;
    void *var_v1;

    var_a3 = -1;
    var_a2 = 1;
    var_v1 = M2C_FIELD(arg0, void **, 0x18);
    if (var_v1 != NULL) {
loop_1:
        if (!(M2C_FIELD(var_v1, s32 *, 8) & 2)) {
            if (var_a2 == arg1) {
                var_a3 = M2C_FIELD(var_v1, s32 *, 4);
            } else {
                var_a2 += 1;
                goto block_5;
            }
        } else {
block_5:
            var_v1 = M2C_FIELD(var_v1, void **, 0x10);
            if (var_v1 != NULL) {
                goto loop_1;
            }
        }
    }
    return var_a3;
}

/* @O2 */
void *func_800A2444(arg0, arg1)
    void *arg0;
    s32 arg1;
{
    void *memcpy();
    void *var_a0;
    void *var_a2;
    void *var_v1;

    var_a0 = M2C_FIELD(arg0, void **, 0x18);
    var_a2 = NULL;
    while (var_a0 != NULL) {
        if (M2C_FIELD(var_a0, s32 *, 4) == arg1) {
            var_a2 = var_a0;
            break;
        }
        var_v1 = M2C_FIELD(var_a0, void **, 0x18);
        while (var_v1 != NULL) {
            if (M2C_FIELD(var_v1, s32 *, 4) == arg1) {
                var_a2 = var_v1;
                break;
            }
            var_v1 = M2C_FIELD(var_v1, void **, 0x10);
        }
        var_a0 = M2C_FIELD(var_a0, void **, 0x10);
    }
    return var_a2;
}

s32 func_800A24BC(s32 arg0, void *arg1) {
    s32 var_a0;
    void *var_v1;

    var_v1 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x18), void **, 0x18);
    var_a0 = 1;
    if (var_v1 != NULL) {
loop_1:
        if (var_v1 != arg1) {
            if (!(M2C_FIELD(var_v1, s32 *, 8) & 2)) {
                var_a0 += 1;
            }
            var_v1 = M2C_FIELD(var_v1, void **, 0x10);
            if (var_v1 != NULL) {
                goto loop_1;
            }
        }
    }
    return var_a0;
}

s32 func_800A250C(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    void *memcpy();
    s32 func_800A2364__func_800A250C() __asm__("func_800A2364");
    s32 var_s0;
    s32 var_s1;
    void *temp_v0;
    void *var_v1;

    var_s1 = -1;
    var_s0 = 1;
    temp_v0 = func_800A2364__func_800A250C();
    if (temp_v0 != NULL) {
        var_v1 = M2C_FIELD(temp_v0, void **, 0x18);
        if (var_v1 != NULL) {
loop_2:
            if (!(M2C_FIELD(var_v1, s32 *, 8) & 2)) {
                if (var_s0 == arg2) {
                    var_s1 = M2C_FIELD(var_v1, s32 *, 4);
                    goto block_9;
                }
                var_s0 += 1;
            }
            var_v1 = M2C_FIELD(var_v1, void **, 0x10);
            if (var_v1 != NULL) {
                goto loop_2;
            }
        }
    }
block_9:
    return var_s1;
}

/* @O2 */
void func_800A25A0(arg0)
    u8 *arg0;
{
    void *memcpy();
    register u8 *var_a0 __asm__("$4");
    register s32 var_v0 __asm__("$2");
    register u8 temp_v0 __asm__("$3");
    register u8 temp_x __asm__("$2");
    register s32 var_a1 __asm__("$5");
    register s32 var_a2 __asm__("$6");
    s8 temp_s8;
    u8 dummy[8];
    var_a0 = arg0;
    __asm__ volatile("" : : "m"(dummy[0]));
    temp_x = *var_a0;
    if (temp_x != 0) {
        temp_v0 = temp_x;
        __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
        var_a2 = 0x7C;
        var_a1 = 9;
        var_v0 = temp_v0 << 0x18;
        do {
            if ((var_v0 >> 0x18) == var_a2) {
                *var_a0 = var_a1;
            }
            var_a0 += 1;
            temp_v0 = *var_a0;
            __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
            temp_s8 = *var_a0;
            if (temp_s8 == 0) {
                break;
            }
            var_v0 = temp_v0 << 0x18;
        } while (1);
    }
}


void *func_800A25F4(void *arg0, s32 arg1, M2C_UNK arg2) {
    void *func_80094BD4(void *, s32);                   /* extern */
    void func_800A25A0();
    M2C_UNK func_800E1E94(void *, M2C_UNK);             /* extern */
    s32 func_800E1EB4(M2C_UNK);                         /* extern */
    void *temp_s0;
    void *temp_v0;
    void *var_v1;

    temp_s0 = func_80094BD4(arg0, 0x1C);
    if (M2C_FIELD(arg0, void **, 0x18) == NULL) {
        M2C_FIELD(arg0, void **, 0x18) = temp_s0;
        M2C_FIELD(temp_s0, void **, 0x14) = NULL;
    } else {
        var_v1 = M2C_FIELD(arg0, void **, 0x18);
        if (M2C_FIELD(var_v1, s32 *, 0x10) != 0) {
            do {
                var_v1 = M2C_FIELD(var_v1, void **, 0x10);
            } while (M2C_FIELD(var_v1, s32 *, 0x10) != 0);
        }
        M2C_FIELD(var_v1, void **, 0x10) = temp_s0;
        M2C_FIELD(temp_s0, void **, 0x14) = var_v1;
    }
    M2C_FIELD(temp_s0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x18) = 0;
    M2C_FIELD(temp_s0, s32 *, 8) = 0;
    M2C_FIELD(temp_s0, s32 *, 4) = arg1;
    M2C_FIELD(temp_s0, s32 *, 0xC) = 0;
    temp_v0 = func_80094BD4(arg0, (func_800E1EB4(arg2) + 1) & 0xFFFF);
    M2C_FIELD(temp_s0, void **, 0) = temp_v0;
    func_800E1E94(temp_v0, arg2);
    func_800A25A0(M2C_FIELD(temp_s0, void **, 0));
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) & 0xFFFF7FFF);
    return temp_s0;
}

void *func_800A26F8(arg0, arg1, arg2, arg3, arg4)
    void *arg0;
    s32 arg1;
    s32 arg2;
    s32 arg3;
    s32 arg4;
{
    void *memcpy();
    void *func_80094BD4(void *, s32);                   /* extern */
    s32 func_800A2364__func_800A26F8() __asm__("func_800A2364");
    void func_800A25A0();
    M2C_UNK func_800E1E94(void *, s32);                 /* extern */
    s32 func_800E1EB4(s32);                             /* extern */
    s32 temp_v0_2;
    u16 var_a1;
    void *temp_v0;
    void *temp_v0_3;
    void *var_s1;
    void *var_v1;

    var_s1 = NULL;
    temp_v0 = func_800A2364__func_800A26F8();
    if (temp_v0 != NULL) {
        var_s1 = func_80094BD4(arg0, 0x1C);
        if (M2C_FIELD(temp_v0, void **, 0x18) == NULL) {
            M2C_FIELD(temp_v0, void **, 0x18) = var_s1;
            M2C_FIELD(var_s1, void **, 0x14) = NULL;
        } else {
            var_v1 = M2C_FIELD(temp_v0, void **, 0x18);
            if (M2C_FIELD(var_v1, s32 *, 0x10) != 0) {
                do {
                    var_v1 = M2C_FIELD(var_v1, void **, 0x10);
                } while (M2C_FIELD(var_v1, s32 *, 0x10) != 0);
            }
            M2C_FIELD(var_v1, void **, 0x10) = var_s1;
            M2C_FIELD(var_s1, void **, 0x14) = var_v1;
        }
        M2C_FIELD(var_s1, s32 *, 0x18) = 0;
        M2C_FIELD(var_s1, s32 *, 0x10) = 0;
        M2C_FIELD(var_s1, s32 *, 8) = 0;
        M2C_FIELD(var_s1, s32 *, 4) = arg2;
        M2C_FIELD(var_s1, s32 *, 0xC) = 0;
        if (arg3 != 0) {
            temp_v0_2 = func_800E1EB4(arg3);
            var_a1 = arg4;
            if (arg4 < temp_v0_2) {
                var_a1 = temp_v0_2;
            }
            temp_v0_3 = func_80094BD4(arg0, (var_a1 + 1) & 0xFFFF);
            M2C_FIELD(var_s1, void **, 0) = temp_v0_3;
            func_800E1E94(temp_v0_3, arg3);
            func_800A25A0(M2C_FIELD(var_s1, void **, 0));
        } else {
            M2C_FIELD(var_s1, void **, 0) = NULL;
        }
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) & 0xFFFF7FFF);
    }
    return var_s1;
}


void func_800A2848(s16 arg0, s16 arg1) {
    s32 func_800A23EC();
    s32 func_800A250C();
    extern s32 D_80158A7C;
    extern M2C_UNK (*D_80158A80)(s32, s32);
    s32 temp_v0;

    if (D_80158A80 != NULL) {
        temp_v0 = func_800A23EC(D_80158A7C, arg0);
        D_80158A80(temp_v0, func_800A250C(D_80158A7C, temp_v0, arg1));
    }
}


void func_800A28B8(s32 arg0, s32 arg1) {
    extern s32 D_80158A78;
    extern s32 D_80158A7C;
    if (arg1 != 0) {
        D_80158A7C = arg0;
        D_80158A78 = arg1;
    }
}


void func_800A28D0(s32 arg0, s32 arg1) {
    extern s32 D_80158A7C;
    extern s32 D_80158A80;
    D_80158A7C = arg0;
    D_80158A80 = arg1;
}

void func_800A28E0() {
    void *memcpy();
}

void func_800A28E8() {
    void *memcpy();
}


void func_800A28F0() {
    void func_80094CBC();
    func_80094CBC();
}

/* The two branches do the same read-modify-write on the object's flag word: m2c
   materialises the result in a temporary and stores it once after the if/else,
   but cc1 only shares the load and the store when the field is updated in place
   (`|=` / `&=`).  With `var = field | 2;` the constant ends up in $v0 and the
   loaded value in $v1, which reverses the `and`/`or` operands. */
void func_800A2910(void *arg0, s32 arg1, s32 arg2) {
    /* func_800A2364 is defined above as (s8 *, s32); the retail call site passes
       nothing at all, so this declares an unprototyped alias of the same symbol
       rather than redeclaring it with a different signature. */
    void *func_800A2364__800A2910() __asm__("func_800A2364");
    void *temp_v0;

    temp_v0 = func_800A2364__800A2910();
    if (temp_v0 != NULL) {
        if (arg2 != 0) {
            if (!(M2C_FIELD(temp_v0, s32 *, 8) & 2)) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) & 0xFFFF7FFF);
            }
            M2C_FIELD(temp_v0, s32 *, 8) |= 2;
        } else {
            if (M2C_FIELD(temp_v0, s32 *, 8) & 2) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) & 0xFFFF7FFF);
            }
            M2C_FIELD(temp_v0, s32 *, 8) &= ~2;
        }
    }
}


/* Same read-modify-write shape as func_800A2910. */
void func_800A29BC(void *arg0, s32 arg1, s32 arg2) {
    void *temp_v0;

    temp_v0 = func_800A2444();
    if (temp_v0 != NULL) {
        if (arg2 != 0) {
            if (!(M2C_FIELD(temp_v0, s32 *, 8) & 2)) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) & 0xFFFF7FFF);
            }
            M2C_FIELD(temp_v0, s32 *, 8) |= 2;
        } else {
            if (M2C_FIELD(temp_v0, s32 *, 8) & 2) {
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) & 0xFFFF7FFF);
            }
            M2C_FIELD(temp_v0, s32 *, 8) &= ~2;
        }
    }
}


void func_800A2A68(arg0, arg1, arg2)
    void *arg0;
    M2C_UNK arg1;
    s32 arg2;
{
    void *memcpy();
    void * func_800A2444__func_800A2A68() __asm__("func_800A2444");
    void func_800A28E0__func_800A2A68(void *, M2C_UNK) __asm__("func_800A28E0");
    s32 temp_a1;
    s32 temp_s0;
    register s32 temp_v0_2 __asm__("$2");
    s32 temp_v0_3;
    s32 var_v0;
    void *temp_v0;

    temp_v0 = func_800A2444__func_800A2A68();
    temp_s0 = arg2 != 0;
    if (temp_v0 != NULL) {
        temp_v0_2 = M2C_FIELD(temp_v0, s32 *, 8);
        temp_a1 = temp_v0_2 & 1;
        if (temp_s0 != 0) {
            var_v0 = temp_v0_2 | 1;
        } else {
            var_v0 = temp_v0_2 & -2;
        }
        M2C_FIELD(temp_v0, s32 *, 8) = var_v0;
        if (M2C_FIELD(arg0, s32 *, 0x14) & 0x8000) {
            __asm__ volatile("lw %0,8(%1)" : "=r"(temp_v0_3) : "r"(temp_v0));
            if (!(temp_v0_3 & 2) && (temp_s0 != temp_a1)) {
                func_800A28E0__func_800A2A68(arg0, arg1);
            }
        }
    }
}

void func_800A2B0C(void *arg0, M2C_UNK arg1, s32 arg2) {
    void *memcpy();
    void * func_800A2444__func_800A2B0C() __asm__("func_800A2444");
    void func_800A28E8__func_800A2B0C(void *, M2C_UNK) __asm__("func_800A28E8");
    s32 temp_s0;
    register u32 temp_v0_2 __asm__("$2");
    s32 temp_a1;
    void *temp_v0;
    register s32 temp_v0_3 __asm__("$2");
    temp_v0 = func_800A2444__func_800A2B0C();
    temp_s0 = arg2 != 0;
    if (temp_v0 != NULL) {
        temp_v0_2 = M2C_FIELD(temp_v0, u32 *, 8);
        temp_a1 = (temp_v0_2 >> 2) & 1;
        if (temp_s0 != 0) {
            temp_v0_2 |= 4;
        } else {
            temp_v0_2 &= ~4;
        }
        M2C_FIELD(temp_v0, u32 *, 8) = temp_v0_2;
        temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x14);
        if ((temp_v0_3 & 0x8000) && !(M2C_FIELD(temp_v0, u32 *, 8) & 2) && (temp_s0 != temp_a1)) {
            func_800A28E8__func_800A2B0C(arg0, arg1);
        }
    }
}

/* @CFLAGS: -O2 -G8 -fno-schedule-insns2 */

void func_800A2BB8(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 func_800A2364__func_800A2BB8() __asm__("func_800A2364");
    void func_800A2A68();
    void *temp_v0;
    void *var_s0;

    temp_v0 = func_800A2364__func_800A2BB8();
    if (temp_v0 != NULL) {
        var_s0 = M2C_FIELD(temp_v0, void **, 0x18);
        if (var_s0 != NULL) {
            do {
                func_800A2A68(arg0, M2C_FIELD(var_s0, s32 *, 4), arg2);
                var_s0 = M2C_FIELD(var_s0, void **, 0x10);
            } while (var_s0 != NULL);
        }
    }
}


void func_800A2C28(s32 arg0, s32 arg1, M2C_UNK arg2) {
    void * func_800A2444();
    void func_800A25A0();
    M2C_UNK func_800E1E94(); /* extern */
    s32 *temp_v0;

    temp_v0 = func_800A2444();
    if (temp_v0 != NULL) {
        func_800E1E94(*temp_v0, arg2);
        func_800A25A0(*temp_v0);
    }
}

/* @O2 */

s32 func_800A2C7C(void *arg0) {
    s32 func_800A2CD0(); /* extern */
    extern s16 D_8011A268;
    s32 var_v0;

    var_v0 = -1;
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        if (D_8011A268 >= 0) {
            return func_800A2CD0(arg0, 0, 0);
        }
        var_v0 = func_800A2CD0(arg0, 0, 7);
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A2CD0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A3070);


void func_800A33F4(void *arg0) {
    s8 func_800FA620(); /* extern */
    extern s32 D_80158A70;
    extern s32 D_80158A74;
    s32 temp_v0;
    s32 temp_v0_2;

    if (D_80158A74 != 0) {
        temp_v0 = D_80158A70 + 8;
        D_80158A70 = temp_v0;
        if (temp_v0 >= 0xF0) {
            D_80158A74 = 0;
        }
    } else {
        temp_v0_2 = D_80158A70 - 8;
        D_80158A70 = temp_v0_2;
        if (temp_v0_2 < 0x21) {
            D_80158A74 = 1;
        }
    }
    M2C_FIELD(arg0, s8 *, 4) = func_800FA620((s16) D_80158A70);
    M2C_FIELD(arg0, s8 *, 5) = 0;
    M2C_FIELD(arg0, s8 *, 6) = func_800FA620(0x20);
}

void func_800A348C() {

}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A3494);


void func_800A3650() {
    void func_800A392C();
    void func_800A3B08();
    void func_800A7EB8();
    extern s32 D_80158A90;
    extern u8 D_80158A94;
    extern s32 D_80158A98;
    if (D_80158A94 != 0) {
        func_800A7EB8();
        D_80158A94 = 0;
        if (D_80158A90 != 0) {
            func_800A3B08(D_80158A90);
            if (D_80158A90 != 0) {
                func_800A392C(D_80158A90, 3);
            }
            D_80158A90 = 0;
        }
        D_80158A98 = 0;
    }
}

void func_800A36BC() {
    void *memcpy();
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A36C4);


void *func_800A375C(void *arg0) {
    M2C_UNK func_800F8268(void *);                      /* extern */
    M2C_UNK func_800FA7BC();                      /* extern */
    M2C_UNK func_800FB3F0(void *);                      /* extern */
    M2C_UNK func_80106C88(void *);                      /* extern */
    extern M2C_UNK D_800138BC;
    s32 var_s0;
    void *var_s1;

    func_800FA7BC();
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s16 *, 0x6C) = 0;
    M2C_FIELD(arg0, s16 *, 0x6E) = 0;
    M2C_FIELD(arg0, s16 *, 0x70) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0x72) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0x7A) = 0;
    M2C_FIELD(arg0, s16 *, 0x7C) = 0;
    M2C_FIELD(arg0, s16 *, 0x74) = 0;
    M2C_FIELD(arg0, s16 *, 0x76) = 1;
    M2C_FIELD(arg0, s16 *, 0x78) = 1;
    func_800F8268(arg0 + 0x8C);
    func_800FA7BC(arg0 + 0xB8);
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(arg0, s16 *, 0x124) = 0;
    M2C_FIELD(arg0, s16 *, 0x126) = 0;
    M2C_FIELD(arg0, s16 *, 0x128) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0x12A) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0x132) = 0;
    M2C_FIELD(arg0, s16 *, 0x134) = 0;
    M2C_FIELD(arg0, s16 *, 0x12C) = 0;
    M2C_FIELD(arg0, s16 *, 0x12E) = 1;
    M2C_FIELD(arg0, s16 *, 0x130) = 1;
    M2C_FIELD(arg0, s32 *, 0x13C) = 0;
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    M2C_FIELD(arg0, s8 *, 0x148) = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0xB4) = &D_800138BC;
    M2C_FIELD(arg0, s32 *, 0x13C) = 0;
    M2C_FIELD(arg0, s32 *, 0x14C) = 0;
    func_800F8268(arg0 + 0x150);
    func_800FB3F0(arg0 + 0x17C);
    var_s1 = arg0 + 0x210;
    var_s0 = 4;
    do {
        func_800FB3F0(var_s1);
        var_s0 -= 1;
        var_s1 += 0x94;
    } while (var_s0 != -1);
    func_800FB3F0(arg0 + 0x4F4);
    func_800FB3F0(arg0 + 0x588);
    func_80106C88(arg0 + 0x84);
    M2C_FIELD(arg0, s8 *, 0x620) = 0;
    return arg0;
}

void func_800A392C(void *arg0, s32 arg1) {
    void *memcpy();
    M2C_UNK func_800FB448(void *, s32);
    M2C_UNK func_800F8530(void *, s32);
    M2C_UNK func_800FA7D4(void *, s32);
    extern s8 D_80158A96;
    extern M2C_UNK D_800138BC;
    void *temp_v0;
    void *var_a0;
    void *var_s0;
    void *var_s2;

    D_80158A96 = 0;
    func_800FB448(arg0 + 0x588, 2);
    var_s0 = arg0 + 0x4F4;
    func_800FB448(var_s0, 2);
    __asm__ volatile("" : "=r"(var_s0) : "0"(var_s0));
    temp_v0 = arg0 + 0x210;
    var_a0 = arg0 + 0x17C;
    if (temp_v0 != 0) {
        if (temp_v0 != var_s0) {
            var_s0 -= 0x94;
            __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
            var_s2 = arg0 + 0x210;
            do {
                func_800FB448(var_s0, 2);
                if (var_s2 == var_s0) {
                    break;
                }
                var_s0 -= 0x94;
            } while (1);
            var_a0 = arg0 + 0x17C;
        }
    }
    func_800FB448(var_a0, 2);
    func_800F8530(arg0 + 0x150, 2);
    var_s0 = arg0 + 0x8C;
    M2C_FIELD(arg0, M2C_UNK **, 0xB4) = &D_800138BC;
    func_800FA7D4(arg0 + 0xB8, 0);
    func_800F8530(var_s0, 2);
    func_800FA7D4(arg0, arg1);
}

s32 func_800A3A04(void *arg0, s8 arg1, u8 arg2) {
    void *memcpy();
    s32 func_800A3BB0(void *);                          /* extern */
    M2C_UNK func_800A3CBC(void *);                      /* extern */
    s32 func_800A4828(void *arg0);
    s32 func_800D8C58();
    extern u8 D_80117698;
    extern s8 D_80158A96;
    register void *var_s0 __asm__("$16");
    s32 var_v0;
    u8 temp_sp[224];

    var_s0 = arg0;
    D_80158A96 = 0;
    M2C_FIELD(var_s0, s8 *, 0x61E) = arg1;
    M2C_FIELD(var_s0, u8 *, 0x61D) = arg2;
    M2C_FIELD(var_s0, u8 *, 0x61C) = (u8) *(&D_80117698 + (M2C_FIELD(var_s0, u8 *, 0x61D) * 0x578));
    M2C_FIELD(var_s0, s8 *, 0x61F) = func_800D8C58(M2C_FIELD(var_s0, u8 *, 0x61D));
    if ((func_800A3BB0(var_s0) << 0x10) != 0) {
        func_800A3CBC(var_s0);
        func_800A4828(var_s0);
        var_v0 = 1;
    } else {
        var_v0 = 0;
    }
    return var_v0;
}


void func_800A3AA4(s32 arg0) {
    M2C_UNK func_800A74AC(); /* extern */
    M2C_UNK func_800F7414(); /* extern */
    M2C_UNK func_800FABE0(); /* extern */
    M2C_UNK func_80104AFC(); /* extern */
    extern s8 D_80158A95;
    extern s32 D_80158A98;
    void func_800A348C();
    s32 temp_s0;

    func_800FABE0();
    temp_s0 = arg0 + 0xB8;
    func_80104AFC();
    func_800FABE0(temp_s0);
    func_800F7414(temp_s0);
    func_80104AFC();
    D_80158A95 = 0;
    func_800A74AC(D_80158A98, 1, 0, (void *)&func_800A348C);
}

void func_800A3B08(s32 arg0) {
    void *memcpy();
    void func_800B1294();
    void func_800B12A0();
    M2C_UNK func_800F82A4(s32, M2C_UNK, M2C_UNK);       /* extern */
    M2C_UNK func_800FA9F0(s32);                         /* extern */
    M2C_UNK func_800FABBC(s32);                         /* extern */
    M2C_UNK func_80104AFC();                            /* extern */
    register M2C_UNK var_s0 __asm__("$16");
    register M2C_UNK var_s1 __asm__("$17");
    register M2C_UNK var_s2 __asm__("$18");
    var_s0 = arg0;
    var_s2 = var_s0 + 0x8C;
    var_s1 = var_s0 + 0xB8;
    func_800FABBC(var_s1);
    func_80104AFC();
    func_800FABBC(var_s0);
    func_80104AFC();
    func_800FA9F0(var_s0);
    func_800B1294(0);
    func_800FA9F0(var_s1);
    func_800F82A4(var_s2, 0, 0);
    func_800FA9F0(var_s0);
    func_800B12A0(0, 0);
}

s32 func_800A3BA0() {
    return 1;
}

s32 func_800A3BA8() {
    return 1;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A3BB0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A3CBC);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A3EEC);

void func_800A3FB0(s32 arg0) {
    void *memcpy();
    extern s8 D_8010C2AA__func_800A3FB0 __asm__("D_8010C2AA");
    extern s32 D_80158AA4;
    s32 var_s0;
    s8 *temp_s1;
    s8 *var_v1;

    if (D_80158AA4 < 0x5E) {
        var_s0 = 0;
        temp_s1 = (arg0 * 0x10) + &D_8010C2AA__func_800A3FB0;
        while (var_s0 < 2) {
            var_v1 = temp_s1 + var_s0;
            if (*var_v1 > 0) {
                D_80158AA4 += 1;
                func_800A3FB0(*var_v1);
            }
            var_s0 += 1;
        }
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A403C);


s32 func_800A47F0(s32 arg0) {
    M2C_UNK func_800FBA24(); /* extern */
    M2C_UNK sp18;

    func_800FBA24(&sp18, arg0 + 0x4F4, arg0 + 0x8C, 0x68, 0x1C);
    return 1;
}

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80011CB8);


s32 func_800A4828(void *arg0) {
    void func_800C6B2C();
    M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
    M2C_UNK func_800F8268(M2C_UNK *);                   /* extern */
    M2C_UNK func_800F8530(M2C_UNK *, M2C_UNK);          /* extern */
    M2C_UNK func_800F89D8(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
    M2C_UNK func_800FB538(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
    extern M2C_UNK D_80117698;
    extern M2C_UNK D_8011EBCC;
    extern M2C_UNK D_80121340;
    extern M2C_UNK D_80158AB4;
    extern u8 D_80011CE8[];
    M2C_UNK sp18[12];

    func_800F8268(&sp18);
    func_800C6B2C(&D_80121340);
    func_800E1E64(&D_80121340, (M2C_UNK *)D_80011CE8);
    func_800E1E64(&D_80121340, (*(s16 *)(((s8 *)&D_80117698) + (M2C_FIELD(arg0, u8 *, 0x61D) * 0x578)) * 4) + (void *)&D_8011EBCC);
    func_800E1E64(&D_80121340, &D_80158AB4);
    func_800F89D8(&sp18, &D_80121340, 0, 0);
    func_800FB538(arg0 + 0x588, &sp18, 0, 0, 0x70, 0x80);
    func_800F8530(&sp18, 2);
    return 1;
}

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80011CE8);

void func_800A4930() {

}


void func_800A4938() {
    M2C_UNK func_800F53F8(); /* extern */
    func_800F53F8();
}

s32 func_800A4958(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    void *memcpy();
    s32 func_800983DC__func_800A4958(s32, s32) __asm__("func_800983DC");
    s32 func_800CEC5C();
    extern s16 D_8011C308;
    extern s16 D_8011C30A;
    s32 temp_s0;
    s32 temp_s1;
    register s32 var_s2 __asm__("$18");
    s32 var_v1;

    var_s2 = 0;
loop_1:
    if (var_s2 < 2) {
        temp_s1 = func_800CEC5C(arg0 + var_s2);
        temp_s0 = arg1 + var_s2;
        var_v1 = 0;
        if ((temp_s0 >= 0) && (temp_s0 < D_8011C30A) && (temp_s1 >= 0)) {
            var_v1 = temp_s1 < D_8011C308;
        }
        if (var_v1 != 0) {
            if (func_800983DC__func_800A4958(temp_s1, temp_s0) == arg4) {
                *arg2 = temp_s1;
                *arg3 = temp_s0;
                return 1;
            }
            var_s2 += 1;
            goto loop_1;
        }
        var_s2 += 1;
        goto loop_1;
    }
    return 0;
}

s32 func_800A4A4C(s32 arg0, s32 arg1) {
    void *memcpy();
    extern s8 D_8011AC24__func_800A4A4C __asm__("D_8011AC24");
    extern s8 D_8011AC30__func_800A4A4C __asm__("D_8011AC30");
    s32 var_a2;
    s32 var_v1;
    s8 temp_v0;
    s8 temp_v0_2;

    var_a2 = 8;
    if (arg0 <= 0) {
        arg0 = arg0 >> 0x1F;
    } else {
        arg0 = 1;
    }
    if (arg1 > 0) {
        arg1 = 1;
    } else {
        arg1 = arg1 >> 0x1F;
    }
    var_v1 = 0;
    do {
        temp_v0 = *(&D_8011AC24__func_800A4A4C + var_v1);
        if (temp_v0 <= 0) {
            if (temp_v0 < 0) {
                if (arg0 != -1) {
                    var_v1 += 1;
                } else {
                    goto block_13;
                }
            } else if (arg0 != 0) {
                var_v1 += 1;
            } else {
                goto block_13;
            }
        } else if (arg0 == 1) {
block_13:
            temp_v0_2 = *(&D_8011AC30__func_800A4A4C + var_v1);
            if (temp_v0_2 <= 0) {
                if (temp_v0_2 < 0) {
                    if (arg1 != -1) {
                        var_v1 += 1;
                    } else {
                        goto block_20;
                    }
                } else {
                    if (arg1 == 0) {
                        var_a2 = var_v1;
                    }
                    goto block_21;
                }
            } else {
                if (arg1 == 1) {
block_20:
                    var_a2 = var_v1;
                }
                goto block_21;
            }
        } else {
block_21:
            var_v1 += 1;
        }
    } while (var_v1 < 8);
    return var_a2;
}

s32 func_800A4B24(s32 arg0, s32 arg1) {
    extern s8 D_8011D52C;
    extern s32 D_801594F4;
    extern s32 D_801594F8;
    s32 temp_a0;
    s32 temp_a1;
    s32 var_v0;
    s32 var_v1;

    temp_a0 = arg0 - D_801594F4;
    temp_a1 = (s32) (temp_a0 + (arg1 - D_801594F8)) >> 1;
    temp_a0 = temp_a0 - temp_a1;
    var_v1 = (s32)&D_8011D52C;
    var_v0 = temp_a0 << 1;
    var_v0 = var_v0 + temp_a0;
    var_v0 <<= 6;
    var_v0 = var_v0 + var_v1;
    temp_a1 <<= 2;
    temp_a1 = temp_a1 + var_v0;
    return *(s32 *)(temp_a1 + 0x60);
}

void func_800A4B74(s32 arg0, s32 arg1, s32 arg2) {
    extern s8 D_8011D52C;
    extern s32 D_801594F4;
    extern s32 D_801594F8;
    s32 temp_a0;
    s32 temp_a1;
    s32 var_v0;
    s32 var_v1;

    temp_a0 = arg0 - D_801594F4;
    temp_a1 = (s32) (temp_a0 + (arg1 - D_801594F8)) >> 1;
    temp_a0 = temp_a0 - temp_a1;
    var_v1 = (s32)&D_8011D52C;
    var_v0 = temp_a0 << 1;
    var_v0 = var_v0 + temp_a0;
    var_v0 <<= 6;
    var_v0 = var_v0 + var_v1;
    temp_a1 <<= 2;
    temp_a1 = temp_a1 + var_v0;
    *(s32 *)(temp_a1 + 0x60) = arg2;
}


INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A4BC0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A5B40);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A5C28);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A5F4C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A64A8);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80011CF8);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A7050);

s32 func_800A7494() {
    return 1;
}

void func_800A749C() {
    void *memcpy();
}

void func_800A74A4() {
    void *memcpy();
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A74AC);

void func_800A781C() {
    void *memcpy();
}


void func_800A7824() {
    void func_800A7EB8();
    extern s32 D_80158CEC;
    extern s32 D_80158CF8;
    D_80158CEC = 1;
    if (D_80158CF8 != 0) {
        func_800A7EB8();
    }
}


void func_800A785C() {
    M2C_UNK func_800A79A0(); /* extern */
    func_800A79A0(2, 0);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A7880);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A79A0);

/* @CFLAGS: -O1 -G0 */

/* The retail frame is 0x30 with $ra at 0x28 and nothing else spilled: a 24-byte
   local is allocated but never referenced, so it has to stay declared here. */
void func_800A7D94() {
    M2C_UNK SpuSetKey(M2C_UNK, M2C_UNK);                /* extern */
    M2C_UNK SpuSetReverbModeParam(void *);              /* extern */
    M2C_UNK SsSeqClose(s16);                            /* extern */
    M2C_UNK SsSeqSetVol(s16, M2C_UNK, M2C_UNK);         /* extern */
    M2C_UNK SsSeqStop(s16);                             /* extern */
    M2C_UNK SsUtAllKeyOff(M2C_UNK);                     /* extern */
    M2C_UNK SsUtReverbOff();                            /* extern */
    M2C_UNK SsUtSetReverbDepth(M2C_UNK, M2C_UNK);       /* extern */
    M2C_UNK SsUtSetReverbType(M2C_UNK);                 /* extern */
    M2C_UNK SsVabClose(s16);                            /* extern */
    M2C_UNK func_800F5718(s32);                         /* extern */
    M2C_UNK func_800F5A24(s32);                         /* extern */
    extern M2C_UNK D_8011F9D8;
    extern s16 D_80158CD8;
    extern s16 D_80158CDA;
    extern s32 D_80158CDC;
    extern s32 D_80158CFC;
    extern s16 D_80158D00;
    extern s16 D_80158D02;
    extern s32 D_80158D24;
    extern s32 D_80158D28;
    u8 sp_pad[24];
    if (D_80158CFC != -1) {
        if (D_80158CD8 != -1) {
            SsVabClose(D_80158CD8);
            D_80158CDA = -1;
            D_80158CD8 = -1;
        }
        if (D_80158CDC != 0) {
            func_800F5A24(D_80158CDC);
            func_800F5718(D_80158CDC);
            D_80158CDC = 0;
        }
        SsSeqSetVol(D_80158D02, 0, 0);
        SsSeqStop(D_80158D02);
        SsSeqClose(D_80158D02);
        SsUtAllKeyOff(0);
        SpuSetKey(0, 0xFFFFFF);
        M2C_FIELD(&D_8011F9D8, s32 *, 0) = 0x100;
        M2C_FIELD(&D_8011F9D8, s16 *, 4) = 0;
        M2C_FIELD(&D_8011F9D8, s16 *, 6) = 0;
        SpuSetReverbModeParam((void *)((u8 *)&D_8011F9D8 - 4));
        SsVabClose(D_80158D00);
        SsUtReverbOff();
        SsUtSetReverbType(0);
        SsUtSetReverbDepth(0, 0);
        func_800F5718(D_80158D24);
        func_800F5718(D_80158D28);
        D_80158D28 = 0;
        D_80158D24 = 0;
        D_80158CFC = -1;
    }
}


void func_800A7EB8() {
    M2C_UNK func_800A79A0(); /* extern */
    func_800A79A0(0, 0);
}

s16 func_800A7EDC(s32 arg0) {
    void *memcpy();
    M2C_UNK SsVabClose(s16);                            /* extern */
    s32 SsVabOpenHead(s32, M2C_UNK);                    /* extern */
    s16 SsVabTransBody(s32, s32);                       /* extern */
    s32 temp_v0;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0;
    register s32 temp_v0_2 __asm__("$2");

    var_s1 = arg0;
    temp_v0 = SsVabOpenHead(var_s1, -1);
    temp_v0_2 = temp_v0 << 16;
    if (temp_v0_2 >= 0) {
        var_s2 = temp_v0_2 >> 16;
        if (SsVabTransBody(var_s1 + 0xC20, var_s2) == -1) {
            __asm__("" : "=r"(temp_v0) : "0"(temp_v0));
            SsVabClose((s16) temp_v0);
        } else {
            var_v0 = var_s2;
            goto end;
        }
    }
    var_v0 = -1;
end:
    return var_v0;
}

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80011E20);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A7F58);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A82A4);


void func_800A83A4() {
    M2C_UNK func_800FD760(); /* extern */
    extern s8 D_8011FA48;
    extern void * D_80158D30;
    if (D_80158D30 != NULL) {
        if (M2C_FIELD(D_80158D30, s16 *, 0x38) != 0x100) {
            func_800FD760(D_80158D30);
        }
        D_80158D30 = NULL;
    }
    D_8011FA48 = 0;
}

s32 func_800A83F0(arg0, arg1)
    s8 *arg0;
    s32 arg1;
{
    typedef struct { s32 unk0; s32 unk4; s8 pad[0x44]; } Fadc;
    extern Fadc D_8011FADC;
    extern s8 D_8011F9E8;
    extern s8 D_8011FA48;
    extern s8 D_80121340[];
    extern void * D_80158D30;
    extern M2C_UNK D_80158D34;
    extern M2C_UNK D_80158D3C;
    extern M2C_UNK D_80158D40;
    s32 func_80094544();
    s32 func_800E1E74();
    M2C_UNK func_800E1E94();
    s32 func_800E1EB4();
    M2C_UNK func_800FDE2C();
    M2C_UNK func_800FE190();
    s8 sp10[0xA0];
    s32 var_s0;
    s32 var_a1;
    void *temp_v0;

    var_s0 = 1;
    if (arg0 != NULL) {
        func_800E1E94(sp10, arg0);
        func_800946D8(sp10, &D_80158D34);
        if (func_800E1E74(sp10, &D_8011F9E8) == 0) {
            func_800A83A4();
            D_8011FA48 = 0;
            D_8011FADC.unk0 = 0;
            D_8011FADC.unk4 = 0;
            D_80158D30 = (s8 *)&D_8011FADC - 0x44;
            goto block_6;
        }
        if (func_800E1E74(sp10, &D_8011FA48) == 0) {
            func_800FE190(D_80158D30);
            goto block_6;
        }
        func_800A83A4();
        func_800E1E94(&D_8011FA48, sp10);
        temp_v0 = func_80094544(sp10, &D_80158D3C);
        D_80158D30 = temp_v0;
        if (temp_v0 != NULL) {
            goto block_6;
        }
    } else {
block_6:
        if (arg1 != 0) {
            var_a1 = arg1;
            if (var_a1 > 0) {
                if (M2C_FIELD(D_80158D30, s16 *, 0x38) == 0x101) {
                    M2C_FIELD(D_80158D30, s32 *, 0x48) = var_a1;
                    M2C_FIELD(D_80158D30, s32 *, 0x44) = var_a1;
                } else {
                    func_800FDE2C(D_80158D30, var_a1);
                }
            }
            D_80158D40 = &D_80121340[func_800E1EB4(&D_80121340)];
        }
        var_s0 = 0;
    }
    if (var_s0 != 0) {
        func_800A83A4();
    }
    return var_s0;
}

void *func_800A8560() {
    s16 func_800FE164();
    s16 func_800FDA3C();
    void func_800A83A4();
    extern s32 D_80158D30__func_800A8560 __asm__("D_80158D30");
    extern void * D_80158D40;
    extern s8 D_80121340__func_800A8560[] __asm__("D_80121340");
    void *res = NULL;

    if (func_800FE164(D_80158D30__func_800A8560) == 0 && func_800FDA3C(D_80158D30__func_800A8560, D_80121340__func_800A8560) != 0) {
        D_80158D40 = D_80121340__func_800A8560;
        res = D_80121340__func_800A8560;
    }
    if (res == NULL) {
        D_80121340__func_800A8560[0] = 0;
        func_800A83A4();
    }
    return res;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A85E4);


s32 func_800A8690() {
    s32 func_80094998__func_800A8690() __asm__("func_80094998");
    s32 func_800A85E4(); /* extern */
    return func_80094998__func_800A8690(func_800A85E4());
}


void func_800A86B8() {
    void * func_800A8560();
    s32 func_800CEA34();
    extern M2C_UNK D_80121340;
    func_800A8560();
    func_800CEA34(&D_80121340);
}


void func_800A86E8() {
    M2C_UNK func_800A85E4(); /* extern */
    s32 func_800CEA34();
    extern M2C_UNK D_8011F9F8;
    func_800A85E4();
    func_800CEA34(&D_8011F9F8);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A8718);


s32 func_800A87A0(s32 arg0, s32 arg1, s32 arg2) {
    void func_800A83A4();
    s32 func_800A83F0();
    void * func_800A8560();
    s32 var_s0;
    s32 var_s0_2;

    var_s0 = 1;
    if (func_800A83F0() == 0) {
        var_s0_2 = 0;
        if (arg2 >= 0) {
            do {
                var_s0_2 += 1;
                func_800A8560();
            } while (arg2 >= var_s0_2);
        }
        var_s0 = 0;
    }
    func_800A83A4();
    return var_s0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A8808);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A8904);


void func_800A8A40(s16 arg0) {
    s32 __builtin_new(); /* extern */
    s32 func_800A8D24(); /* extern */
    void func_800A8F94();
    void func_800A95E8();
    M2C_UNK func_800FA660(); /* extern */
    M2C_UNK func_800FA6A0(); /* extern */
    extern s16 D_801592E4;
    s32 temp_v0;

    func_800FA660();
    D_801592E4 = 0x80;
    temp_v0 = func_800A8D24(__builtin_new(0x10C8), arg0);
    func_800A95E8(temp_v0);
    if (temp_v0 != 0) {
        func_800A8F94(temp_v0, 3);
    }
    func_800FA6A0();
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A8AB0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A8D24);

void func_800A8F94(void *arg0, M2C_UNK arg1) {
    void *memcpy();
    void func_80097A24();
    void func_8009D158();
    void func_800B1C28();
    void func_800CAF0C();
    void func_800DA338();
    M2C_UNK func_800F82A4(s32, M2C_UNK, M2C_UNK);       /* extern */
    M2C_UNK func_800F8530(void *, M2C_UNK);             /* extern */
    M2C_UNK func_800FA7D4(void *, M2C_UNK);             /* extern */
    M2C_UNK func_80104794(s32);                         /* extern */
    s32 func_80107C38(M2C_UNK, M2C_UNK);                /* extern */
    extern M2C_UNK D_800138BC;
    extern s32 D_8011E748;
    extern s32 D_80158D44;
    extern s16 D_801592E4;
    s32 temp_a0;
    void *temp_s0;

    D_80158D44 = 0;
    func_800F82A4(arg0 + 0x90, 0, 0);
    func_800DA338();
    func_80097A24();
    D_8011E748 = func_80107C38(0x140, 0xF0);
    D_801592E4 = 0x80;
    func_8009D158();
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x10B0);
    if (temp_a0 != 0) {
        func_80104794(temp_a0);
    }
    func_800B1C28(arg0 + 0xE0C, 2);
    func_800CAF0C(arg0 + 0x180, 2);
    func_800F8530(arg0 + 0x154, 2);
    temp_s0 = arg0 + 0x90;
    M2C_FIELD(arg0, M2C_UNK **, 0xB8) = &D_800138BC;
    func_800FA7D4(arg0 + 0xBC, 0);
    func_800F8530(temp_s0, 2);
    func_800FA7D4(arg0, arg1);
}


s32 func_800A9088(arg0)
    void *arg0;
{
    M2C_UNK ClearImage(); /* extern */
    M2C_UNK func_800F7ACC(); /* extern */
    M2C_UNK func_800F7E08(); /* extern */
    M2C_UNK func_800FAED0(); /* extern */
    extern M2C_UNK D_8010CBE0;
    extern M2C_UNK D_80158D48;
    M2C_UNK func_800A8AB0(); /* extern */
    M2C_UNK func_800AADB4(); /* extern */
    M2C_UNK func_800AAFAC(); /* extern */
    s32 temp_s1;

    temp_s1 = arg0 + 0x90;
    func_800F7ACC(temp_s1, &D_80158D48, -0x7800, 0, 0, 0x140, 0xF0, &D_8010CBE0);
    ClearImage(M2C_FIELD(arg0, s32 *, 0xAC) + 0xC, 0, 0, 0);
    func_800FAED0(arg0 + 0xBC);
    M2C_FIELD(arg0, M2C_UNK **, 0xD8) = (void *)&func_800AADB4;
    M2C_FIELD(arg0, M2C_UNK **, 0xF4) = (void *)&func_800AAFAC;
    func_800F7E08(temp_s1, (void *)&func_800A8AB0);
    return 1;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A9140);


void func_800A95E8(void *arg0) {
    s32 func_800A9088();
    void func_800A9670();
    s32 func_800A9678(); /* extern */
    M2C_UNK func_800F7414(); /* extern */
    M2C_UNK func_800F7850(); /* extern */
    M2C_UNK func_800FA660(); /* extern */
    M2C_UNK func_800FA6A0(); /* extern */
    M2C_UNK func_800FABE0(); /* extern */
    void *temp_s0;

    if (((func_800A9088() << 0x10) != 0) && ((func_800A9678(arg0) << 0x10) != 0)) {
        func_800A9670(arg0);
        M2C_FIELD(arg0, s16 *, 0xE04) = 0;
        func_800FABE0(arg0);
        temp_s0 = arg0 + 0xBC;
        func_800FABE0(temp_s0);
        func_800F7414(temp_s0);
        func_800FA6A0();
        func_800F7850(temp_s0);
        func_800FA660();
    }
}

void func_800A9670() {
    void *memcpy();
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800A9678);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800AA668);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800AADB4);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80011E70);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80011EB0);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80011EE8);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80011EEC);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80011F48);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80011F68);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80011F6C);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80011FC8);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80011FCC);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80011FE8);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80011FEC);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012000);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800AAFAC);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800AB0CC);


void func_800AB2AC(s32 arg0, M2C_UNK arg1) {
    s32 func_800CEA98();
    M2C_UNK func_800E1E94(); /* extern */
    extern M2C_UNK D_8011FCF8;
    func_800E1E94((arg0 * 0x50) + (void *)&D_8011FCF8, func_800CEA98(arg1));
}



void func_800AB2F8(s32 arg0, s32 arg1) {
    extern s32 D_8015894C;
    void func_800AB2AC(s32 arg0, M2C_UNK arg1);
    func_800AB2AC(arg0, *(s32 *)(D_8015894C + arg1 * 4));
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800AB32C);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_800120DC);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800AB5C4);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800AC278);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800AC394);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800AD010);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800AD14C);

void func_800AD88C() {
    void *memcpy();
    M2C_UNK func_800AD14C(s32);                         /* extern */
    M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
    void func_800B1C28();
    M2C_UNK func_800B26A0(M2C_UNK *, s32, s32);         /* extern */
    s32 func_800B7D48(M2C_UNK *, M2C_UNK);              /* extern */
    M2C_UNK func_800B80B0(M2C_UNK *, s32, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
    void func_800B8AB0();
    void func_800B8AC0();
    s32 func_800CEA98();
    extern s32 D_8010D064;
    extern s8 D_8010D06A;
    extern s32 D_80158D78;
    s32 temp_sp[168];
    s32 var_s0;
    s32 var_v1;
    s32 temp_v0;
    s32 temp_a1;

    func_800B16B4(temp_sp, 0x2000);
loop_1:
    temp_a1 = D_80158D78;
    temp_v0 = 1;
    __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
    func_800B80B0(temp_sp, temp_a1, 0x66F, 0, 0, 0, 0, 0, temp_v0);
    var_s0 = 1;
    __asm__ volatile("" : "=r"(var_s0) : "0"(var_s0));
    var_v1 = var_s0 * 8;
    do {
        if ((s8)(*((u8 *)&D_8010D06A + var_v1)) >= -1) {
            func_800B26A0(temp_sp, func_800CEA98(*(s32 *)((u8 *)&D_8010D064 + var_v1)), var_s0);
        }
        var_s0 += 1;
        var_v1 = var_s0 * 8;
    } while (var_s0 < 0x23);
    func_800B8AB0(temp_sp, 0, 0x78, 0x3E8);
    func_800B8AC0(temp_sp, 0, 0x78, 0x3E8);
    temp_v0 = func_800B7D48(temp_sp, 0);
    var_s0 = temp_v0;
    if (var_s0 >= 0) {
        func_800AD14C(var_s0);
        goto loop_1;
    }
    func_800B1C28(temp_sp, 2);
}

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012144);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800AD994);

void func_800ADAC0(s32 arg0) {
    s32 func_800B8AD0();
    extern s32 D_8012045C;
    extern s32 D_80158D78;
    s32 var_a1;
    s32 var_v0;
    s32 var_a0;

    var_v0 = arg0 < 0x63;
    if (var_v0 == 0) {
        goto big;
    }
    var_v0 = arg0 << 2;
    var_a1 = *(s32 *)((s8 *)&D_8012045C + var_v0);
    goto call;
big:
    var_a1 = 0x2872;
call:
    var_a0 = D_80158D78;
    var_v0 = 1;
    func_800B8AD0(var_a0, var_a1, 0, 0, 0, 0, var_v0);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800ADB1C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800ADC40);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800AE0C8);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800AE23C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800AE858);

void func_800AEA2C() {
    void *memcpy();
    M2C_UNK func_80104A38();                            /* extern */
    extern s32 D_801584EC;
    extern s16 D_801592E4;
    s32 var_s0;
    s32 var_s1;

    var_s0 = 0x80;
    var_s1 = 2;
loop_1:
    if (var_s0 < 0x20) goto Lend;
    D_801584EC = var_s1;
    D_801592E4 = var_s0;
    var_s0 -= 4;
    func_80104A38();
    goto loop_1;
Lend: ;
}

void func_800AEA88(s32 arg0) {
    void func_800B16B4(s8 *, s32);
    void func_800B80B0(s8 *, void *, s32, s32, s32, s32, s32, s32, s32);
    void func_800B7D48(s8 *, s32);
    void func_800B1C28();
    extern u8 D_80158EC0;
    s32 var_s0;
    s8 *var_s1;
    s32 var_v0;
    s8 sp28[0x2A0];

    var_s0 = arg0;
    func_800B16B4(sp28, 0x2000);
    var_s1 = sp28;
    var_v0 = 0x404001;
    func_800B80B0(var_s1, &D_80158EC0, var_s0, 0, 0, 0, 0, 0, var_v0);
    func_800B7D48(var_s1, 0);
    func_800B1C28(var_s1, 2);
}



void func_800AEB10() {
    extern s32 D_80158ED4;
    s32 v = 5;
    if (D_80158ED4 != v) {
        D_80158ED4 = v;
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800AEB30);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800AED30);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800AF5CC);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800AF6E0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B005C);

/* @CFLAGS: -O1 -G0 */

void func_800B072C(s32 arg0, s32 arg1) {
    extern s8 D_80117A8D[];
    s32 temp_a2;
    s8 temp_v0;
    s8 var_v0;

    temp_a2 = (arg1 * 6) + (arg0 * 0x578);
    temp_v0 = D_80117A8D[temp_a2];
    if (temp_v0 > 0) {
        var_v0 = -temp_v0;
    } else {
        var_v0 = (s8) D_80117A8D[((arg0 * 0x578) + (arg1 * 6))];
    }
    D_80117A8D[temp_a2] = var_v0;
}

/* @CFLAGS: -O1 -G0 */

void func_800B07CC(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s32 func_800CEE9C();
    extern M2C_UNK D_80117BA8;
    extern M2C_UNK D_80117BAA;
    extern s8 D_80117BAC[];
    extern s8 D_80117BAD[];
    s32 temp_s0;
    s32 var_s1;
    s32 var_v0;

    var_s1 = 0;

    do {
        temp_s0 = (((var_s1 * 2) + var_s1) * 2) + (arg0 * 0x578);
        if ((D_80117BAC[temp_s0] == (s8) arg1) && (arg4 >= func_800CEE9C(arg2, arg3, *(s16 *)(((s8 *)&D_80117BA8) + temp_s0), *(s16 *)(((s8 *)&D_80117BAA) + temp_s0)))) {
            D_80117BAC[temp_s0] = -1;
            D_80117BAD[temp_s0] = 0;
        }
        var_s1 += 1;

    } while (var_s1 < 0x10);
}

struct U32P { s32 x; } __attribute__((packed));

void func_800B08CC(s32 arg0, s32 arg1) {
    void *memcpy();
    extern s8 D_80117A8C;
    extern s8 D_80117A8E;
    s32 temp_s0;
    s32 temp_s1;
    register u8 *temp_v0 __asm__("$2");
    u8 *temp_v1;
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");

    if (arg1 < 0x2F) {
        temp_s1 = arg1 * 6;
        temp_s0 = arg0 * 0x578;
        if (*(s8 *)((temp_s1 + temp_s0) + &D_80117A8C) != -1) {
            func_800B08CC(arg0, arg1 + 1);
            temp_v0 = &D_80117A8E;
            temp_v1 = temp_s1 + temp_v0 + temp_s0;
            __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
            temp_v0 = temp_v0 - 6;
            temp_v0 = (u8 *)((s32)temp_s0 + (s32)temp_v0);
            temp_v0 = (u8 *)((s32)temp_s1 + (s32)temp_v0);
            temp_a0 = ((struct U32P *) temp_v0)->x;
            temp_a1 = *(s16 *) ((u8 *) temp_v0 + 4);
            ((struct U32P *) temp_v1)->x = temp_a0;
            *(s16 *) ((u8 *) temp_v1 + 4) = temp_a1;
        }
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B097C);

s32 func_800B0A04(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *memcpy();
    extern s16 D_80117A88[];
    extern s16 D_80117A8A[];
    extern s8 D_80117A8C__func_800B0A04[] __asm__("D_80117A8C");
    extern s8 D_80117A8D[];
    register s32 temp_t0 __asm__("$8");
    register s32 temp_t1 __asm__("$9");
    register s32 temp_t2 __asm__("$10");
    register s32 temp_t3 __asm__("$11");
    register s32 temp_t4 __asm__("$12");
    register s32 temp_t5 __asm__("$13");
    register s32 temp_t6 __asm__("$14");
    register s32 temp_v0 __asm__("$2");
    s32 temp_v1;
    register s32 temp_a3 __asm__("$7");

    temp_t1 = 0;
    temp_t0 = 0;
    __asm__ volatile("sll %0,%1,1" : "=r"(temp_v0) : "r"(arg0));
    temp_v0 += arg0;
    temp_v0 <<= 2;
    temp_v0 -= arg0;
    temp_v0 <<= 4;
    temp_v0 -= arg0;
    temp_t6 = temp_v0 << 3;
    temp_a3 <<= 24;
    temp_a3 >>= 24;
    __asm__ volatile("sll %0,%1,1" : "=r"(temp_v0) : "r"(arg0));
    temp_v0 += arg0;
    temp_v0 <<= 2;
    temp_v0 -= arg0;
    temp_t5 = temp_v0 << 4;
    temp_t5 -= arg0;
    __asm__ volatile("sll %0,%1,1" : "=r"(temp_v0) : "r"(arg0));
    temp_v0 += arg0;
    temp_v0 <<= 2;
    temp_v0 -= arg0;
    temp_t4 = temp_v0 << 4;
    temp_t4 -= arg0;
    __asm__ volatile("sll %0,%1,1" : "=r"(temp_v0) : "r"(arg0));
    temp_v0 += arg0;
    temp_t3 = temp_v0 << 2;
    temp_t3 -= arg0;
loop:
    __asm__ volatile("sll %0,%1,1" : "=r"(temp_v0) : "r"(temp_t0));
    temp_v0 += temp_t0;
    temp_v0 <<= 1;
    temp_v1 = temp_v0 + temp_t6;
    temp_v0 = *(s16 *)((s32)&D_80117A88[0] + temp_v1);
    if (temp_v0 != arg1) {
        goto next;
    }
    temp_v0 = *(s16 *)((s32)&D_80117A8A[0] + temp_v1);
    if (temp_v0 != arg2) {
        goto next;
    }
    temp_v0 = *(s8 *)((s32)&D_80117A8C__func_800B0A04[0] + temp_v1);
    if (temp_v0 != temp_a3) {
        goto next;
    }
    temp_v0 = temp_t1 << 24;
    temp_t2 = temp_v0 >> 24;
    temp_v0 = *(s8 *)((s32)&D_80117A8D[0] + temp_v1);
    if (temp_v0 > 0) {
        temp_v0 = temp_v0 < temp_t2;
        goto xori;
    }
    temp_v0 = temp_v0 < temp_t2;
    __asm__ volatile("sll %0,%1,1" : "=r"(temp_v0) : "r"(temp_t0));
    temp_v0 += temp_t0;
    temp_v0 <<= 1;
    temp_v1 = temp_t5 << 3;
    temp_v0 += temp_v1;
    temp_v0 = *(s8 *)((s32)&D_80117A8D[0] + temp_v0);
    temp_v0 = ~temp_v0;
    temp_v0 += 1;
    temp_v0 = temp_v0 < temp_t2;
xori:
    temp_v0 ^= 1;
    if (temp_v0 == 0) {
        goto next;
    }
    temp_v0 = temp_t0 << 1;
    temp_v0 += temp_t0;
    temp_v0 <<= 1;
    temp_v1 = temp_t4 << 3;
    temp_v0 += temp_v1;
    temp_v0 = *(s8 *)((s32)&D_80117A8D[0] + temp_v0);
    temp_t1 = temp_v0;
    if (temp_v0 > 0) {
        goto next;
    }
    __asm__ volatile("sll %0,%1,1" : "=r"(temp_v1) : "r"(temp_t0));
    temp_v1 += temp_t0;
    temp_v1 <<= 1;
    temp_v0 = temp_t3 << 4;
    temp_v0 -= arg0;
    temp_v0 <<= 3;
    temp_v1 += temp_v0;
    temp_t1 = *(s8 *)((s32)&D_80117A8D[0] + temp_v1);
    temp_t1 = ~temp_t1;
    temp_t1 += 1;
    __asm__ volatile("" : "=r"(temp_t2) : "0"(temp_t2));
next:
    temp_t0 += 1;
    if (temp_t0 < 0x30) {
        goto loop;
    }
    return temp_t1;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B0B94);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B0F04);


void func_800B1100(s32 arg0) {
    void func_800B072C();
    M2C_UNK func_800B0B94(s32, s16, s16, s8, s32);      /* extern */
    extern s8 D_80117A8C[];
    extern s8 D_80117A8D[];
    extern M2C_UNK D_80117BA8;
    extern M2C_UNK D_80117BAA;
    extern s8 D_80117BAC[];
    extern s8 D_80117BAD[];
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_v0;
    s32 var_v0_2;
    s8 temp_a3;

    var_s0 = 0;

    do {
        temp_v1 = (((var_s0 * 2) + var_s0) * 2) + (arg0 * 0x578);
        if (D_80117A8D[temp_v1] < 0) {
            D_80117A8C[temp_v1] = -1;
        }
        func_800B072C(arg0, var_s0);
        var_s0 += 1;

    } while (var_s0 < 0x30);
    var_s0_2 = 0;

    do {
        temp_v0 = (((var_s0_2 * 2) + var_s0_2) * 2) + (arg0 * 0x578);
        temp_a3 = D_80117BAC[temp_v0];
        if (temp_a3 >= 0) {
            func_800B0B94(arg0, *(s16 *)(((s8 *)&D_80117BA8) + temp_v0), *(s16 *)(((s8 *)&D_80117BAA) + temp_v0), temp_a3, (s32) D_80117BAD[temp_v0]);
        }
        var_s0_2 += 1;

    } while (var_s0_2 < 0x10);
}


void func_800B1230(s32 arg0) {
    extern M2C_UNK D_80117BAC;
    extern M2C_UNK D_80117BAD;
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    do {
        temp_v0 = (var_v1 * 6) + (arg0 * 0x578);
        *(s8 *)(((s8 *)&D_80117BAC) + temp_v0) = -1;
        *(s8 *)(((s8 *)&D_80117BAD) + temp_v0) = 0;
        var_v1 += 1;
    } while (var_v1 < 0x10);
}


void func_800B1294(s32 arg0) {
    extern s32 D_80158EE4;
    D_80158EE4 = arg0;
}


void func_800B12A0(s16 arg0, s16 arg1) {
    extern s32 D_80158EE8;
    extern s32 D_80158EEC;
    D_80158EE8 = (s32) arg0;
    D_80158EEC = (s32) arg1;
}

void func_800B12C0() {
    void *memcpy();
    s32 func_800A83F0(arg0, arg1);
    s32 func_800A86B8__func_800B12C0() __asm__("func_800A86B8");
    s32 func_800CEA98();
    extern s8 D_801208E0;
    extern M2C_UNK D_80120C8C;
    extern M2C_UNK D_80158F4C;
    s32 temp_s0;
    s32 temp_v0;
    s8 *temp_v1;
    s32 var_s1;
    s32 var_s2;
    s8 *var_s3;

    if (func_800A83F0(&D_80158F4C, 0x60) == 0) {
        var_s1 = 0;
        var_s3 = (s8 *) &D_80120C8C;
        var_s2 = (s32) &D_801208E0;
        do {
            temp_s0 = var_s1 * 4;
            temp_v0 = func_800A86B8__func_800B12C0();
            temp_v1 = (s8 *) (temp_s0 + (s32) var_s3);
            *(s32 *) temp_v1 = temp_v0;
            *(s32 *) (temp_s0 + var_s2) = func_800CEA98(temp_v0);
            var_s1 += 1;
        } while (var_s1 < 3);
    }
}


void func_800B1350(s8 arg0, s8 arg1, s8 arg2, s8 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    extern s8 D_80158EFE;
    extern s8 D_80158EFF;
    extern s8 D_80158F00;
    extern s8 D_80158F01;
    extern s8 D_80158F02;
    extern s8 D_80158F03;
    extern s8 D_80158F04;
    extern s8 D_80158F05;
    extern s8 D_80158F06;
    D_80158F00 = arg0;
    D_80158EFF = arg1;
    D_80158EFE = arg2;
    D_80158F01 = arg3;
    D_80158F02 = (s8) arg4;
    D_80158F03 = (s8) arg5;
    D_80158F04 = (s8) arg6;
    D_80158F05 = (s8) arg7;
    D_80158F06 = (s8) arg8;
}


void func_800B1390(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    extern s32 D_80158F08;
    extern s32 D_80158F0C;
    extern s32 D_80158F10;
    extern s32 D_80158F14;
    extern s32 D_80158F18;
    extern s32 D_80158F1C;
    extern s32 D_80158F20;
    D_80158F08 = arg0;
    D_80158F0C = arg1;
    D_80158F10 = arg2;
    D_80158F14 = arg3;
    D_80158F18 = arg4;
    D_80158F1C = arg5;
    D_80158F20 = arg6;
}


void func_800B13C0(s32 arg0, s32 arg1) {
    s32 func_80094A2C();
    void func_80094B70();
    s32 temp_s0;

    temp_s0 = arg0 + 0x198;
    func_80094B70(temp_s0);
    func_80094A2C(temp_s0, 9, arg1 & 0xFFFF);
}

void func_800B1408(void *arg0) {
    void *memcpy();
    extern s32 D_80158970;
    extern s32 D_80158EE8;
    extern s32 D_80158EEC;
    extern u8 D_80158EFE;
    extern u8 D_80158EFF;
    extern u8 D_80158F00;
    extern u8 D_80158F01;
    extern u8 D_80158F02;
    extern u8 D_80158F03;
    extern u8 D_80158F04;
    extern u8 D_80158F05;
    extern u8 D_80158F06;
    extern s32 D_80158F08;
    extern s32 D_80158F0C;
    extern s32 D_80158F10;
    extern s32 D_80158F14;
    extern s32 D_80158F18;
    extern s32 D_80158F1C;
    extern s32 D_80158F20;
    extern s32 D_80158F24;
    extern s32 D_80158F28;
    s32 var_v0;
    s32 var_v1;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 0x199) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) D_80158F24;
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) D_80158F28;
    M2C_FIELD(arg0, s32 *, 0xC8) = -0x3E7;
    M2C_FIELD(arg0, s32 *, 0xC4) = -0x3E7;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    if (D_80158EE8 == 0) {
        if (D_80158EEC == 0) {
            M2C_FIELD(arg0, s32 *, 0xC) = -0x3E7;
            M2C_FIELD(arg0, s32 *, 8) = -0x3E7;
        } else {
            goto block_4;
        }
    } else {
block_4:
        M2C_FIELD(arg0, s32 *, 8) = (s32) D_80158EE8;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) D_80158EEC;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) D_80158F02;
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) D_80158F00;
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) D_80158EFF;
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) D_80158EFE;
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) D_80158F01;
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) D_80158F03;
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) D_80158F04;
    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) D_80158F05;
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) D_80158F06;
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) D_80158F08;
    M2C_FIELD(arg0, s32 *, 0x78) = (s32) D_80158F0C;
    M2C_FIELD(arg0, s32 *, 0x7C) = (s32) D_80158F10;
    M2C_FIELD(arg0, s32 *, 0x80) = (s32) D_80158F14;
    M2C_FIELD(arg0, s32 *, 0x84) = (s32) D_80158F18;
    M2C_FIELD(arg0, s32 *, 0x88) = (s32) D_80158F1C;
    M2C_FIELD(arg0, s32 *, 0x8C) = (s32) D_80158F20;
    M2C_FIELD(arg0, s32 *, 0x158) = 0;
    M2C_FIELD(arg0, s32 *, 0x15C) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(arg0, s32 *, 0x174) = 0;
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    M2C_FIELD(arg0, s32 *, 0x178) = 0;
    M2C_FIELD(arg0, s32 *, 0x17C) = 0;
    M2C_FIELD(arg0, s32 *, 0x180) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 2;
    M2C_FIELD(arg0, s32 *, 0xA0) = 2;
    M2C_FIELD(arg0, s32 *, 0xA4) = 4;
    M2C_FIELD(arg0, s32 *, 0xA8) = 4;
    M2C_FIELD(arg0, s32 *, 0xB0) = 8;
    M2C_FIELD(arg0, s32 *, 0xAC) = 2;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 1;
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x18C) = 0;
    M2C_FIELD(arg0, s32 *, 0x184) = 0;
    M2C_FIELD(arg0, s32 *, 0x188) = 0;
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
    D_80158970 = 0;
    M2C_FIELD(arg0, s32 *, 0x1FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x200) = 0;
    for (var_v1 = 0; var_v1 < 0xA; var_v1++) {
        var_v0 = var_v1 * 4;
        M2C_FIELD(var_v0 + (s32)(u8 *)arg0, s32 *, 0x1D4) = 0;
    }
    M2C_FIELD(arg0, s16 *, 0x204) = 0;
    M2C_FIELD(arg0, s16 *, 0x208) = -1;
    M2C_FIELD(arg0, s16 *, 0x206) = -1;
    M2C_FIELD(arg0, s16 *, 0x20A) = 0;
    M2C_FIELD(arg0, s16 *, 0x214) = 0;
    M2C_FIELD(arg0, s16 *, 0x212) = 0;
    M2C_FIELD(arg0, s16 *, 0x216) = -1;
    M2C_FIELD(arg0, s32 *, 0x220) = -1;
    M2C_FIELD(arg0, s32 *, 0x224) = 0;
    M2C_FIELD(arg0, s32 *, 0x228) = -1;
    M2C_FIELD(arg0, s16 *, 0x232) = 0xA0;
    M2C_FIELD(arg0, s16 *, 0x22C) = 0xA0;
    M2C_FIELD(arg0, s16 *, 0x234) = 0x78;
    M2C_FIELD(arg0, s16 *, 0x22E) = 0x78;
    M2C_FIELD(arg0, s16 *, 0x236) = 0x1F40;
    M2C_FIELD(arg0, s16 *, 0x230) = 0x1F40;
}

void *func_800B16B4(void *arg0, s32 arg1) {
    void func_800B1408();
    func_800B1408(arg0);
    M2C_FIELD(arg0, s16 *, 0x1A6) = arg1;
    return arg0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B16F0);


void func_800B1C28(s32 arg0, s32 arg1) {
    M2C_UNK __builtin_delete(); /* extern */
    void func_80094B70();
    M2C_UNK func_800B16F0(); /* extern */
    func_800B16F0();
    func_80094B70(arg0 + 0x198);
    if (arg1 & 1) {
        __builtin_delete(arg0);
    }
}

void func_800B1C78(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    /* func_80094A2C and func_800B13C0 are defined elsewhere in this file with a
       different parameter list; bind local aliases to the same symbols so both
       call sites keep their own (undeclared-promotion-free) prototypes. */
    M2C_UNK func_80094A2C__800B1C78(void *, M2C_UNK, u16) __asm__("func_80094A2C");
    M2C_UNK func_800B13C0__800B1C78(void *, u16) __asm__("func_800B13C0");
    void func_800B1408();
    M2C_UNK func_800B16F0();
    s32 func_800B1EE0();
    M2C_UNK func_800B20E4(void *, s16);
    void func_800B2160();
    s32 var_a1;
    s32 var_v0;

    if (M2C_FIELD(arg0, s32 *, 0x30) & 0x20) {
        func_800B16F0();
        func_800B1408(arg0);
        func_800B13C0__800B1C78(arg0, M2C_FIELD(arg0, u16 *, 0x1A6));
    } else {
        func_80094A2C__800B1C78(arg0 + 0x198, 9, M2C_FIELD(arg0, u16 *, 0x1A6));
    }
    M2C_FIELD(arg0, s32 *, 0x98) = func_800B1EE0(arg0);
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = arg4;
    if (arg3 != NULL) {
        M2C_FIELD(arg0, s32 *, 0xCC) = (s32) M2C_FIELD(arg3, s16 *, 0);
        M2C_FIELD(arg0, s32 *, 0xD0) = (s32) M2C_FIELD(arg3, s16 *, 2);
        var_a1 = M2C_FIELD(arg3, s16 *, 4);
        var_v0 = M2C_FIELD(arg3, s16 *, 0);
        func_800B20E4(arg0, (s16) (var_a1 - var_v0));
        var_a1 = M2C_FIELD(arg3, s16 *, 6);
        var_v0 = M2C_FIELD(arg3, s16 *, 2);
        func_800B2160(arg0, (s16) (var_a1 - var_v0));
    } else {
        func_800B20E4(arg0, 0x1B8);
    }
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 0x10);
    }
}

void *func_800B1DA4(void *arg0, s8 *arg1) {
    s32 var_v0;
    s8 *var_s2;
    s8 temp_v1;
    void *temp_v0;
    register void *cur __asm__("$16");
    register void *prev __asm__("$17");

    var_s2 = arg1;
    prev = NULL;
    if (func_80014448(M2C_FIELD(arg0, void **, 0x178), 4) == 0) {
        M2C_FIELD(arg0, void **, 0x178) = NULL;
        return NULL;
    }
    cur = M2C_FIELD(arg0, void **, 0x178);
    if (cur != NULL) {
        do {
            prev = cur;
            cur = M2C_FIELD(cur, void **, 8);
        } while (cur != NULL);
    }
    cur = func_80094BD4((s8 *)arg0 + 0x198, 0xC);
    if (prev != NULL) {
        M2C_FIELD(prev, void **, 8) = cur;
    } else {
        M2C_FIELD(arg0, void **, 0x178) = cur;
    }
    M2C_FIELD(cur, s32 *, 8) = 0;
    M2C_FIELD(cur, s32 *, 0) = 0;
    temp_v1 = *var_s2;
    if (temp_v1 == 0x5E) {
        var_s2 += 1;
        if (*var_s2 == temp_v1) {
            var_s2 += 1;
            var_v0 = 1;
        } else {
            var_v0 = M2C_FIELD(cur, s32 *, 0) | 2;
        }
        M2C_FIELD(cur, s32 *, 0) = var_v0;
    }
    temp_v0 = func_80094BD4((s8 *)arg0 + 0x198, (func_800E1EB4(var_s2) - 0x7FFF) & 0xFFFF);
    M2C_FIELD(cur, void **, 4) = temp_v0;
    func_800E1E94(temp_v0, var_s2);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32)(M2C_FIELD(arg0, s32 *, 0x14) + 1);
    return cur;
}

s32 func_800B1EC4(void *arg0) {
    return ((u32) M2C_FIELD(arg0, u32 *, 0x30) >> 7) & 1;
}

s32 func_800B1ED8() {
    return 0x20;
}

s32 func_800B1EE0(void *arg0) {
    s32 func_800B1ED8();
    s32 var_v1;
    s32 var_v0;

    var_v1 = func_800B1ED8(arg0);
    var_v0 = 0xF;
    if (var_v0 < var_v1) {
        var_v1 = 0xF;
    }
    if (var_v1 < 0xC) {
        var_v1 = 0xC;
    }
    return var_v1;
}

s32 func_800B1F28(void *arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x158);
    if (var_v0 == 0) {
        var_v0 = 0xC;
    }
    return var_v0;
}

s32 func_800B1F44() {
    return 0x16;
}

void func_800B1F4C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
}

void func_800B1F54(arg0, arg1)
    void *arg0;
    s32 arg1;
{
    void *memcpy();
    s32 func_800B1F28();
    register void *var_s0 __asm__("$16");
    register s32 var_s1 __asm__("$17");
    register s32 temp_a2 __asm__("$6");
    s32 var_v0;

    var_s0 = arg0;
    var_s1 = arg1;
    __asm__("" : "=r"(var_s1) : "0"(var_s1));
    M2C_FIELD(var_s0, s32 *, 0x30) = (s32)(M2C_FIELD(var_s0, s32 *, 0x30) | 0x1000);
    M2C_FIELD(var_s0, s32 *, 0x44) = var_s1;
    if (M2C_FIELD(var_s0, s32 *, 0x30) & 0x40000) {
        var_v0 = var_s1 * 12 + 2;
    } else {
        temp_a2 = var_s1 * func_800B1F28(var_s0);
        var_v0 = temp_a2 + 2;
    }
    M2C_FIELD(var_s0, s32 *, 0x40) = var_v0;
}


void func_800B1FD4(void *arg0, s32 arg1, s32 arg2) {
    void func_800B1F54();
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 0x1000);
    M2C_FIELD(arg0, s32 *, 0x3C) = arg2;
    if (arg1 != 0) {
        func_800B1F54();
    }
}

void func_800B200C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xAC) = arg1;
}

s32 func_800B2014(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 0x9C) * 2) + 0x10;
}


s32 func_800B2028(void *arg0, M2C_UNK arg1) {
    s32 func_800E1EB4(); /* extern */
    s32 temp_s0;

    temp_s0 = (M2C_FIELD(arg0, s32 *, 0xA8) * 4) + 4;
    return temp_s0 + (func_800E1EB4(arg1) * 6);
}


void func_800B2070(void *arg0, M2C_UNK arg1) {
    s32 func_80094BD4(); /* extern */
    M2C_UNK func_800E1E94(); /* extern */
    s32 func_800E1EB4(); /* extern */
    M2C_UNK func_80104794(); /* extern */
    s32 temp_a0;
    s32 temp_v0;

    temp_v0 = func_80094BD4(arg0 + 0x198, (func_800E1EB4(arg1) - 0x7FFF) & 0xFFFF);
    M2C_FIELD(arg0, s32 *, 0x118) = temp_v0;
    func_800E1E94(temp_v0, arg1);
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x200);
    if (temp_a0 != 0) {
        func_80104794(temp_a0);
        M2C_FIELD(arg0, s32 *, 0x200) = 0;
    }
}

s32 func_800B20E4(void *arg0, s32 arg1) {
    s32 a3 = M2C_FIELD(arg0, s32 *, 0x64);
    s32 a2 = M2C_FIELD(arg0, s32 *, 0x68);

    if (a3 != a2 && !(M2C_FIELD(arg0, s32 *, 0x30) & 0x80000)) {
        arg1 = (arg1 * a3) / a2;
    }
    return M2C_FIELD(arg0, s32 *, 0x100) = arg1 / 2;
}

void func_800B2160(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}

void func_800B2168(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
}

void *func_800B2174(void *arg0, s32 arg1) {
    void *var_a2;
    void *var_v1;

    var_a2 = NULL;
    var_v1 = M2C_FIELD(arg0, void **, 0x170);
    if (var_v1 != NULL) {
loop_1:
        if (M2C_FIELD(var_v1, s32 *, 4) == arg1) {
            var_a2 = var_v1;
        }
        var_v1 = M2C_FIELD(var_v1, void **, 0xC);
        if ((var_v1 != NULL) && (var_a2 == NULL)) {
            goto loop_1;
        }
    }
    return var_a2;
}

void *func_800B21B8(void *arg0, s32 arg1) {
    void *var_a2;
    void *var_v1;

    var_a2 = NULL;
    var_v1 = M2C_FIELD(arg0, void **, 0x180);
    if (var_v1 != NULL) {
loop_1:
        if (M2C_FIELD(var_v1, s32 *, 0xC) == arg1) {
            var_a2 = var_v1;
        }
        var_v1 = M2C_FIELD(var_v1, void **, 0x18);
        if ((var_v1 != NULL) && (var_a2 == NULL)) {
            goto loop_1;
        }
    }
    return var_a2;
}

void *func_800B21FC(void *arg0, s32 arg1) {
    void *var_a2;
    void *var_v1;

    var_a2 = NULL;
    var_v1 = M2C_FIELD(arg0, void **, 0x17C);
    if (var_v1 != NULL) {
loop_1:
        if (M2C_FIELD(var_v1, s32 *, 0) == arg1) {
            var_a2 = var_v1;
        }
        var_v1 = M2C_FIELD(var_v1, void **, 0x10);
        if ((var_v1 != NULL) && (var_a2 == NULL)) {
            goto loop_1;
        }
    }
    return var_a2;
}


void func_800B2240(s32 arg0, s32 arg1, s32 arg2) {
    void * func_800B2174__func_800B2240() __asm__("func_800B2174");
    void * func_800B2174__func_800B2240();
    u16 *temp_v0;
    u16 var_v0;

    temp_v0 = func_800B2174__func_800B2240();
    if (temp_v0 != NULL) {
        if (arg2 != 0) {
            var_v0 = *temp_v0 | 1;
        } else {
            var_v0 = *temp_v0 & 0xFFFE;
        }
        *temp_v0 = var_v0;
    }
}


void func_800B2298(s32 arg0, s32 arg1, s32 arg2) {
    void * func_800B2174__func_800B2298() __asm__("func_800B2174");
    void * func_800B2174__func_800B2298();
    u16 *temp_v0;
    u16 var_v0;

    temp_v0 = func_800B2174__func_800B2298();
    if (temp_v0 != NULL) {
        if (arg2 != 0) {
            var_v0 = *temp_v0 | 2;
        } else {
            var_v0 = *temp_v0 & 0xFFFD;
        }
        *temp_v0 = var_v0;
    }
}

void func_800B22F0(void *arg0) {
    void *var_v1;

    var_v1 = M2C_FIELD(arg0, void **, 0x170);
    if (var_v1 != NULL) {
        do {
            M2C_FIELD(var_v1, u16 *, 0) = (u16) (M2C_FIELD(var_v1, u16 *, 0) & 0xFFFE);
            var_v1 = M2C_FIELD(var_v1, void **, 0xC);
        } while (var_v1 != NULL);
    }
}

void func_800B2328(void *arg0) {
    void *var_v1;

    var_v1 = M2C_FIELD(arg0, void **, 0x170);
    if (var_v1 != NULL) {
        do {
            M2C_FIELD(var_v1, u16 *, 0) = (u16) (M2C_FIELD(var_v1, u16 *, 0) & 0xFFFD);
            var_v1 = M2C_FIELD(var_v1, void **, 0xC);
        } while (var_v1 != NULL);
    }
}


s32 func_800B2360() {
    void * func_800B2174__func_800B2360() __asm__("func_800B2174");
    void * func_800B2174__func_800B2360();
    s32 var_s0;
    u16 *temp_v0;

    var_s0 = 0;
    temp_v0 = func_800B2174__func_800B2360();
    if (temp_v0 != NULL) {
        var_s0 = ((u16) *temp_v0 >> 2) & 1;
    }
    return var_s0;
}


void func_800B23A4(s32 arg0, s32 arg1, s32 arg2) {
    void * func_800B2174__func_800B23A4() __asm__("func_800B2174");
    void * func_800B2174__func_800B23A4();
    u16 *temp_v0;
    u16 var_v0;

    temp_v0 = func_800B2174__func_800B23A4();
    if (temp_v0 != NULL) {
        if (arg2 != 0) {
            var_v0 = *temp_v0 | 4;
        } else {
            var_v0 = *temp_v0 & 0xFFFB;
        }
        *temp_v0 = var_v0;
    }
}


void func_800B23FC(void *arg0) {
    void * func_800B21FC__func_800B23FC() __asm__("func_800B21FC");
    void * func_800B2174__func_800B23FC() __asm__("func_800B2174");
    void * func_800B2174__func_800B23FC();
    void * func_800B21FC__func_800B23FC();
    s32 temp_v0;
    s32 temp_v0_2;

    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        temp_v0 = func_800B21FC__func_800B23FC();
        if (temp_v0 != 0) {
            M2C_FIELD(arg0, s32 *, 0x16C) = temp_v0;
        }
    } else {
        temp_v0_2 = func_800B2174__func_800B23FC(arg0);
        if (temp_v0_2 != 0) {
            M2C_FIELD(arg0, s32 *, 0x168) = temp_v0_2;
        }
    }
}

void func_800B245C(void *arg0, s32 arg1, s32 arg2) {
    void func_80097474__func_800B245C(s32, s32) __asm__("func_80097474");
    s32 *row;

    row = (s32 *)((s8 *)M2C_FIELD(arg0, void **, 0x1B4) + arg1 * 0x30);
    func_80097474__func_800B245C(row[5], arg2);
}


void func_800B2498(s32 arg0, M2C_UNK arg1) {
    void func_800B245C();
    func_800B245C(arg0, 0, arg1);
}

void func_800B24BC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xBC) = arg1;
}

void func_800B24C4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x184) = arg1;
}

void func_800B24CC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x188) = arg1;
}

void func_800B24D4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18C) = arg1;
}

void func_800B24DC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x190) = arg1;
}

void func_800B24E4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x194) = arg1;
}

void func_800B24EC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
}

void *func_800B24F4(void *arg0, void *arg1, s32 arg2, void *arg3) {
    void *memcpy();
    void *func_80094BD4(void *, s32);                   /* extern */
    M2C_UNK func_800E1E94(void *, void *);              /* extern */
    s32 func_800E1EB4(void *);                          /* extern */
    s16 var_s1_2;
    s32 var_v1;
    s32 temp_diff;
    s32 temp_a0;
    register s32 temp_f32 __asm__("$2");
    register s32 temp_f2e __asm__("$4");
    register s32 temp_const __asm__("$4");
    register s32 temp_dsh __asm__("$2");
    void *temp_s0;
    void *temp_v0;
    register void *var_s0 __asm__("$16");
    void *var_s1;
    s32 var_s1_2_c1;
    register M2C_UNK var_s4 __asm__("$20");
    var_s4 = arg3;

    var_s0 = (u32)(M2C_FIELD(arg0, void **, 0x17C));
    var_s1 = NULL;
    if (var_s0 != NULL) {
        do {
            var_s1 = var_s0;
            var_s0 = M2C_FIELD(var_s0, void **, 0x10);
        } while (var_s0 != NULL);
    }
    temp_s0 = func_80094BD4(arg0 + 0x198, 0x14);
    if (var_s1 != NULL) {
        M2C_FIELD(var_s1, void **, 0x10) = temp_s0;
    } else {
        M2C_FIELD(arg0, void **, 0x17C) = temp_s0;
        if (M2C_FIELD(arg0, void **, 0x16C) == NULL) {
            M2C_FIELD(arg0, void **, 0x16C) = temp_s0;
        }
    }
    M2C_FIELD(temp_s0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_s0, s32 *, 4) = 0;
    M2C_FIELD(temp_s0, void **, 0xC) = arg1;
    temp_diff = M2C_FIELD(arg1, s16 *, 0x30) - M2C_FIELD(arg1, s16 *, 0x2C);
    var_s1_2 = temp_diff;
    var_s1_2_c1 = var_s1_2;
    if (((((var_s1_2_c1 >= 0xA1)) | (((temp_dsh = (((temp_f32 = M2C_FIELD(arg1, s16 *, 0x32)) - (temp_f2e = M2C_FIELD(arg1, s16 *, 0x2E))) << 0x10)) > (temp_const = 0x780000)))) & (M2C_FIELD(arg0, s32 *, 0x180) == 0))) {
        M2C_FIELD(arg0, s16 *, 0x204) = -1;
    }
    if (var_s4 != NULL) {
        temp_v0 = func_80094BD4(arg0 + 0x198, (func_800E1EB4(var_s4) - 0x7FFF) & 0xFFFF);
        M2C_FIELD(temp_s0, void **, 8) = temp_v0;
        func_800E1E94(temp_v0, var_s4);
        var_s1_2_c1 += (func_800E1EB4(M2C_FIELD(temp_s0, void **, 8)) * 6) + M2C_FIELD(arg0, s32 *, 0xA8);
    } else {
        M2C_FIELD(temp_s0, void **, 8) = NULL;
    }
    M2C_FIELD(temp_s0, s32 *, 0) = arg2;
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x104);
    if (var_s1_2_c1 < temp_a0) {
        var_v1 = temp_a0;
    } else {
        var_v1 = var_s1_2_c1;
    }
    M2C_FIELD(arg0, s32 *, 0x104) = (s32) var_v1;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) + 1);
    return temp_s0;
}

/* @CFLAGS: -O1 -G8 -fno-schedule-insns */

s8 *func_800B26A0(arg0, arg1, arg2)
    void *arg0;
    s8 *arg1;
    s32 arg2;
{
    s8 *func_80094BD4(void *, s32);                     /* extern */
    s32 func_800B1ED8__func_800B26A0(void *) __asm__("func_800B1ED8");
    M2C_UNK func_800E1E94(s8 *, s8 *);                  /* extern */
    s32 func_800E1EB4(s8 *);                            /* extern */
    s32 temp_a0;
    s32 temp_s0;
    s32 var_v1;
        s8 *temp_v0;
    s8 *var_s0;
    s8 *var_s1;

    var_s0 = NULL;
    var_s1 = M2C_FIELD(arg0, s8 **, 0x170);
    if (var_s1 != NULL) {
        do {
            var_s0 = var_s1;
            var_s1 = M2C_FIELD(var_s1, s8 **, 0xC);
        } while (var_s1 != NULL);
    }
    var_s1 = func_80094BD4(arg0 + 0x198, 0x14);
    if (var_s0 != NULL) {
        M2C_FIELD(var_s0, s8 **, 0xC) = var_s1;
        M2C_FIELD(var_s1, s8 **, 0x10) = var_s0;
    } else {
        M2C_FIELD(arg0, s8 **, 0x170) = var_s1;
        M2C_FIELD(arg0, s8 **, 0x168) = var_s1;
        M2C_FIELD(var_s1, s8 **, 0x10) = NULL;
    }
    M2C_FIELD(arg0, s8 **, 0x174) = var_s1;
    M2C_FIELD(var_s1, s32 *, 0xC) = 0;
    M2C_FIELD(var_s1, u16 *, 0) = 0U;
    temp_v0 = func_80094BD4(arg0 + 0x198, (func_800E1EB4(arg1) - 0x7FFF) & 0xFFFF);
    M2C_FIELD(var_s1, s8 **, 8) = temp_v0;
    func_800E1E94(temp_v0, arg1);
    if (*arg1 == 0) {
        M2C_FIELD(var_s1, u16 *, 0) = (u16) (M2C_FIELD(var_s1, u16 *, 0) | 1);
    }
    M2C_FIELD(var_s1, s32 *, 4) = arg2;
    temp_s0 = func_800B1ED8__func_800B26A0(arg0);
    var_v1 = (func_800E1EB4(M2C_FIELD(var_s1, s8 **, 8)) * 6) + temp_s0 + M2C_FIELD(arg0, s32 *, 0x90) + 5;
    temp_a0 = M2C_FIELD(arg0, s32 *, 0xFC);
    if (var_v1 < temp_a0) {
        var_v1 = temp_a0;
    }
    M2C_FIELD(arg0, s32 *, 0xFC) = var_v1;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
    return var_s1;
}


u16 *func_800B27F8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s8 * func_800B26A0();
    u16 *temp_v1;

    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 5);
    temp_v1 = func_800B26A0();
    if (arg3 != 0) {
        *temp_v1 |= 4;
    }
    return temp_v1;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B284C);


void func_800B2A0C(void *arg0, M2C_UNK arg1) {
    s32 func_80094BD4(); /* extern */
    M2C_UNK func_800E1E94(); /* extern */
    s32 func_800E1EB4(); /* extern */
    if (M2C_FIELD(arg0, s32 *, 0x28) < 6) {
        M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x28) * 4) + arg0), s32 *, 0x23C) = func_80094BD4(arg0 + 0x198, (func_800E1EB4(arg1) - 0x7FFF) & 0xFFFF);
        func_800E1E94(M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x28) * 4) + arg0), s32 *, 0x23C), arg1);
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + 1);
    }
}

/* @O2 */

void func_800B2AA4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK func_800FA550(); /* extern */
    u8 var_a0;

    if (arg1 != 0) {
        if (arg3 == 0) {
            var_a0 = M2C_FIELD(arg0, u8 *, 0x50);
        } else {
            goto block_7;
        }
    } else if (arg2 != 0) {
        if (arg3 == 0) {
            var_a0 = M2C_FIELD(arg0, u8 *, 0x54);
        } else {
            goto block_7;
        }
    } else if (arg3 != 0) {
block_7:
        var_a0 = M2C_FIELD(arg0, u8 *, 0x4C);
    } else {
        var_a0 = M2C_FIELD(arg0, u8 *, 0x48);
    }
    func_800FA550(var_a0);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B2B10);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B2B9C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B2CC0);

s32 func_800B31E8(arg0, arg1)
    void *arg0;
    void *arg1;
{
    s32 idx;
    if (M2C_FIELD(arg0, void **, 0x170) != NULL) {
        arg0 = M2C_FIELD(arg0, void * volatile *, 0x170);
        idx = 0;
        if (arg0 != NULL) {
            do {
                if (arg0 == arg1) {
                    return idx;
                }
                arg0 = M2C_FIELD(arg0, void **, 0xC);
                idx += 1;
            } while (arg0 != NULL);
        }
    }
    return 0;
}

/* @CFLAGS: -O1 -G8 -fschedule-insns -fschedule-insns2 */
void *func_800B322C(arg0, arg1)
    void *arg0;
    s32 arg1;
{
    void *memcpy();
    void *var_v0;
    s32 var_v1;

    var_v0 = M2C_FIELD(arg0, void **, 0x170);
    if (var_v0 == NULL) {
        return NULL;
    }
    var_v1 = 0;
    while (var_v0 != NULL) {
        if (var_v1 == arg1) {
            return var_v0;
        }
        var_v0 = M2C_FIELD(var_v0, void **, 0xC);
        var_v1 += 1;
    }
    return NULL;
}


s32 func_800B3268(void *arg0) {
    s32 func_800B31E8();
    return func_800B31E8() / (s32) M2C_FIELD(arg0, s32 *, 0x44);
}


void func_800B32C4(void *arg0, s32 arg1) {
    void *func_800B322C();
    func_800B322C(arg0, arg1 * M2C_FIELD(arg0, s32 *, 0x44));
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B32F4);

void func_800B3FE4(arg0, arg1, arg2, arg3, arg4)
    void *arg0;
    s32 arg1;
    s32 arg2;
    s32 arg3;
    M2C_UNK arg4;
{
    void *memcpy();
    s32 func_80103F70(s32, void *, s32, s32);
    void func_80104554(s32, s32, void *, s32);
    void *var_s0;
    s16 temp_sp[4];
    s32 temp_a3;

    var_s0 = arg0;
    if (M2C_FIELD(var_s0, s32 *, 0) == 0) {
        return;
    }
    temp_sp[0] = arg2;
    temp_sp[1] = arg3;
    temp_sp[2] = arg2 + 0x140;
    temp_sp[3] = arg3 + 0xC;
    temp_a3 = 0x10;
    if (M2C_FIELD(var_s0, s32 *, 0x224) == 0) {
        M2C_FIELD(var_s0, s32 *, 0x224) = func_80103F70(arg1, temp_sp, 0x10, temp_a3);
        return;
    }
    func_80104554(M2C_FIELD(var_s0, s32 *, 0x224), arg1, temp_sp, temp_a3 & 0xFFFF);
}

void func_800B3FE4();

void func_800B4064(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_800B3FE4(arg0, arg1, arg2 + *(s32 *)(arg0 + 0x15C), arg3, arg4);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B4090);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B42B4);

s32 func_800B4514(void *arg0, s32 arg1) {
    s32 d;
    if (*(s32 *)((s8 *)arg0 + 0x2C) == 1) {
        return arg1;
    }
    d = *(s32 *)((s8 *)arg0 + 0x44);
    return arg1 / d;
}

s32 func_800B4560(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 1) {
        return arg1;
    }
    return arg1 - (arg1 % (s32) M2C_FIELD(arg0, s32 *, 0x44));
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B45B8);


void func_800B4768() {
    M2C_UNK func_800F78C4(); /* extern */
    extern void * D_80158F40;
    M2C_FIELD(D_80158F40, s32 *, 0x30) = (s32) (M2C_FIELD(D_80158F40, s32 *, 0x30) | 0x400);
    func_800F78C4(M2C_FIELD(D_80158F40, s32 *, 0) + 0x2C);
}

void func_800B47A4() {

}

void func_800B47AC() {

}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B47B4);

void func_800B48C0() {

}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B48C8);

/* @CFLAGS: -O2 -G8 -fno-schedule-insns2 */

void func_800B4B7C() {
    M2C_UNK func_80104794(s32);                         /* extern */
    extern s32 D_80158F40;
    s32 temp_a0;
    s32 temp_s1;
    s32 var_s0;

    var_s0 = 0;
    do {
        temp_s1 = var_s0 * 4;
        temp_a0 = M2C_FIELD((temp_s1 + D_80158F40), s32 *, 0x1D4);
        if (temp_a0 != 0) {
            func_80104794(temp_a0);
            M2C_FIELD((temp_s1 + D_80158F40), s32 *, 0x1D4) = 0;
        }
        var_s0 += 1;
    } while (var_s0 < 0xA);
}


void func_800B4BEC(s32 arg0) {
    s32 func_800E1EE4(); /* extern */
    s32 func_80104BB4(); /* extern */
    extern M2C_UNK D_80117694;
    extern s32 D_8011ACB4;
    extern M2C_UNK D_80158F58;
    if ((func_80104BB4(0) & 8) && (func_800E1EE4(arg0, &D_80158F58) == arg0)) {
        *(s32 *)(((s8 *)&D_80117694) + (D_8011ACB4 * 0x578)) = 0x74B2;
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B4C74);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B4E44);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B5B40);


void func_800B5E44(s32 arg0) {
    M2C_UNK func_800B6EA0(); /* extern */
    if (arg0 != 0) {
        func_800B6EA0();
    }
}

s32 func_800B5E68(s32 arg0, s32 arg1, s32 arg2) {
    void *memcpy();
    extern s32 func_800B31E8(s32 arg0, s32 arg1);
    s32 func_800CEBD4();
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_s0 = arg0;
    temp_s1 = arg1;
    temp_s2 = arg2;
    temp_v0 = *(s32 *)(temp_s0 + 0x1C8);
    if (temp_v0 == 0) {
        goto check3;
    }
    temp_v0 = temp_s1 < *(s16 *)(temp_s0 + 0x124);
    if (temp_v0 != 0) {
        temp_v0 = -3;
        goto ret;
    }
    temp_v0 = *(s16 *)(temp_s0 + 0x128);
    temp_v0 = temp_s1 < temp_v0;
    if (temp_v0 == 0) {
        temp_v0 = -4;
        goto ret;
    }
check3:
    temp_v0 = *(s16 *)(temp_s0 + 0x126);
    temp_v0 = temp_s2 < temp_v0;
    if (temp_v0 != 0) {
        temp_v0 = -1;
        goto ret;
    }
    temp_v0 = *(s16 *)(temp_s0 + 0x12A);
    temp_v0 = temp_s2 < temp_v0;
    if (temp_v0 == 0) {
        temp_v0 = -2;
        goto ret;
    }
    temp_v0 = *(s16 *)(temp_s0 + 0x124);
    temp_v0 = temp_s1 < temp_v0;
    if (temp_v0 != 0) {
        temp_v0 = -3;
        goto ret;
    }
    temp_v0 = *(s16 *)(temp_s0 + 0x128);
    temp_v0 = temp_s1 < temp_v0;
    if (temp_v0 == 0) {
        temp_v0 = -4;
        goto ret;
    }
    temp_a1 = *(s32 *)(temp_s0 + 0x160);
    temp_a0 = temp_s0;
    temp_v0 = func_800B31E8(temp_a0, temp_a1);
    temp_a1 = *(s16 *)(temp_s0 + 0x124);
    temp_a1 = temp_s1 - temp_a1;
    temp_a0 = *(s16 *)(temp_s0 + 0x126);
    temp_a0 = temp_s2 - temp_a0;
    temp_v1 = *(s32 *)(temp_s0 + 0x14C);
    temp_a1 = temp_a1 / temp_v1;
    temp_v1 = *(s32 *)(temp_s0 + 0x150);
    temp_a0 = temp_a0 / temp_v1;
    temp_v0 += temp_a0;
    temp_v1 = *(s32 *)(temp_s0 + 0x44);
    __asm__ volatile("mult %2,%3\n\tlw %1,0x1C(%4)\n\tmflo %0" : "=r"(temp_a3), "=r"(temp_a2) : "r"(temp_a1), "r"(temp_v1), "r"(temp_s0));
    temp_a0 = temp_v0 + temp_a3;
    __asm__ volatile("addu %0,$zero,$zero" : "=r"(temp_a1));
    temp_a2 -= 1;
    return func_800CEBD4(temp_a0, temp_a1, temp_a2);
ret:
    return temp_v0;
}

void func_800B5FE0() {

}

void func_800B5FE8() {

}

void func_800B5FF0() {

}

void func_800B5FF8() {

}


void func_800B6000(s16 arg0) {
    void *func_800B322C();
    extern void * D_80158F40;
    s32 temp_v0;

    if (D_80158F40 != NULL) {
        temp_v0 = func_800B322C(D_80158F40, arg0);
        if (temp_v0 != M2C_FIELD(D_80158F40, s32 *, 0x160)) {
            M2C_FIELD(D_80158F40, s32 *, 0x160) = temp_v0;
        }
    }
}


void func_800B6054(s16 arg0) {
    void *func_800B322C();
    extern void * D_80158F40;
    s32 temp_v0;

    if (D_80158F40 != NULL) {
        temp_v0 = func_800B322C(D_80158F40, arg0 * M2C_FIELD(D_80158F40, s32 *, 0x44));
        if (temp_v0 != M2C_FIELD(D_80158F40, s32 *, 0x160)) {
            M2C_FIELD(D_80158F40, s32 *, 0x160) = temp_v0;
        }
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B60BC);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B6434);

void func_800B6E98() {

}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B6EA0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B7D48);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B80B0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B8910);

void func_800B8A20(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x218) = arg1;
    M2C_FIELD(arg0, s16 *, 0x216) = 0;
}

void func_800B8A2C(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x216) = arg1;
    if (arg1 >= 0x65) {
        M2C_FIELD(arg0, s16 *, 0x216) = 0x64;
    }
}


void func_800B8A50(void *arg0) {
    M2C_UNK func_80104A38(); /* extern */
    s32 func_80107AA0(); /* extern */
    if (M2C_FIELD(arg0, s32 *, 0x228) != -1) {
loop_1:
        if (func_80107AA0(M2C_FIELD(arg0, s32 *, 0x228)) != 0) {
            func_80104A38();
            goto loop_1;
        }
        func_80104A38();
    }
}

void func_800B8AB0(void *arg0, s16 arg1, s16 arg2, s16 arg3) {
    M2C_FIELD(arg0, s16 *, 0x22C) = arg1;
    M2C_FIELD(arg0, s16 *, 0x22E) = arg2;
    M2C_FIELD(arg0, s16 *, 0x230) = arg3;
}

void func_800B8AC0(void *arg0, s16 arg1, s16 arg2, s16 arg3) {
    M2C_FIELD(arg0, s16 *, 0x232) = arg1;
    M2C_FIELD(arg0, s16 *, 0x234) = arg2;
    M2C_FIELD(arg0, s16 *, 0x236) = arg3;
}

s32 func_800B8AD0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    extern s32 D_80158FD4;
    extern s32 D_80158FD8;
    s32 sp28[0xA8];
    s32 i;

    func_800B16B4(sp28, 0x2000);
    if (func_800B80B0(sp28, arg0, arg1, arg2, 0, arg3, arg4, arg5, arg6) == 0) {
        if (sp28[0xC] & 4) {
            for (i = 0; i < sp28[7]; i++) {
                func_800B23A4(sp28, i, D_80158FD4 & (1 << i));
            }
        }
        arg2 = func_800B7D48(sp28, 0);
        D_80158FD8 = sp28[0x30];
        if (sp28[0xC] & 4) {
            D_80158FD4 = 0;
            for (i = 0; i < sp28[7]; i++) {
                if (func_800B2360(sp28, i) != 0) {
                    D_80158FD4 |= 1 << i;
                }
            }
        }
    }
    func_800B1C28(sp28, 2);
    return arg2;
}

s32 func_800B8C60(arg0, arg1, arg2)
    s32 arg0;
    s32 arg1;
    s32 arg2;
{
    void func_800B1C28();
    s32 func_800B7D48();
    M2C_UNK func_800B80B0();
    extern s32 D_80158FD8;
    s32 sp28[0xA8];
    void *ptr;
    s32 res;

    func_800B16B4(sp28, 0x2000);
    ptr = sp28;
    func_800B80B0(ptr, arg0, arg1, 0, 0, 0, 0, 0, arg2);
    res = func_800B7D48(ptr, 0);
    D_80158FD8 = sp28[0x30];
    func_800B1C28(ptr, 2);
    return res;
}

/* @CFLAGS: -O1 -G0 */

s32 func_800B8D08(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    void *func_800B16B4(void *, s32);          /* extern */
    void func_800B1C28();
    s32 func_800B7D48(M2C_UNK *, M2C_UNK *);            /* extern */
    s32 func_800B80B0(M2C_UNK *, s32, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
    extern M2C_UNK D_8011FCF8;
    u8 sp28[0x2a0];
    s32 var_s4;

    var_s4 = 0;
    func_800B16B4(sp28, 0x2000);
    if (func_800B80B0(sp28, arg0, arg1, arg2, arg3, 0, 0, 0, 1) == 0) {
        var_s4 = func_800B7D48(sp28, &D_8011FCF8);
    }
    func_800B1C28(sp28, 2);
    return var_s4;
}


s32 func_800B8DC0(s32 arg0, M2C_UNK arg1, s16 arg2) {
    s32 func_800B8D08();
    s32 func_800E1E44(M2C_UNK *);
    M2C_UNK func_800F5254(s16, M2C_UNK *, M2C_UNK);
    extern M2C_UNK D_8011FCF8;
    extern s32 D_8011FF28;
    M2C_UNK sp10[6];
    s32 temp_s0;

    func_800F5254(arg2, &sp10, 0xA);
    temp_s0 = func_800B8D08(arg0, arg1, 5, &sp10);
    D_8011FF28 = func_800E1E44(&D_8011FCF8);
    return temp_s0;
}


void func_800B8E34() {
    extern s32 D_80158FD4;
    D_80158FD4 = 0;
}


void func_800B8E40(s32 arg0, s32 arg1) {
    extern s32 D_80158FD4;
    if (arg1 != 0) {
        D_80158FD4 |= 1 << arg0;
    } else {
        D_80158FD4 &= ~(1 << arg0);
    }
}


s32 func_800B8E78(s32 arg0) {
    extern s32 D_80158FD4;
    return (1 << arg0) & D_80158FD4;
}


void func_800B8E8C(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 func_800B8C60__func_800B8E8C(s32, M2C_UNK, M2C_UNK, void *, s32) __asm__("func_800B8C60");
    extern s8 D_8010C2A8[];
    extern s8 D_8010C2A9[];
    extern M2C_UNK D_80133CF4;
    s32 temp_a3;

    temp_a3 = arg3 * 0x10;
    func_800B8C60__func_800B8E8C(arg0, arg1, arg2, ((void *)(void *)&D_80133CF4 + (D_8010C2A8[temp_a3] * 0x250)) + (D_8010C2A9[temp_a3] * 0x94), arg4);
}

void func_800B8F0C(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    void *memcpy();
    s32 func_800B8C60__func_800B8F0C(s32, M2C_UNK, M2C_UNK, void *, s32) __asm__("func_800B8C60");
    extern M2C_UNK D_80131638;
    s32 var_v0;
    s32 var_v1;
    s32 var_v0_c1;
    s32 var_a3;

    if (arg3 >= 0x27) {
        var_v0 = arg3 * 0x25;
        var_v1 = (s32) &D_80131638;
        __asm__("" : "=r"(var_v1) : "0"(var_v1));
        var_v0_c1 = var_v0 << 2;
    } else {
        var_v0_c1 = arg3 * 0x94;
        var_v1 = (s32) &D_80131638;
    }
    var_a3 = var_v0_c1 + var_v1;
    __asm__("" : "=r"(var_a3) : "0"(var_a3));
    func_800B8C60__func_800B8F0C(arg0, arg1, arg2, (void *) var_a3, arg4);
}


void func_800B8F74(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 func_800B8C60();
    extern M2C_UNK D_8012BF80;
    func_800B8C60(arg0, arg1, arg2, (arg3 * 0x94) + (void *)&D_8012BF80, arg4);
}

void func_800B8FB8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    void *memcpy();
    M2C_UNK func_800B005C(M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */
    extern s32 D_801588A4;
    func_800B005C(arg1, arg2, 0, arg4 + 2, arg5, D_801588A4 != 0 ? 8 : 0);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B9010);


void func_800B914C(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK func_800AED30(); /* extern */
    func_800AED30(arg1, arg2, 4, arg4 + 2, arg5, 0);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B918C);

/* @O2 */
void func_800B92C8(u32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *memcpy();
    s32 func_80103F70(s32, s16 *, s32, s32);             /* extern */
    M2C_UNK func_801045F4(s32);                         /* extern */
    M2C_UNK func_80104794(s32);                         /* extern */
    extern s32 D_80158FDC;
    s16 temp_sp[4];

    if (arg2 != 0) {
        if (D_80158FDC == 0) {
            temp_sp[2] = 0x140;
            temp_sp[1] = arg1;
            temp_sp[0] = arg0;
            temp_sp[3] = arg1 + 0x18;
            D_80158FDC = func_80103F70(arg2, temp_sp, 0x10, arg3);
        }
        func_801045F4(D_80158FDC);
        return;
    }
    if (D_80158FDC != 0) {
        func_80104794(D_80158FDC);
        D_80158FDC = 0;
    }
}

/* @O2 */

void *func_800B9350(void *arg0) {
    M2C_UNK func_800F631C(void *);                      /* extern */
    M2C_UNK func_800F6834(void *);                      /* extern */
    M2C_UNK func_800F8268();                         /* extern */
    M2C_UNK func_800FA7BC(s32);                         /* extern */
    extern M2C_UNK D_80012658;
    extern M2C_UNK D_800138BC;
    s32 var_v1;
    void *var_v0;

    func_800F8268();
    func_800FA7BC(arg0 + 0x2C);
    M2C_FIELD(arg0, s16 *, 0x9C) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0x9E) = 0x4000;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s16 *, 0x98) = 0;
    M2C_FIELD(arg0, s16 *, 0x9A) = 0;
    M2C_FIELD(arg0, s16 *, 0xA6) = 0;
    M2C_FIELD(arg0, s16 *, 0xA8) = 0;
    M2C_FIELD(arg0, s16 *, 0xA0) = 0;
    M2C_FIELD(arg0, s16 *, 0xA2) = 1;
    M2C_FIELD(arg0, s16 *, 0xA4) = 1;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s8 *, 0xBC) = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_800138BC;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_80012658;
    func_800F8268(arg0 + 0x228);
    func_800F6834(arg0 + 0x254);
    func_800F6834(arg0 + 0x280);
    func_800F6834(arg0 + 0x2AC);
    func_800F6834(arg0 + 0x2D8);
    func_800F631C(arg0 + 0x304);
    var_v1 = 9;
    var_v0 = arg0 + 0x24;
    M2C_FIELD(arg0, s16 *, 0x32C) = 1;
    M2C_FIELD(arg0, s32 *, 0x324) = 0;
    M2C_FIELD(arg0, s32 *, 0x328) = 0;
    do {
        M2C_FIELD(var_v0, s32 *, 0x388) = 0;
        var_v1 -= 1;
        var_v0 -= 4;
    } while (var_v1 >= 0);
    M2C_FIELD(arg0, s32 *, 0x334) = -1;
    return arg0;
}

/* @CFLAGS: -O1 -G8 -fschedule-insns -fschedule-insns2 */
void func_800B94A4(void *arg0) {
    void func_80092B1C(s32 arg0);
    void func_8009D158();
    M2C_UNK func_800F7364(void *);
    M2C_UNK func_800F82A4(void *, M2C_UNK, M2C_UNK);
    M2C_UNK func_80104794(s32);
    M2C_UNK func_80107404(s16 *, M2C_UNK, M2C_UNK, M2C_UNK, void *);
    M2C_UNK func_80107ACC();
    s32 func_80107C38(M2C_UNK, M2C_UNK);
    extern s32 D_8011E748;
    extern s32 D_8015877C;
    s16 sp18[4];
    s32 temp_a0;
    s32 var_s1;
    void *temp_s0;
    void *var_s0;

    var_s1 = 0;
    var_s0 = arg0;
    do {
        temp_a0 = M2C_FIELD(var_s0, s32 *, 0x388);
        if (temp_a0 != 0) {
            func_80104794(temp_a0);
            M2C_FIELD(var_s0, s32 *, 0x388) = 0;
        }
        var_s1 += 1;
        var_s0 += 4;
    } while (var_s1 < 0xA);
    if (M2C_FIELD(arg0, s32 *, 0x334) >= 0) {
        M2C_FIELD(arg0, s32 *, 0x334) = -1;
        func_800F7364(arg0 + 0x2C);
        func_80092B1C(arg0);
        if ((D_8011E748 == 0) && (D_8015877C != 0)) {
            D_8011E748 = func_80107C38(0x140, 0xF0);
            func_8009D158();
        }
        sp18[2] = 0x140;
        temp_s0 = arg0 + 0x228;
        sp18[0] = 0;
        sp18[1] = 0;
        sp18[3] = 0xF0;
        func_80107404(sp18, 0, 0x78, 0x3E8, temp_s0);
        func_80107ACC();
        func_800F82A4(temp_s0, 0, 0);
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B95BC);

/* @O2 */
void func_800B9840(arg0)
    void *arg0;
{
    void *memcpy();
    M2C_UNK func_800F907C();
    s16 var_sp10[4];
    s16 var_sp18[4];

    var_sp10[0] = 0;
    var_sp10[1] = 0;
    var_sp10[2] = 0x130;
    var_sp10[3] = 0xE0;
    var_sp18[0] = 8;
    var_sp18[1] = 0x10;
    var_sp18[2] = 0x130;
    var_sp18[3] = 0xE0;
    func_800F907C((s8 *)arg0 + 0x228, (s8 *)arg0 + 0x2C, var_sp10, var_sp18);
}

/* @O2 */

void func_800B98A0(void *arg0) {
    void func_800B9840();
    func_800B9840(arg0, 0, 0, M2C_FIELD(arg0, s32 *, 0x370), M2C_FIELD(arg0, s32 *, 0x358));
}

/* @O2 */
void *memcpy();

void func_800B98D0() {
    M2C_UNK func_800A74AC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
    void func_800B94A4(void *arg0);
    M2C_UNK func_800F78C4(void *);                      /* extern */
    s32 func_800F78D4();                                /* extern */
    s32 temp_v0;
    void *var_a0;
    s32 temp_v0_c1;

    func_800A74AC(0x68, 0, 0, 0);
    temp_v0 = func_800F78D4();
    temp_v0_c1 = temp_v0;
    if (temp_v0_c1 == 0) {
        var_a0 = NULL;
    } else {
        var_a0 = temp_v0_c1 - 0x2C;
    }
    if (M2C_FIELD(var_a0, s32 *, 0x384) != 0) {
        func_800F78C4(var_a0 + 0x2C);
        return;
    }
    func_800B94A4(var_a0);
}


INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B9940);

/* @O2 */
void func_800B99FC(s16 *arg0, s32 arg1, s32 arg2) {
    s32 func_800E1EB4(s32);
    s32 unused[2];
    s16 *var_s1;
    s32 var_s0;
    s32 var_v0;
    s32 var_v1;

    var_s1 = arg0;
    var_s0 = arg2;
    var_v0 = func_800E1EB4(arg1);
    var_v1 = var_v0 << 1;
    var_v1 = var_v1 + var_v0;
    var_v1 = var_v1 << 1;
    var_v1 = var_v1 >> 1;
    var_v0 = 0xA0;
    var_v0 = var_v0 - var_v1;
    var_v1 = var_v1 + 0xA8;
    var_s1[1] = var_s0;
    var_s0 = var_s0 + 0xC;
    var_s1[0] = var_v0;
    var_s1[2] = var_v1;
    var_s1[3] = var_s0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800B9A64);

void func_800BA424() {

}

void func_800BA42C() {

}

void func_800BA434() {

}

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", jtbl_8001227C);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", jtbl_8001233C);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", jtbl_800123C4);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", jtbl_800123E4);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012400);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012410);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012420);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012430);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012440);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012450);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012460);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012470);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012484);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012490);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_800124A8);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_800124B4);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_800124C4);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_800124D8);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_800124E8);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_800124F8);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012504);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012524);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_8001253C);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012548);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012554);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_8001257C);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_800125A0);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_800125B0);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_800125C4);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_800125D4);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_800125E4);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_8001260C);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012618);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012648);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012658);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800BA43C);

/* @CFLAGS: -O2 -G0 */

/* The retail frame reserves 4 bytes that the function never references;
   an unused local of that size reproduces the frame and the $ra offset. */
void func_800BA7E8(s32 arg0) {
    M2C_UNK func_800B95BC(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
    M2C_UNK func_800F7E08(M2C_UNK *, M2C_UNK *);        /* extern */
    M2C_UNK func_80104878();                            /* extern */
    M2C_UNK func_80107CCC(s32);                         /* extern */
    extern s32 D_8011E748;
    extern M2C_UNK D_80120D84;
    extern s32 D_80120DA0;
    extern M2C_UNK * D_80120DE8;
    extern s32 D_801210C4;
    M2C_UNK func_800B9A64(); /* extern */
    M2C_UNK func_800BA43C(); /* extern */
    u8 dead_pad[4];
    func_800B95BC(&D_80120D84, 6, 6, 0, 0x12C, 0xC8, 0, 0);
    D_801210C4 = arg0;
    func_80107CCC(D_8011E748);
    D_8011E748 = 0;
    func_800F7E08(&D_80120D84, (void *)&func_800B9A64);
    D_80120DE8 = (void *)&func_800BA43C;
loop_1:
    if (D_80120DA0 != 0) {
        func_80104878();
        goto loop_1;
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800BA8AC);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800BAC60);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800BAD58);

void func_800BBB50() {

}

/* @O2 */

void func_800BBB58() {
    M2C_UNK func_800BAC60(); /* extern */
    extern s32 D_801210C4;
    func_800BAC60(D_801210C4);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800BBB80);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800BBCE8);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800BBDAC);

void func_800BC604() {

}

void func_800BC60C() {

}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800BC614);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800BC964);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800BCA30);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800BCDB0);

void func_800BD3D4() {

}

void func_800BD3DC() {

}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800BD3E4);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800BD6F4);

/* @O2 */

void func_800BD814(s32 arg0) {
    void func_800C6DCC();
    M2C_UNK func_800E1E64(); /* extern */
    extern M2C_UNK D_80121340;
    extern M2C_UNK D_80158FF4;
    extern s32 D_80159504;
    if (D_80159504 != 0) {
        func_800E1E64(&D_80121340, &D_80158FF4);
    }
    D_80159504 = 1;
    func_800C6DCC(&D_80121340, arg0);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800BD870);

void func_800BE900() {

}

void func_800BE908() {

}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800BE910);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800BEA94);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800BEB60);

void func_800BF8B4() {

}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800BF8BC);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800BFA3C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800BFC6C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800BFE58);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C03E4);

void func_800C0AE4() {

}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C0AEC);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C0BC8);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C0C80);


void func_800C14B8(s16 arg0) {
    void func_80092B1C();
    M2C_UNK func_800A74AC(); /* extern */
    extern s32 D_8015901C;
    if ((arg0 == 0xD0) || (arg0 == 0xD2)) {
        func_800A74AC(0x68, 0, 0, 0);
        func_80092B1C(D_8015901C);
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C150C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C1748);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C1C60);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C2198);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C2240);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C2364);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C3AB4);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C3B5C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C48B0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C4A48);

/* @CFLAGS: -O2 -G0 */

void func_800C4F1C(s32 arg0) {
    void func_800B94A4();
    M2C_UNK func_800B95BC(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
    M2C_UNK func_800B9940(M2C_UNK *);                   /* extern */
    M2C_UNK func_800F7850(void *);                      /* extern */
    M2C_UNK func_800F7E08(M2C_UNK *, M2C_UNK *);        /* extern */
    extern M2C_UNK D_80120D84;
    extern s32 D_801210C4;
    M2C_UNK func_800C4A48(); /* extern */
    func_800B95BC(&D_80120D84, 0xA, 0xA, 1, 0x12C, 0xC8, 0, 0);
    D_801210C4 = arg0;
    func_800B9940(&D_80120D84);
    func_800F7E08(&D_80120D84, (void *)&func_800C4A48);
    func_800F7850((void *)&D_80120D84 + 0x2C);
    func_800B94A4(&D_80120D84);
}

/* @O2 */


void func_800C4FAC(s32 arg0) {
    extern u8 D_801210B8[];
    void func_800F7B94(); /* extern */
    if (*(s32 *)D_801210B8 == arg0) {
        func_800F7B94((s8 *)D_801210B8 - 0x334);
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C4FE4);

/* @O2 */


void func_800C58A8() {
    extern u8 D_801210C4[];
    void func_800F78C4(); /* extern */
    *(s32 *)D_801210C4 = 1;
    func_800F78C4((s8 *)D_801210C4 - 0x314);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C58D8);

/* @O2 */

void func_800C59B0() {
    extern s16 D_801211D8[];
    extern s16 D_801211EA[];
    s32 i;
    s32 i48;
    for (i = 0; i < 4; i++) {
        i48 = i * 0x48;
        *(s16 *)((s8 *)D_801211D8 + i48) = -1;
        *(s16 *)((s8 *)D_801211EA + i48) = -1;
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C59EC);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C5F60);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C60E4);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C658C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C6728);


void func_800C67D4() {
    void * func_800B9350();
    extern M2C_UNK D_80120D84;
    func_800B9350(&D_80120D84);
}

/* @O2 */
void func_800C67FC(void *arg0, M2C_UNK arg1) {
    void *memcpy();
    void func_80092B5C();
    void func_8009750C__func_800C67FC(s32) __asm__("func_8009750C");
    M2C_UNK func_800F6354(void *, M2C_UNK);             /* extern */
    M2C_UNK func_800F686C(void *, M2C_UNK);             /* extern */
    M2C_UNK func_800F8530(void *, M2C_UNK);             /* extern */
    extern M2C_UNK D_80012658;
    s32 temp_a0;
    void *temp_s1;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x318);
    temp_s1 = arg0 + 0x304;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_80012658;
    if (temp_a0 != 0) {
        func_8009750C__func_800C67FC(temp_a0);
    }
    func_800F6354(temp_s1, 2);
    func_800F686C(arg0 + 0x2D8, 2);
    func_800F686C(arg0 + 0x2AC, 2);
    func_800F686C(arg0 + 0x280, 2);
    func_800F686C(arg0 + 0x254, 2);
    func_800F8530(arg0 + 0x228, 2);
    func_80092B5C(arg0, arg1);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C68A8);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C6994);

void func_800C6B2C(s8 *arg0) {
    *arg0 = 0;
}


void func_800C6B34(s32 arg0) {
    M2C_UNK func_800E1E64(); /* extern */
    extern M2C_UNK D_801590B4;
    func_800E1E64(arg0, &D_801590B4);
}

/* @CFLAGS: -O1 -G0 */

/* The retail frame reserves 4 bytes that the function never references;
   an unused local of that size reproduces the frame and the $ra offset. */
void func_800C6B5C(s32 arg0, s32 arg1) {
    void func_800C6B34();
    u8 dead_pad[4];
    s32 var_s0;

    var_s0 = 0;
    if (arg1 > 0) {
        do {
            func_800C6B34(arg0);
            var_s0 += 1;
        } while (var_s0 < arg1);
    }
}


void func_800C6BB4(s32 arg0) {
    M2C_UNK func_800E1E64(); /* extern */
    extern M2C_UNK D_801590B8;
    func_800E1E64(arg0, &D_801590B8);
}


void func_800C6BDC(s32 arg0) {
    M2C_UNK func_800E1E64(); /* extern */
    extern M2C_UNK D_801590BC;
    func_800E1E64(arg0, &D_801590BC);
}


void func_800C6C04(s32 arg0) {
    M2C_UNK func_800E1E64(); /* extern */
    extern M2C_UNK D_801590C0;
    func_800E1E64(arg0, &D_801590C0);
}


void func_800C6C2C(s32 arg0) {
    M2C_UNK func_800E1E64(); /* extern */
    extern M2C_UNK D_801590C4;
    func_800E1E64(arg0, &D_801590C4);
}


void func_800C6C54(s32 arg0) {
    M2C_UNK func_800E1E64(); /* extern */
    extern M2C_UNK D_801590C8;
    func_800E1E64(arg0, &D_801590C8);
}


void func_800C6C7C(s32 arg0) {
    M2C_UNK func_800E1E64(); /* extern */
    extern M2C_UNK D_801590CC;
    func_800E1E64(arg0, &D_801590CC);
}


void func_800C6CA4(s32 arg0) {
    M2C_UNK func_800E1E64(); /* extern */
    extern M2C_UNK D_801590D0;
    func_800E1E64(arg0, &D_801590D0);
}


void func_800C6CCC(s32 arg0) {
    M2C_UNK func_800E1E64(); /* extern */
    extern M2C_UNK D_801590D4;
    func_800E1E64(arg0, &D_801590D4);
}


void func_800C6CF4(s32 arg0) {
    M2C_UNK func_800E1E64(); /* extern */
    extern M2C_UNK D_801590D8;
    func_800E1E64(arg0, &D_801590D8);
}


void func_800C6D1C(s32 arg0) {
    M2C_UNK func_800E1E64(); /* extern */
    extern M2C_UNK D_801590DC;
    func_800E1E64(arg0, &D_801590DC);
}


void func_800C6D44(s32 arg0) {
    M2C_UNK func_800E1E64(); /* extern */
    extern M2C_UNK D_801590E0;
    func_800E1E64(arg0, &D_801590E0);
}


void func_800C6D6C(s32 arg0) {
    M2C_UNK func_800E1E64(); /* extern */
    extern M2C_UNK D_801590E4;
    func_800E1E64(arg0, &D_801590E4);
}


void func_800C6D94(s32 arg0, M2C_UNK arg1) {
    s32 func_800CEA98();
    M2C_UNK func_800E1E64(); /* extern */
    func_800E1E64(arg0, func_800CEA98(arg1));
}

void func_800C6DCC(s32 arg0, s32 arg1) {
    void func_800C6D94();
    extern s32 * D_8015894C__func_800C6DCC __asm__("D_8015894C");
    func_800C6D94(arg0, D_8015894C__func_800C6DCC[arg1]);
}


void func_800C6E00() {
    M2C_UNK func_800E1E64(); /* extern */
    func_800E1E64();
}

/* @CFLAGS: -O1 -G8 -fno-schedule-insns */

/* arg0 is passed to the first call on purpose: that extra use is what makes cc1
   put it in s0 (matching retail) instead of s1. */
void func_800C6E20(s32 arg0, M2C_UNK arg1) {
    void func_800C6CA4(s32 arg0);
    s32 func_800CEA98();
    void func_800C6CCC(s32 arg0);
    M2C_UNK func_800E1E64(s32, s32);                  /* extern */
    func_800C6CA4(arg0);
    func_800E1E64(arg0, func_800CEA98(arg1));
    func_800C6CCC(arg0);
}

void func_800C6E70(s32 arg0, s16 arg1) {
    M2C_UNK func_800E1E64();
    M2C_UNK func_800F5254();
    s8 sp10[24];
    func_800F5254(arg1, sp10, 10);
    func_800E1E64(arg0, sp10);
}

void func_800C6EB4(s32 arg0, s16 arg1) {
    M2C_UNK func_800E1E64(s32, M2C_UNK *);
    s32 func_800E1EB4(M2C_UNK *);
    M2C_UNK func_800F5254(s16, M2C_UNK *, M2C_UNK);
    extern M2C_UNK D_801590E8;
    M2C_UNK sp10[8];
    s32 temp_v0;
    s32 var_s0;

    func_800F5254(arg1, &sp10, 2);
    temp_v0 = func_800E1EB4(&sp10);
    var_s0 = 0;
    if ((8 - temp_v0) > 0) {
        do {
            func_800E1E64(arg0, &D_801590E8);
            var_s0 += 1;
        } while (var_s0 < (8 - temp_v0));
    }
    func_800E1E64(arg0, &sp10);
}


void func_800C6F4C(s32 arg0, s32 arg1) {
    void func_80102B14(); /* extern */
    void func_800E1E64(); /* extern */
    s8 buf[0x18];
    func_80102B14(arg1, buf, 10);
    func_800E1E64(arg0, buf);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C6F8C);


void func_800C704C(s32 arg0, s32 arg1) {
    void func_800C6DCC();
    void func_800C6F4C();
    extern M2C_UNK D_80121340;
    s32 var_a1;

    var_a1 = arg1;
    if (var_a1 >= 0x7531) {
        var_a1 = 0x7530;
    }
    func_800C6F4C(arg0, var_a1);
    func_800C6DCC(&D_80121340, 0x143);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C7088);


void func_800C7700(s32 arg0) {
    s32 __builtin_new(); /* extern */
    void func_80097A24();
    void func_80097AB8();
    void func_8009D158();
    void * func_800C7904();
    void func_800C7AC8();
    s32 func_800C7B74();
    M2C_UNK func_800C7D04(); /* extern */
    void func_800DA338();
    M2C_UNK func_800DA694(); /* extern */
    M2C_UNK func_800FA660(); /* extern */
    M2C_UNK func_800FA6A0(); /* extern */
    s32 func_80107C38(); /* extern */
    M2C_UNK func_80107CCC(); /* extern */
    extern s32 D_8011E748;
    extern s16 D_801592E4;
    s32 temp_v0;

    func_800FA660();
    func_80107CCC(D_8011E748);
    D_8011E748 = 0;
    func_800DA694();
    func_80097AB8();
    D_801592E4 = 0x80;
    temp_v0 = func_800C7904(__builtin_new(0x2C4));
    if (func_800C7B74(temp_v0, arg0) != 0) {
        func_800C7D04(temp_v0);
        func_800FA660();
        if (temp_v0 != 0) {
            func_800C7AC8(temp_v0, 3);
        }
        func_800DA338();
        func_80097A24();
        D_8011E748 = func_80107C38(0x140, 0xF0);
        D_801592E4 = 0x80;
        func_8009D158();
        func_800FA6A0();
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C77EC);


void *func_800C7904(void *arg0) {
    M2C_UNK func_800F8268(void *);                      /* extern */
    M2C_UNK func_800FA7BC();                      /* extern */
    M2C_UNK func_800FB3F0(void *);                      /* extern */
    extern M2C_UNK D_800138BC;
    extern void * D_8015912C;
    func_800FA7BC();
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s16 *, 0x6C) = 0;
    M2C_FIELD(arg0, s16 *, 0x6E) = 0;
    M2C_FIELD(arg0, s16 *, 0x70) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0x72) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0x7A) = 0;
    M2C_FIELD(arg0, s16 *, 0x7C) = 0;
    M2C_FIELD(arg0, s16 *, 0x74) = 0;
    M2C_FIELD(arg0, s16 *, 0x76) = 1;
    M2C_FIELD(arg0, s16 *, 0x78) = 1;
    func_800F8268(arg0 + 0x84);
    func_800FA7BC(arg0 + 0xB0);
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s16 *, 0x11C) = 0;
    M2C_FIELD(arg0, s16 *, 0x11E) = 0;
    M2C_FIELD(arg0, s16 *, 0x120) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0x122) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0x12A) = 0;
    M2C_FIELD(arg0, s16 *, 0x12C) = 0;
    M2C_FIELD(arg0, s16 *, 0x124) = 0;
    M2C_FIELD(arg0, s16 *, 0x126) = 1;
    M2C_FIELD(arg0, s16 *, 0x128) = 1;
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    M2C_FIELD(arg0, s32 *, 0x13C) = 0;
    M2C_FIELD(arg0, s8 *, 0x140) = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &D_800138BC;
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    func_800F8268(arg0 + 0x148);
    func_800FB3F0(arg0 + 0x174);
    func_800FB3F0(arg0 + 0x208);
    M2C_FIELD(arg0, s32 *, 0x29C) = 0;
    D_8015912C = arg0;
    M2C_FIELD(arg0, s32 *, 0x2BC) = 0;
    M2C_FIELD(arg0, s16 *, 0x2B4) = 0x68;
    M2C_FIELD(arg0, s16 *, 0x2B6) = 0x1C;
    M2C_FIELD(arg0, s16 *, 0x2B8) = 0xD8;
    M2C_FIELD(arg0, s16 *, 0x2BA) = 0xA5;
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
    return arg0;
}

void func_800C7AC8(void *arg0, M2C_UNK arg1) {
    void *memcpy();
    M2C_UNK func_800F8530(void *, M2C_UNK);             /* extern */
    M2C_UNK func_800FA7D4(void *, M2C_UNK);             /* extern */
    M2C_UNK func_800FB448(void *, M2C_UNK);             /* extern */
    M2C_UNK func_80104794(s32);                         /* extern */
    extern M2C_UNK D_800138BC;
    extern s32 D_8015912C;
    s32 temp_a0;
    void *temp_s0;

    D_8015912C = 0;
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x2C0);
    if (temp_a0 != 0) {
        func_80104794(temp_a0);
        M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
    }
    func_800FB448(arg0 + 0x208, 2);
    func_800FB448(arg0 + 0x174, 2);
    func_800F8530(arg0 + 0x148, 2);
    temp_s0 = arg0 + 0x84;
    M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &D_800138BC;
    func_800FA7D4(arg0 + 0xB0, 0);
    func_800F8530(temp_s0, 2);
    func_800FA7D4(arg0, arg1);
}

s32 func_800C7B74(void *arg0, s32 arg1) {
    void *memcpy();
    void func_800C6B2C();
    void func_800C7F40(void *arg0, s32 arg1);
    void func_800C81A4();
    M2C_UNK func_800F7ACC(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, void *); /* extern */
    M2C_UNK func_800F7E08(void *, M2C_UNK *);           /* extern */
    M2C_UNK func_800F82A4(void *, M2C_UNK, M2C_UNK);    /* extern */
    M2C_UNK func_800F8D10(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
    M2C_UNK func_800FB59C(void *, void *, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
    M2C_UNK func_80106C88(M2C_UNK *);                   /* extern */
    extern M2C_UNK D_8011A40E;
    extern s32 D_80159130;
    extern M2C_UNK D_80159134;
    extern M2C_UNK func_800C77EC;
    M2C_UNK sp20[32];
    M2C_UNK spA0[4];
    s32 var_a1;
    void *temp_s0;
    register M2C_UNK var_s1 __asm__("$17");
    register M2C_UNK var_s2 __asm__("$18");
    var_s2 = arg0;
    var_s1 = arg1;

    func_80106C88(&spA0);
    func_800C6B2C(&sp20);
    M2C_FIELD(var_s2, s32 *, 0x29C) = var_s1;
    func_800F7ACC(var_s2 + 0x84, &D_80159134, 0x800, 0, 0, 0x140, 0xF0, var_s2);
    temp_s0 = var_s2 + 0x148;
    func_800F8D10(temp_s0, 0x2711, 0xA, 0xEC);
    func_800FB59C(var_s2 + 0x174, temp_s0, 8, 0, 0, 0x94, 0x56);
    func_800F82A4(temp_s0, 0, 0);
    func_800F8D10(temp_s0, 0x2710, 0xA, 0xEC);
    M2C_FIELD(var_s2, s16 *, 0x2AC) = 0x60;
    M2C_FIELD(var_s2, s16 *, 0x2AE) = 0xB9;
    M2C_FIELD(var_s2, s16 *, 0x2B0) = 0xDF;
    M2C_FIELD(var_s2, s16 *, 0x2B2) = 0xE6;
    var_a1 = 0;
    var_s1 &= 0xFF;
loop_1:
    if (*(u8 *)((u8 *) &D_8011A40E + var_a1) != var_s1) {
        var_a1 += 1;
        if (var_a1 < 0xC) {
            goto loop_1;
        }
    }
    D_80159130 = 0;
    func_800C7F40(var_s2, var_a1);
    M2C_FIELD(var_s2, s32 *, 0x2BC) = 0x9A;
    M2C_FIELD(var_s2, s16 *, 0x2A4) = 0x55;
    M2C_FIELD(var_s2, u16 *, 0x2A6) = (u16) M2C_FIELD(var_s2, s32 *, 0x2BC);
    M2C_FIELD(var_s2, s16 *, 0x2A8) = 0xE9;
    M2C_FIELD(var_s2, s16 *, 0x2AA) = (s16) ((u16) M2C_FIELD(var_s2, s32 *, 0x2BC) + 0x56);
    func_800C81A4(var_s2, 0);
    func_800F7E08(var_s2 + 0x84, (void *)&func_800C77EC);
    return 1;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C7D04);

/* @CFLAGS: -O1 -G0 */

void func_800C7F40(void *arg0, s32 arg1) {
    s32 func_80066074(s16);                             /* extern */
    void func_800662B4();
    void func_800C6B2C();
    void func_800C6B34();
    void func_800C6BDC(s32 arg0);
    s32 func_800CEA98();
    M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
    M2C_UNK func_800F8FB4(M2C_UNK *, s32, s32, s32);    /* extern */
    M2C_UNK func_801030F8(M2C_UNK);                     /* extern */
    s32 func_80103F70(M2C_UNK *, void *, M2C_UNK);      /* extern */
    M2C_UNK func_80104794(s32);                         /* extern */
    extern M2C_UNK D_8011A426;
    extern M2C_UNK D_80121340;
    extern void * D_8015894C;
    extern s32 D_80159130;
    extern M2C_UNK D_8015913C;
    extern M2C_UNK D_8015EE40;
    s32 temp_a0;
    s32 temp_a3;

    if (D_80159130 != 0) {
        func_800C6B2C(&D_80121340);
        func_800E1E64(&D_80121340, (arg1 * 0x18) + (void *)&D_8011A426);
        func_800C6BDC(&D_80121340);
        func_800E1E64(&D_80121340, &D_8015913C);
        func_800E1E64(&D_80121340, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x71C)));
        func_800C6B34(&D_80121340);
        func_800662B4(&D_80121340, func_80066074(M2C_FIELD(((void *)&D_8011A426 + (arg1 * 2)), s16 *, -0x30)));
        D_80159130 = 0;
    } else {
        temp_a3 = arg0 + 0x2AC;
        func_800F8FB4(&D_8015EE40, arg0 + 0x148, temp_a3, temp_a3);
        func_800C6B2C(&D_80121340);
        func_800E1E64(&D_80121340, (arg1 * 0x18) + (void *)&D_8011A426);
    }
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x2C0);
    if (temp_a0 != 0) {
        func_80104794(temp_a0);
    }
    func_801030F8(0xF);
    M2C_FIELD(arg0, s32 *, 0x2C0) = func_80103F70(&D_80121340, arg0 + 0x2AC, 0);
    func_801030F8(1);
}

void func_800C80D4(void *arg0, s32 arg1) {
    void *memcpy();
    M2C_UNK func_800F8268(M2C_UNK *);                   /* extern */
    M2C_UNK func_800F8530(M2C_UNK *, M2C_UNK);          /* extern */
    M2C_UNK func_800F8D10(M2C_UNK *, s32, M2C_UNK, M2C_UNK); /* extern */
    M2C_UNK func_800F8FB4(s32, s32, s32, s32);          /* extern */
    M2C_UNK func_800FB59C(s32, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
    extern s8 D_8011A41A;
    u8 temp_big[192];
    u8 spE0[48];
    s32 temp_a3;
    register M2C_UNK var_s0 __asm__("$16");
    register M2C_UNK var_s2 __asm__("$18");
    register u8 *var_s1 __asm__("$17");
    var_s0 = arg0;
    var_s2 = arg1;
    var_s1 = spE0;

    func_800F8268(var_s1);
    temp_a3 = var_s0 + 0x2B4;
    func_800F8FB4(var_s0 + 0x148, var_s0 + 0x84, temp_a3, temp_a3);
    func_800F8D10(var_s1, (u8)(*(s8 *)((u8 *)&D_8011A41A + var_s2)) + 0xDC, 0xA, 0xEC);
    func_800FB59C(var_s0 + 0x208, var_s1, 9, 1, 1, 0x70, 0x89);
    M2C_FIELD(var_s0, s16 *, 0x2B4) = 0x68;
    M2C_FIELD(var_s0, s16 *, 0x2B6) = 0x1C;
    M2C_FIELD(var_s0, s16 *, 0x2B8) = 0xD8;
    M2C_FIELD(var_s0, s16 *, 0x2BA) = 0xA5;
    func_800F8530(var_s1, 2);
}

void func_800C81A4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2BC) = (s32) (arg1 + M2C_FIELD(arg0, s32 *, 0x2BC));
}

void func_800C81B8(u8 *arg0) {
    void func_800F8FB4(s32, s32, s32, s32);
    void func_800A74AC(s32, s32, s32, s32);
    void func_800C81A4();
    void func_80104A38(void);
    u8 *var_s0;
    s32 var_s1;
    s32 var_a3;
    s32 var_v0;

    var_s0 = arg0;
    var_s1 = 0xF;
    var_a3 = (s32)(var_s0 + 0x2B4);
    func_800F8FB4((s32)(var_s0 + 0x148), (s32)(var_s0 + 0x84), var_a3, var_a3);
    func_800A74AC(0x6F, 1, 0, 0);
    while (1) {
        var_v0 = *(s32 *)(var_s0 + 0x2BC);
        var_v0 = var_v0 < 0x9A;
        if (var_v0 == 0) {
            break;
        }
        func_800C81A4((s32)var_s0, var_s1);
        func_80104A38();
    }
}



void func_800C823C(void *arg0) {
    void func_800C81A4();
    M2C_UNK func_80104A38(); /* extern */
loop_1:
    if (M2C_FIELD(arg0, s32 *, 0x2BC) >= -0x55) {
        func_80104A38();
        func_800C81A4(arg0, -4);
        goto loop_1;
    }
}


void func_800C8290() {
    M2C_UNK func_800F78C4(); /* extern */
    extern s32 D_8015912C;
    func_800F78C4(D_8015912C + 0xB0);
}



void func_800C82B4(s16 arg0) {
    extern s32 D_8015912C;
    void func_800F78C4(); /* extern */
    if (arg0 < 0xD3) {
        if (arg0 >= 0xD0) {
            func_800F78C4(*(s32 *)&D_8015912C + 0xB0);
        }
    }
}


void func_800C82F4() {
    M2C_UNK func_800F78C4(); /* extern */
    extern s32 D_8015912C;
    func_800F78C4(D_8015912C);
}


void func_800C8318() {
    M2C_UNK func_800F8530(); /* extern */
    extern M2C_UNK D_8015EE40;
    func_800F8530(&D_8015EE40, 2);
}


void func_800C8340() {
    M2C_UNK func_800F8268(); /* extern */
    extern M2C_UNK D_8015EE40;
    func_800F8268(&D_8015EE40);
}

void func_800C8368(s32 arg0, s32 arg1, s32 arg2) {
    void *memcpy();
    register s32 temp_a0_2 __asm__("$4");
    register s32 temp_a3 __asm__("$7");
    s32 temp_t0;
    register s32 temp_v1 __asm__("$3");
    void *temp_v0;
    register s32 var_t1 __asm__("$9");
    register s32 var_t2 __asm__("$10");
    register s32 temp_t3 __asm__("$11");

    temp_t3 = arg0 - 1;
    do {
        var_t1 = 0;
        var_t2 = 0;
loop_2:
        temp_t0 = var_t2 * 4;
        if (var_t2 < temp_t3) {
            temp_a3 = M2C_FIELD(temp_t0 + arg2, s32 *, 0);
            temp_v1 = M2C_FIELD(temp_t0 + arg2, s32 *, 4);
            if (temp_v1 < temp_a3) {
                M2C_FIELD(temp_t0 + arg2, s32 *, 0) = temp_v1;
                M2C_FIELD(temp_t0 + arg2, s32 *, 4) = temp_a3;
                temp_v0 = temp_t0 + arg1;
                temp_a0_2 = M2C_FIELD(temp_v0, s32 *, 0);
                temp_v1 = M2C_FIELD(temp_v0, s32 *, 4);
                M2C_FIELD(temp_v0, s32 *, 0) = temp_v1;
                M2C_FIELD(temp_v0, s32 *, 4) = temp_a0_2;
                var_t1 = 1;
            }
            var_t2 += 1;
            if (var_t1 == 0) {
                goto loop_2;
            }
        }
    } while (var_t1 != 0);
}

s32 func_800C83D4(arg0, arg1)
    s32 arg0;
    s32 arg1;
{
    void *memcpy();
    extern s16 D_80121B42[];
    extern s16 D_80117A7C__func_800C83D4[] __asm__("D_80117A7C");
    extern u8 D_8011A275;
    s32 func_800CEBD4();
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_a1 = arg1;
    temp_s0 = arg0;
    temp_v0 = temp_a1 << 1;
    temp_v0 += temp_a1;
    temp_v0 <<= 1;
    temp_a0 = *(s16 *)((s32)D_80121B42 + temp_v0);
    temp_a2 = temp_a1 - 1;
    temp_v0 = (u32)temp_a2 < 2;
    if (temp_v0 == 0) {
        goto big;
    }
    temp_v0 = temp_s0 << 1;
    temp_v0 += temp_s0;
    temp_v0 <<= 2;
    temp_v0 -= temp_s0;
    temp_v0 <<= 4;
    temp_v0 -= temp_s0;
    temp_v0 <<= 3;
    temp_v1 = *(s16 *)((s32)D_80117A7C__func_800C83D4 + temp_v0);
    temp_v0 = temp_a2 << 1;
    temp_v0 -= 1;
    temp_v1 -= temp_v0;
    temp_a1 = 0;
    if (temp_v1 >= 0) {
        goto call_a;
    }
    temp_v1 += 3;
call_a:
    temp_a2 = temp_v1 >> 2;
    func_800CEBD4(temp_a0, temp_a1, temp_a2);
    temp_a0 = temp_v0;
    goto ret_a0;
big:
    if (temp_a1 == 0) {
        goto ret_a0;
    }
    temp_v0 = temp_s0 << 1;
    temp_v0 += temp_s0;
    temp_v0 <<= 2;
    temp_v0 -= temp_s0;
    temp_v0 <<= 4;
    temp_v0 -= temp_s0;
    temp_v0 <<= 3;
    temp_v1 = *(s16 *)((s32)D_80117A7C__func_800C83D4 + temp_v0);
    temp_v0 = temp_a1 << 2;
    temp_v0 -= 0xD;
    temp_v1 -= temp_v0;
    temp_a1 = 0;
    if (temp_v1 >= 0) {
        goto call_b;
    }
    temp_v1 += 7;
call_b:
    temp_a2 = temp_v1 >> 3;
    func_800CEBD4(temp_a0, temp_a1, temp_a2);
    temp_a0 = temp_v0;
    goto bit_test;
bit_test:
    temp_v0 = D_8011A275;
    temp_v0 = (temp_v0 >> temp_s0) & 1;
    temp_a1 = 0;
    if (temp_v0 != 0) {
        goto ret_bgez;
    }
    temp_v0 = func_800CEBD4(temp_a0, temp_a1, 1);
    temp_a0 = temp_v0;
ret_bgez:
    temp_v0 = temp_a0;
    if (temp_a0 >= 0) {
        return temp_v0;
    }
    temp_a0 = 0;
    __asm__ volatile("" : "=r"(temp_a0) : "0"(temp_a0));
    temp_v0 = temp_a0;
    return temp_v0;
ret_a0:
    return temp_a0;
}

M2C_UNK func_800C84F0(s32 arg0, s32 arg1) {
    void *memcpy();
    s32 func_800C83D4();
    s32 func_800CEBD4();
    typedef struct { s16 f[0x2BC]; } Rec;
    extern Rec D_80117A7C[];
    s32 temp_s0;

    temp_s0 = D_80117A7C[arg0].f[arg1];
    return func_800CEBD4(temp_s0, 0, func_800C83D4(arg0, arg1, D_80117A7C));
}


s32 func_800C855C(s32 arg0, s32 arg1) {
    s32 func_800C83D4();
    s32 temp_s0;
    s32 temp_s1;
    s32 var_s0;
    s32 var_v0;

    if (arg1 == 0) {
        return func_800C83D4(arg0, 0);
    }
    if (arg1 != 1) {
        temp_s0 = func_800C83D4(arg0, 3);
        temp_s1 = func_800C83D4(arg0, 4);
        var_s0 = temp_s0;
        var_v0 = func_800C83D4(arg0, 5);
        var_s0 = var_s0 + temp_s1;
    } else {
        var_s0 = func_800C83D4(arg0, 1);
        var_v0 = func_800C83D4(arg0, 2);
    }
    return var_s0 + var_v0;
}

/* @O2 */
s32 func_800C85FC(s32 arg0) {
    void *memcpy();
    extern s16 D_80121B42;
    extern u8 D_80121B48[];
    extern u8 D_80121B54[];
    register s32 var_v0 __asm__("$2");
    register s32 var_v1 __asm__("$3");
    u8 *temp_v0;
    u8 *temp_v1;
    s32 temp_a0;
    if (arg0 == 0) {
        return D_80121B42;
    }
    if (arg0 != 1) {
        temp_v1 = &D_80121B54[0];
        __asm__ volatile("" : "=r"(temp_v1) : "0"(temp_v1));
        var_v0 = *(s16 *)temp_v1;
        temp_a0 = *(s16 *)(temp_v1 + 6);
        var_v1 = *(s16 *)(temp_v1 + 0xC);
        var_v0 = var_v0 + temp_a0;
    } else {
        temp_v0 = &D_80121B48[0];
        __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
        var_v1 = *(s16 *)temp_v0;
        var_v0 = *(s16 *)(temp_v0 + 6);
    }
    return var_v1 + var_v0;
}

/* @O2 */
s32 func_800C8658(s32 arg0, s32 arg1) {
    void *memcpy();
    extern s16 D_80117A7C__func_800C8658 __asm__("D_80117A7C");
    extern s16 D_80117A7E;
    extern s16 D_80117A80;
    extern s16 D_80117A82;
    extern s16 D_80117A84;
    extern s16 D_80117A86;
    register s32 var_v0 __asm__("$2");
    s32 var_v1;
    s32 temp_v0;
    register s32 temp_v1 __asm__("$3");

    if (arg1 == 0) {
        return *(s16 *)((u8 *)&D_80117A7C__func_800C8658 + arg0 * 0x578);
    }
    if (arg1 != 1) {
        temp_v1 = arg0 * 0x578;
        var_v0 = *(s16 *)((u8 *)&D_80117A82 + temp_v1);
        var_v1 = *(s16 *)((u8 *)&D_80117A86 + temp_v1);
        var_v0 += *(s16 *)((u8 *)&D_80117A84 + temp_v1);
    } else {
        temp_v0 = arg0 * 0x578;
        var_v1 = *(s16 *)((u8 *)&D_80117A7E + temp_v0);
        var_v0 = *(s16 *)((u8 *)&D_80117A80 + temp_v0);
    }
    return var_v1 + var_v0;
}


s32 func_800C8720(s32 arg0, s32 arg1) {
    s32 func_800C84F0();
    s32 temp_s0;
    s32 temp_s1;
    s32 var_s0;
    s32 var_v0;

    if (arg1 == 0) {
        return func_800C84F0(arg0, 0);
    }
    if (arg1 != 1) {
        temp_s0 = func_800C84F0(arg0, 3);
        temp_s1 = func_800C84F0(arg0, 4);
        var_s0 = temp_s0;
        var_v0 = func_800C84F0(arg0, 5);
        var_s0 = var_s0 + temp_s1;
    } else {
        var_s0 = func_800C84F0(arg0, 1);
        var_v0 = func_800C84F0(arg0, 2);
    }
    return var_s0 + var_v0;
}

/* @CFLAGS: -O1 -G0 */
/* The loop shape matters: with the comparison hoisted out of the body (as a
   do/while retelling) cc1 folds it to a constant and emits 'li/bnez', while a
   for loop keeps the 'slti' in the loop and reorg puts it in the delay slot. */
s32 func_800C87C0(s32 arg0) {
    s32 i;
    s32 v;

    v = 0;
    for (i = 0; i < arg0; i++) {
        v += 1;
        if (i >= 4) {
            v += 1;
        }
        if (i >= 6) {
            v += 1;
        }
    }
    return v;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C8810);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C8F18);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C92A0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800C9BB4);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800CA108);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800CA9C8);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800CAB04);

/* @CFLAGS: -O1 -G0 */

s32 func_800CAC4C() {
    extern u16 D_8011A250;
    extern M2C_UNK D_8011A374;
    register s8 *temp_a0 __asm__("$4");
    s32 var_a1;
    s32 var_v0;

    var_v0 = 0;
    if (D_8011A250 & 0x80) {
        return var_v0;
    }
    temp_a0 = (s8 *) &D_8011A374;
    var_a1 = 0;
    if (M2C_FIELD(temp_a0, s16 *, 0) != -1) {
        var_a1 = 1;
    } else if ((M2C_FIELD(temp_a0, s8 *, -0x43) & M2C_FIELD(temp_a0, u8 *, -0xFF)) != 0) {
        var_a1 = 1;
    }
    return var_a1;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800CACA4);

s32 func_800CAF04(s32 arg0) {
    return arg0;
}


void func_800CAF0C(s32 arg0, s32 arg1) {
    M2C_UNK __builtin_delete(); /* extern */
    s32 temp_a1;

    temp_a1 = arg1 & 1;
    if (temp_a1 != 0) {
        __builtin_delete(arg0, temp_a1);
    }
}

void func_800CAF34(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC80) = 0;
}

void func_800CAF3C(void *arg0, s32 arg1) {
    s8 *var_t0;
    s32 var_a3;
    s32 var_v0;
    s32 *var_rec;
    s32 var_v1;
    s32 var_a0;
    s32 var_a1;
    s32 var_a2;

    var_t0 = arg0;
    var_a3 = arg1;
    goto test;
loop:
    var_rec = (s32 *)(var_v0 + (s32)var_t0);
    var_v1 = var_rec[4];
    var_a0 = var_rec[5];
    var_a1 = var_rec[6];
    var_a2 = var_rec[7];
    var_rec[0] = var_v1;
    var_rec[1] = var_a0;
    var_rec[2] = var_a1;
    var_rec[3] = var_a2;
    var_a3 += 1;
test:
    var_v0 = *(s32 *)(var_t0 + 0xC80);
    var_v0 -= 1;
    if (var_a3 < var_v0) {
        var_v0 = var_a3 << 4;
        goto loop;
    }
    var_v0 = *(s32 *)(var_t0 + 0xC80);
    var_v0 -= 1;
    *(s32 *)(var_t0 + 0xC80) = var_v0;
}


void func_800CAF9C(void *arg0, s32 arg1, s32 arg2) {
    void *memcpy();
    void func_800CAF3C__func_800CAF9C(void *, s32, s32, s32) __asm__("func_800CAF3C");
    s32 var_a1;
    s32 var_a3;
    register s32 var_v0 __asm__("$2");
    void *temp_v1;
    s32 temp_t0;
    u8 dummy[8];

    var_a1 = -1;
    var_a3 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC80) > 0) {
        __asm__ volatile("" ::: "memory");
        temp_t0 = M2C_FIELD(arg0, s32 *, 0xC80);
        __asm__ volatile("" : "=r"(var_a3) : "0"(var_a3));
        var_v0 = var_a3 * 0x10;
loop_2:
        temp_v1 = arg0 + var_v0;
        if ((M2C_FIELD(temp_v1, s32 *, 8) == arg2) && (M2C_FIELD(temp_v1, s32 *, 0xC) == arg1)) {
            var_a1 = var_a3;
        } else {
            var_a3 += 1;
            var_v0 = var_a3 < temp_t0;
            if (var_v0 != 0) {
                var_v0 = var_a3 * 0x10;
                goto loop_2;
            }
        }
    }
    if (var_a1 >= 0) {
        func_800CAF3C__func_800CAF9C(arg0, var_a1, arg2, var_a3);
    }
}


void func_800CB020(void *arg0, s32 arg1) {
    void func_800CAF3C();
    s32 var_s0;
    s32 var_v0;

    var_s0 = M2C_FIELD(arg0, s32 *, 0xC80) - 1;
    if (var_s0 >= 0) {
        var_v0 = var_s0 * 0x10;
        do {
            if (M2C_FIELD((arg0 + var_v0), s32 *, 8) == arg1) {
                func_800CAF3C(arg0, var_s0);
            }
            var_s0 -= 1;
            var_v0 = var_s0 * 0x10;
        } while (var_s0 >= 0);
    }
}

s32 func_800CB094(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    void *memcpy();
    s32 temp_t0;
    s32 temp_t1;
    s32 temp_v0;

    temp_t0 = M2C_FIELD(arg0, s32 *, 0xC80);
    temp_t1 = -1;
    if (temp_t0 < 0xC8) {
        M2C_FIELD(arg0, s32 *, 0xC80) = temp_t0 + 1;
        temp_t1 = temp_t0;
        temp_v0 = temp_t1 * 16 + (s32)arg0;
        M2C_FIELD(temp_v0, s16 *, 0) = arg3;
        M2C_FIELD(temp_v0, s16 *, 2) = arg4;
        M2C_FIELD(temp_v0, s16 *, 4) = arg3 + arg5;
        M2C_FIELD(temp_v0, s16 *, 6) = arg4 + arg6;
        M2C_FIELD(temp_v0, s32 *, 0xC) = arg1;
        M2C_FIELD(temp_v0, s32 *, 8) = arg2;
    }
    return temp_t1;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800CB0F0);

void func_800CB1D0(s32 arg0) {
    extern s32 D_8015EE70[];
    extern s16 D_80117A7C;
    s32 var_a1;
    s32 var_a2;
    s32 var_v0;
    s32 var_v1;
    s32 var_a0;

    var_a1 = 0;
    var_a2 = (s32)D_8015EE70;
    arg0 <<= 16;
    arg0 >>= 16;
    var_v0 = arg0 << 1;
    var_v0 = var_v0 + arg0;
    var_v0 = var_v0 << 2;
    var_v0 = var_v0 - arg0;
    var_v0 = var_v0 << 4;
    var_v0 = var_v0 - arg0;
    var_v0 = var_v0 << 3;
    var_v1 = (s32)&D_80117A7C;
    var_a0 = var_v0 + var_v1;
    do {
        var_v0 = var_a1 << 16;
        var_v0 >>= 16;
        var_v1 = var_v0 << 2;
        var_v1 = var_v1 + var_a2;
        var_v0 = var_v0 << 1;
        var_v0 = var_v0 + var_a0;
        var_v0 = *(s16 *)var_v0;
        *(s32 *)var_v1 = var_v0;
        var_v0 = var_a1 + 1;
        var_a1 = var_v0;
        var_v0 <<= 16;
        var_v0 >>= 16;
        var_v0 = var_v0 < 6;
    } while (var_v0 != 0);
}

s32 func_800CB254(s32 arg0) {
    void *memcpy();
    s32 __builtin_new(M2C_UNK);                         /* extern */
    void func_80097A24();
    void func_80097AB8();
    void func_8009D158();
    s32 func_800CB5A4(s32, s16);                        /* extern */
    void func_800CB828();
    s32 func_800CB988(s32);                             /* extern */
    M2C_UNK func_800CBE3C(s32);                         /* extern */
    void func_800CC4D0(void *arg0);
    void func_800DA338();
    M2C_UNK func_800DA694();                            /* extern */
    M2C_UNK func_800FA660();                            /* extern */
    M2C_UNK func_800FA6A0();                            /* extern */
    s32 func_80107C38(M2C_UNK, M2C_UNK);                /* extern */
    M2C_UNK func_80107CCC(s32);                         /* extern */
    extern s32 D_8011E748;
    extern s16 D_801592E4;
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    s32 temp_a0;
    s32 var_a1;
    s32 temp_a1_2;
    register s32 temp_shift __asm__("$2");

    temp_s0 = arg0;
    temp_s1 = temp_s0;
    func_800FA660();
    func_80107CCC(D_8011E748);
    D_8011E748 = 0;
    func_800DA694();
    func_80097AB8();
    D_801592E4 = 0x80;
    temp_s0 <<= 16;
    temp_a0 = __builtin_new(0x1954);
    var_a1 = temp_s0 >> 16;
    if (var_a1 <= 0) {
        temp_a1_2 = ~temp_s1 + 1;
        var_a1 = (s16)temp_a1_2;
    }
    temp_s0 = func_800CB5A4(temp_a0, var_a1);
    if ((func_800CB988(temp_s0) << 0x10) == 0) {
        return 0;
    }
    temp_shift = temp_s1 << 16;
    if (temp_shift < 0) {
        func_800CC4D0(temp_s0);
    } else {
        func_800CBE3C(temp_s0);
    }
    if (temp_s0 != 0) {
        func_800CB828(temp_s0, 3);
    }
    func_800DA338();
    func_80097A24();
    D_8011E748 = func_80107C38(0x140, 0xF0);
    D_801592E4 = 0x80;
    func_8009D158();
    func_800FA6A0();
    return 1;
}

s32 func_800CB37C(s32 arg0) {
    void *memcpy();
    s32 __builtin_new(M2C_UNK);                         /* extern */
    void func_80097A24();
    void func_80097AB8();
    void func_8009D158();
    s32 func_800CB5A4(s32, s16);                        /* extern */
    void func_800CB828();
    s32 func_800CB988(s32);                             /* extern */
    M2C_UNK func_800CC03C(s32);                         /* extern */
    void func_800DA338();
    M2C_UNK func_800DA694();                            /* extern */
    M2C_UNK func_800FA660(s16);                         /* extern */
    M2C_UNK func_800FA6A0();                            /* extern */
    s32 func_80107C38(M2C_UNK, M2C_UNK);                /* extern */
    M2C_UNK func_80107CCC(s32);                         /* extern */
    extern s32 D_8011ACB4;
    extern s32 D_8011E748;
    extern s16 D_801592E4;
    s32 temp_v0;
    s32 var_s0;

    __asm__ volatile("addu %0,%1,$zero" : "=r"(var_s0) : "r"(arg0));
    if ((s16) arg0 == D_8011ACB4) {
        func_800FA660((s16) arg0);
        func_80107CCC(D_8011E748);
        D_8011E748 = 0;
        func_800DA694();
        func_80097AB8();
        D_801592E4 = 0x80;
        temp_v0 = func_800CB5A4(__builtin_new(0x1954), var_s0);
        if ((func_800CB988(temp_v0) << 0x10) != 0) {
            func_800CC03C(temp_v0);
            if (temp_v0 != 0) {
                func_800CB828(temp_v0, 3);
            }
            func_800DA338();
            func_80097A24();
            D_8011E748 = func_80107C38(0x140, 0xF0);
            D_801592E4 = 0x80;
            func_8009D158();
            func_800FA6A0();
            return 1;
        }
    }
    return 0;
}


void func_800CB484(s32 arg0) {
    void *func_80094FE0();
    void *func_80095228();
    void func_800B99FC();
    void func_800C6B2C();
    void func_800C6B34();
    M2C_UNK func_800E1E64(); /* extern */
    M2C_UNK func_800F9DB8(); /* extern */
    M2C_UNK func_801030F8(); /* extern */
    extern M2C_UNK D_80121340;
    extern s32 D_80159190;
    extern M2C_UNK D_80159194;
    extern M2C_UNK D_8015919C;
    extern M2C_UNK D_801591A0;
    extern M2C_UNK D_801591A4;
    M2C_UNK sp10;

    func_800C6B2C(&D_80121340);
    func_800E1E64(&D_80121340, &D_80159194);
    func_800E1E64(&D_80121340, func_80094FE0(arg0));
    func_800C6B34(&D_80121340);
    func_800E1E64(&D_80121340, &D_8015919C);
    func_800C6B34(&D_80121340);
    func_800E1E64(&D_80121340, &D_801591A0);
    func_800E1E64(&D_80121340, func_80095228(arg0));
    func_800E1E64(&D_80121340, &D_801591A4);
    func_801030F8(1);
    func_800B99FC(&sp10, &D_80121340, 0x10);
    func_800F9DB8(D_80159190 + 0x84, &D_80121340, &sp10, 0);
}


void *func_800CB5A4(void *arg0, s16 arg1) {
    M2C_UNK ClearImage(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
    s32 func_800CAF04();
    M2C_UNK func_800F8268(void *);                      /* extern */
    M2C_UNK func_800F83CC(void *, M2C_UNK, M2C_UNK);    /* extern */
    M2C_UNK func_800FA7BC();                      /* extern */
    M2C_UNK func_800FB3F0(void *);                      /* extern */
    M2C_UNK func_80106C88(void *);                      /* extern */
    extern M2C_UNK D_800138BC;
    extern void * D_80159190;
    void *temp_s1;

    func_800FA7BC();
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s16 *, 0x6C) = 0;
    M2C_FIELD(arg0, s16 *, 0x6E) = 0;
    M2C_FIELD(arg0, s16 *, 0x70) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0x72) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0x7A) = 0;
    M2C_FIELD(arg0, s16 *, 0x7C) = 0;
    M2C_FIELD(arg0, s16 *, 0x74) = 0;
    M2C_FIELD(arg0, s16 *, 0x76) = 1;
    M2C_FIELD(arg0, s16 *, 0x78) = 1;
    func_800F8268(arg0 + 0x84);
    func_800FA7BC(arg0 + 0xB0);
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s16 *, 0x11C) = 0;
    M2C_FIELD(arg0, s16 *, 0x11E) = 0;
    M2C_FIELD(arg0, s16 *, 0x120) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0x122) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0x12A) = 0;
    M2C_FIELD(arg0, s16 *, 0x12C) = 0;
    M2C_FIELD(arg0, s16 *, 0x124) = 0;
    M2C_FIELD(arg0, s16 *, 0x126) = 1;
    M2C_FIELD(arg0, s16 *, 0x128) = 1;
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    M2C_FIELD(arg0, s32 *, 0x13C) = 0;
    M2C_FIELD(arg0, s8 *, 0x140) = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &D_800138BC;
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    temp_s1 = arg0 + 0x3F4;
    func_800F8268(temp_s1);
    func_800F8268(arg0 + 0x420);
    func_800FB3F0(arg0 + 0x44C);
    func_800FB3F0(arg0 + 0x4F0);
    func_800FB3F0(arg0 + 0x584);
    func_800FB3F0(arg0 + 0x618);
    func_800FB3F0(arg0 + 0x6AC);
    func_800FB3F0(arg0 + 0x740);
    func_800FB3F0(arg0 + 0x7D4);
    func_800FB3F0(arg0 + 0x868);
    func_800CAF04(arg0 + 0x900);
    M2C_FIELD(arg0, s16 *, 0x148) = arg1;
    M2C_FIELD(arg0, s16 *, 0x15C) = 0;
    func_80106C88(arg0 + 0x14C);
    M2C_FIELD(arg0, s16 *, 0x3E6) = 0;
    D_80159190 = arg0;
    M2C_FIELD(arg0, s16 *, 0x3F0) = 0;
    M2C_FIELD(arg0, s16 *, 0x3F2) = 0;
    func_800F83CC(temp_s1, 0xE4, 0x98);
    ClearImage(M2C_FIELD(arg0, s32 *, 0x410) + 0xC, 0, 0, 0);
    M2C_FIELD(arg0, s16 *, 0x160) = 0;
    M2C_FIELD(arg0, s16 *, 0x15C) = 0;
    M2C_FIELD(arg0, s16 *, 0x15E) = 0;
    M2C_FIELD(arg0, s16 *, 0x154) = 0xA;
    M2C_FIELD(arg0, s16 *, 0x156) = 0x14;
    M2C_FIELD(arg0, s16 *, 0x158) = 0x12C;
    M2C_FIELD(arg0, s16 *, 0x15A) = 0x1DF;
    M2C_FIELD(arg0, s32 *, 0x1584) = 0;
    M2C_FIELD(arg0, s32 *, 0x8FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1588) = 0;
    M2C_FIELD(arg0, s32 *, 0x158C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1590) = 0;
    M2C_FIELD(arg0, s32 *, 0x4E4) = 0;
    M2C_FIELD(arg0, s16 *, 0x4E8) = -1;
    M2C_FIELD(arg0, s16 *, 0x4EC) = 0;
    M2C_FIELD(arg0, s16 *, 0x4EA) = 0;
    return arg0;
}

void func_800CB828(void *arg0, M2C_UNK arg1) {
    void *memcpy();
    void func_800CAF0C();
    M2C_UNK func_800F8530(void *, M2C_UNK);             /* extern */
    M2C_UNK func_800FA7D4(void *, M2C_UNK);             /* extern */
    M2C_UNK func_800FB448(void *, M2C_UNK);             /* extern */
    M2C_UNK func_800FCDF4(s16);                         /* extern */
    M2C_UNK func_80104794(s32);                         /* extern */
    extern M2C_UNK D_800138BC;
    extern s32 D_80159190;
    s32 temp_a0;
    s16 temp_a0_2;
    s16 temp_a0_3;
    s32 temp_a0_4;
    void *temp_s0;
    register M2C_UNK var_s1 __asm__("$17");
    register M2C_UNK var_s2 __asm__("$18");
    var_s1 = arg0;
    var_s2 = arg1;

    D_80159190 = 0;
    temp_a0 = M2C_FIELD(var_s1, s16 *, 0x160);
    if (temp_a0 != 0) {
        func_800FCDF4(temp_a0);
        M2C_FIELD(var_s1, s16 *, 0x160) = 0;
    }
    temp_a0_2 = M2C_FIELD(var_s1, s16 *, 0x15C);
    if (temp_a0_2 != 0) {
        func_800FCDF4(temp_a0_2);
        M2C_FIELD(var_s1, s16 *, 0x15C) = 0;
    }
    temp_a0_3 = M2C_FIELD(var_s1, s16 *, 0x15E);
    if (temp_a0_3 != 0) {
        func_800FCDF4(temp_a0_3);
        M2C_FIELD(var_s1, s16 *, 0x15E) = 0;
    }
    temp_a0_4 = M2C_FIELD(var_s1, s32 *, 0x4E4);
    if (temp_a0_4 != 0) {
        func_80104794(temp_a0_4);
        M2C_FIELD(var_s1, s32 *, 0x4E4) = 0;
    }
    func_800CAF0C(var_s1 + 0x900, 2);
    func_800FB448(var_s1 + 0x868, 2);
    func_800FB448(var_s1 + 0x7D4, 2);
    func_800FB448(var_s1 + 0x740, 2);
    func_800FB448(var_s1 + 0x6AC, 2);
    func_800FB448(var_s1 + 0x618, 2);
    func_800FB448(var_s1 + 0x584, 2);
    func_800FB448(var_s1 + 0x4F0, 2);
    func_800FB448(var_s1 + 0x44C, 2);
    func_800F8530(var_s1 + 0x420, 2);
    func_800F8530(var_s1 + 0x3F4, 2);
    temp_s0 = var_s1 + 0x84;
    M2C_FIELD(var_s1, M2C_UNK **, 0xAC) = &D_800138BC;
    func_800FA7D4(var_s1 + 0xB0, 0);
    func_800F8530(temp_s0, 2);
    func_800FA7D4(var_s1, var_s2);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800CB988);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800CBAB0);

s32 func_800CBD90(void *arg0) {
    void *memcpy();
    M2C_UNK func_800F7ACC(s32, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, void *); /* extern */
    M2C_UNK func_800F7E08(s32, M2C_UNK *);              /* extern */
    s32 func_800F8D10(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
    M2C_UNK func_800FAED0(void *);                      /* extern */
    extern M2C_UNK D_801591A8;
    extern M2C_UNK func_800CBAB0;
    extern M2C_UNK func_800CE838;
    s32 temp_s1;

    temp_s1 = arg0 + 0x84;
    func_800F7ACC(temp_s1, &D_801591A8, 0x800, 0, 0, 0x140, 0xF0, arg0);
    if (func_800F8D10(arg0 + 0x420, 0x1F3, 0xA, 0xEC) == 0) {
        return 0;
    }
    func_800FAED0(arg0 + 0xB0);
    M2C_FIELD(arg0, M2C_UNK **, 0xE8) = (void *)&func_800CE838;
    func_800F7E08(temp_s1, (void *)&func_800CBAB0);
    return 1;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800CBE3C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800CC03C);


void func_800CC4D0(void *arg0) {
    M2C_UNK func_800CBE3C(); /* extern */
    M2C_UNK func_800CE140(); /* extern */
    M2C_UNK func_800FABBC(); /* extern */
    M2C_UNK func_800FABE0(); /* extern */
    M2C_UNK func_80104AFC(); /* extern */
    func_800FABE0();
    func_80104AFC();
    M2C_FIELD(arg0, s32 *, 0x8FC) = 2;
    func_800CE140(arg0);
    M2C_FIELD(arg0, s32 *, 0x8FC) = 3;
    func_800CBE3C(arg0);
    func_800FABBC(arg0);
    func_80104AFC();
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800CC530);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012758);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800CD5B0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800CDAD4);

/* @CFLAGS: -O1 -G0 */
void func_800CDD74(s32 arg0) {
    M2C_UNK func_800F8268(M2C_UNK *);                   /* extern */
    M2C_UNK func_800F8530(M2C_UNK *, M2C_UNK);          /* extern */
    s32 func_800F8D10(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
    M2C_UNK func_800FA550(M2C_UNK);                     /* extern */
    M2C_UNK func_800FB59C(s32, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
    u8 sp20[0x38];

    func_800F8268(sp20);
    func_800FA550(0x8B);
    if (func_800F8D10(sp20, 0x1F1, 0xA, 0xEC) != 0) {
        func_800FB59C(arg0 + 0x584, sp20, 9, 0, 0, 0x1A, 0x12);
        func_800FB59C(arg0 + 0x6AC, sp20, 9, 0x1A, 0, 0x1A, 0x12);
        func_800FB59C(arg0 + 0x618, sp20, 9, 0x34, 0, 0x1A, 0x12);
        func_800FB59C(arg0 + 0x740, sp20, 9, 0, 0x13, 0x22, 0x12);
        func_800FB59C(arg0 + 0x868, sp20, 9, 0x22, 0x13, 0x22, 0x12);
        func_800FB59C(arg0 + 0x7D4, sp20, 9, 0x44, 0x13, 0x22, 0x12);
    }
    func_800F8530(sp20, 2);
}


INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800CDEB4);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800CE140);

void func_800CE228() {
    void *memcpy();
}

void func_800CE230() {
    void *memcpy();
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800CE238);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800CE360);

void func_800CE4D0() {

}


void func_800CE4D8() {
    M2C_UNK func_800CDAD4(); /* extern */
    extern s32 D_80159190;
    func_800CDAD4(D_80159190, 1);
}


/* The retail frame reserves 4 bytes the body never references; an unused
   local of that size reproduces the frame and the $ra offset. */
void func_800CE4FC() {
    extern void * D_80159190;
    u8 dead_pad[4];
    if (M2C_FIELD(D_80159190, s16 *, 0x3F0) != 0) {
        M2C_FIELD(D_80159190, s16 *, 0x3F0) = 0;
        return;
    }
    M2C_FIELD(D_80159190, s16 *, 0x3F0) = 1;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800CE530);

void func_800CE838(s16 arg0) {
    void *memcpy();
    s32 func_800CDAD4(void *, s32);
    M2C_UNK func_800F78C4(s32);
    s32 func_800F78D4(void);
    M2C_UNK func_800FCDF4(s16);
    M2C_UNK func_80104A38(void);
    extern s32 D_8011ACB4;
    extern void * D_80159190;
    s16 temp_a0;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s2;
    void *temp_s0;
    u8 dummy[8];

    temp_v0 = func_800F78D4();
    var_s2 = temp_v0 - 0x2C;
    if (temp_v0 == 0) {
        var_s2 = 0;
    }
    temp_s0 = D_80159190;
    temp_v1 = arg0;
    if (temp_v1 != 0xA6) {
        if (temp_v1 < 0xA7) {
            if (temp_v1 != 0xA4) {
                return;
            }
            goto block_19;
        }
        if (temp_v1 < 0xD3) {
            if (temp_v1 >= 0xD0) {
                if (M2C_FIELD(temp_s0, s32 *, 0x8FC) != 2) {
                if (M2C_FIELD(temp_s0, s16 *, 0x3F2) != 0) {
                    if (((M2C_FIELD(temp_s0, s16 *, 0x4EA) == 0) | (arg0 == 0xD2)) != 0) {
                        M2C_FIELD(temp_s0, s16 *, 0x4EC) = 1;
                        func_80104A38();
                    } else {
                        M2C_FIELD(temp_s0, s16 *, 0x4EC) = 1;
                        func_80104A38();
                        M2C_FIELD(temp_s0, s32 *, 0x8FC) = 2;
                    }
                    func_800F78C4(var_s2 + 0x2C);
                    return;
                }
                temp_a0 = M2C_FIELD(temp_s0, s16 *, 0x15C);
                if (temp_a0 != 0) {
                    func_800FCDF4(temp_a0);
                    M2C_FIELD(temp_s0, s16 *, 0x15C) = 0;
                }
                do {
                } while ((func_800CDAD4(temp_s0, 0) << 0x10) != 0);
                M2C_FIELD(temp_s0, s16 *, 0x3F2) = 1;
                }
            }
        }
    } else {
block_19:
        if (M2C_FIELD(temp_s0, s16 *, 0x148) == D_8011ACB4) {
            temp_v1 = M2C_FIELD(temp_s0, s32 *, 0x8FC);
            if ((temp_v1 != 3) && (temp_v1 != 0) && (temp_v1 != 2)) {
                M2C_FIELD(temp_s0, u16 *, 0x4EA) = (u16) (1 - M2C_FIELD(temp_s0, u16 *, 0x4EA));
            }
        }
    }
}

void func_800CE9BC() {

}

void func_800CE9C4() {

}

void func_800CE9CC() {

}

void func_800CE9D4() {

}


void func_800CE9DC(s32 arg0) {
    s32 func_80094A2C();
    extern M2C_UNK D_80121BE4;
    extern s32 D_801591F4;
    func_80094A2C(&D_80121BE4, 2, arg0 & 0xFFFF);
    D_801591F4 = 0;
}


void func_800CEA0C() {
    void func_80094B70();
    extern M2C_UNK D_80121BE4;
    func_80094B70(&D_80121BE4);
}


s32 func_800CEA34(s32 arg0) {
    s32 func_80094BD4(); /* extern */
    M2C_UNK func_800E1E94(); /* extern */
    s32 func_800E1EB4(); /* extern */
    extern M2C_UNK D_80121BE4;
    extern s32 D_80121BEC;
    s32 temp_v0;

    temp_v0 = func_80094BD4(&D_80121BE4, (func_800E1EB4() - 0x7FFF) & 0xFFFF);
    func_800E1E94(temp_v0, arg0);
    return temp_v0 - D_80121BEC;
}


s32 func_800CEA98(s32 arg0) {
    extern s32 D_80121BEC;
    return arg0 + D_80121BEC;
}

/* @O2 */
s32 func_800CEAA8(u8 *arg0, u8 *arg1) {

    u8 *var_a0;
    u8 *var_a1;
    s32 var_a2;
    s32 var_v1;

    var_a0 = arg0;
    var_a1 = arg1;
    if (*var_a0 != 0) {
loop_1:
        if (*(volatile u8 *)var_a1 != 0) {
            var_v1 = *var_a0;
            var_a2 = *var_a1;
            if ((u32) (var_v1 - 0x61) < 0x1AU) {
                var_v1 -= 0x20;
            }
            if ((u32) ((var_a2 - 0x61) & 0xFF) < 0x1AU) {
                var_a2 -= 0x20;
            }
            if ((var_v1 & 0xFF) == (var_a2 & 0xFF)) {
                var_a0 += 1;
                var_a1 += 1;
                if (*var_a0 != 0) {
                    goto loop_1;
                }
            }
        }
    }
    return *var_a0 - *var_a1;
}


INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800CEB2C);

/* @O2 */
s32 func_800CEBD4(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 < arg1) {
        arg0 = arg1;
    }
    if (arg0 > arg2) {
        arg0 = arg2;
    }
    return arg0;
}

void func_800CEBFC(s32 *arg0, s32 *arg1) {
    s32 temp_v1;

    temp_v1 = *arg0;
    *arg0 = *arg1;
    *arg1 = temp_v1;
}

void func_800CEC14(s16 *arg0, u16 *arg1) {
    s32 t;
    t = *arg0;
    *arg0 = *arg1;
    *arg1 = t;
}

s32 func_800CEC2C(s32 arg0) {
    s32 var_a0;
    s32 var_a1;
    s32 var_v1;

    var_a0 = arg0;
    var_a1 = 0;
    var_v1 = 0;
    do {
        if (var_a0 & 1) {
            var_a1 += 1;
        }
        var_v1 += 1;
        var_a0 = var_a0 >> 1;
    } while (var_v1 < 8);
    return var_a1;
}


s32 func_800CEC5C(s32 arg0) {
    extern u16 D_8011A250;
    extern s16 D_8011C308;
    if (!(D_8011A250 & 0x8000)) {
        if (arg0 < 0) {
            return arg0 + D_8011C308;
        }
        if (arg0 >= D_8011C308) {
            return arg0 - D_8011C308;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return arg0;
    }
    return arg0;
}


s32 func_800CECB8(s32 arg0) {
    extern u16 D_8011A250;
    extern s16 D_8011C312;
    if (!(D_8011A250 & 0x8000)) {
        if (arg0 < 0) {
            return arg0 + D_8011C312;
        }
        if (arg0 >= D_8011C312) {
            return arg0 - D_8011C312;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return arg0;
    }
    return arg0;
}

s32 func_800CED14(arg0, arg1)
    s32 arg0;
    s32 arg1;
{
    extern u16 D_8011A250;
    extern s16 D_8011C308;
    s32 var_v0;
    s32 var_v1;

    arg0 = arg0 - arg1;
    if (arg0 <= 0) {
        arg0 = ~arg0;
        arg0 += 1;
    }
    var_v0 = D_8011A250;
    if ((var_v0 & 0x8000) == 0) {
        var_v0 = (u16)D_8011C308;
        var_v1 = (s16)var_v0;
        var_v0 = var_v1 >> 1;
        if (var_v0 < arg0) {
            arg0 = var_v1 - arg0;
        }
    }
    return arg0;
}


s32 func_800CED70() {
    s32 func_800CED14();
    return (s32) (func_800CED14() + 1) >> 1;
}

s32 func_800CED94(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern u16 D_8011A250;
    extern s16 D_8011C308;

    arg0 -= arg2;
    if (arg0 <= 0) {
        arg0 = ~arg0 + 1;
    }
    if (!(D_8011A250 & 0x8000)) {
        s32 w = D_8011C308;
        if (arg0 > (w >> 1)) {
            arg0 = w - arg0;
        }
    }
    arg1 -= arg3;
    if (arg1 <= 0) {
        arg1 = ~arg1 + 1;
    }
    return (arg0 + arg1) >> 1;
}

/* @CFLAGS: -O1 -G8 -fschedule-insns -fschedule-insns2 */
s32 func_800CEE08(s32 arg0, s32 arg1) {
    void *memcpy();
    s32 temp_v1;
    register s32 temp_v1_2 __asm__("$3");

    temp_v1 = arg0;
    if (arg0 <= 0) {
        temp_v1 = ~arg0 + 1;
    }
    arg0 = temp_v1;
    temp_v1_2 = arg1;
    if (arg1 <= 0) {
        temp_v1_2 = ~arg1 + 1;
    }
    return (arg0 + temp_v1_2) >> 1;
}

s32 func_800CEE38(s32 arg0, s32 arg1) {
    void *memcpy();
    s32 temp_v1;
    s32 temp_v0;

    temp_v0 = arg0;
    if (arg0 <= 0) {
        temp_v0 = ~arg0 + 1;
    }
    arg0 = temp_v0;
    temp_v0 = arg1;
    if (arg1 <= 0) {
        temp_v0 = ~arg1 + 1;
    }
    arg1 = temp_v0;
    temp_v1 = (s32) (arg0 + arg1) >> 1;
    if (arg1 >= arg0) {
        return arg1 - ((s32) ((temp_v1 - arg0) + 1) >> 1);
    }
    return arg0 - ((s32) ((temp_v1 - arg1) + 1) >> 1);
}


s32 func_800CEE9C(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    s32 func_800CED14();
    s32 func_800CEE38();
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = func_800CED14(arg0, arg2);
    var_a1 = arg1 - arg3;
    if (var_a1 <= 0) {
        var_a1 = ~var_a1 + 1;
    }
    return func_800CEE38(temp_v0, var_a1);
}

s32 func_800CEEF0(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if ((arg0 == ((arg1 + 1) & 7)) || (arg0 == ((arg1 - 1) & 7))) {
        var_v1 = 1;
    }
    return var_v1;
}

void func_800CEF1C(s32 arg0, s32 *arg1, s32 *arg2) {
    *arg1 = arg0 >> 3;
    *arg2 = 1 << (arg0 & 7);
}

/* `~arg1 + 1` instead of `-arg1`: the negation idiom is written out so that cc1
   emits `nor` + `addiu` rather than a single `negu`. */
s32 func_800CEF38(s32 arg0, s32 arg1) {
    s32 var_v0;

    if (arg1 == 0) {
        var_v0 = arg0;
    } else if (arg1 > 0) {
        var_v0 = arg0 << arg1;
    } else {
        var_v0 = arg0 >> (~arg1 + 1);
    }
    return var_v0;
}

void func_800CEF5C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *memcpy();
    extern void SetLineF2(void *arg0);
    extern void DrawPrim(void *arg0);
    extern void DrawSync(s32 arg0);
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_s4 __asm__("$20");
    register s32 temp_s5 __asm__("$21");
    register s32 temp_s6 __asm__("$22");
    register s32 temp_s7 __asm__("$23");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_a0 __asm__("$4");
    s16 var_sp[32];

    temp_s5 = arg0;
    temp_s3 = arg1;
    temp_s4 = arg2;
    temp_s6 = arg3;
    temp_s1 = 0;
    temp_s7 = (s32)&var_sp[0];
    temp_s2 = 0xFF;
    do {
        temp_s0 = temp_s1 << 4;
        temp_s0 = temp_s7 + temp_s0;
        SetLineF2((void *)temp_s0);
        *(u8 *)(temp_s0 + 4) = temp_s2;
        *(u8 *)(temp_s0 + 5) = temp_s2;
        *(u8 *)(temp_s0 + 6) = temp_s2;
        temp_s1 += 1;
    } while (temp_s1 < 4);
    temp_s4 -= 1;
    temp_s6 -= 1;
    *(s16 *)((s32)&var_sp[0] + 0x8) = temp_s5;
    *(s16 *)((s32)&var_sp[0] + 0xa) = temp_s3;
    temp_a0 = temp_s5;
    temp_v1 = temp_s5 + temp_s4;
    *(s16 *)((s32)&var_sp[0] + 0xc) = temp_v1;
    *(s16 *)((s32)&var_sp[0] + 0xe) = temp_s3;
    *(s16 *)((s32)&var_sp[0] + 0x18) = temp_v1;
    *(s16 *)((s32)&var_sp[0] + 0x1a) = temp_s3;
    *(s16 *)((s32)&var_sp[0] + 0x1c) = temp_v1;
    temp_v0 = temp_s3 + temp_s6;
    *(s16 *)((s32)&var_sp[0] + 0x1e) = temp_v0;
    *(s16 *)((s32)&var_sp[0] + 0x28) = temp_v1;
    *(s16 *)((s32)&var_sp[0] + 0x2a) = temp_v0;
    *(s16 *)((s32)&var_sp[0] + 0x2c) = temp_a0;
    *(s16 *)((s32)&var_sp[0] + 0x2e) = temp_v0;
    *(s16 *)((s32)&var_sp[0] + 0x38) = temp_a0;
    *(s16 *)((s32)&var_sp[0] + 0x3a) = temp_v0;
    *(s16 *)((s32)&var_sp[0] + 0x3c) = temp_a0;
    *(s16 *)((s32)&var_sp[0] + 0x3e) = temp_s3;
    temp_s1 = 0;
    temp_s0 = (s32)&var_sp[0];
    do {
        temp_a0 = temp_s1 << 4;
        temp_a0 = temp_s0 + temp_a0;
        DrawPrim((void *)temp_a0);
        temp_s1 += 1;
    } while (temp_s1 < 4);
    DrawSync(0);
}


void func_800CF078(s32 arg0) {
    M2C_UNK func_80104794(s32); /* extern */
    extern s32 D_80122BB8[];
    if (D_80122BB8[arg0] != 0) {
        func_80104794(D_80122BB8[arg0]);
        D_80122BB8[arg0] = 0;
    }
}

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", jtbl_80012C80);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012C98);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012CA4);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012CB0);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012CC0);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012CCC);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012CD8);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012CE4);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012CF8);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80012D0C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800CF0C4);

void func_800D0788() {
    void *memcpy();
}

void func_800D0790() {

}

void func_800D0798() {
    void *memcpy();
}


void func_800D07A0(arg0)
    void *arg0;
{
    void func_800CAF34();
    func_800CAF34(arg0 + 0x228);
    M2C_FIELD(arg0, s32 *, 0xEB4) = 1;
    M2C_FIELD(arg0, s32 *, 0xEB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xEB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEAC) = -1;
    M2C_FIELD(arg0, s32 *, 0xEC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC8) = 1;
    M2C_FIELD(arg0, s32 *, 0xF5C) = 0;
}


void func_800D07F0(s32 arg0) {
    void func_800CB020();
    func_800CB020(arg0 + 0x228, 2);
}


void func_800D0814(arg0)
    s32 arg0;
{
    void func_800CB020();
    s32 temp_s0;

    temp_s0 = arg0 + 0x228;
    func_800CB020(temp_s0, 1);
    func_800CB020(temp_s0, 3);
    func_800CB020(temp_s0, 4);
}


void func_800D085C(arg0)
    s32 arg0;
{
    void func_800D07F0();
    void func_800D0814();
    func_800D0814();
    func_800D07F0(arg0);
}


void *func_800D088C(void *arg0) {
    s32 func_800CAF04();
    void func_800D07A0();
    M2C_UNK func_800F8268();                            /* extern */
    M2C_UNK func_800FA7BC(s32);                         /* extern */
    extern M2C_UNK D_800138BC;
    func_800F8268();
    func_800FA7BC(arg0 + 0x2C);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s16 *, 0x98) = 0;
    M2C_FIELD(arg0, s16 *, 0x9A) = 0;
    M2C_FIELD(arg0, s16 *, 0x9C) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0x9E) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0xA6) = 0;
    M2C_FIELD(arg0, s16 *, 0xA8) = 0;
    M2C_FIELD(arg0, s16 *, 0xA0) = 0;
    M2C_FIELD(arg0, s16 *, 0xA2) = 1;
    M2C_FIELD(arg0, s16 *, 0xA4) = 1;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s8 *, 0xBC) = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_800138BC;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_800138BC;
    func_800CAF04(arg0 + 0x228);
    func_800D07A0(arg0);
    return arg0;
}


void func_800D0984(void *arg0, M2C_UNK arg1) {
    void func_80092B5C();
    void func_800CAF0C();
    void func_800D085C();
    extern M2C_UNK D_800138BC;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_800138BC;
    func_800D085C();
    func_800CAF0C(arg0 + 0x228, 2);
    func_80092B5C(arg0, arg1);
}

void func_800D09DC(void *arg0, void *arg1) {
    void *memcpy();
    void func_800851B0__func_800D09DC(M2C_UNK *, void *, s32, s32, s32, s32, s32, s32) __asm__("func_800851B0");
    extern M2C_UNK D_80122BE0;
    void *temp_t1;
    register s32 temp_t0 __asm__("$8");
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_t3 __asm__("$11");
    s32 temp_t2;
    s32 temp_v0;

    temp_t1 = arg0;
    temp_a0 = M2C_FIELD(arg1, s16 *, 4);
    temp_t0 = M2C_FIELD(arg1, s16 *, 0);
    temp_a0 = (s16)(temp_a0 - temp_t0);
    temp_v1 = M2C_FIELD(arg1, s16 *, 6);
    temp_a3 = M2C_FIELD(arg1, s16 *, 2);
    temp_v1 = (s16)(temp_v1 - temp_a3);
    temp_a2 = temp_t0 - M2C_FIELD(arg0, s32 *, 0xED4);
    temp_t3 = M2C_FIELD(arg0, s32 *, 0xD4);
    temp_a3 = temp_a3 - M2C_FIELD(arg0, s32 *, 0xED8);
    temp_t2 = M2C_FIELD(arg0, s32 *, 0xD8);
    func_800851B0__func_800D09DC(&D_80122BE0, temp_t1, temp_a2 - temp_t3, temp_a3 - temp_t2, temp_t0, *(s16 *)((s32)arg1 + 2), temp_a0, temp_v1);
}


void func_800D0A78(s32 arg0, M2C_UNK arg1) {
    void func_80084DC4();
    void func_800D09DC();
    void func_800E0064();
    func_80084DC4();
    func_800E0064(arg0);
    func_800D09DC(arg0, arg1);
}


void func_800D0AC0(arg0)
    void *arg0;
{
    s32 func_80018C30();
    void func_80089430();
    s32 temp_a0;

    if ((M2C_FIELD(arg0, s32 *, 0xEB4) == 0) && (M2C_FIELD(arg0, s32 *, 0xEB0) == 0) && (M2C_FIELD(arg0, s32 *, 0xEB8) == 0)) {
        temp_a0 = M2C_FIELD(arg0, s32 *, 0xEAC);
        if (temp_a0 >= 0) {
            func_80089430(temp_a0);
            func_80018C30(1);
        }
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D0B28);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D0C78);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D1040);

void func_800D1404() {
    void *memcpy();
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D140C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D1598);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D2AD0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D2E10);

void func_800D3334() {

}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D333C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D3710);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D39EC);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D3D9C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D40CC);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D456C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D4D0C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D4F9C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D5418);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D5654);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D59E4);

void func_800D5EA0() {
    void *memcpy();
}

void func_800D5EA8() {

}

void func_800D5EB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void *memcpy();
    register s32 temp_t0 __asm__("$8");
    register s32 temp_t1 __asm__("$9");
    register s32 temp_t2 __asm__("$10");
    register s32 temp_t3 __asm__("$11");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_t0 = arg4;
    temp_t2 = arg5;
    temp_t1 = *(s32 *)((s32)arg0 + 0xEE4);
    temp_t3 = arg2 * temp_t1;
    arg2 = temp_t3 + 1;
    temp_v0 = (u32)arg2 >> 31;
    arg2 += temp_v0;
    arg2 >>= 1;
    temp_t3 = arg3 * temp_t1;
    temp_v1 = temp_t3 + 1;
    temp_v0 = (u32)temp_v1 >> 31;
    temp_v1 += temp_v0;
    temp_v1 >>= 1;
    temp_t3 = temp_t0 * temp_t1;
    temp_t0 = temp_t3 + 1;
    temp_v0 = (u32)temp_t0 >> 31;
    temp_t0 += temp_v0;
    temp_t0 >>= 1;
    temp_t3 = temp_t2 * temp_t1;
    temp_a3 = temp_t3 + 1;
    temp_v0 = (u32)temp_a3 >> 31;
    temp_a3 += temp_v0;
    temp_a3 >>= 1;
    arg2 += *(s32 *)((s32)arg0 + 0xED4);
    arg2 += *(s32 *)((s32)arg0 + 0xD4);
    temp_v1 += *(s32 *)((s32)arg0 + 0xED8);
    temp_v1 += *(s32 *)((s32)arg0 + 0xD8);
    *(s16 *)arg1 = arg2;
    *(s16 *)((s32)arg1 + 2) = temp_v1;
    arg2 += temp_t0;
    *(s16 *)((s32)arg1 + 4) = arg2;
    temp_v1 += temp_a3;
    *(s16 *)((s32)arg1 + 6) = temp_v1;
}


void func_800D5F6C(s32 arg0) {
    void func_800D5EB0();
    func_800D5EB0(arg0, arg0 + 0xEEC, 0, 0, 0x1B4, 0x3D);
    func_800D5EB0(arg0, arg0 + 0xEF4, 0x20, 0x40, 0x80, 0x40);
    func_800D5EB0(arg0, arg0 + 0xF2C, 0x10, 0x90, 0x120, 0x40);
    func_800D5EB0(arg0, arg0 + 0xEFC, 0xBC, 0x30, 0x70, 0x50);
    func_800D5EB0(arg0, arg0 + 0xF04, 0x10, 0x48, 0x60, 0x88);
    func_800D5EB0(arg0, arg0 + 0xF0C, 0x1B4, 0x164, 0xC8, 0x41);
    func_800D5EB0(arg0, arg0 + 0xF14, 0x10, 0x60, 0x80, 0x78);
    func_800D5EB0(arg0, arg0 + 0xF3C, 7, 0xD8, 0xB5, 0x45);
    func_800D5EB0(arg0, arg0 + 0xF1C, 0x78, 0x50, 0xB0, 0x78);
    func_800D5EB0(arg0, arg0 + 0xF34, 0x78, 0x4A, 0xAF, 0x78);
    func_800D5EB0(arg0, arg0 + 0xF24, 0xC0, 0xD4, 0xF4, 0xD1);
    func_800D5EB0(arg0, arg0 + 0xF44, 0xC5, 0xD8, 0xE9, 0xC6);
}

void func_800D613C() {

}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D6144);

void func_800D6274() {

}


void func_800D627C(s32 arg0) {
    void func_800C6B34();
    void func_800C6E70();
    extern M2C_UNK D_80121340;
    if (arg0 < 0xA) {
        func_800C6B34(&D_80121340);
    }
    func_800C6E70(&D_80121340, arg0);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D62CC);


void func_800D7764(s32 arg0) {
    M2C_UNK func_800F7414(); /* extern */
    M2C_UNK func_800F7B94(); /* extern */
    M2C_UNK func_800FABE0(); /* extern */
    s32 temp_s0;

    func_800F7B94();
    temp_s0 = arg0 + 0x2C;
    func_800FABE0(temp_s0);
    func_800F7414(temp_s0);
}

void func_800D77A0() {
    void *memcpy();
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D77A8);


void func_800D7D4C() {
    M2C_UNK func_800D62CC(); /* extern */
    extern M2C_UNK D_80121BF8;
    func_800D62CC(&D_80121BF8);
}

/* The callee wants the byte address 0xE88 *below* D_80122AAC, and the materialised
   base in $s0 is reused for both stores.  `- 0x3A2` keeps the arithmetic in
   M2C_UNK-sized units so cc1 emits the single `addiu $a0, $s0, -0xE88`; writing
   `- 0xE88` on an `M2C_UNK *` would be scaled by four. */
/* @CFLAGS: -O1 -G0 */
s32 func_800D7D74() {
    M2C_UNK func_800FABBC(void *);
    extern M2C_UNK D_80122AAC;

    M2C_FIELD(&D_80122AAC, s32 *, 0) = 1;
    func_800FABBC(&D_80122AAC - 0x3A2);
    M2C_FIELD(&D_80122AAC, s32 *, -8) = -1;
    return 0;
}

void func_800D7DB8(s32 arg0, s32 arg1) {
    void *memcpy();
    extern u16 D_8010BA40;
    extern u16 D_8015852C__func_800D7DB8 __asm__("D_8015852C");
    extern s32 D_80158540;
    extern s32 D_80121340__func_800D7DB8[] __asm__("D_80121340");
    void func_800C6B34();
    void func_800C6E70();
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_v0 = D_8010BA40;
    temp_v1 = D_8015852C__func_800D7DB8;
    temp_v0 -= temp_v1;
    temp_a2 = temp_v0;
    temp_v0 <<= 16;
    temp_v1 = 0x630000;
    temp_v0 = temp_v1 < temp_v0;
    if (temp_v0 == 0) {
        goto check_pos;
    }
    temp_a2 = 99;
    goto have_a2;
check_pos:
    temp_v0 = temp_a2 << 16;
    if (temp_v0 > 0) {
        goto have_a2;
    }
    temp_a2 = 1;
have_a2:
    temp_a0 = arg0;
    temp_a1 = arg1;
    temp_v0 = D_80158540;
    __asm__ volatile("mult %1,%2\n\taddiu %3,%4,1\n\tmflo %0" : "=r"(temp_a3) : "r"(temp_a0), "r"(temp_v0), "r"(temp_v1), "r"(temp_a1));
    temp_v1 = temp_a3 - temp_v1;
    temp_v0 = temp_a2 << 16;
    temp_v0 >>= 16;
    temp_v1 = temp_v1 / temp_v0;
    temp_v1 += 1;
    temp_a0 = temp_v1;
    temp_v1 <<= 16;
    temp_v0 = 0x3E70000;
    temp_v1 = temp_v0 < temp_v1;
    if (temp_v1 != 0) {
        goto clamp_hi;
    }
    temp_v0 = 999;
    temp_v0 = temp_a0 << 16;
    if (temp_v0 > 0) {
        goto clamp_mid;
    }
    temp_v0 = 1;
    goto clamp_end;
clamp_hi:
    temp_v0 = 999;
    goto clamp_end;
clamp_mid:
    temp_v0 = temp_a0;
clamp_end:
    temp_v0 <<= 16;
    temp_s0 = temp_v0 >> 16;
    if (temp_s0 < 100) {
        func_800C6B34((s32)D_80121340__func_800D7DB8);
    }
    if (temp_s0 < 10) {
        func_800C6B34((s32)D_80121340__func_800D7DB8);
    }
    func_800C6E70((s32)D_80121340__func_800D7DB8, temp_s0);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D7EEC);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D831C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D8480);


void func_800D8608() {
    void func_80089430();
    s32 func_800B8D08();
    void func_800CF078();
    M2C_UNK func_800E1E94(); /* extern */
    extern M2C_UNK D_8011FCF8;
    extern s32 D_80122AA4;
    extern s32 D_80158864__func_800D8608 __asm__("D_80158864");
    extern M2C_UNK D_80158EF0;
    func_80089430(D_80122AA4);
    if (func_800B8D08(&D_80158EF0, 0x25BA, 0xF, D_80158864__func_800D8608 + 0x22) == 0) {
        func_800E1E94(D_80158864__func_800D8608 + 0x22, &D_8011FCF8);
        func_800CF078(0);
    }
}


void func_800D8678(void *arg0, s32 arg1) {
    M2C_UNK func_800D7D74(); /* extern */
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0xEAC);
    if ((arg1 >= temp_v1) && (temp_v1 >= arg1)) {
        func_800D7D74();
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D86B4);

void func_800D8888() {
    void *memcpy();
}


void func_800D8890(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void func_80089430();
    s32 func_800CEE9C();
    void func_800D0AC0();
    extern void * D_80158864;
    s32 temp_a0;

    if ((M2C_FIELD(arg0, s32 *, 0xEB4) == 0) && (M2C_FIELD(arg0, s32 *, 0xEB0) == 0) && (M2C_FIELD(arg0, s32 *, 0xEB8) == 0)) {
        temp_a0 = M2C_FIELD(arg0, s32 *, 0xEAC);
        if (temp_a0 >= 0) {
            func_80089430(temp_a0);
            if (func_800CEE9C(arg1, arg2, M2C_FIELD(D_80158864, s16 *, 0), M2C_FIELD(D_80158864, s16 *, 2)) < 3) {
                func_800D0AC0(arg0, 0);
            }
        }
    }
}

void func_800D8940(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xF54) = 0;
    M2C_FIELD(arg0, s32 *, 0xF58) = 0;
    M2C_FIELD(arg0, s32 *, 0xF5C) = 0;
    M2C_FIELD(arg0, s32 *, 0xF60) = 0;
    M2C_FIELD(arg0, s32 *, 0xF68) = 0;
    M2C_FIELD(arg0, s32 *, 0xF70) = 0;
    M2C_FIELD(arg0, s32 *, 0xF6C) = 0;
    M2C_FIELD(arg0, s32 *, 0xF64) = 0;
    M2C_FIELD(arg0, s32 *, 0xF78) = 0;
    M2C_FIELD(arg0, s32 *, 0xF74) = 0;
}

void func_800D896C() {

}

void func_800D8974() {
    void *memcpy();
}

void func_800D897C() {

}

void func_800D8984() {

}


void func_800D898C(void *arg0) {
    extern s8 D_801591FD;
    s32 var_v1;

    var_v1 = 2;
    if (M2C_FIELD(arg0, s32 *, 0xEB4) != 0) {
        var_v1 = 1;
    }
    M2C_FIELD(arg0, s32 *, 0xEBC) = var_v1;
    if (M2C_FIELD(arg0, s32 *, 0xEB4) == 0) {
        D_801591FD = 1;
    }
}



void func_800D89C0(s8 *arg0) {
    extern s8 D_801591FD;
    void func_800D8974();
    s32 v;
    v = (*(s32 *)(arg0 + 0xEBC) ^ 2) == 0;
    *(s32 *)(arg0 + 0xEBC) = 0;
    if (v) {
        func_800D8974(arg0, 1);
    }
    D_801591FD = 0;
}


void func_800D89FC() {
    void func_800D07A0();
    func_800D07A0();
}

/* @CFLAGS: -O1 -G0 */

void func_800D8A1C(void *arg0) {
    s32 func_800D7D74();
    M2C_UNK func_800F82A4(void *, M2C_UNK, M2C_UNK);    /* extern */
    M2C_UNK func_800FA9F0(s32);                         /* extern */
    M2C_UNK func_80104794(s32);                         /* extern */
    extern M2C_UNK D_80122C38;
    s32 temp_a0;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_v0;
    void *temp_s1;
    void *var_s1;

    var_s0 = 0;

    do {
        temp_s1 = (var_s0 * 4) + (s32) arg0;
        temp_a0 = M2C_FIELD(temp_s1, s32 *, 0xFC0);
        if (temp_a0 != 0) {
            func_80104794(temp_a0);
            M2C_FIELD(temp_s1, s32 *, 0xFC0) = 0;
        }
        var_s0 += 1;

    } while (var_s0 < 0xA);
    var_s0_2 = 0;
    var_s1 = &D_80122C38;
loop_5:
    if (var_s0_2 < 4) {
        func_800F82A4((s32) ((var_s0_2 * 0x94) + (s32) var_s1), 0, 0);
        var_s0_2 += 1;
        goto loop_5;
    }
    func_800FA9F0(arg0 + 0x2C);
    func_800F82A4(arg0, 0, 0);
    func_800D7D74();
}

void func_800D8AE8(s32 arg0, s32 arg1, s32 arg2) {
    void func_80103CC8(M2C_UNK, s32, s16, s16 *, s32);
    s16 func_800E1EB4(s32, s32, s32);
    s16 sp18[4];
    s32 temp_a2;

    sp18[0] = arg1;
    temp_a2 = arg2 - 4;
    sp18[1] = temp_a2;
    sp18[2] = 0x140;
    sp18[3] = 0xF0;
    func_80103CC8(0, arg0, func_800E1EB4(arg0, arg1, temp_a2), sp18, 0x10);
}

void func_800D8B4C() {
    void *memcpy();
    void func_800D0984();
    M2C_UNK func_800F8530(M2C_UNK *, M2C_UNK);
    M2C_UNK func_800FB448(void *, M2C_UNK);
    extern M2C_UNK D_80121BF8;
    extern M2C_UNK D_80122BE0;
    extern M2C_UNK D_80122C0C;
    extern M2C_UNK D_80122C38;
    register void *temp_v0 __asm__("$2");
    register void *temp_s0 __asm__("$16");
    void *var_s0;
    void *var_s1;

    temp_v0 = &D_80122C38;
    if (temp_v0 != NULL) {
        __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
        temp_s0 = temp_v0 + 0x250;
        __asm__ volatile("" : "=r"(temp_s0) : "0"(temp_s0));
        if (temp_s0 != temp_v0) {
            var_s1 = &D_80122C38;
            var_s0 = temp_s0;
            do {
                var_s0 -= 0x94;
                func_800FB448(var_s0, 2);
            } while (var_s0 != var_s1);
        }

    }
    func_800F8530(&D_80122C0C, 2);
    func_800F8530(&D_80122BE0, 2);
    func_800D0984(&D_80121BF8, 2);
}

void func_800D8BE0() {
    void func_800F8268(void *);
    void func_800FB3F0(void *);
    extern u8 D_80121BF8;
    extern u8 D_80122BE0;
    extern u8 D_80122C0C;
    extern u8 D_80122C38;
    register s32 var_s0 __asm__("$16");
    register s8 *var_s1 __asm__("$17");
    s32 var_s2;

    func_800D088C(&D_80121BF8);
    var_s0 = 3;
    func_800F8268(&D_80122BE0);
    var_s2 = -1;
    func_800F8268(&D_80122C0C);
    var_s1 = (s8 *)&D_80122C38;
    do {
        func_800FB3F0(var_s1);
        var_s0 += -1;
        var_s1 += 0x94;
    } while (var_s0 != var_s2);
}

s32 func_800D8C58(s32 arg0) {
    void *memcpy();
    s32 func_80072A28();
    register s32 var_s1 __asm__("$17");
    register s32 var_v0 __asm__("$2");
    register M2C_UNK var_s0 __asm__("$16");
    var_s0 = arg0;

    var_s1 = 0;
    if (func_80072A28(var_s0, 0x18) != 0) {
        var_s1 = func_80072A28(var_s0, 5) != 0;
    }
    var_v0 = 3;
    if (var_s1 == 0) {
        if (func_80072A28(var_s0, 0x25) != 0) {
            var_v0 = 2;
        } else {
            var_s1 = 0;
            if (func_80072A28(var_s0, 0x26) != 0) {
                var_s1 = func_80072A28(var_s0, 0x3C) != 0;
            }
            var_v0 = var_s1 != 0;
        }
    }
    return var_v0;
}


void func_800D8CE8(s32 arg0, s16 arg1, s16 arg2) {
    M2C_UNK func_800FB59C(); /* extern */
    M2C_UNK func_800FBD80(); /* extern */
    extern M2C_UNK D_8015EE88;
    func_800FB59C(arg0, &D_8015EE88, 7, arg1, (s32) arg2, 0x20, 0x10);
    func_800FBD80(arg0, 9, 7);
}


void func_800D8D50(s32 arg0, s16 arg1, s16 arg2) {
    M2C_UNK func_800FB59C(); /* extern */
    M2C_UNK func_800FBD80(); /* extern */
    extern M2C_UNK D_8015EE88;
    func_800FB59C(arg0, &D_8015EE88, 7, arg1, (s32) arg2, 0x10, 0x10);
    func_800FBD80(arg0, 9, 7);
}


void func_800D8DB4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    extern s8 D_8015EE88;
    s32 func_800FB59C(s32, s8 *, s32, s16, s16, s16, s32);
    s32 func_800FBD80(s32, s32, s32);
    func_800FB59C(arg0, &D_8015EE88, 7, (s16)arg1, (s16)arg2, (s16)arg3, (s16)arg4);
    func_800FBD80(arg0, 9, 7);
}


void func_800D8E24(s32 arg0, s16 arg1, s16 arg2) {
    M2C_UNK func_800FB59C(); /* extern */
    M2C_UNK func_800FBD80(); /* extern */
    extern M2C_UNK D_8015EE88;
    func_800FB59C(arg0, &D_8015EE88, 7, arg1, (s32) arg2, 0x20, 0x18);
    func_800FBD80(arg0, 9, 7);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D8E8C);


void func_800D9460() {
    void func_800D8DB4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    M2C_UNK func_800F82A4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
    M2C_UNK func_800F8D10(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
    extern M2C_UNK D_801292FC;
    extern M2C_UNK D_8015EE88;
    s32 var_a0;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;

    func_800F8D10(&D_8015EE88, 0x55, 0xA, 0xC0);
    var_s1 = 1;
    var_s3 = 1;
    var_s2 = 0;
    var_s0 = 0;

    do {
        func_800D8DB4((((((var_s0 * 8) + var_s0) * 4) + var_s0) * 4) + (void *)&D_801292FC, var_s1, var_s3, 0x2C, 0x23);
        var_s2 += 1;
        var_s1 += 0x2D;
        if (var_s2 == 6) {
            var_s1 = 1;
            var_s3 += 0x24;
        }
        var_s0 += 1;

    } while (var_s0 < 0xB);
    func_800F82A4(&D_8015EE88, 0, 0);
}

void func_800D954C() {
    void func_800F82A4(s32, s32, s32);
    extern u8 D_801292FC;
    s32 var_s0;
    s32 var_s1;
    s32 var_v0;
    s32 var_a0;

    var_s0 = 0;
    var_s1 = (s32)&D_801292FC;
loop:
    var_v0 = var_s0 < 0xB;
    if (var_v0 == 0) {
        var_a0 = var_s0 << 3;
    } else {
        var_a0 = var_s0 << 3;
        var_a0 = var_a0 + var_s0;
        var_a0 = var_a0 << 2;
        var_a0 = var_a0 + var_s0;
        var_a0 = var_a0 << 2;
        var_a0 = var_a0 + var_s1;
        func_800F82A4(var_a0, 0, 0);
        var_s0 += 1;
        goto loop;
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D95B4);

void func_800D9C18(s32 arg0, s32 arg1, s32 arg2) {
    void *memcpy();
    extern u8 D_8013874C;
    extern u8 D_8013877C;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v1;
    u8 *temp_v0;

    temp_v0 = &D_8013874C;
    temp_a0 = arg0 * 8;
    temp_v0 = temp_a0 + temp_v0;
    temp_a1 = arg1 * 2;
    __asm__("addu %0, %1, %2" : "=r"(temp_v0) : "r"(temp_a1), "r"(temp_v0));
    temp_v0 = temp_v0 + arg2;
    temp_v1 = 0x10;
    *temp_v0 = temp_v1;
    temp_a0 = temp_a0 + &D_8013877C;
    temp_a1 = temp_a1 + temp_a0;
    temp_a1 = temp_a1 + arg2;
    *(u8 *) temp_a1 = 4;
}

/* @O2 */
void func_800D9C5C(s32 arg0, s32 arg1, s32 arg2) {
    void *memcpy();
    extern u8 D_801387DC[];
    extern u8 D_8013880C[];
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v1;
    temp_v0 = (s32) &D_801387DC[0];
    temp_a0 = arg0 * 8;
    temp_a1 = arg1 * 2;
    temp_v0 = temp_a0 + temp_v0;
    temp_v1 = temp_a1 + temp_v0;
    temp_v0 = temp_v1 + arg2;
    *(u8 *)temp_v0 = 0;
    temp_v0 = (s32) &D_8013880C[0];
    temp_a0 = temp_a0 + temp_v0;
    temp_a1 = temp_a1 + temp_a0;
    temp_a1 = temp_a1 + arg2;
    *(u8 *)temp_a1 = 0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D9C98);


void func_800D9F10(s32 arg0) {
    extern M2C_UNK D_8013883C;
    extern M2C_UNK D_80138874;
    *(s8 *)(((s8 *)&D_8013883C) + arg0) = 4;
    *(s8 *)(((s8 *)&D_80138874) + arg0) = 0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800D9F34);


void func_800DA0C8() {
    void func_800D8DB4();
    M2C_UNK func_800F82A4(); /* extern */
    M2C_UNK func_800F89D8(); /* extern */
    extern M2C_UNK D_80013210;
    extern M2C_UNK D_80135CC0;
    extern M2C_UNK D_80135D54;
    extern M2C_UNK D_80135DE8;
    extern M2C_UNK D_80135E7C;
    extern M2C_UNK D_80135F10;
    extern M2C_UNK D_80135FA4;
    extern M2C_UNK D_80136038;
    extern M2C_UNK D_801360CC;
    extern M2C_UNK D_80136160;
    extern M2C_UNK D_801361F4;
    extern M2C_UNK D_80136288;
    extern M2C_UNK D_8013631C;
    extern M2C_UNK D_8013656C;
    extern M2C_UNK D_80136600;
    extern M2C_UNK D_80136694;
    extern M2C_UNK D_80136728;
    extern M2C_UNK D_801367BC;
    extern M2C_UNK D_8015EE88;
    func_800F89D8(&D_8015EE88, "SIVI2.TIM", 0xA, 0xC0);
    func_800D8DB4(&D_80135CC0, 0, 0, 0x10, 0x10);
    func_800D8DB4(&D_80135D54, 0x10, 0, 0x10, 0x10);
    func_800D8DB4(&D_80135DE8, 0x10, 0x60, 0x10, 0x10);
    func_800D8DB4(&D_80135E7C, 0x40, 0x60, 8, 8);
    func_800D8DB4(&D_80135F10, 0x48, 0x60, 8, 8);
    func_800D8DB4(&D_80135FA4, 0, 0x70, 0x10, 0x10);
    func_800D8DB4(&D_80136038, 0x10, 0x70, 0x10, 0x10);
    func_800D8DB4(&D_801360CC, 0x30, 0x60, 0x10, 0x10);
    func_800D8DB4(&D_801361F4, 0x50, 0x60, 8, 8);
    func_800D8DB4(&D_80136288, 0x58, 0x60, 8, 8);
    func_800D8DB4(&D_8013631C, 0x80, 0x60, 0x10, 0x10);
    func_800D8DB4(&D_8013656C, 0x50, 0x68, 8, 8);
    func_800D8DB4(&D_80136600, 0x58, 0x68, 8, 8);
    func_800D8DB4(&D_80136694, 0x60, 0x68, 8, 8);
    func_800D8DB4(&D_80136728, 0x68, 0x68, 8, 8);
    func_800D8DB4(&D_801367BC, 0x40, 0x68, 8, 8);
    func_800F82A4(&D_8015EE88, 0, 0);
    func_800F89D8(&D_8015EE88, &D_80013210, -1, 0xC0);
    func_800D8DB4(&D_80136160, 0, 0x22, 0x20, 0x20);
    func_800F82A4(&D_8015EE88, 0, 0);
}

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80013210);


void func_800DA338() {
    M2C_UNK func_800D8E8C(); /* extern */
    M2C_UNK func_800D95B4(); /* extern */
    M2C_UNK func_800D9C98(); /* extern */
    M2C_UNK func_800D9F34(); /* extern */
    M2C_UNK func_800FCBAC(); /* extern */
    M2C_UNK func_800FCC34(); /* extern */
    func_800FCBAC("TILES.SPS");
    func_800D9C98();
    func_800D95B4();
    func_800D8E8C();
    func_800D9F34();
    func_800FCC34();
}

s32 func_800DA388() {
    void *memcpy();
    void func_800D8DB4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    M2C_UNK func_800F82A4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
    M2C_UNK func_800F89D8(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
    extern M2C_UNK D_80013210;
    extern u8 D_80136978;
    extern s32 D_80136994;
    extern M2C_UNK D_80136E18;
    extern M2C_UNK D_80136EAC;
    extern M2C_UNK D_80136F40;
    extern M2C_UNK D_80136FD4;
    extern M2C_UNK D_80137068;
    extern M2C_UNK D_801370FC;
    extern M2C_UNK D_80137190;
    extern M2C_UNK D_80137224;
    extern M2C_UNK D_801372B8;
    extern M2C_UNK D_8013734C;
    extern M2C_UNK D_801373E0;
    extern M2C_UNK D_80137474;
    extern u8 D_80138098;
    extern M2C_UNK D_8015EE88;
    s32 temp_a1;
    s32 var_a0;
    s32 var_a1;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_v0;

    var_v0 = D_80136994;
    if (var_v0 == 0) {
        func_800F89D8(&D_8015EE88, &D_80013210, 0xA, 0xC0);
        var_s0 = 0;
        do {
            var_a1 = var_s0 * 8;
            temp_a1 = (var_a1 + var_s0) * 4;
            func_800D8DB4(((temp_a1 + var_s0) * 4) + &D_80136978, temp_a1 + 0x18, 0, 0x24, 0xE);
            var_s0 += 1;
        } while (var_s0 < 8);
        func_800D8DB4(&D_80136E18, 0x18, 0xE, 0x120, 0x13);
        func_800D8DB4(&D_80136EAC, 0x20, 0x22, 0x20, 0x18);
        func_800D8DB4(&D_80136F40, 0x40, 0x22, 0x20, 0x18);
        func_800D8DB4(&D_80136FD4, 0x60, 0x22, 0x20, 0x18);
        func_800D8DB4(&D_80137068, 0x80, 0x22, 0x20, 0x18);
        func_800D8DB4(&D_801370FC, 0xA0, 0x22, 0x20, 0x18);
        func_800D8DB4(&D_80137190, 0, 0x42, 0xF6, 0x13);
        func_800D8DB4(&D_80137224, 0, 0x55, 0x12, 0x48);
        func_800D8DB4(&D_801372B8, 0x12, 0x55, 0x13, 0x40);
        func_800D8DB4(&D_8013734C, 0x25, 0x55, 0x13, 0x40);
        func_800D8DB4(&D_801373E0, 0x38, 0x55, 0x80, 0x13);
        func_800D8DB4(&D_80137474, 0x38, 0x68, 0xA0, 0x13);
        var_s0_2 = 0;
        do {
            var_a0 = var_s0_2 * 8;
            func_800D8DB4(((((var_a0 + var_s0_2) * 4) + var_s0_2) * 4) + &D_80138098, (var_s0_2 * 0x10) + 0x38, 0x7B, 0x10, 0x10);
            var_s0_2 += 1;
        } while (var_s0_2 < 0xB);
        func_800F82A4(&D_8015EE88, 0, 0);
        var_v0 = 0;
    } else {
        var_v0 = -1;
    }
    return var_v0;
}


void func_800DA5FC() {
    void func_800FB4D4(); /* extern */
    extern s8 D_80136978;
    extern s8 D_80138098;
    s32 i;
    for (i = 0; i < 0x14; i++) {
        func_800FB4D4(&D_80136978 + i * 0x94);
    }
    for (i = 0; i < 0xB; i++) {
        func_800FB4D4(&D_80138098 + i * 0x94);
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800DA694);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800DB004);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800DBBA0);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800DC3CC);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800DC86C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800DCB78);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800DCF0C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800DD264);

void func_800DD590(s32 arg0, s32 arg1, s32 arg2) {
    typedef struct { s32 rel[0x15E]; } CivRelT;
    extern CivRelT D_801176B4[];
    s32 var_s2;

    var_s2 = arg2;
    if (var_s2 & 4) {
        func_800DD590(arg0, arg1, 8);
    }
    if (var_s2 & 0x2000) {
        func_800DD590(arg0, arg1, 0x1800);
    }
    if (var_s2 & 1) {
        func_800DD590(arg0, arg1, 0x2000);
    }
    D_801176B4[arg0].rel[arg1] &= ~var_s2;
    D_801176B4[arg1].rel[arg0] &= ~var_s2;
}

void func_800DD688(s32 arg0, s32 arg1, s32 arg2) {
    typedef struct { s32 rel[0x15E]; } CivRelT;
    extern CivRelT D_801176B4[];
    s32 var_s2;

    var_s2 = arg2;
    if (var_s2 & 8) {
        func_800DD688(arg0, arg1, 4);
    }
    if (var_s2 & 0xE) {
        func_800DD590(arg0, arg1, 0x2A60);
    }
    if (var_s2 & 0x2000) {
        func_800DD590(arg0, arg1, 0xE);
        var_s2 |= 0x200000;
    }
    D_801176B4[arg0].rel[arg1] |= var_s2;
    D_801176B4[arg1].rel[arg0] |= var_s2;
}

s32 func_800DD784(arg0, arg1)
    s32 arg0;
    s32 arg1;
{
    typedef struct { u8 bytes[0x578]; } Civ;
    extern Civ D_801176D4[];
    return D_801176D4[arg0].bytes[arg1];
}

void func_800DD7BC(s32 arg0, s32 arg1, s32 arg2) {
    s32 func_800CEBD4();
    extern u8 D_801176D4__func_800DD7BC __asm__("D_801176D4");
    s32 var_s0;
    s32 var_s1;
    s32 var_v0;
    s32 var_v1;
    s32 var_a0;

    var_s0 = arg0;
    var_s1 = arg1;
    var_v0 = func_800CEBD4(arg2, 0, 0x64);
    var_v1 = var_s0 << 1;
    var_v1 = var_v1 + var_s0;
    var_v1 = var_v1 << 2;
    var_v1 = var_v1 - var_s0;
    var_v1 = var_v1 << 4;
    var_v1 = var_v1 - var_s0;
    var_v1 = var_v1 << 3;
    var_a0 = (s32)&D_801176D4__func_800DD7BC;
    var_v1 = var_v1 + var_a0;
    var_v1 = var_v1 + var_s1;
    *(u8 *)var_v1 = var_v0;
}


/* @O2 */
s32 func_800DD82C(s32 arg0) {
    if (arg0 < 0) return 0;
    if (arg0 < 0xB) return 1;
    if (arg0 < 0x1A) return 2;
    if (arg0 < 0x27) return 3;
    if (arg0 < 0x3E) return 4;
    if (arg0 < 0x4B) return 5;
    if (arg0 < 0x5A) return 6;
    if (arg0 < 0x64) return 7;
    return 8;
}


s32 func_800DD89C() {
    s32 func_800DD784();
    s32 func_800DD82C();
    return func_800DD82C(func_800DD784());
}


s32 func_800DD8C4() {
    s32 func_800DD89C();
    return func_800DD89C() < 4;
}


s32 func_800DD8E4() {
    s32 func_800DD89C();
    return func_800DD89C() >= 5;
}

s32 func_800DD908(s32 arg0, s32 arg1) {
    void *memcpy();
    extern s32 D_801176B4__func_800DD908[] __asm__("D_801176B4");
    extern s32 func_800DD784(s32 arg0);
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_v0 __asm__("$2");
    s32 temp_v1;

    temp_a2 = arg0;
    temp_v0 = temp_a2 << 1;
    temp_v0 += temp_a2;
    temp_v0 <<= 2;
    temp_v0 -= temp_a2;
    temp_v0 <<= 4;
    temp_v0 -= temp_a2;
    temp_v0 <<= 3;
    temp_a0 = (s32)&D_801176B4__func_800DD908[0];
    temp_v1 = arg1 << 2;
    temp_v0 += temp_a0;
    temp_v1 += temp_v0;
    temp_v0 = *(s32 *)temp_v1;
    temp_v0 &= 0x2000;
    if (temp_v0 != 0) {
        return 1;
    }
    temp_v0 = temp_a2 << 1;
    temp_v0 += temp_a2;
    temp_v0 <<= 2;
    temp_v0 -= temp_a2;
    temp_v0 <<= 4;
    temp_v0 -= temp_a2;
    temp_v0 <<= 3;
    temp_a0 = (s32)&D_801176B4__func_800DD908[0];
    temp_v1 = arg1 << 2;
    temp_v0 += temp_a0;
    temp_v1 += temp_v0;
    temp_v0 = *(s32 *)temp_v1;
    temp_v0 &= 8;
    if (temp_v0 != 0) {
        return 0;
    }
    temp_v0 = temp_a2 << 1;
    temp_v0 += temp_a2;
    temp_v0 <<= 2;
    temp_v0 -= temp_a2;
    temp_v0 <<= 4;
    temp_v0 -= temp_a2;
    temp_v0 <<= 3;
    temp_a0 = (s32)&D_801176B4__func_800DD908[0];
    temp_v1 = arg1 << 2;
    temp_v0 += temp_a0;
    temp_v1 += temp_v0;
    temp_v0 = *(s32 *)temp_v1;
    temp_v0 &= 5;
    if (temp_v0 == 1) {
        temp_v0 = func_800DD784(temp_a2);
        return !(temp_v0 < 0x32);
    }
    return 0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800DDA04);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800DDD68);


void func_800DDFEC(s32 arg0) {
    s32 __builtin_new(); /* extern */
    void func_800A7D94();
    void * func_800DE090();
    void func_800DE160();
    M2C_UNK func_800DE284(); /* extern */
    M2C_UNK func_800DE89C(); /* extern */
    M2C_UNK func_800FA6A0(); /* extern */
    extern void * D_80159254;
    extern s16 D_801593EC;
    void *temp_v0;

    if (arg0 < 0) {
        func_800DE89C();
        return;
    }
    func_800A7D94();
    temp_v0 = func_800DE090(__builtin_new(0x64C));
    D_80159254 = temp_v0;
    if (temp_v0 != NULL) {
        D_801593EC = 0;
        M2C_FIELD(temp_v0, s32 *, 0x210) = arg0;
        func_800DE284(temp_v0);
        D_801593EC = 1;
        if (D_80159254 != NULL) {
            func_800DE160(D_80159254, 3);
        }
        D_80159254 = NULL;
        func_800FA6A0();
    }
}


void *func_800DE090(void *arg0) {
    M2C_UNK func_800F5D0C(void *);                      /* extern */
    M2C_UNK func_800F8268(void *);                      /* extern */
    M2C_UNK func_800FA7BC();                            /* extern */
    func_800FA7BC();
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s16 *, 0x6C) = 0;
    M2C_FIELD(arg0, s16 *, 0x6E) = 0;
    M2C_FIELD(arg0, s16 *, 0x70) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0x72) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0x7A) = 0;
    M2C_FIELD(arg0, s16 *, 0x7C) = 0;
    M2C_FIELD(arg0, s16 *, 0x74) = 0;
    M2C_FIELD(arg0, s16 *, 0x76) = 1;
    M2C_FIELD(arg0, s16 *, 0x78) = 1;
    func_800F5D0C(arg0 + 0x84);
    M2C_FIELD(arg0, s32 *, 0x20C) = 0;
    func_800F8268(arg0 + 0x614);
    M2C_FIELD(arg0, s32 *, 0x210) = 0;
    M2C_FIELD(arg0, s32 *, 0x648) = 0;
    return arg0;
}


void func_800DE160(void *arg0, M2C_UNK arg1) {
    M2C_UNK func_800F5E6C(); /* extern */
    M2C_UNK func_800F8530(); /* extern */
    M2C_UNK func_800FA7D4(); /* extern */
    M2C_UNK func_80104794(); /* extern */
    s32 temp_a0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x648);
    if (temp_a0 != 0) {
        func_80104794(temp_a0);
    }
    func_800F8530(arg0 + 0x614, 2);
    func_800F5E6C(arg0 + 0x84, 2);
    func_800FA7D4(arg0, arg1);
}

/* @CFLAGS: -O1 -G0 */

s32 func_800DE1C8(void *arg0, s32 arg1) {
    void func_800A74A4();
    M2C_UNK func_800DE670(void *);                      /* extern */
    M2C_UNK func_800F5EE0(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
    M2C_UNK func_800F5FE8(void *, M2C_UNK *);           /* extern */
    M2C_UNK func_800F630C(void *, M2C_UNK *);           /* extern */
    M2C_UNK func_80106C88(M2C_UNK *);                   /* extern */
    extern M2C_UNK D_80159258;
    void func_800DE830__func_800DE1C8() __asm__("func_800DE830");
    u8 sp118[0x110];
    void *temp_s0;

    func_800A74A4();
    M2C_FIELD(arg0, s32 *, 0x210) = arg1;
    if (arg1 <= 0) {
        M2C_FIELD(arg0, s32 *, 0x210) = (s32) (~arg1 + 1);
    }
    func_80106C88(&sp118[0x100]);
    temp_s0 = arg0 + 0x84;
    func_800F5EE0(temp_s0, &D_80159258, 0x800, 0, 0x3C);
    func_800F5FE8(temp_s0, "WINWIN.STR");
    func_800F630C(temp_s0, (void *)&func_800DE830__func_800DE1C8);
    M2C_FIELD(arg0, s16 *, 0x640) = 0;
    M2C_FIELD(arg0, s16 *, 0x642) = 0x3C;
    M2C_FIELD(arg0, s16 *, 0x644) = 0x140;
    M2C_FIELD(arg0, s16 *, 0x646) = 0xB4;
    func_800DE670(arg0);
    return 1;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800DE284);

void func_800DE660() {

}

void func_800DE668() {

}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800DE670);


void func_800DE830(s32 arg0) {
    M2C_UNK func_801045F4(); /* extern */
    M2C_UNK func_80104664(); /* extern */
    extern void * D_80159254;
    extern s16 D_801592E4;
    if (arg0 >= 0x297) {
        if (arg0 < 0x2B8) {
            D_801592E4 = (arg0 - 0x297) * 4;
            func_80104664(M2C_FIELD(D_80159254, s32 *, 0x648), -1, -1);
        }
        func_801045F4(M2C_FIELD(D_80159254, s32 *, 0x648));
    }
}

void func_800DE894() {

}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800DE89C);

s32 func_800DEE44(s32 arg0) {
    s32 func_80072A28();
    extern s8 D_8011A72C;
    s32 var_s1;
    s32 var_s2;
    s32 var_s0;
    s32 var_v0;

    var_s1 = *(s8 *)((s8 *)&D_8011A72C + arg0);
    var_s2 = 0;
    if (var_s1 < 0) {
        var_v0 = 0;
        goto end;
    }
    var_s0 = 1;
    do {
        var_v0 = func_80072A28(var_s0, var_s1);
        if (var_v0 != 0) {
            var_s2 = 1;
        }
        var_s0 += 1;
        var_v0 = var_s0 < 8;
    } while (var_v0 != 0);
    var_v0 = var_s2;
end:
    return var_v0;
}


s32 func_800DEEC4(s32 arg0) {
    s32 func_800DEE44();
    extern s16 D_8011A342[];
    if (func_800DEE44(arg0) == 0) {
        return D_8011A342[arg0];
    }
    return -1;
}

s32 func_800DEF04(s32 arg0, s32 arg1) {
    typedef struct { s8 owner; u8 pad[0x57]; } WonderCity;
    extern WonderCity D_80113ED8__func_800DEF04[] __asm__("D_80113ED8");
    extern u16 D_8011A25A;
    extern u16 D_8011A390;
    s32 idx;

    if (arg1 == 0x14 && (D_8011A25A & 0x80) && (D_8011A390 & 1)) {
        goto ret0;
    }
    idx = func_800DEEC4(arg1);
    if (idx < 0) {
ret0:
        return 0;
    }
    return D_80113ED8__func_800DEF04[idx].owner == (s8)arg0;
}

s32 func_800DEFB0(s32 arg0) {
    extern s8 D_80113ED8__func_800DEFB0[] __asm__("D_80113ED8");
    s32 var_v1;
    s32 var_v0;

    var_v1 = func_800DEEC4(arg0);
    var_v0 = var_v1 << 1;
    if (var_v1 < 0) {
        goto neg;
    }
    var_v0 = var_v0 + var_v1;
    var_v0 = var_v0 << 2;
    var_v0 = var_v0 - var_v1;
    var_v0 = var_v0 << 3;
    var_v0 = *(s8 *)((s8 *)D_80113ED8__func_800DEFB0 + var_v0);
    goto end;
neg:
    var_v0 = -1;
end:
    return var_v0;
}

void func_800DF004(s32 arg0) {
    void func_800A7D94__func_800DF004(void) __asm__("func_800A7D94");
    s32 __builtin_new(s32);
    void * func_800DF0DC();
    void func_800DF23C(s32, s32);
    void func_800DF350(s32);
    void func_800DF1D8(void *arg0, M2C_UNK arg1);
    void func_800A7EB8__func_800DF004(void) __asm__("func_800A7EB8");
    void func_800A7050(s32, s32);
    void func_80107404(s16 *, s32, s32, s32, s32);
    void func_80107ACC(void);
    extern u8 D_80158872;
    extern s32 D_8015887C;
    s32 var_s1;
    s32 var_s0;
    s32 var_v0;
    s16 sp18[4];

    D_80158872 = 0;
    var_s1 = arg0;
    func_800A7D94__func_800DF004();
    var_s0 = func_800DF0DC(__builtin_new(0x3E0));
    func_800DF23C(var_s0, (s16)var_s1);
    func_800DF350(var_s0);
    if (var_s0 != 0) {
        func_800DF1D8(var_s0, 3);
    }
    func_800A7EB8__func_800DF004();
    if (D_8015887C != 0) {
        func_800A7050(0x803, var_s1 + 0x27);
    }
    var_v0 = 0x16;
    sp18[0] = var_v0;
    var_v0 = 0x10;
    sp18[1] = var_v0;
    var_v0 = 0x126;
    sp18[2] = var_v0;
    var_v0 = 0xE0;
    sp18[3] = var_v0;
    func_80107404(sp18, 0xA0, 0x78, 0x1F40, 0);
    func_80107ACC();
}


void *func_800DF0DC(void *arg0) {
    M2C_UNK func_800F5D0C(void *);                      /* extern */
    M2C_UNK func_800F8268();                      /* extern */
    M2C_UNK func_800FA7BC(s32);                         /* extern */
    extern M2C_UNK D_800138BC;
    extern void * D_80159508;
    func_800F8268();
    func_800FA7BC(arg0 + 0x2C);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s16 *, 0x98) = 0;
    M2C_FIELD(arg0, s16 *, 0x9A) = 0;
    M2C_FIELD(arg0, s16 *, 0x9C) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0x9E) = 0x4000;
    M2C_FIELD(arg0, s16 *, 0xA6) = 0;
    M2C_FIELD(arg0, s16 *, 0xA8) = 0;
    M2C_FIELD(arg0, s16 *, 0xA0) = 0;
    M2C_FIELD(arg0, s16 *, 0xA2) = 1;
    M2C_FIELD(arg0, s16 *, 0xA4) = 1;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s8 *, 0xBC) = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_800138BC;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_800138BC;
    func_800F5D0C(arg0 + 0x228);
    func_800F8268(arg0 + 0x3B4);
    D_80159508 = arg0;
    return arg0;
}


void func_800DF1D8(void *arg0, M2C_UNK arg1) {
    void func_80092B5C();
    M2C_UNK func_800F5E6C(); /* extern */
    M2C_UNK func_800F8530(); /* extern */
    extern M2C_UNK D_800138BC;
    extern s32 D_80159508;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_800138BC;
    D_80159508 = 0;
    func_800F8530(arg0 + 0x3B4, 2);
    func_800F5E6C(arg0 + 0x228, 2);
    func_80092B5C(arg0, arg1);
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800DF23C);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800DF350);

s32 func_800DF544() {
    return 0;
}

void func_800DF54C() {

}

void func_800DF554() {
    void *memcpy();
}


void func_800DF55C() {
    M2C_UNK func_800F78C4(); /* extern */
    extern s32 D_80159508;
    func_800F78C4(D_80159508 + 0x2C);
}

void func_800DF580() {

}

void func_800DF588() {

}


void func_800DF590() {
    extern s8 D_80159280;
    D_80159280 = 1;
}

void func_800DF5A0() {

}

s32 func_800DF5A8() {
    return 0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800DF5B0);

void func_800DF7B8(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    void *memcpy();
    extern u16 D_8011A250;
    extern s16 D_8011C308;
    extern s32 D_8015950C;
    extern s32 D_80159510;
    extern s32 D_8015951C;
    extern s32 D_80159520;
    extern s32 D_80159524;
    extern s32 D_80159528;
    register s32 temp_a0 __asm__("$4");
    s32 var_a0;
    register s32 temp_sub __asm__("$2");
    register s32 temp_d10 __asm__("$3");
    register s32 temp_prod __asm__("$8");

    var_a0 = arg0 - D_8015951C;
    if (!(D_8011A250 & 0x8000) && (var_a0 < 0)) {
        var_a0 += D_8011C308;
    }
    var_a0 >>= 1;
    temp_sub = arg1 - D_80159520;
    temp_d10 = D_80159510;
    __asm__ volatile("mult %0,%1" : : "r"(temp_sub), "r"(temp_d10));
    temp_sub = D_80159528;
    __asm__ volatile("mflo %0" : "=r"(temp_prod));
    *arg3 = temp_prod + temp_sub;
    temp_sub = D_8015950C;
    __asm__ volatile("mult %0,%1" : : "r"(var_a0), "r"(temp_sub));
    temp_sub = D_80159524;
    __asm__ volatile("mflo %0" : "=r"(temp_prod));
    temp_a0 = temp_prod + temp_sub;
    *arg2 = temp_a0;
    if (arg1 & 1) {
        *arg2 = ((s32) D_8015950C >> 1) + temp_a0;
    }
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800DF860);

void func_800DFA0C() {

}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800DFA14);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800DFC88);

void func_800DFF38() {

}

void func_800DFF40() {

}

void func_800DFF48() {

}

void func_800DFF50() {

}

void func_800DFF58() {

}

/* @CFLAGS: -O1 -G0 */

void func_800DFF60() {
    M2C_UNK func_800DFC88();                            /* extern */
    M2C_UNK func_800F83CC(M2C_UNK *, s16, s16);         /* extern */
    extern M2C_UNK D_8011C308;
    extern M2C_UNK D_801388D0;
    func_800F83CC(&D_801388D0, M2C_FIELD(&D_8011C308, s16 *, 0), M2C_FIELD(&D_8011C308, s16 *, 2));
    func_800DFC88();
}


void func_800DFFA0() {
    M2C_UNK func_800F82A4(); /* extern */
    M2C_UNK func_80104794(); /* extern */
    extern M2C_UNK D_801388D0;
    extern s32 D_801589F0;
    extern s32 D_801589F4;
    func_800F82A4(&D_801388D0, 0, 0);
    if (D_801589F0 != 0) {
        func_80104794(D_801589F0);
        D_801589F0 = 0;
    }
    if (D_801589F4 != 0) {
        func_80104794(D_801589F4);
        D_801589F4 = 0;
    }
}


void func_800E0014() {
    M2C_UNK func_800F8530(); /* extern */
    extern M2C_UNK D_801388D0;
    func_800F8530(&D_801388D0, 2);
}


void func_800E003C() {
    M2C_UNK func_800F8268(); /* extern */
    extern M2C_UNK D_801388D0;
    func_800F8268(&D_801388D0);
}


void func_800E0064(s32 arg0) {
    extern s32 D_80159284;
    D_80159284 = arg0;
}


void func_800E0070(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 D_80159288;
    extern s32 D_8015928C;
    extern s32 D_80159290;
    extern s32 D_80159294;
    D_80159288 = arg0;
    D_8015928C = arg1;
    if (arg2 >= 0) {
        D_80159290 = arg2;
    }
    if (arg3 >= 0) {
        D_80159294 = arg3;
    }
}


void func_800E0098(s32 arg0) {
    extern s32 D_80159298;
    D_80159298 = arg0 != 0;
}

s32 func_800E00A8(arg0, arg1, arg2, arg3)
    s32 arg0;
    void *arg1;
    s32 arg2;
    s16 arg3;
{
    void *memcpy();
    s32 func_800E1EB4(M2C_UNK);                         /* extern */
    M2C_UNK func_800F9D64(s32, M2C_UNK, s16, s16, s32); /* extern */
    extern s32 D_80159288;
    register void *var_s1 __asm__("$17");
    register s32 var_s0 __asm__("$16");
    var_s1 = arg1;
    var_s0 = arg2;
    if (D_80159288 >= 0) {
        func_800F9D64(arg0, arg1, var_s0, arg3, 0x10);
    }
    return var_s0 + (func_800E1EB4(var_s1) * 6);
}


s32 func_800E0118(s32 arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    s32 func_800E00A8();
    s32 func_800E1EB4(); /* extern */
    s32 temp_s0;

    temp_s0 = func_800E1EB4(arg1) * 6;
    func_800E00A8(arg0, arg1, (arg2 + (arg4 >> 1)) - (temp_s0 >> 1), arg3);
    return temp_s0;
}


s32 func_800E01AC(s32 arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    s32 func_800E00A8();
    s32 func_800E1EB4(M2C_UNK);                         /* extern */
    extern s32 D_8015928C;
    extern s32 D_80159290;
    extern s32 D_80159298;
    s32 temp_s0;
    s32 var_v1;

    var_v1 = func_800E1EB4(arg1) * 6;
    if (D_8015928C >= 0) {
        if (D_80159290 <= 0) {
            var_v1 -= D_80159290;
        } else {
            var_v1 += D_80159290;
        }
    }
    var_v1 += D_80159298;
    temp_s0 = (arg2 + arg4) - var_v1;
    func_800E00A8(arg0, arg1, temp_s0, arg3);
    return temp_s0;
}
__asm__(".word 0x00000000");

/* @CFLAGS: -O1 -G0 */
void func_800E026C() {
    register s16 *var_v0 asm("$2");
    s32 var_v1;

    __asm__("addu %0, $s1, $zero" : "=r" (var_v0));
    var_v1 = 0x400;
    do {
        *var_v0 = 0;
        var_v1 -= 1;
        var_v0 += 1;
    } while (var_v1 != 0);
}

void func_800E028C(M2C_UNK arg0, u32 *arg1) {
    void *memcpy();
    register u32 var_v0 __asm__("$2");
    s32 temp_v1;
    var_a1 = arg1;
    var_v0 &= 1;
    var_v0 <<= var_s7;
    var_s7 += 1;
    temp_v1 = (u32)var_s7 < 0x20;
    var_s6 |= var_v0;
    if (temp_v1 == 0) {
        *var_a1 = var_s6;
        var_a1++;
        var_s6 = 0;
        var_s7 = 0;
    }
}

void func_800E02BC(M2C_UNK arg0, u32 *arg1) {
    void *memcpy();
    register u32 var_v0 __asm__("$2");
    s32 temp_v1;
    var_a1 = arg1;
    var_v0 &= 0xFF;
    temp_v1 = var_v0 << var_s7;
    var_s6 |= temp_v1;
    var_s7 += 8;
    temp_v1 = (u32)var_s7 < 0x20;
    if (temp_v1 == 0) {
        *var_a1 = var_s6;
        var_a1++;
        var_s7 -= 0x20;
        temp_v1 = 8 - var_s7;
        var_s6 = var_v0 >> temp_v1;
    }
}

void func_800E02F4(M2C_UNK arg0, u32 *arg1) {
    void *memcpy();
    register u32 var_v0 __asm__("$2");
    s32 temp_v1;
    var_a1 = arg1;
    var_v0 &= 0xFFF;
    temp_v1 = var_v0 << var_s7;
    var_s6 |= temp_v1;
    var_s7 += 0xC;
    temp_v1 = (u32)var_s7 < 0x20;
    if (temp_v1 == 0) {
        *var_a1 = var_s6;
        var_a1++;
        var_s7 -= 0x20;
        temp_v1 = 0xC - var_s7;
        var_s6 = var_v0 >> temp_v1;
    }
}

s32 func_800E032C(u32 *arg0) {
    void *memcpy();
    register s32 var_v0 __asm__("$2");
    var_a0 = arg0;
    var_v0 = var_s6 & 1;
    var_s7 -= 1;
    var_s6 >>= 1;
    if (var_s7 == 0) {
        var_s6 = *var_a0;
        var_a0++;
        var_s7 = 0x20;
    }
    return var_v0;
}

s32 func_800E0350(u32 *arg0) {
    void *memcpy();
    register s32 var_v0 __asm__("$2");
    s32 var_v1;
    register s32 temp_t9 __asm__("$25");
    register s32 temp_t8 __asm__("$24");

    var_a0 = arg0;
    var_v0 = var_s6 & 0xFF;
    var_s7 -= 8;
    var_s6 >>= 8;
    if (var_s7 == 0) {
        var_s6 = *var_a0;
        var_a0++;
        __asm__ volatile("jr $ra\n\taddiu $23,$zero,0x20");
    }
    var_v1 = var_s7 < var_zero;
    __asm__("" : "=r"(var_v1) : "0"(var_v1));
    if (var_v1 != 0) {
        var_s6 = *var_a0;
        var_a0++;
        var_s7 = -var_s7;
        temp_t9 = 8 - var_s7;
        var_v1 = var_s6 << temp_t9;
        var_v0 = (var_v0 | var_v1) & 0xFF;
        var_s6 >>= var_s7;
        temp_t8 = 0x20;
        var_s7 = temp_t8 - var_s7;
        return var_v0;
    }
    return var_v0;
}

s32 func_800E03AC(u32 *arg0) {
    void *memcpy();
    register s32 var_v0 __asm__("$2");
    s32 var_v1;
    register s32 temp_t9 __asm__("$25");
    register s32 temp_t8 __asm__("$24");

    var_a0 = arg0;
    var_v0 = var_s6 & 0xFFF;
    var_s7 -= 0xC;
    var_s6 >>= 0xC;
    if (var_s7 == 0) {
        var_s6 = *var_a0;
        var_a0++;
        __asm__ volatile("jr $ra\n\taddiu $23,$zero,0x20");
    }
    var_v1 = var_s7 < var_zero;
    __asm__("" : "=r"(var_v1) : "0"(var_v1));
    if (var_v1 != 0) {
        var_s6 = *var_a0;
        var_a0++;
        var_s7 = -var_s7;
        temp_t9 = 0xC - var_s7;
        var_v1 = var_s6 << temp_t9;
        var_v0 = (var_v0 | var_v1) & 0xFFF;
        var_s6 >>= var_s7;
        temp_t8 = 0x20;
        var_s7 = temp_t8 - var_s7;
        return var_v0;
    }
    return var_v0;
}


void func_800E0408(s32 arg0) {
    extern s32 D_800E0268;
    D_800E0268 = arg0;
}

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800E0418);

INCLUDE_ASM("asm/us/civ2/nonmatchings/game", func_800E065C);

INCLUDE_RODATA("asm/us/civ2/nonmatchings/game", D_80013234);
