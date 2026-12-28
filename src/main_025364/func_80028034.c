#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8001F310(s32);
void *func_80023E44(void);
void func_80028B7C(s32, u32, s32);
void *func_800306EC(void);

extern s32 D_800857E0;
extern s32 D_80085844[];
extern s32 D_80085850[];
extern s32 D_8008585C[];
extern s32 D_80085EB8[];
extern s16 D_800DE2C4;
extern u8 D_80153F94[];
extern void *volatile D_801731C0;

typedef struct {
    u16 f0;
    u16 f2;
    u16 f4;
    u8 pad6[2];
    s32 f8;
    u8 padC[4];
    s32 f10;
    u8 pad14[6];
    u16 f1A;
    u8 pad1C[0x160];
    s32 f17C;
} S3;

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

void func_80028034(s32 arg0, s32 arg1) {
    S3 *s3;
    P *p;
    s32 i;
    s32 s5;
    s32 id;
    s32 *flags;
    void *volatile *c0;

    if (arg1 == 0) {
        return;
    }
    flags = &D_800857E0;
    if (*flags & 0x100000) {
        return;
    }
    s3 = (S3 *)(D_80153F94 + func_8001F310(arg0) * 0x21C);
    p = func_800306EC();
    switch (arg0) {
    case 1:
        *flags |= 0x01000000;
        break;
    case 2:
        *flags |= 0x02000000;
        break;
    case 3:
        *flags |= 0x04000000;
        break;
    }
    s5 = 0xFFFF;
    if (s3->f0 == 7 && D_800DE2C4 != 0x688) {
        s5 = (D_800DE2C4 == 0x68B) ? 0x684 : 0x685;
    }
    if (arg1 & 1) {
        s3->f4++;
        s3->f2++;
        for (i = 0; i < 6; i++) {
            if (D_8008585C[i] == 0) {
                break;
            }
        }
        p->f10 = i * 0x11 + 0xDC;
        p->f0 = D_80085EB8[s3->f0];
        p->f14 = 0x6C;
        p->f20 = 0x7001;
        p->f6 |= 0x20;
        c0 = &D_801731C0;
        *c0 = func_80023E44();
        id = 0x7E0;
        *(s16 *)((u8 *)D_801731C0 + 0x70) = id;
        *(s16 *)((u8 *)D_801731C0 + 0x74) = s5;
        D_8008585C[i] = id;
        func_80028B7C(0x7E0, 0, 1);
        if (arg1 & 2) {
            i++;
            s3->f4++;
            s3->f2++;
            p->f10 = i * 0x11 + 0xDC;
            p->f0 = D_80085EB8[s3->f0];
            p->f14 = 0x6C;
            p->f20 = 0x7001;
            p->f6 |= 0x20;
            *c0 = func_80023E44();
            id = 0x7E0;
            *(s16 *)((u8 *)D_801731C0 + 0x70) = id;
            *(s16 *)((u8 *)D_801731C0 + 0x74) = s5;
            D_8008585C[i] = id;
            func_80028B7C(0x7E0, 0, 1);
        }
    }
    for (i = 0; i < 3; i++) {
        if (D_80085844[i] == 0) {
            break;
        }
    }
    if (arg1 & 4) {
        s3->f8 = 0x440000;
        s3->f17C = 0x440000;
        s3->f1A &= 0xFFF0;
        p->f10 = i * 0x11 + 0xDC;
        p->f0 = D_80085EB8[s3->f0];
        p->f14 = 0x85;
        p->f6 |= 0x20;
        p->f20 = 0x7001;
        D_801731C0 = func_80023E44();
        id = 0x7E1;
        *(s16 *)((u8 *)D_801731C0 + 0x70) = id;
        *(s16 *)((u8 *)D_801731C0 + 0x74) = s5;
        D_80085844[i] = id;
        func_80028B7C(0x7E1, 0, 1);
    }
    for (i = 0; i < 3; i++) {
        if (D_80085850[i] == 0) {
            break;
        }
    }
    if (arg1 & 8) {
        s3->f10 = 0x440000;
        p->f10 = i * 0x11 + 0xDC;
        p->f0 = D_80085EB8[s3->f0];
        p->f14 = 0x9E;
        p->f6 |= 0x20;
        p->f20 = 0x7001;
        D_801731C0 = func_80023E44();
        id = 0x7E2;
        *(s16 *)((u8 *)D_801731C0 + 0x70) = id;
        *(s16 *)((u8 *)D_801731C0 + 0x74) = s5;
        D_80085850[i] = id;
        func_80028B7C(0x7E2, 0, 1);
    }
}

