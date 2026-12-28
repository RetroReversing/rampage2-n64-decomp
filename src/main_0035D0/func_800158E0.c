#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8005F530(void);
void func_8005F6A4(s32);
void func_80015AF4(void *, void *);
extern s16 D_800DE29A;
extern u16 D_80120090;
extern s32 D_80120120;
extern s16 D_801203A0[];
extern s32 D_80158B9C;
extern u16 D_80159380;
extern s16 D_8016A5C8;

typedef union {
    struct {
        unsigned int w0;
        unsigned int w1;
    } words;
    long long force_structure_alignment;
} Gfx;

#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }

extern Gfx *D_80173EF0;
extern u8 *D_8018EFC8;

void func_800158E0(void) {
    s32 h = 0x91;

    if (D_800DE29A >= 0x64) {
        h = 0xF0;
    }
    if (((D_80120090 == 0x150) || ((D_80120090 == 0x120) && (D_80159380 == 2))) && (D_8016A5C8 != 0)) {
        { s32 x = D_801203A0[0]; *(s16 *)(D_8018EFC8 + 0xBC02) = 0x78 - (0 - x); }
        { s32 x = D_801203A0[0]; *(s16 *)(D_8018EFC8 + 0xBC12) = 0x78 - (0 - x); }
        { s32 x = D_801203A0[0]; *(s16 *)(D_8018EFC8 + 0xBC22) = 0x78 - (h - x); }
        { s32 x = D_801203A0[0]; *(s16 *)(D_8018EFC8 + 0xBC32) = 0x78 - (h - x); }
        { s32 x = D_801203A0[0]; *(s16 *)(D_8018EFC8 + 0xBC42) = 0x118 + x; }
        { s32 x = D_801203A0[0]; *(s16 *)(D_8018EFC8 + 0xBC52) = 0x118 + x; }
        func_8005F530();
        func_8005F6A4(0);
        gRawWords(D_80173EF0++, 0xB900031D, 0x0F0A4000);
        gRawWords(D_80173EF0++, 0xBB000000, 0x80008000);
        gRawWords(D_80173EF0++, 0xFCFFFFFF, 0xFFFE793C);
        gRawWords(D_80173EF0++, 0x0400185F, (u32)(D_8018EFC8 + 0x8000BC00));
        gRawWords(D_80173EF0++, 0xB1000204, 0x406);
        gRawWords(D_80173EF0++, 0xB102080A, 0x802);
    }
    func_8005F530();
    func_80015AF4(&D_80158B9C, &D_80158B9C);
    func_80015AF4(&D_80120120, &D_80120120);
}

