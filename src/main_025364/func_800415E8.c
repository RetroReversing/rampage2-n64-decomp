#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8000CD10(void *, void *);
s32 func_8000F16C(void *, void *);
s32 func_80010890(void *, s32);
s32 func_8003C014(void *);
s32 func_8004175C(void *, void **);
s32 func_80041894(void *, void **, s32 *);
s32 func_80041A44(void *, void *, s32 *);
extern void *D_801731C0;

typedef struct {
    char pad0[0x90];
    void *m90;
} Rec_D_801731C0;
typedef struct {
    char pad0[0xFA];
    u16 mFA;
    u16 mFC;
    char padFE[0x22];
    u16 m120;
    u16 m122;
    char pad124[0x66];
    u16 m18A;
    char pad18C[0x2];
    u16 m18E;
    char pad190[0x20];
    u16 m1B0;
} Rec_temp_s0;
typedef struct {
    char pad0[0x58];
    u16 m58;
    char pad5A[0x16];
    s32 m70;
} Rec_sp10;

void func_800415E8(void) {
    void *sp10;
    s32 sp14;
    u16 temp_v0;
    void *temp_s0;
    void *temp_s1;
    void **__base_D_801731C0;

    temp_s0 = ((Rec_D_801731C0 *)D_801731C0)->m90;
    __base_D_801731C0 = &D_801731C0;
    temp_s1 = *__base_D_801731C0;
    if (((Rec_temp_s0 *)temp_s0)->m18A == 0) {
        if (((Rec_temp_s0 *)temp_s0)->m18E != 0) {
            if ((func_80041894(temp_s0, &sp10, &sp14) & 0xFFFF) == 1) {
                if (((Rec_sp10 *)sp10)->m58 != 0) {
                    func_8000CD10(temp_s0, sp10);
                    ((Rec_temp_s0 *)temp_s0)->mFA = ((Rec_temp_s0 *)temp_s0)->m120;
                    ((Rec_temp_s0 *)temp_s0)->mFC = ((Rec_temp_s0 *)temp_s0)->m122;
                    func_8003C014(temp_s0);
                    ((Rec_temp_s0 *)temp_s0)->m18A = 1U;
                    *__base_D_801731C0 = temp_s1;
                    return;
                }
                if (((Rec_sp10 *)sp10)->m70 == sp14) {
                    func_8000F16C(temp_s0, sp10);
                    ((Rec_temp_s0 *)temp_s0)->mFA = ((Rec_temp_s0 *)temp_s0)->m120;
                    ((Rec_temp_s0 *)temp_s0)->mFC = ((Rec_temp_s0 *)temp_s0)->m122;
                    func_8003C014(temp_s0);
                    *__base_D_801731C0 = temp_s1;
                    return;
                }
                goto block_15;
            }
            D_801731C0 = temp_s1;
            return;
        }
        temp_v0 = ((Rec_temp_s0 *)temp_s0)->m1B0;
        if (((temp_v0 == 0) | (temp_v0 == 3)) != 0) {
            *__base_D_801731C0 = temp_s1;
            return;
        }
        if (func_8004175C(temp_s0, &sp10) & 0xFFFF) {
            if (!(func_80041A44(temp_s0, sp10, &sp14) & 0xFFFF)) {
                *__base_D_801731C0 = temp_s1;
                return;
            }
block_15:
            ((Rec_temp_s0 *)temp_s0)->mFA = ((Rec_temp_s0 *)temp_s0)->m120;
            ((Rec_temp_s0 *)temp_s0)->mFC = ((Rec_temp_s0 *)temp_s0)->m122;
            func_80010890(temp_s0, sp14);
            func_8003C014(temp_s0);
            ((Rec_temp_s0 *)temp_s0)->m18A = 1U;
            D_801731C0 = temp_s1;
            return;
        }
        *__base_D_801731C0 = temp_s1;
        return;
    }
    D_801731C0 = temp_s1;
}

