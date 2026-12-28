#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 D_800D5A2A;
extern u16 D_8012011C;
extern u16 D_801698E4;
extern void *D_801731C0[];
extern u16 D_80173294;

typedef struct {
    char pad0[0x14];
    u16 m14;
    char pad16[0x2];
    s16 m18;
    char pad1A[0x76];
    void *m90;
} Rec_func_800441B8_D_801731C0;
typedef struct {
    char pad0[0x5A];
    s16 m5A;
    char pad5C[0xE2];
    s16 m13E;
} Rec_func_800441B8_temp_a2;

void func_800441B8(void) {
    s16 temp_a0;
    void *temp_a2;

    temp_a2 = (((Rec_func_800441B8_D_801731C0 *) D_801731C0[0])->m90);
    (((Rec_func_800441B8_temp_a2 *) temp_a2)->m13E) = 0x1A4;
    (((Rec_func_800441B8_temp_a2 *) temp_a2)->m5A) = 0;
    (((Rec_func_800441B8_D_801731C0 *) D_801731C0[0])->m18) = 0xE1;
    (((Rec_func_800441B8_D_801731C0 *) D_801731C0[0])->m14) = (u16) ((((Rec_func_800441B8_D_801731C0 *) D_801731C0[0])->m14) & D_80173294);
    if ((D_8012011C == 0) && (D_800D5A2A != 0)) {
        temp_a0 = (s16) (((Rec_func_800441B8_D_801731C0 *) D_801731C0[0])->m14);
        if ((temp_a0 >= (s32) D_800D5A2A) && ((s32) D_801698E4 >= temp_a0)) {
            (((Rec_func_800441B8_temp_a2 *) temp_a2)->m5A) = 0x35;
        }
    }
}

