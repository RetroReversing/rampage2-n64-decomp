#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void func_8003F184(s16 *, s16 *, void *, void *);
extern char D_80153F94[];
extern s32 D_801731A0;
extern char D_801731A4[];
extern s32 D_801731AC;
extern void *D_801731C0;

void func_8003F5C8(u16 arg0, void *arg1) {
    s16 sp10;
    s16 sp12;
    s32 var_s5;
    u16 i;
    u16 var_s4;
    s16 temp_s1;
    void *temp_s0;
    u8 *temp_s2;
    u8 *base;
    void *temp_v1_p;

    temp_v1_p = D_801731C0;
    base = D_801731A4;
    i = 7;
    var_s4 = 0x270F;
    var_s5 = 0x270F;
    temp_s2 = base + 8;
    M2C_FIELD(base, s32 *, 0) = 0;
    D_801731AC = 0;
    M2C_FIELD(temp_v1_p, s32 **, 0x68) = NULL;
    do {
        temp_s0 = (void *) (i * 0x21C + (s32) D_80153F94);
        if (M2C_FIELD(temp_s0, u16 *, 0x58) & 1) {
            M2C_FIELD(temp_s2, s32 *, 0) = 1;
            temp_s1 = M2C_FIELD(temp_s0, u16 *, 0x1DE);
            func_8003F184(&sp10, &sp12, M2C_FIELD(temp_s0, void **, 0x68), M2C_FIELD(temp_s2, void **, 0x14));
            if (sp10 >= 0) {
                if (!(M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10)) {
                    M2C_FIELD(temp_s2, s32 *, -8) = 1;
                }
            } else if (M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10) {
                M2C_FIELD(temp_s2, s32 *, -8) = 1;
            }
            if (temp_s1 != 0) {
                s32 t = var_s4 & 0xFFFF;
                if ((sp10 >= 0 && sp10 <= t) || (sp10 < 0 && -sp10 <= t)) {
                    var_s5 = sp10;
                    var_s4 = temp_s1;
                    M2C_FIELD(D_801731C0, void **, 0x68) = temp_s0;
                }
            }
        }
    } while (--i);
    D_801731A0 = var_s5;
}

