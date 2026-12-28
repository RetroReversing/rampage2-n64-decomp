#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void *func_80023E44(void);
void *func_800306EC(void);
extern s32 D_800A0FF0;
extern s16 D_800D46A8;
extern void *D_801731DC;
extern u16 D_80173294;

typedef struct {
    u8 pad0[0x14];
    s16 x14;
    u8 pad16[0x2];
    u16 x18;
    u8 pad1A[0xC2];
    s16 xDC;
} Arg;

typedef struct {
    u8 pad0[0x14];
    u16 x14;
    u8 pad16[0xC6];
    s16 xDC;
} ArgU;

void func_80041F70(ArgU *arg0, Arg *arg1, Arg *arg2, Arg *arg3) {
    u16 a0; s16 avg; void *a2; void *v0; s16 d;
    a2 = func_800306EC();
    avg = arg3->x14;
    a0 = arg0->x14;
    d = D_800D46A8;
    if (avg <= d) {
        avg += D_80173294;
    }
    if ((s16)a0 <= d) {
        a0 += D_80173294;
    }
    avg = (s16)(avg + a0) >> 1;
    if (avg >= (s16)D_80173294) avg -= D_80173294;
    *(s16 *)((u8 *)a2 + 0x10) = avg;
    arg3->x14 = avg;
    arg0->x14 = avg;
    *(u16 *)((u8 *)a2 + 0x14) = arg3->x18;
    *(s32 *)((u8 *)a2 + 0x20) = 0x5500;
    *(s32 *)((u8 *)a2 + 0x0) = 0x0100005E;
    *(void **)((u8 *)a2 + 0x28) = &D_800A0FF0;

    D_801731DC = a2;
    v0 = func_80023E44();
    *(s16 *)((u8 *)v0 + 0x70) = 0x743;
    arg2->xDC = 0;
    arg1->xDC = 0;
    *(void **)((u8 *)v0 + 0x94) = arg1;
    *(void **)((u8 *)v0 + 0x90) = arg2;
}

