#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80000450(void);
void func_80000760(void *);
void func_8001F060(void);
s32 func_800010CC(char *, s32, s32, s32, s32, s32 *, s32, s32);
s32 func_80023E44(void *);
s32 func_80024AB0(void);
s32 func_80030480(void);
void *func_800306EC(void);
s32 func_8003075C(void);
s32 func_80030764(void);
s32 func_8005A9CC(void);
u16 func_8005AC70(u16);

extern s32 D_800810A0;
extern s32 D_800A9080;
extern s32 D_800A90C0;
extern s32 D_800A90FC;
extern s32 D_800A9130;
extern s32 D_800A9168;
extern s32 D_800A91A8;
extern s32 D_800A91E8;
extern s32 D_800A922C;
extern s32 D_800A926C;
extern u16 D_800D4E66;
extern s16 D_800DE2F6;
extern s16 D_80120090;
extern u8 D_801201A6;
extern s16 D_8012039E;
extern s16 D_80159380;
extern s16 D_801696F0;
extern s32 D_80169710;
extern s16 D_80169720;
extern struct {
    u8 pad0[0x0];
    u32 f00;
    u8 pad4[0x2];
    u16 f06;
    u8 pad8[0x8];
    u32 f10;
    u32 f14;
    u8 pad18[0x8];
    u32 f20;
} *D_801731DC[];
extern u16 D_80173AC8;

void func_8002EB74(void) {
    struct {
        u32 f00;
        u8 pad4[0x2];
        u16 f06;
        u8 pad8[0x8];
        u32 f10;
        u32 f14;
        u8 pad18[0x8];
        u32 f20;
    } *p;
    if (D_80173AC8 == 0) {
        switch (D_800D4E66) {
            case 0:
                func_8001F060();
                if (D_801201A6 == 0) {
                    D_800D4E66 = 0x63;
                    func_800010CC("NO CONTROLLERS ARE", 0xC8, 0x3C, 1, 0x677, &D_800810A0, 0, 0x400);
                    func_800010CC("CONNECTED TO THE", 0xC8, 0x50, 1, 0x677, &D_800810A0, 0, 0x400);
                    func_800010CC("CONTROL DECK.  TURN OFF", 0xC8, 0x64, 1, 0x677, &D_800810A0, 0, 0x400);
                    func_800010CC("THE CONTROL DECK.  CONNECT", 0xC8, 0x78, 1, 0x677, &D_800810A0, 0, 0x400);
                    func_800010CC("A CONTROLLER TO CONTROLLER", 0xC8, 0x8C, 1, 0x677, &D_800810A0, 0, 0x400);
                    func_800010CC("SOCKET 1.  TURN ON THE", 0xC8, 0xA0, 1, 0x677, &D_800810A0, 0, 0x400);
                    func_800010CC("CONTROL DECK.", 0xC8, 0xB4, 1, 0x677, &D_800810A0, 0, 0x400);
                } else if (!(D_80169710 & 0x10040100)) {
                    D_800D4E66 = 0x64;
                } else {
                    D_800D4E66 = func_8005AC70(D_800D4E66);
                }
                break;

            case 0x63:
                break;

            case 0x64:
                D_800DE2F6 = 0x87;
                func_80000760(&D_800A9080);
                func_80000760(&D_800A90C0);
                func_80000760(&D_800A90FC);
                func_80000760(&D_800A9130);
                func_80000760(&D_800A9168);
                func_80000760(&D_800A91A8);
                func_80000760(&D_800A91E8);
                func_80000760(&D_800A922C);
                func_80000760(&D_800A926C);
                p = func_800306EC();
                D_801731DC[0] = p;
                p->f00 = 0x4A0041C8;
                p->f10 = 0x930000;
                p->f14 = 0x1E0000;
                p->f20 = 0x14;
                p->f06 |= 0x20;
                func_80023E44(p);
                D_80169720 = 0xD2;
                D_801696F0 = func_80000450();
                D_800D4E66 = 0x65;
                func_8005A9CC();
                break;

            case 0x65:
                if (D_80169720 != 0) {
                    D_80169720--;
                } else {
                    D_800D4E66 = 0x66;
                }
                break;

            case 0x66:
                D_80169720 = 0xD2;
                D_800D4E66 = 0x67;
                func_8003075C();
                func_80024AB0();
                func_80030764();
                p = func_800306EC();
                D_801731DC[0] = p;
                p->f00 = 0x010041BC;
                p->f10 = 0x340000;
                p->f14 = 0x5A0000;
                p->f20 = 0x14;
                p->f06 |= 0x20;
                func_80023E44(p);
                p = func_800306EC();
                D_801731DC[0] = p;
                p->f00 = 0x010041BE;
                p->f10 = 0xFC0000;
                p->f14 = 0x5A0000;
                p->f20 = 0x14;
                p->f06 |= 0x20;
                func_80023E44(p);
                break;

            case 0x67:
                if (D_80169720 != 0) {
                    D_80169720--;
                } else {
                    D_800D4E66 = 0x68;
                }
                break;

            case 0x68:
                D_80169720 = 0xD2;
                D_800D4E66 = 0x69;
                func_8003075C();
                func_80024AB0();
                func_80030764();
                p = func_800306EC();
                D_801731DC[0] = p;
                p->f00 = 0x0100419A;
                p->f10 = 0xA0000;
                p->f14 = 0x1A0000;
                p->f20 = 0x14;
                p->f06 |= 0x20;
                func_80023E44(p);
                p = func_800306EC();
                D_801731DC[0] = p;
                p->f00 = 0x0100419C;
                p->f10 = 0xD20000;
                p->f14 = 0x1A0000;
                p->f20 = 0x14;
                p->f06 |= 0x20;
                func_80023E44(p);
                break;

            case 0x69:
                if (D_80169720 != 0) {
                    D_80169720--;
                } else {
                    D_80173AC8 = 1;
                    D_800D4E66 = 0;
                    D_80159380 = 0;
                    D_80169720 = 0x78;
                    func_80030480();
                    D_80120090 = 0x130;
                    D_8012039E = 0;
                    func_8003075C();
                    func_80024AB0();
                    func_80030764();
                }
                break;

            default:
                D_800D4E66 = func_8005AC70(D_800D4E66);
                break;
        }
    } else {
        D_800D4E66 = 0;
        D_80159380 = 0;
        D_80169720 = 0x78;
        func_80030480();
        D_80120090 = 0x130;
        D_8012039E = 0;
        func_8003075C();
        func_80024AB0();
        func_80030764();
    }
}

