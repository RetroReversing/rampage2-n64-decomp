#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad_0[0x44];
    s32 m44;
    u8 pad_48[0x14];
    s32 *m5C;
    u8 pad_60[0x30];
    u8 *m90;
} Ctx;

extern s16 D_8016A78C;
extern struct {
    Ctx *ptr;
} D_801731C0;

void func_80002ADC(void) {
    s32 *temp = D_801731C0.ptr->m5C;
    u8 *m90 = D_801731C0.ptr->m90;
    s32 m44 = D_801731C0.ptr->m44;
    s32 t0 = *temp++;
    s32 a2 = temp[0];
    s32 a3 = temp[1];

    D_801731C0.ptr->m44 = m44 + 4;
    switch (*(u16 *)(m90 + 0xC)) {
        case 1:
            D_8016A78C = 1;
            D_801731C0.ptr->m44 = t0;
            break;
        case 2:
            D_8016A78C = 2;
            D_801731C0.ptr->m44 = a2;
            break;
        case 3:
            D_8016A78C = 3;
            D_801731C0.ptr->m44 = a3;
            break;
        default:
            D_8016A78C = 0;
            break;
    }
}

