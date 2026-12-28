typedef struct SaveEntry {
    u16 f00;      /* 0x00: D_800D5758 */
    u16 f02;      /* 0x02: D_800D575A */
    u16 f04;      /* 0x04: D_800D575C */
    u16 f06;      /* 0x06: D_800D575E */
    u16 f08;      /* 0x08: D_800D5760 */
    s16 f0A;      /* 0x0A: D_800D5762 */
    u16 q0[3];    /* 0x0C: D_800D5764 */
    u16 q6[3];    /* 0x12: D_800D576A */
    s32 q12[3];   /* 0x18: D_800D5770 */
    s32 q24[3];   /* 0x24: D_800D577C */
    s32 q36[3];   /* 0x30: D_800D5788 */
    u16 f3C;      /* 0x3C: D_800D5794 */
    u16 f3E;      /* 0x3E: D_800D5796 */
    u16 f40;      /* 0x40: D_800D5798 */
    u16 f42;      /* 0x42: D_800D579A */
    u8 q38[3];    /* 0x44: D_800D579C */
    u8 p7[7];     /* 0x47: D_800D579F (D_800D57AE - 0xF) */
    u16 f4E;      /* 0x4E: D_800D57A6 */
    u16 f50;      /* 0x50: D_800D57A8 */
    u16 f52;      /* 0x52: D_800D57AA */
    u16 f54;      /* 0x54: D_800D57AC */
    u16 p1[7];    /* 0x56: D_800D57AE */
    u16 f64;      /* 0x64: D_800D57BC */
    u16 f66;      /* 0x66: D_800D57BE */
    u16 f68;      /* 0x68: D_800D57C0 */
    u16 f6A;      /* 0x6A: D_800D57C2 */
    u16 f6C;      /* 0x6C: D_800D57C4 */
    u16 f6E;      /* 0x6E: D_800D57C6 */
} SaveEntry;

typedef struct Actor {
    u16 f00;      /* 0x00 */
    u16 f02;      /* 0x02 */
    u16 f04;      /* 0x04 */
    u16 pad06;    /* 0x06 */
    s32 f08;      /* 0x08 */
    u8 pad0C[4];  /* 0x0C */
    s32 f10;      /* 0x10 */
    u8 pad14[8];  /* 0x14 */
    s16 f1C;      /* 0x1C */
    u8 pad1E[0x1A];
    s32 f38;      /* 0x38 */
    u8 pad3C[0x1C];
    s16 f58;      /* 0x58 */
    s16 f5A;      /* 0x5A */
    u8 pad5C[0x170];
    s16 f1CC;     /* 0x1CC */
    u8 pad1CE[0x4E];
} Actor; /* 0x21C */

extern SaveEntry D_800D5758[];
extern Actor D_80153F94[];
extern Actor D_801541B0[];
extern u16 D_80086AF0;
extern u16 D_800813E2;
extern u16 D_800813E4;
extern u16 D_800813E6;
extern u16 D_800813E8;
extern u16 D_800813EA;
extern u16 D_800D4716;
extern u16 D_800D4718;
extern u16 D_800D471A;
extern u16 D_800D471C;
extern s32 D_800D4DF8[];
extern s32 D_800D4E0C;
extern u16 D_800D5708;
extern u16 D_800DE29A;
extern u16 D_800DE2C4;
extern u16 D_80120090;
extern u16 D_80120538;
extern u16 D_80152560;
extern u16 D_8015416A;
extern u16 D_801550EC;
extern u16 D_8016A78C;
extern u16 D_8016A9CC;
extern u8 D_8016A9CD;
extern u16 D_8018CF8C[];
extern s32 D_8018EFD0[];

s32 func_8001F310(s32);
void func_8001F0B8(s32);
void func_8001F098(s32);

void func_800588EC(s32 arg0) {
    s32 i;
    s32 v;
    Actor *a_1;
    Actor *a_2;
    u16 *p1;
    u8 *p7;
    u16 *p6;
    s32 *ps0;

    D_800D4716 = D_800D5758[arg0].f4E;
    D_800D5708 = D_800D5758[arg0].f00;
    D_800DE29A = D_800D5758[arg0].f02;
    D_8016A78C = D_800D5758[arg0].f04;
    D_80152560 = D_800D5758[arg0].f06;
    D_80120538 = D_800D5758[arg0].f08;
    D_800D4E0C = D_800D5758[arg0].f0A;
    D_80120090 = D_800D5758[arg0].f3C;
    D_801550EC = D_800D5758[arg0].f64;
    D_800D4718 = D_800D5758[arg0].f50;
    D_800D471A = D_800D5758[arg0].f52;
    D_800D471C = D_800D5758[arg0].f54;

    ps0 = D_8018EFD0; do { } while (0);
    p1 = D_800D5758[arg0].p1;
    p7 = D_800D5758[arg0].p7;
    p6 = D_8018CF8C;
    a_1 = D_801541B0; do { } while (0);
    for (i = 0; i < 7; i++) {
        a_1->f5A = 0;
        a_1->f1C = 0;
        a_1->f1CC = 0;
        a_1->f00 = 0;
        a_1->f58 = 0;
        *p6 = *p1;
        *ps0 = *p7;
        p1++;
        a_1++;
        p7++;
        p6++;
        ps0++;
    }

    for (i = 0; i < 3; i++) {
        v = func_8001F310(i + 1);
        a_2 = &D_80153F94[v];
        a_2->f00 = D_800D5758[arg0].q0[i];
        a_2->f04 = D_800D5758[arg0].q6[i];
        a_2->f02 = D_800D5758[arg0].q6[i];
        a_2->f08 = D_800D5758[arg0].q12[i];
        a_2->f10 = D_800D5758[arg0].q24[i];
        a_2->f38 = D_800D5758[arg0].q36[i];
        D_800D4DF8[i] = D_800D5758[arg0].q38[i];
    }

    D_80086AF0 &= 0xFFFE;
    D_8016A9CC = D_800D5758[arg0].f3E;
    D_8015416A = D_800D5758[arg0].f40;
    D_800813E6 = D_800D5758[arg0].f42;
    D_800813E8 = D_800D5758[arg0].f66;
    D_800DE2C4 = D_800D5758[arg0].f68;
    D_800813E2 = D_800D5758[arg0].f6A;
    D_800813E4 = D_800D5758[arg0].f6C;
    D_800813EA = D_800D5758[arg0].f6E;
    func_8001F0B8(D_8015416A & 0xFF);
    func_8001F098(D_8016A9CD);
}
