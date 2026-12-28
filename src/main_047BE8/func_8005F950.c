#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_8008F974;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
extern Gfx *D_80173EF0;

#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gDPSetCycleType(pkt, type) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xBA001402; _g->words.w1 = (type); }
#define gDPSetCombineMode(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#define gDPSetRenderMode(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#define gDPSetPrimColor(pkt, m, l, r, g, b, a) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFA, 24, 8) | _SHIFTL(m, 8, 8) | _SHIFTL(l, 0, 8); _g->words.w1 = _SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8); }
#define gDPFillRectangle(pkt, ulx, uly, lrx, lry) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xF6, 24, 8) | _SHIFTL((lrx), 14, 10) | _SHIFTL((lry), 2, 10); _g->words.w1 = _SHIFTL((ulx), 14, 10) | _SHIFTL((uly), 2, 10); }

void func_8005F950(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4) {
    u32 r, g, b, a;

    gDPPipeSync(D_80173EF0++);
    a = arg4 >> 24;
    r = (arg4 >> 16) & 0xFF;
    g = (arg4 & 0xFF00) >> 8;
    b = arg4 & 0xFF;
    if (D_8008F974 != 3) {
        gDPSetCycleType(D_80173EF0++, 0);
        gDPSetCombineMode(D_80173EF0++, 0xFCFFFFFF, 0xFFFDF6FB);
        gDPSetRenderMode(D_80173EF0++, 0xB900031D, 0x00504240);
        D_8008F974 = 3;
    }
    gDPSetPrimColor(D_80173EF0++, 0, 0, r, g, b, a);
    gDPFillRectangle(D_80173EF0++, arg0, arg1, arg0 + arg2, arg1 + arg3);
}

