#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800E0350(s32 arg0);
register u32 *var_a0 __asm__("$4");
register u32 *var_a1 __asm__("$5");
register s32 var_zero __asm__("$0");
u32 *func_800E065C(u32 *arg0, u8 *arg1) {
    register s32 temp_t0 __asm__("$8");
    register s32 temp_t1 __asm__("$9");
    register s8 *temp_t2 __asm__("$10");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_t7 __asm__("$15");
    s32 temp_sp_pad[3];

    __asm__ volatile("sw $22,16($sp)\n\tsw $23,20($sp)");
    __asm__("addu %0, $ra, $zero" : "=r"(temp_t7));
    var_a1 = (u32 *)arg1;
    var_a0 = arg0;
    __asm__ volatile("lw $22,0(%0)" : : "r"(var_a0));
    var_a0 += 1;
    __asm__ volatile("addiu $23,$zero,0x20");
    __asm__ volatile("jal func_800E03AC" : "=r"(temp_v0) : "r"(var_a0) : "$3", "$6", "$7", "$11", "$12", "$13", "$14", "$24", "$25");
    temp_t0 = temp_v0 << 1;
loop_a:
    __asm__ volatile("jal func_800E032C" : "=r"(temp_v0) : "r"(var_a0) : "$3", "$6", "$7", "$11", "$12", "$13", "$14", "$24", "$25");
    if (temp_v0 != 0) {
        goto path_b;
    }
    __asm__ volatile("jal func_800E0350" : "=r"(temp_v0) : "r"(var_a0) : "$3", "$6", "$7", "$11", "$12", "$13", "$14", "$24", "$25");
    *(u8 *)var_a1 = temp_v0;
    temp_t0 -= 1;
    var_a1 = (u32 *)((u8 *)var_a1 + 1);
    if (temp_t0 != 0) {
        goto loop_a;
    }
    goto endcheck;
path_b:
    __asm__ volatile("jal func_800E0350" : "=r"(temp_v0) : "r"(var_a0) : "$3", "$6", "$7", "$11", "$12", "$13", "$14", "$24", "$25");
    if (temp_v0 != 0) {
        goto path_c;
    }
    __asm__ volatile("jal func_800E0350" : "=r"(temp_v0) : "r"(var_a0) : "$3", "$6", "$7", "$11", "$12", "$13", "$14", "$24", "$25");
    __asm__ volatile(".set\tnoreorder\n\tjal func_800E0350\n\taddu %0,$2,$zero\n\t.set\treorder" : "=r"(temp_t1) : "r"(var_a0) : "$3", "$6", "$7", "$11", "$12", "$13", "$14", "$24", "$25");
loop_b:
    __asm__ volatile("4:");
    *(u8 *)var_a1 = temp_v0;
    temp_t0 -= 1;
    __asm__ volatile(".set\tnoreorder\n\tbeqz %2,3f\n\taddiu %0,%0,1\n\t.set\treorder" : "=r"(var_a1) : "0"(var_a1), "r"(temp_t0));
    temp_t1 -= 1;
    __asm__ volatile(".set\tnoreorder\n\tbnez %0,4b\n\tnop\n\t.set\treorder" : : "r"(temp_t1));
    goto loop_a;
path_c:
    __asm__ volatile(".set\tnoreorder\n\tjal func_800E03AC\n\taddu %0,$2,$zero\n\t.set\treorder" : "=r"(temp_t1) : "r"(var_a0) : "$3", "$6", "$7", "$11", "$12", "$13", "$14", "$24", "$25");
    __asm__("subu %0,%1,%2" : "=r"(temp_t2) : "r"(var_a1), "r"(temp_v0));
loop_c:
    __asm__ volatile("2:");
    temp_v0 = *temp_t2;
    temp_t0 -= 1;
    *(u8 *)var_a1 = temp_v0;
    var_a1 = (u32 *)((u8 *)var_a1 + 1);
    __asm__ volatile(".set\tnoreorder\n\tbeqz %2,3f\n\taddiu %0,%0,-1\n\t.set\treorder" : "=r"(temp_t1) : "0"(temp_t1), "r"(temp_t0));
    __asm__ volatile(".set\tnoreorder\n\tbnez %2,2b\n\taddiu %0,%0,1\n\t.set\treorder" : "=r"(temp_t2) : "0"(temp_t2), "r"(temp_t1));
    goto loop_a;
endcheck:
    __asm__ volatile("3:");
    __asm__ volatile(".set\tnoreorder\n\taddiu $3,$zero,0x20\n\tbne $23,$3,1f\n\taddu $ra,%0,$zero\n\t.set\treorder" : : "r"(temp_t7));
    var_a0 -= 1;
    __asm__ volatile("1:");
    temp_v0 = (s32)var_a0;
    __asm__ volatile("lw $22,16($sp)\n\tlw $23,20($sp)");
    return temp_v0;
dead:
    temp_v0 = func_800E0350(0);
    return temp_v0;
}
