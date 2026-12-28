#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8001F310(s32);
s16 func_8002220C(s16, s16);
int abs(int);

typedef struct {
    u8 pad0[0x14];
    s16 x;
} SubObj;

typedef struct {
    u8 pad0[0x58];
    u16 flags;
    u16 state;
    u8 pad5C[0x0C];
    SubObj *sub;
    u8 pad6C[0x15C];
    u16 flag1C8;
    u8 pad1CA[0x52];
} Actor;

extern u16 D_800D46A8;
extern Actor D_80153F94[];
extern u16 D_80159210;
extern s16 D_801698D0;
extern u16 D_8016A790;
extern s16 D_8016A792;
extern s16 D_8016A794;
extern s16 D_8016A798;
extern s16 D_8016A79A;
extern s16 D_8016A79C;
extern s16 D_8016A79E;
extern s32 D_801731A0[];
extern u16 D_80173294;

#define WRAP_X(x, cam, h, w) \
    if (((s16)(cam) >= (h)) & ((x) < (h))) { \
        (x) += (w); \
    } \
    (x) += (cam)

void func_8002225C(void) {
    s16 wrap;
    s16 half;
    u16 wrap2;
    s16 half2;
    u16 camX;
    u16 camX2;
    u16 i;
    u16 *p;
    u16 *p2;
    Actor *a;
    s16 x1;
    s16 x2;
    s16 tmp;
    s32 *cnt;

    p = &D_8016A790;
    wrap = D_80173294 + 1;
    half = D_80173294 - 0x18F;
    half2 = D_80173294 - 0x18F;
    wrap2 = D_80173294 + 1;
    i = 0;
    do {
        *p++ = 0;
        i++;
    } while (i < 8);

    camX = D_800D46A8;
    camX2 = camX;
    a = &D_80153F94[func_8001F310(1)];
    if (a->flags & 1) {
        if ((a->state != 0x37) & (a->state != 0x26)) {
            x1 = a->sub->x;
            WRAP_X(x1, camX, half, wrap);

            a = &D_80153F94[func_8001F310(2)];
            if (((a->state == 0x37) | (a->state == 0x26)) || (a->flag1C8 != 0) || !(a->flags & 1)) {
                D_8016A798 = x1;
            } else {
                x2 = a->sub->x;
                WRAP_X(x2, camX, half2, wrap2);
                D_8016A798 = func_8002220C(x2, x1);
                x1 = abs(x1);
                x2 = abs(x2);
                if ((x2 - x1) >= 0) {
                    D_8016A790 = x2 - x1;
                } else {
                    D_8016A790 = x1 - x2;
                }
            }

            a = &D_80153F94[func_8001F310(3)];
            if (((a->state == 0x37) | (a->state == 0x26)) || (a->flag1C8 != 0) || !(a->flags & 1)) {
                D_8016A79A = x1;
            } else {
                x2 = a->sub->x;
                WRAP_X(x2, camX2, half2, wrap2);
                D_8016A79A = func_8002220C(x2, x1);
                x1 = abs(x1);
                x2 = abs(x2);
                if ((x2 - x1) < 0) {
                    D_8016A792 = x1 - x2;
                } else {
                    D_8016A792 = x2 - x1;
                }
            }
        }
    }

    a = &D_80153F94[func_8001F310(2)];
    if ((a->flags & 1) && ((a->state != 0x37) & (a->state != 0x26)) && (a->flag1C8 == 0)) {
        x1 = a->sub->x;
        WRAP_X(x1, camX, half, wrap);

        a = &D_80153F94[func_8001F310(3)];
        if (((a->state == 0x37) | (a->state == 0x26)) || (a->flag1C8 != 0) || !(a->flags & 1)) {
            D_8016A79C = x1;
        } else {
            x2 = a->sub->x;
            WRAP_X(x2, camX2, half2, wrap2);
            D_8016A79C = func_8002220C(x2, x1);
            x1 = abs(x1);
            x2 = abs(x2);
            if ((x2 - x1) >= 0) {
                D_8016A794 = x2 - x1;
            } else {
                D_8016A794 = x1 - x2;
            }
        }
    } else {
        a = &D_80153F94[func_8001F310(3)];
        if (a->flags & 1) {
            if (((a->state != 0x37) & (a->state != 0x26)) && (D_80159210 == 1)) {
                x1 = a->sub->x;
                WRAP_X(x1, camX, half, wrap);
                D_8016A79E = x1;
            }
        }
    }

    D_801731A0[0] = 4;
    p = &D_8016A790;
    p2 = p + 4;
    wrap = -1;
    cnt = D_801731A0;
    do {
        half = *p++;
        camX = *p2++;
        if ((half >= wrap) & (camX != 0)) {
            wrap = half;
            tmp = *cnt - 4;
            if (tmp >= 0) {
                D_801698D0 = (*cnt - 4) + 1;
            } else {
                D_801698D0 = -tmp + 1;
            }
        }
        (*cnt)--;
    } while (*cnt != 0);
}

