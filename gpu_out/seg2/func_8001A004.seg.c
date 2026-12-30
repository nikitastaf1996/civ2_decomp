#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80139DC8[];
extern s32 D_800564F4;
void CdIntToPos(s32 arg0, s32 *arg1);
s32 CdControl(s32 arg0, s32 arg1, s32 arg2);
s32 CdRead(s32 arg0, s32 arg1, s32 arg2);
s32 CdReadSync(s32 arg0, s32 arg1);
s32 SsVabTransBodyPartly(s32 arg0, s32 arg1, s32 arg2);
void SsVabTransCompleted(s32 arg0);
void func_80019A24(s32 arg0, s32 arg1);
void func_80019B9C(s32 arg0);
s32 func_8001A004(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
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
