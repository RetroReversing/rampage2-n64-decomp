#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct Anim {
    u8 pad00[0xC];
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 f18;
    u8 pad1C[6];
    u16 f22;
    u8 pad24[0x48 - 0x24];
    s32 *f48;
    u8 pad4C;
    u8 f4D;
    u8 pad4E[2];
    s32 f50;
    s32 f54;
} Anim;

#define A_ANIM(p) (*(Anim **)((u8 *)(p) + 0xB4))
#define A_U16_188(p) (*(u16 *)((u8 *)(p) + 0x188))

void func_8004C79C(s32 a0);
void func_80022888(s16 a0, u16 a1);
void func_80024764(void *a0);
void func_8004AD44(void *a0, s16 a1, s16 a2, void *a3);
void func_8000CD10(void *a0, void *a1);
void func_80016BA0(s32 a0, u16 a1, void *a2);
void func_8004B6DC(Anim *a0, void *a1);
void func_8004B854(Anim *a0, void *a1);
void func_8004BA40(Anim *a0, void *a1);
u16 func_8004AB24(s16 a0, s16 a1, s32 a2, s32 a3, s32 a4);

extern char D_800A3D74[];
extern s32 D_800A3E54;
extern u16 D_800C26F4;
extern char D_80159390[];
extern s32 D_801731C0;

void func_80049D10(void *arg0) {
    Anim *s0;
    s32 saved;
    s32 a1;
    s32 a0;
    s16 s1;
    u8 *tp;

    s0 = A_ANIM(arg0);
    saved = D_801731C0;
    if (s0 != NULL) {
        if (*(char **)((u8 *)*(void **)((u8 *)arg0 + 0x68) + 0x48) == D_800A3D74) {
            if (s0->f10 != 0) {
                s0->f18 += s0->f10;
                s0->f10 += 0x2100;
                if (s0->f10 > 0) {
                    func_8004C79C(0xE);
                    func_80022888(0xB, 0x12);
                    s0->f48 = &D_800A3E54;
                    s0->f10 = 0;
                    s0->f4D = 4;
                }
            } else {
                s0->f4D--;
                if (s0->f4D == 0) {
                    s0->f48 += 2;
                    a0 = *s0->f48;
                    if (a0 == 0) {
                        func_80024764(s0);
                        A_ANIM(arg0) = NULL;
                    } else {
                        goto block_35;
                    }
                }
            }
        } else {
            if (s0->f0C != 0) {
                s0->f14 += s0->f0C;
                s0->f18 += s0->f10;
                if (s0->f18 > 0xE10000) {
                    func_8004C79C(0x5C);
                    s0->f18 = 0xE10000;
                    s0->f10 = -(s0->f10 / 2);
                    s0->f50++;
                    if (s0->f50 == 3) {
                        s0->f10 = 0;
                        s0->f0C = 0;
                        s0->f54 = 0x1E;
                    }
                }
                s0->f10 += 0x6000;
            } else {
                if (s0->f54 != 0) {
                    s0->f54--;
                    if (s0->f54 == 0) {
                        func_8004C79C(0xE);
                        func_80022888(0xB, 0x12);
                        func_8004B6DC(s0, arg0);
                        func_8004B854(s0, arg0);
                        func_8004BA40(s0, arg0);
                        D_800C26F4 = func_8004AB24((s16)(s0->f14 >> 16), (s16)(s0->f18 >> 16), 1, 0x3C, 0x64);
                        if (D_800C26F4 != 0) {
                            for (s1 = 0; s1 < 0xD; s1++) {
                                if ((D_800C26F4 >> s1) & 1) {
                                    tp = (u8 *)D_80159390 + s1 * 0x584;
                                    if (*(u16 *)(tp + 0x58) == 0) {
                                        func_8004AD44(arg0, 1, 0x78, tp);
                                    } else {
                                        func_8000CD10(arg0, tp);
                                    }
                                }
                            }
                        }
                        s0->f48 = &D_800A3E54;
                        func_80016BA0(*s0->f48, s0->f22, s0);
                        s0->f4D = 4;
                    }
                } else {
                    if (D_800C26F4 >= 2) {
                        a1 = 8;
                    } else {
                        a1 = 4;
                    }
                    if ((s32)A_U16_188(arg0) < a1 && D_800C26F4 != 0) {
                        for (s1 = 0; s1 < 0xD; s1++) {
                            if ((D_800C26F4 >> s1) & 1) {
                                tp = (u8 *)D_80159390 + s1 * 0x584;
                                if (*(u16 *)(tp + 0x58) == 0) {
                                    func_8004AD44(arg0, 1, 0x78, tp);
                                } else {
                                    A_U16_188(arg0) += 1;
                                    func_8000CD10(arg0, tp);
                                }
                            }
                        }
                    }
                    s0->f4D--;
                    if (s0->f4D == 0) {
                        s0->f48 += 2;
                        a0 = *s0->f48;
                        if (a0 != 0) {
block_35:
                            func_80016BA0(a0, s0->f22, s0);
                            s0->f4D = 5;
                        } else {
                            func_80024764(s0);
                            A_ANIM(arg0) = NULL;
                            A_U16_188(arg0) = 0;
                        }
                    }
                }
            }
        }
        D_801731C0 = saved;
    }
}

