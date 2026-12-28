#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    s32 a;
    s32 b;
} Pair;

typedef struct {
    Pair p[7];
} PairTable;

void func_8000B600(void);
void func_80011F10(void);
void func_8002328C(void);
void func_80024AB0(void);
void func_8002641C(void);
void func_80028FF4(void);
void func_8002A240(s32, s32);
s16 func_8002F7E4(s32);
void func_8003055C(void);
void func_8003075C(s32 *);
void func_80030764(void);
void func_80031AE0(void);
void func_80033050(void);
void func_8003C8C0(void);
void func_8004C278(void);
void func_8004C760(void);
void func_8004FB70(void);
void func_8000920C(void);
void func_80024228(void);
void func_800292A8(void);
void func_80037200(void);
void func_8003CBC0(void);
void func_8003E060(void);
void func_8004C818(void);
void func_8005E368(s32);
void func_8005E844(void);
void func_8005EC18(s32, s32);
void func_8005EE60(void);

extern s16 D_800813F0;
extern s32 D_800857E0;
extern u16 D_80086AF0;
extern u16 D_80086DD4[];
extern s16 D_8008B730;
extern PairTable D_80093BA8;
extern s32 D_800D46A8;
extern s16 D_800D4756;
extern s16 D_800D4E52;
extern u16 D_800D5654;
extern s16 D_800DE29A;
extern s16 D_80120090;
extern s16 D_80120098;
extern s16 D_80120118;
extern s16 D_80120158;
extern s16 D_80120164;
extern s16 D_80120166;
extern s16 D_80120168;
extern s32 D_8012016C;
extern s32 D_801203A0;
extern s16 D_80154056;
extern s16 D_801550EC;
extern s16 D_801550EE;
extern s16 D_801553D2;
extern s16 D_80169852;
extern s16 D_801698D4;
extern s16 D_8016A506;
extern s16 D_8016A78E;
extern s32 D_8018CF84;

void func_8002F800(void) {
    PairTable tbl = D_80093BA8;
    u16 i;
    s32 *p;

    D_8016A506 = -1;
    func_80028FF4();
    D_80120098 = 1;
    D_8008B730 = 0;
    D_8016A78E = 0;
    D_80120166 = 0;
    D_8012016C = 0;
    D_80120168 = 0;
    D_80120164 = 0;
    D_801203A0 = 0;
    D_800D46A8 = 0;
    D_801698D4 = 0;
    p = &D_800857E0;
    *p &= ~0x7800;
    func_8003075C(p);
    func_80024AB0();
    func_8004C760();
    D_800813F0 = 0;
    func_8005E844();
    func_8003C8C0();
    func_8003055C();
    if (D_800DE29A == 99) {
        D_801550EC = 6;
    }
    func_8005EE60();
    switch (D_800DE29A) {
        case 0x18:
        case 0x31:
        case 0x4A:
        case 0x63:
            if (func_8002F7E4(D_801550EC) == 0) {
                func_8005EC18(tbl.p[D_801550EC].a, tbl.p[D_801550EC].b);
            }
            break;
    }
    D_801553D2 = 1;
    func_80030764();
    D_801553D2 = 0;
    func_8004C278();
    D_80086AF0 &= ~1;
    i = 0;
    while (D_80086DD4[i] <= D_80120118 && D_80086DD4[i] != 0xFFFF) {
        i++;
    }
    D_80169852 = i;
    func_8002641C();
    func_8000B600();
    func_8003CBC0();
    func_8000920C();
    func_800292A8();
    func_80031AE0();
    if (D_8018CF84 == 0 || !(D_800857E0 & 0x80)) {
        func_80037200();
    }
    func_8003E060();
    func_80033050();
    func_80011F10();
    func_8002328C();
    D_800D4E52 = 7;
    D_801698D4 = 0x3FF;
    D_800D4756 = 0xA;
    func_8004FB70();
    D_80154056 = 0;
    func_80024228();
    D_80120158 = 1;
    func_8005E368(0);
    func_8002A240(0, D_800D5654);
    D_801550EE = 1;
    D_80120090 = 0x150;
    func_8004C760();
    func_8004C818();
}

