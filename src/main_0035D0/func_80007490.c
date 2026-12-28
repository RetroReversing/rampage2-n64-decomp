#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_800014FC(void);
void func_80024AB0(void);
void func_8003055C(void);
void func_8003075C(void);
void func_80030764(void);
void func_8003C8C0(void);
void func_8004C79C(s32);
void func_80007330(u32);
s32 func_800073E0(s32 *);
s32 func_80007434(s32 *);
s32 func_80055F1C(void *, s32);
s32 func_8005EC18(s32, s32);
void func_80060AE0(void);

typedef struct {
    u8 pad0[0x14];
    s16 x;
    u8 pad16[2];
    s16 y;
    u8 pad1A[0x2E];
    s32 f48;
    u8 pad4C;
    s8 f4D;
    u8 pad4E[0x0E];
    s32 sel;
    s32 f60;
    u8 pad64[0x10];
    s16 f74;
} Obj;

typedef struct {
    s16 f0;
    s16 f2;
    s16 f4;
    s16 f6;
    s16 f8;
} Slot;

extern s32 D_80081900[];
extern s32 D_80081A1C[];
extern u16 D_8008259C[];
extern u16 D_800825A4[];
extern s32 D_80082814[];
extern s32 D_80082830[];
extern u16 D_80086AF0;
extern Slot D_8008F5DC[];
extern s16 D_800D4716;
extern s16 D_800D4718;
extern s16 D_800D471A;
extern s32 D_800D4720;
extern s32 D_800D4724;
extern s16 D_800D4E10;
extern s16 D_800D4E66;
extern s16 D_800DE29A;
extern s32 D_800DE2D0;
extern s16 D_80120090;
extern s32 D_80120114;
extern s16 D_8012039E;
extern s32 D_80152588;
extern s16 D_801550EC;
extern s32 D_80158C88;
extern Obj *D_80159230[];
extern s32 D_80169710;
extern Obj *D_80169790[];
extern s16 D_80169838;
extern s16 D_801698D2;
extern s32 D_8016A608;
extern s32 D_8016A63C;
extern s32 D_8017322C;
extern s32 D_8018EFD0[];

s32 func_80007490(void) {
    Obj *p;
    s32 input;
    s16 i;
    s32 sel;

    p = D_80169790[0];
    D_80152588 = D_800D4720;
    input = D_80169710 & 0x3FFFFFFF;
    D_800D4720 = input;
    if (D_801698D2 != 0) {
        D_801698D2--;
    }
    if ((input & 0x04010040) && (D_801698D2 == 0) && (D_800D4716 == 0) &&
        ((D_800D4718 == 0) & (D_800D471A == 0))) {
        for (i = 0; i < 7; i++) {
            D_8018EFD0[i] = 0;
        }
        for (i = 0; i < 3; i++) {
            D_8008F5DC[i].f0 = i;
            D_8008F5DC[i].f2 = 0;
            D_8008F5DC[i].f4 = 0xB;
        }
        func_8004C79C(0xC);
        func_8003075C();
        func_80024AB0();
        func_80030764();
        func_8003C8C0();
        D_80086AF0 |= 1;
        func_8003055C();
        func_800014FC();
        D_80120090 = 0x130;
        D_8012039E = 4;
        D_800D4E10 = 0;
        D_80169838 = 0;
        D_800D4E66 = 2;
        for (i = 0; i < 0x28; i++) {
            D_80169790[i] = NULL;
        }
        func_8005EC18(0xB, 0x15);
        return 1;
    }
    func_80060AE0();
    if ((D_800D4720 & 0x401004) && (D_801698D2 == 0)) {
        if (func_800073E0(&p->sel) != 0) {
            func_8004C79C(0x5F);
            p->f60++;
            p->f48 = D_80082814[D_80081900[p->sel]];
            p->f4D = 0;
            p->f74 = D_80082830[D_80081900[p->sel]];
            func_80007330(p->sel);
            D_8016A608 = 0xA;
            D_80158C88 = 0;
            D_8016A63C = 2;
        }
        D_801698D2 = 0xB;
    } else if ((D_800D4720 & 0x802008) && (D_801698D2 == 0)) {
        if (func_80007434(&p->sel) != 0) {
            func_8004C79C(0x5F);
            p->f60++;
            p->f48 = D_80082814[D_80081900[p->sel]];
            p->f4D = 0;
            p->f74 = D_80082830[D_80081900[p->sel]];
            func_80007330(p->sel);
            D_8016A608 = 0xA;
            D_80158C88 = 0;
            D_8016A63C = 2;
        }
        D_801698D2 = 0xB;
    } else if ((D_800D4720 & 0x01004010) && (D_801698D2 == 0)) {
        D_801550EC = D_80081900[p->sel];
        switch ((u32)p->sel) {
            case 0: D_800DE29A = 0x32; break;
            case 1: D_800DE29A = 0; break;
            case 2: D_800DE29A = 0x19; break;
        }
        D_800DE2D0 = D_80081A1C[D_800DE29A];
        return 0;
    }
    if (p->f60 == 0) {
        p->x = D_8008259C[p->sel];
        p->y = D_800825A4[p->sel];
    } else {
        p->x = 0x1F4;
        p->f60 = 0;
    }
    func_80055F1C(p, 0xFF);
    sel = p->sel;
    p = D_80159230[sel];
    D_8017322C = sel;
    if (sel != D_80120114) {
        D_800D4724 = 1;
    }
    if (D_80158C88 != 0) {
        if (D_8016A608 != 0) {
            D_8016A63C--;
            if (D_8016A63C == -1) {
                if (D_8016A608 > 0) {
                    D_8016A608--;
                    D_8016A608 = -D_8016A608;
                } else {
                    D_8016A608 = -(D_8016A608 + 1);
                }
                D_8016A63C = 2;
            }
            p->y -= D_8016A608;
            goto check_724;
        }
        return 1;
    } else {
        p->y -= D_8016A608;
        if (p->y < 0xC8) {
            D_80158C88 = 1;
            D_8016A608 = 6;
        }
    }
check_724:
    if (D_800D4724 == 1) {
        p = D_80159230[D_80120114];
        p->x += 0x1E;
        if (p->x >= 0x1F5) {
            p->x = 0xC8;
            D_800D4724 = 0;
            p->y = 0x118;
            D_80120114 = D_8017322C;
        }
    }
    return 1;
}

