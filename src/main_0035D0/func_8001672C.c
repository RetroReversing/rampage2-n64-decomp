#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    s32 y : 16;
    s32 x : 16;
} Point16;

void *func_8005F320(s32, u8 *);
s32 *func_8005F504(s32);

extern s16 D_800D4E54;
extern volatile s32 D_801731A8;
extern s32 D_801731B0;
extern s32 D_801731B4;
extern s32 D_801731B8;
extern s32 D_801731BC;
extern u8 *D_801731C0[];
extern s32 *volatile D_801731C8;
extern s32 D_801731CC;
extern volatile s32 D_801731D8;

void func_8001672C(void) {
    s32 *b8_1;
    s32 *b8_2;
    s32 val;
    void *p;
    u16 flags;

    b8_1 = &D_801731B8;
    *b8_1 = D_801731C0[0][0x4D] - D_801731B0;
    if (*b8_1 <= 0) {
        *(s32 *)(D_801731C0[0] + 0x64) = *(s32 *)(D_801731C0[0] + 0x64) + 1;
        p = func_8005F504(*(s32 *)(D_801731C0[0] + 0x44));
        val = *(s32 *)p;
        p = (s32 *)p + 1;
        if (val == 0) {
            p = func_8005F504(*(s32 *)(D_801731C0[0] + 0x48));
            val = *(s32 *)p;
            p = (s32 *)p + 1;
        }
        D_801731B0 = *(u16 *)(D_801731C0[0] + 0x6C);
        D_801731BC = *(u16 *)(D_801731C0[0] + 0x22);
        flags = *(u16 *)p;
        *b8_1 = flags;
        if (flags & 0x8000) {
            u16 f2 = *(u16 *)((u8 *)p + 2);
            D_801731D8 = f2 ^ D_801731BC;
            D_801731B4 = f2;
            D_801731BC = (D_801731BC & 0xFFEF) | f2;
        }
        p = (u8 *)p + 4;
        if (flags & 0x1000) {
            s32 w = *(s32 *)p; s32 *_q = D_801731C8;
            s32 *_p;
            s32 _t;
            D_801731D8 = w;
            *_q = w;
            _p = D_801731C8;
            D_801731C8 = _p + 1;
            *(volatile s32 *)(_p + 1) = (s32)D_801731C0[0];
            {
                s32 *_r = D_801731C8;
                _t = D_801731D8 & 0x70000003;
                D_801731C8 = _r + 1;
                D_801731D8 = _t;
            }
            if (_t != 0) {
                p = (u8 *)p + 4;
                *(void **)(D_801731C0[0] + 0x5C) = p;
                p = (u8 *)p + ((u32)(D_801731D8 + 1) >> 1) * 4;
            } else {
                p = (u8 *)p + 4;
            }
        }
        if (!(val & 1)) {
            s32 a8_v;
            val = (s32)func_8005F320(val, D_801731C0[0]);
            *(s32 *)(D_801731C0[0] + 0x34) = val;
            a8_v = D_801731CC & D_801731BC;
            D_801731A8 = a8_v;
            if (D_801731B0 & 0x8000) {
                Point16 a;
                Point16 b;
                Point16 c;
                s32 _a8;
                s32 _a8b;
                D_801731D8 = *(u16 *)(D_801731C0[0] + 0x22);
                *(u16 *)(D_801731C0[0] + 0x22) = a8_v;
                *(s32 *)(D_801731C0[0] + 0x2C) = *(s32 *)((u8 *)val + 4);
                *(s32 *)(D_801731C0[0] + 0x30) = *(s32 *)((u8 *)val + 4);
                a = *(Point16 *)(D_801731C0[0] + 0x7C);
                _a8 = D_801731D8;
                if (_a8 & 0x10) {
                    a.x = -a.x;
                }
                if (_a8 & 0x20) {
                    a.y = -a.y;
                }
                b = *(Point16 *)(D_801731C0[0] + 0x28);
                c = *(Point16 *)((u8 *)val + 8);
                b.x += a.x;
                b.y += a.y;
                _a8b = D_801731A8;
                if (_a8b & 0x10) {
                    c.x = -c.x;
                }
                if (_a8b & 0x20) {
                    c.y = -c.y;
                }
                b.x -= c.x;
                b.y -= c.y;
                *(Point16 *)(D_801731C0[0] + 0x28) = b;
                *(s16 *)(D_801731C0[0] + 0x14) = b.x;
                *(s16 *)(D_801731C0[0] + 0x18) = b.y;
            } else {
                *(u16 *)(D_801731C0[0] + 0x22) = a8_v;
                *(s32 *)(D_801731C0[0] + 0x2C) = *(s32 *)((u8 *)val + 4);
            }
            *(s32 *)(D_801731C0[0] + 0x7C) = *(s32 *)((u8 *)val + 8);
            *(s32 *)(D_801731C0[0] + 0x1C) = *(s32 *)((u8 *)val + 8);
        }
        *(void **)(D_801731C0[0] + 0x44) = p;
        b8_2 = &D_801731B8;
        *b8_2 &= 0xFFF;
        if (*b8_2 == 0) {
            *b8_2 = D_801731C0[0][0x4C];
        }
        D_801731B0 = D_800D4E54;
    }
    D_801731C0[0][0x4D] = D_801731B8;
}

