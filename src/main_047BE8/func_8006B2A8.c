#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x4];
} Entry0;

typedef struct {
    u8 pad[0x14];
} Entry1;

typedef struct {
    s32 w0;
    u8 pad4[4];
    u8 b8;
    u8 b9;
    u8 padA[2];
    void *pC;
    void *p10;
    void *p14;
} Entry2;

typedef struct {
    u8 pad[0x4];
} Entry3;

typedef struct {
    u8 pad[0x10];
} Entry4;

typedef struct {
    u8 pad[0x30];
} Entry5;

typedef struct {
    u8 pad[0x108];
} Entry6;

typedef struct {
    s16 h0;
    s16 h2;
    s16 h4;
    s16 h6;
    s16 h8;
    s16 hA;
    s16 hC;
    s16 hE;
    s16 h10;
    s16 h12;
    s32 w14;
    Entry0 *p18;
} Hdr;

typedef struct {
    s16 h0;
    s16 h2;
    s16 h4;
    s16 h6;
} Hdr2;

typedef struct {
    s32 w0;
    s32 w4;
    s32 w8;
    s32 wC;
    s32 w10;
    Hdr *p14;
    s32 w18;
    s32 w1C;
    s32 w20;
} Arg0;

extern s32 D_80090C8C;
extern Arg0 *D_800D0E30;
extern s32 D_800D0E34;
extern s32 D_800D0E38;
extern s32 D_800D0E3C;
extern s32 D_800D0E40;
extern Hdr *D_800D0E44;
extern s32 D_800D0E48;
extern Entry0 *D_800D0E4C;
extern Entry1 *D_800D0E50;
extern Entry2 *D_800D0E54;
extern Entry3 *D_800D0E58;
extern Hdr2 *D_800D0E5C;
extern Entry4 *D_800D0E60;
extern Entry5 *D_800D0E64;
extern Entry6 *D_800D0E68;
extern Entry4 D_800D0E70;
extern Entry5 D_800D0E80;
extern s32 D_800D10B8;
extern s32 D_800D10DC;

void func_8006B2A8(Arg0 *arg0) {
    s32 i;

    D_800D0E30 = arg0;
    D_800D0E48 = D_800D0E30->w0;
    D_800D0E34 = D_800D0E30->w18;
    D_800D0E38 = D_800D0E30->w1C;
    D_800D0E3C = D_800D0E30->w20;
    D_800D0E44 = D_800D0E30->p14;
    D_800D0E40 = D_80090C8C;
    D_800D0E4C = D_800D0E44->p18;
    D_800D0E50 = (Entry1 *)(D_800D0E4C + D_800D0E44->h4);
    D_800D0E50 = (Entry1 *)(((u32)D_800D0E50 + 7) & ~7);
    D_800D0E54 = (Entry2 *)(D_800D0E50 + D_800D0E44->h8);
    D_800D0E54 = (Entry2 *)(((u32)D_800D0E54 + 7) & ~7);
    D_800D0E58 = (Entry3 *)(D_800D0E54 + D_800D0E44->hC);
    D_800D0E58 = (Entry3 *)(((u32)D_800D0E58 + 7) & ~7);
    D_800D0E5C = (Hdr2 *)(D_800D0E58 + D_800D0E44->h10);
    D_800D0E5C = (Hdr2 *)(((u32)D_800D0E5C + 7) & ~7);
    D_800D0E60 = (Entry4 *)(D_800D0E5C + 1);
    D_800D0E64 = (Entry5 *)(D_800D0E60 + D_800D0E5C->h2);
    D_800D0E68 = (Entry6 *)(D_800D0E64 + D_800D0E5C->h4);
    D_800D10DC = 0;
    i = 0; if (D_800D0E44->hC > 0) { do { D_800D0E54[i].w0 += D_800D10B8; D_800D0E54[i].b9 = 1; D_800D0E54[i].p14 = D_800D0E54[i].pC; if (D_800D0E54[i].b8 == 1) { if ((s32)D_800D0E54[i].p10 != -1) { D_800D0E54[i].pC = &D_800D0E60[(s32)D_800D0E54[i].p10]; } else { D_800D0E54[i].pC = &D_800D0E70; } } else { if ((s32)D_800D0E54[i].p10 != -1) { D_800D0E54[i].pC = &D_800D0E64[(s32)D_800D0E54[i].p10]; } else { D_800D0E54[i].pC = &D_800D0E80; } D_800D0E54[i].p10 = &D_800D0E68[i]; } i++; } while (i < D_800D0E44->hC); D_800D10DC = i; }
}

