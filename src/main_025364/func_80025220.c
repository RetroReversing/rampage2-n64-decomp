#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void *func_80023E44(void);
void *func_800306EC(void);
extern s32 D_800857E0;
extern s32 D_80085E9C[];
extern s32 D_80085EB8[];
extern s32 D_80085ED8[];
extern s16 D_800DE2C4;
extern s32 D_8018CF84;
extern s32 D_8018EFCC[];
typedef struct { void *p; u8 pad[0x18]; void *dc; } PtrBox;
extern PtrBox D_801731C0;

typedef struct {
    u16 f0;
    s16 f2;
    s16 f4;
    u8 pad6[0x6E];
    void *f74;
    void *f78[2];
} S;

typedef struct {
    s32 f0;
    u8 pad4[2];
    u16 f6;
    u8 pad8[8];
    s16 f10;
    u8 pad12[2];
    s16 f14;
    u8 pad16[0xA];
    s32 f20;
} P;

void func_80025220(S *arg0) {
    void *saved;
    P *p;
    s32 i;
    s32 val;
    s16 x;
    s32 yoff;
    s32 s7;

    saved = D_801731C0.p;
    yoff = 0;
    if (D_8018CF84 != 0) {
        yoff = (D_800857E0 & 0x10) ? -0xF : 0;
    }
    D_801731C0.dc = func_800306EC();
    p = D_801731C0.dc;
    x = (D_8018EFCC[arg0->f0] - 2) * 0x78 + 0x96;
    p->f10 = x;
    if (arg0->f0 == 7) {
        if (D_800DE2C4 == 0x688) {
            p->f0 = D_80085EB8[0];
            s7 = 0xFFFF;
        } else {
            s7 = 0x685;
            if (D_800DE2C4 == 0x68B) {
                s7 = 0x684;
                p->f0 = 0x4F003EB2;
            } else {
                p->f0 = 0x4F003EB0;
            }
        }
    } else {
        p->f0 = D_80085E9C[arg0->f0];
        s7 = 0xFFFF;
    }
    p->f14 = yoff + 0x30;
    p->f20 = 0x4FF;
    p->f6 |= 0x20;
    D_801731C0.p = func_80023E44();
    *(s16 *)((u8 *)D_801731C0.p + 0x70) = arg0->f0 + 0x798;
    arg0->f74 = D_801731C0.p;

    x = (D_8018EFCC[arg0->f0] - 2) * 0x78 + 0xE6;
    p->f10 = x;
    p->f0 = D_80085EB8[arg0->f0];
    p->f14 = yoff + 0x30;
    p->f20 = 0x4FF;
    p->f6 |= 0x20;
    D_801731C0.p = func_80023E44();
    *(s16 *)((u8 *)D_801731C0.p + 0x70) = arg0->f0 + 0x7A8;
    *(s16 *)((u8 *)D_801731C0.p + 0x74) = s7;

    val = arg0->f4;
    x = (D_8018EFCC[arg0->f0] - 2) * 0x78 + 0xF1;
    for (i = 0; i < 2; i++) {
        p->f10 = x;
        p->f0 = D_80085ED8[val % 10];
        p->f14 = yoff + 0x30;
        p->f20 = 0x4FF;
        p->f6 |= 0x20;
        D_801731C0.p = func_80023E44();
        *(s16 *)((u8 *)D_801731C0.p + 0x70) = arg0->f0 + 0x7A8;
        arg0->f78[i] = D_801731C0.p;
        x -= 8;
        val /= 10;
    }
    D_801731C0.p = saved;
}

