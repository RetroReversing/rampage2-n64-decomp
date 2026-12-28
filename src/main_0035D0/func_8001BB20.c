#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void *func_8001B7D0(u16);
void func_8001BDD8(void *, void *);
void func_8001D330(void *, void *);
void func_8001D5C8(void *, void *);
void func_8001E25C(void *, void *);
s32 func_8001E708(void *, void *);
s32 func_8001E850(void *, void *);
void func_8001EE2C(void *, void *);
s32 func_8001EFF8(void *, void *, s32);
extern s32 D_801731AC;
extern s32 D_801731B0;
extern s32 D_801731B4;
extern void *D_801731C0;
extern s32 D_801731C4;

void func_8001BB20(void *arg0) {
    s32 D_801731C4_value;
    s32 var_a0;
    u16 temp_v1;
    void *temp_v0;

    temp_v0 = func_8001B7D0(M2C_FIELD(arg0, u16 *, 0x1B2));
    if (!(func_8001EFF8(arg0, temp_v0, 2) & 0xFFFF) && (func_8001E25C(arg0, temp_v0), func_8001EE2C(arg0, temp_v0), (M2C_FIELD(&D_801731B4, s32 *, 0) == 5))) {
        s32 t = M2C_FIELD(arg0, s16 *, 0xF4);
        void *c0 = D_801731C0;

        do { D_801731AC = t; } while (0);
        D_801731C4_value = D_801731C4;
        D_801731B0 = (s32) M2C_FIELD(c0, s16 *, 0x18);
        if ((u32) (D_801731C4_value - 4) < 3U) {
            if ((func_8001E708(arg0, temp_v0) & 0xFFFF) != 1) {
                func_8001D5C8(arg0, temp_v0);
                return;
            }
            goto block_10;
        }
        temp_v1 = M2C_FIELD(temp_v0, u16 *, 8);
        var_a0 = 0xE3;
        if (temp_v1 != 0x300) {
            var_a0 = (-(temp_v1 == 0x200) & 0xDB) | 0xD3;
        }
        if (M2C_FIELD(&D_801731B4, s32 *, -4) >= var_a0) {
            func_8001D330(arg0, temp_v0);
            return;
        }
        if ((func_8001E850(arg0, temp_v0) & 0xFFFF) == 1) {
block_10:
            M2C_FIELD(arg0, s32 *, 0x104) = 0;
            M2C_FIELD(D_801731C0, s32 *, 0x10) = 0;
            return;
        }
        func_8001BDD8(arg0, temp_v0);
    }
}

