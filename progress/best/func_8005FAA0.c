typedef union {
    struct {
        unsigned int w0;
        unsigned int w1;
    } words;
    long long force_structure_alignment;
} Gfx;

extern Gfx *D_80173EF0;
extern u8 D_8008F970;
extern u8 D_8008F971;

#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif

#define gDPNoParam(pkt, cmd) \
    { \
        Gfx *_g = (Gfx *)(pkt); \
        _g->words.w0 = _SHIFTL(cmd, 24, 8); \
        _g->words.w1 = 0; \
    }
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gDPLoadSync(pkt) gDPNoParam(pkt, 0xE6)

#define gDPSetTextureImage(pkt, f, s, w, i) \
    { \
        Gfx *_g = (Gfx *)(pkt); \
        _g->words.w0 = _SHIFTL(0xFD, 24, 8) | _SHIFTL(f, 21, 3) | _SHIFTL(s, 19, 2) | _SHIFTL((w) - 1, 0, 12); \
        _g->words.w1 = (unsigned int)(i); \
    }

#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) \
    { \
        Gfx *_g = (Gfx *)(pkt); \
        _g->words.w0 = _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9); \
        _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4); \
    }

#define gDPLoadTile(pkt, tile, uls, ult, lrs, lrt) \
    { \
        Gfx *_g = (Gfx *)(pkt); \
        _g->words.w0 = _SHIFTL(0xF4, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12); \
        _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12); \
    }

#define gDPSetTileSize(pkt, t, uls, ult, lrs, lrt) \
    { \
        Gfx *_g = (Gfx *)(pkt); \
        _g->words.w0 = _SHIFTL(0xF2, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12); \
        _g->words.w1 = _SHIFTL(t, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12); \
    }

#define CLIP_NEG(x) (((s32)(x)) & ((s32)~(s32)(s16)(x) >> 31))
#define CLIP_OFF(pos, d) (((d) < 0) ? ((((s16)(pos) * (d)) >> 7) & (~(((s16)(pos) * (d)) >> 7) >> 31)) : ((((s16)(pos) * (d)) >> 7) & -((((s16)(pos) * (d)) >> 7) < 1)))

#define gSPTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) \
    { \
        Gfx *_g = (Gfx *)(pkt); \
        _g->words.w0 = _SHIFTL(0xE4, 24, 8) | _SHIFTL(CLIP_NEG(xh), 12, 12) | _SHIFTL(CLIP_NEG(yh), 0, 12); \
        _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(CLIP_NEG(xl), 12, 12) | _SHIFTL(CLIP_NEG(yl), 0, 12); \
        { \
            Gfx *_g2 = (Gfx *)(D_80173EF0++); \
            _g2->words.w0 = _SHIFTL(0xB4, 24, 8); \
            _g2->words.w1 = _SHIFTL((((xl) < 0) ? ((s) - CLIP_OFF(xl, dsdx)) : (s)), 16, 16) | _SHIFTL((((yl) < 0) ? ((t) - CLIP_OFF(yl, dtdy)) : (t)), 0, 16); \
        } \
        { \
            Gfx *_g3 = (Gfx *)(D_80173EF0++); \
            _g3->words.w0 = _SHIFTL(0xB3, 24, 8); \
            _g3->words.w1 = _SHIFTL(dsdx, 16, 16) | _SHIFTL(dtdy, 0, 16); \
        } \
    }

s32 func_8005FAA0(s32 img, s32 width, s32 height, s32 x, s32 y) {
    s32 is4bit;
    s32 line;
    s32 strip_h;
  s32 key;
    s32 strips;
  s32 key_copy;
    s32 src_y;
    s32 xl, yl;
    s32 dsdx, dtdy;
    s32 s_start, t_start;
    s32 y_step;
    s32 i;
    s32 end_y_1;
    u16 end_y_2;
    s32 wm1;
    s16 uls = 0;
    u8 flip_y;

    if (x < 401 && x + width > 0) {
        gDPPipeSync(D_80173EF0++);
        is4bit = img & 0x20000000;
        { s32 andMask = 0xDFFFFFFF; andMask &= img; img = andMask; }
        if (is4bit) {
            s32 half_w = (width + 1) >> 1;
            line = half_w + 7;
            line &= ~7;
            gDPSetTextureImage(D_80173EF0++, 2, 1, half_w, img - 0x80000000);
            gDPSetTile(D_80173EF0++, 2, 1, line >> 3, 0, 7, 0, 2, 0, 0, 2, 0, 0);
            gDPSetTile(D_80173EF0++, 2, 0, line >> 3, 0, 0, 0, 2, 0, 0, 2, 0, 0);
        } else {
            line = (width + 7) & ~7;
            gDPSetTextureImage(D_80173EF0++, 2, 1, width, img - 0x80000000);
            gDPSetTile(D_80173EF0++, 2, 1, line >> 3, 0, 7, 0, 2, 0, 0, 2, 0, 0);
            gDPSetTile(D_80173EF0++, 2, 1, line >> 3, 0, 0, 0, 2, 0, 0, 2, 0, 0);
        }

        if (height * line < 2001) {
            strips = 1;
            strip_h = height;
        } else {
            strip_h = 2000 / line;
            strips = height / strip_h + (height % strip_h != 0);
        }

        src_y = 0;
        wm1 = width - 1;
        width <<= 2;
        if (D_8008F970) {
            xl = x << 2;
            s_start = wm1 << 5;
            dsdx = -0x400;
        } else {
            xl = x << 2;
            s_start = 0;
            dsdx = 0x400;
        }
        if (D_8008F971) {
            yl = ((y + height) - strip_h) << 2;
            y_step = (-strip_h) << 2;
            dtdy = -0x400;
        } else {
            yl = y << 2;
            y_step = strip_h << 2;
            dtdy = 0x400;
        }

        i = 0;
        if (i < strips - 1) {
            key = strip_h;
            key_copy = strips;
            do {
                end_y_1 = src_y + key - 1;
                if (D_8008F971) {
                    t_start = end_y_1 << 5;
                } else {
                    t_start = src_y << 5;
                }
                if (yl < 0x3C0 && yl + (key << 2) > 0) {
                    if (is4bit) {
                        gDPLoadSync(D_80173EF0++);
                        gDPLoadTile(D_80173EF0++, 7, uls, src_y << 2, wm1 << 1, end_y_1 << 2);
                    } else {
                        gDPLoadSync(D_80173EF0++);
                        gDPLoadTile(D_80173EF0++, 7, uls, src_y << 2, wm1 << 2, end_y_1 << 2);
                    }
                    gDPPipeSync(D_80173EF0++);
                    gDPSetTileSize(D_80173EF0++, 0, 0, src_y << 2, wm1 << 2, end_y_1 << 2);
                    gSPTextureRectangle(D_80173EF0++, xl, yl, xl + width, yl + (key << 2), 0, s_start, t_start, dsdx, dtdy);
                }
                src_y = end_y_1 + 1;
                yl += y_step;
                i++;
            } while (i < key_copy - 1);
        }

        end_y_2 = height - 1;
        end_y_1 = (height - src_y) << 2;
        if (D_8008F971) {
            t_start = end_y_2 << 5;
        } else {
            t_start = src_y << 5;
        }
        if (yl < 0x3C1 && yl + end_y_1 > 0) {
            if (is4bit) {
                gDPLoadSync(D_80173EF0++);
                gDPLoadTile(D_80173EF0++, 7, uls, src_y << 2, wm1 << 1, end_y_2 << 2);
            } else {
                gDPLoadSync(D_80173EF0++);
                gDPLoadTile(D_80173EF0++, 7, uls, src_y << 2, wm1 << 2, end_y_2 << 2);
            }
            gDPPipeSync(D_80173EF0++);
            gDPSetTileSize(D_80173EF0++, 0, 0, src_y << 2, wm1 << 2, end_y_2 << 2);
            gSPTextureRectangle(D_80173EF0++, xl, yl, xl + width, yl + end_y_1, 0, s_start, t_start, dsdx, dtdy);
        }
    }
}
