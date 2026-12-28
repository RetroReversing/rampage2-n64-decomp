#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void func_80000760(void *);
extern void func_800014FC(void);
extern s32 func_80001BBC(s32);
extern s16 func_80001CC4(void);
extern void func_80001DAC(s32, s32, s32, s32);
extern void func_80001E8C(void);
extern void func_80001EB4(void);
extern void func_80001F98(void);
extern void func_800028FC(void);
extern void func_80002A10(s32);
extern void func_8001F290(void);
extern void func_8001F2B4(void);
extern void func_800246DC(s32);
extern void func_80024AB0(void);
extern void func_80028B7C(s32, s32, s32);
extern void func_8003055C(void);
extern void func_8003075C(void);
extern void func_80030764(void);
extern void func_8003C8C0(void);
extern void func_8004C760(void);
extern void func_8004C78C(void);
extern void func_8004C794(void);
extern void func_8004C79C(s32);
extern void func_80061274(void);
extern void func_8007DEC0(void *, s32, s32);

typedef struct {
    s32 w;
    s32 pad[3];
} Stride16W;

typedef struct {
    u16 h;
    u16 pad[7];
} Stride16H;

typedef struct {
    s16 h;
    s16 pad[4];
} Stride10H;

typedef struct {
    s16 h;
    s16 pad;
} Stride4H;

extern Stride16W D_800813F4[];
extern Stride16W D_800813F8[];
extern Stride16W D_800813FC[];
extern Stride16H D_80081400[];
extern s32 D_80081424;
extern s32 D_80081428;
extern u8 D_800857E0[];
extern u16 D_80086AF0;
extern Stride10H D_8008F5DC[];
extern Stride10H D_8008F5DE[];
extern Stride10H D_8008F5E0[];

extern u8 D_800957F8[];
extern u8 D_8009581C[];
extern u8 D_80095840[];
extern u8 D_80095864[];
extern u8 D_80095884[];
extern u8 D_800958A0[];
extern u8 D_800958BC[];
extern u8 D_800958E0[];
extern u8 D_80095918[];

extern u16 D_800D469E[];
extern s32 D_800D46B0;
extern s16 D_800D4716;
extern s16 D_800D4718;
extern s16 D_800D471A;
extern s16 D_800D471C;
extern u16 D_800D4AAC;
extern s16 D_800DE29A;
extern u16 D_800DE2F6;
extern u16 D_80120090;
extern u16 D_801201A2[];
extern u16 D_801203D6[];
extern s16 D_80120538;
extern s32 D_80158B98;
extern s32 D_80169710;
extern s16 D_80169838;
extern s32 D_8018CF84;
extern s32 D_8018EFD0[];
extern Stride4H D_8018EFD2[];

s32 func_80001FA0(void) {
    s16 s1;
    s32 pad[2];
    s16 i;

    if (D_80081428 != 0) {
        D_80081428 -= 1;
    }

    s1 = func_80001CC4();
    if ((s1 != 0 && (D_80120090 == 0x150 || D_80120090 == 0x240 || D_80120090 == 0x220)) ||
        ((D_801201A2[0] & 0xF00) != 0)) {
        if ((D_801201A2[0] & 0xF00) == 0) {
            func_800028FC();
            if (D_801201A2[0] & 3) {
                func_800246DC(0x300);
                func_800246DC(0x301);
                func_800246DC(0x302);
                func_800246DC(0x303);
                func_800246DC(0x304);
                func_800246DC(0x305);
            }
            func_80000760(D_800958BC);
            func_80000760(D_800958E0);
            func_80000760(D_80095918);
            D_801201A2[0] |= (s1 << 8);
            func_8004C78C();
            func_8001F290();
            return 0;
        }
        s1 = (D_801201A2[0] & 0xF00) >> 8;
        if (D_800D469E[s1] == D_801203D6[s1]) {
            func_800246DC(0x300);
            func_800246DC(0x550);
            D_801201A2[0] &= 0xF0FF;
            func_8004C794();
            func_8001F2B4();
            func_800028FC();
            switch (D_801201A2[0] & 3) {
                case 2:
                    D_800DE2F6 = 0x676;
                    func_80000760(D_800957F8);
                    D_800DE2F6 = D_800D4AAC;
                    func_80000760(D_80095840);
                    D_800DE2F6 = 0x679;
                    func_80000760(D_80095864);
                    D_80081424 = 0;
                    break;
                case 3:
                    D_80081424 = 1;
                    D_800DE2F6 = 0x676;
                    func_80000760(D_8009581C);
                    D_800DE2F6 = D_800D4AAC;
                    func_80000760(D_800958A0);
                    D_800DE2F6 = 0x679;
                    func_80000760(D_80095884);
                    return 0;
                default:
                    s1 -= 1;
                    goto start_game;
            }
        }
        return 0;
    }

    switch (D_801201A2[0] & 3) {
        case 0:
            if (D_80158B98 != 0) {
                i = 0;
                do {
                    s1 = D_8018EFD0[i];
                    if (D_8018EFD2[i].h != 0) {
                        s1 -= 1;
                        if (D_80158B98 & D_800813F4[s1].w) {
                            if ((func_80001BBC((u16)(i + 1)) & 0xFFFF) == 1) {
                            start_game:
                                D_80081424 = 0;
                                D_80081428 = 0xC;
                                D_801201A2[0] = D_80081400[s1].h | 1;
                                func_80061274();
                                func_8001F290();
                                func_8004C78C();
                                D_800DE2F6 = 0x676;
                                func_80000760(D_800957F8);
                                func_80001DAC(0x5A, 0x3C, 0xDC, 0x5A);
                                func_80001EB4();
                                func_80028B7C(0x411, 0, 4);
                                func_80028B7C(0x412, 0, 4);
                                func_80028B7C(0x7B4, 0, 4);
                                break;
                            }
                        }
                    }
                } while (++i < 7);
            }
            return 0;

        case 1:
            D_801201A2[0] = (D_801201A2[0] & 0xFFFC) | 2;
            func_800028FC();
            D_800DE2F6 = D_800D4AAC;
            func_80000760(D_80095840);
            D_800DE2F6 = 0x679;
            func_80000760(D_80095864);
            return 0;

        case 2:
            i = (D_801201A2[0] & 0x3000) >> 12;
            func_800028FC();
            if ((D_80169710 & D_800813F8[i].w) && D_80081428 == 0) {
                func_800246DC(0x302);
                func_800246DC(0x303);
                D_80081428 = 0xC;
                func_8004C79C(0xC);
                if (D_80081424 == 0) {
                    D_801201A2[0] = 0;
                    func_800246DC(0x301);
                    func_800246DC(0x550);
                    func_8004C794();
                    func_8001F2B4();
                    func_80001F98();
                    goto resume_game;
                } else {
                    D_80081424 = 1;
                    D_801201A2[0] |= 3;
                    func_800246DC(0x301);
                    D_800DE2F6 = 0x676;
                    func_80000760(D_8009581C);
                    D_800DE2F6 = D_800D4AAC;
                    func_80000760(D_800958A0);
                    D_800DE2F6 = 0x679;
                    func_80000760(D_80095884);
                    return 0;
                }
            }
            if ((D_80169710 & D_800813FC[i].w) && D_80081428 == 0) {
                func_800246DC(0x302);
                func_800246DC(0x303);
                D_80081428 = 0xC;
                func_8004C79C(0x28);
                if (D_80081424 == 0) {
                    D_80081424 = 1;
                    D_800DE2F6 = 0x679;
                    func_80000760(D_80095840);
                    D_800DE2F6 = D_800D4AAC;
                    func_80000760(D_80095864);
                } else {
                    D_80081424 = 0;
                    D_800DE2F6 = D_800D4AAC;
                    func_80000760(D_80095840);
                    D_800DE2F6 = 0x679;
                    func_80000760(D_80095864);
                }
            }
            return 0;

        case 3:
            i = (D_801201A2[0] & 0x3000) >> 12;
            func_800028FC();
            if ((D_80169710 & D_800813F8[i].w) && D_80081428 == 0) {
                func_800246DC(0x304);
                func_800246DC(0x305);
                D_80081428 = 0xC;
                func_8004C79C(0xC);
                if (D_80081424 == 1) {
                    D_801201A2[0] = 0;
                    func_800246DC(0x301);
                    func_800246DC(0x550);
                    func_8004C794();
                    func_8001F2B4();
                resume_game:
                    func_80001E8C();
                    func_80028B7C(0x411, 0x808080, 4);
                    func_80028B7C(0x412, 0x808080, 4);
                    func_80028B7C(0x7B4, 0x808080, 4);
                    return 0;
                } else {
                    D_801201A2[0] = 0;
                    func_8004C760();
                    D_800D4716 = 0;
                    D_800D4718 = 0;
                    D_800D471A = 0;
                    D_800D471C = 0;
                    for (i = 0; i < 7; i++) {
                        D_8018EFD0[i] = 0;
                    }
                    for (i = 0; i < 3; i++) {
                        D_8008F5DC[i].h = i;
                        D_8008F5DE[i].h = 0;
                        D_8008F5E0[i].h = 0xB;
                    }
                    D_80169838 = 0;
                    D_800DE29A = 0;
                    D_80120538 = 0;
                    D_8018CF84 = 0;
                    func_8007DEC0(D_800857E0, 0, 0x94);
                    D_800D46B0 = 0;
                    func_8003075C();
                    func_80024AB0();
                    func_80030764();
                    func_8003C8C0();
                    D_80086AF0 |= 1;
                    func_8003055C();
                    func_800014FC();
                    func_80002A10(0);
                    return 1;
                }
            }
            if ((D_80169710 & D_800813FC[i].w) && D_80081428 == 0) {
                func_800246DC(0x304);
                func_800246DC(0x305);
                D_80081428 = 0xC;
                func_8004C79C(0x28);
                if (D_80081424 == 1) {
                    D_80081424 = 0;
                    D_800DE2F6 = 0x679;
                    func_80000760(D_800958A0);
                    D_800DE2F6 = D_800D4AAC;
                    func_80000760(D_80095884);
                } else {
                    D_80081424 = 1;
                    D_800DE2F6 = D_800D4AAC;
                    func_80000760(D_800958A0);
                    D_800DE2F6 = 0x679;
                    func_80000760(D_80095884);
                }
            }
            break;
    }
    return 0;
}

