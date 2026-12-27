/* its saved C fitted to the target by autopilot */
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
extern s32 D_800D4DF8;
extern s32 D_800D4E0C;
extern u16 D_800D5708;
extern u8 D_800D5758;
extern u8 D_800D5764;
extern u8 D_800D57AE;
extern u8 D_800D5798;
extern u16 D_800DE29A;
extern u16 D_800DE2C4;
extern u16 D_80120090;
extern u16 D_80120538;
extern u16 D_80152560;
extern u8 D_80153F94;
extern u16 D_8015416A;
extern u8 D_801541B0;
extern u16 D_801550EC;
extern u16 D_8016A78C;
extern u16 D_8016A9CC;
extern u8 D_8016A9CD;
extern u16 D_8018CF8C;
extern s32 D_8018EFD0;
extern u8 D_800D57A6;
extern u8 D_800D575A;
extern u8 D_800D575C;
extern u8 D_800D575E;
extern u8 D_800D5760;
extern u8 D_800D5762;
extern u8 D_800D5794;
extern u8 D_800D5796;
extern u8 D_800D579A;
extern u8 D_800D57AA;
extern u8 D_800D57AC;
extern u8 D_800D57A8;
extern u8 D_800D57BC;
extern u8 D_800D57C2;
extern u8 D_800D57C0;
extern u8 D_800D57C2;
extern u8 D_800D57C4;
extern u8 D_800D57C6;

s32 func_8001F310(s32);
void func_8001F0B8(s32);
void func_8001F098(s32);

void func_800588EC(s32 arg0) {
    s32 temp_v0;
    s32 temp_v0_5;
    s32 i;
    s32 v;
    u16 t;
    u16 a;
    u16 b;
    u16 c;
    u16 d;
    u16 e;
    u16 f;
    u16 g;
    s32 h;
    u16 j;
    u16 k;
    u16 m;
    u8 *p7;
    u16 *p1;
    u16 *p6;
    s32 *ps0;
    u8 *a0;
    u8 *q0;
    u8 *q6;
    u8 *q12;
    u8 *q24;
    u8 *q38;
    u8 *dst;
    u16 upd1;

    temp_v0 = arg0 * 0x70;
    b = *(u16 *)((u8 *)&D_800D5758 + temp_v0);
    a = *(u16 *)((u8 *)&D_800D57A6 + temp_v0);
    c = *(u16 *)((u8 *)&D_800D575A + temp_v0);
    d = *(u16 *)((u8 *)&D_800D575C + temp_v0);
    e = *(u16 *)((u8 *)&D_800D575E + temp_v0);
    f = *(u16 *)((u8 *)&D_800D5760 + temp_v0);
    h = *(s16 *)((u8 *)&D_800D5762 + temp_v0);
    g = *(u16 *)((u8 *)&D_800D5794 + temp_v0);
    j = *(u16 *)((u8 *)&D_800D57BC + temp_v0);
    k = *(u16 *)((u8 *)&D_800D57A8 + temp_v0);
    m = *(u16 *)((u8 *)&D_800D57AA + temp_v0);
    D_800D4716 = a;
    D_800D5708 = b;
    D_800DE29A = c;
    D_8016A78C = d;
    D_80152560 = e;
    D_80120538 = f;
    D_800D4E0C = h;
    D_80120090 = g;
    D_801550EC = j;
    D_800D4718 = k;
    D_800D471A = m;
    D_800D471C = *(u16 *)((u8 *)&D_800D57AC + temp_v0);

    p7 = (u8 *)&D_800D57AE - 0xF;
    p7 += temp_v0;
    p1 = (u16 *)((u8 *)&D_800D57AE + temp_v0);
    ps0 = &D_8018EFD0;
    p6 = &D_8018CF8C;
    a0 = (u8 *)&D_801541B0;
    i = 0;
    loop_0: {
        do {
 *(s16 *)(a0 + 0x5A) = 0;
        *(s16 *)(a0 + 0x1C) = 0;
        *(s16 *)(a0 + 0x1CC) = 0;
        *(s16 *)(a0) = 0;
        *(s16 *)(a0 + 0x58) = 0;
        *p6 = *p1;
        p1 += 2;
        p1--;
        a0 += 0x21C;
        i++;
        p6++;
        *ps0 = *p7;
        p7++;
 } while (0);
        ps0++;
    }
 if (i < 7) {
 goto loop_0;
 }

    q0 = (u8 *)&D_800D5764 + arg0 * 0x70;
    q6 = q0 + 6;
    q12 = q0 + 0xC;
    q24 = q0 + 0x18;
    q38 = q0 + 0x24;
    dst = (u8 *)&D_80153F94;
    i = 0;
    loop_1: {
        v = func_8001F310(i + 1);
        *(u16 *)(dst + v * 0x21C) = *(u16 *)(q0 + i * 2);
        *(u16 *)(dst + v * 0x21C + 4) = *(u16 *)(q6 + i * 2);
        *(u16 *)(dst + v * 0x21C + 2) = *(u16 *)(q6 + i * 2);
        *(s32 *)(dst + v * 0x21C + 8) = *(s32 *)(q12 + i * 4);
        *(s32 *)(dst + v * 0x21C + 0x10) = *(s32 *)(q24 + i * 4);
        *(s32 *)(dst + v * 0x21C + 0x38) = *(s32 *)(q38 + i * 4);
        *(s32 *)((u8 *)&D_800D4DF8 + i * 4) = *(u8 *)(q0 + 0x0 + i);
        i = i + 1;
    }
 if (i < 3) {
 goto loop_1;
 }

    temp_v0_5 = arg0 * 0x70;
    t = *(u16 *)((u8 *)&D_800D5798 + temp_v0_5);
    upd1 = D_80086AF0;
    upd1 &= 0xFFFE;

    D_8016A9CC = *(u16 *)((u8 *)&D_800D5796 + temp_v0_5);
    D_8015416A = t;
    D_800813E6 = *(u16 *)((u8 *)&D_800D579A + temp_v0_5);
    D_800813E8 = *(u16 *)((u8 *)&D_800D57C2 + temp_v0_5);
    D_800DE2C4 = *(u16 *)((u8 *)&D_800D57C0 + temp_v0_5);
    D_800813E2 = D_80086AF0 & 0xFFFE;
    D_800813E4 = *(u16 *)((u8 *)&D_800D57C4 + temp_v0_5);
    D_800813EA = *(u16 *)((u8 *)&D_800D57C6 + temp_v0_5);
    func_8001F0B8(t & 0xFF);
    func_8001F098(D_8016A9CD);
}
