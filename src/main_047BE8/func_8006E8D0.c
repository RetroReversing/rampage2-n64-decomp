#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
u8 func_8006F704(void);
extern u8 *D_800D11F0;
extern u8 *D_800D11F4;
extern s32 D_800D1200;
extern s32 D_800D1204;
extern u32 D_800D120C;
extern s32 D_800D1210;
extern s32 D_800D1214;
extern u32 D_800D1228;
extern s32 D_800D122C;

s32 func_8006E8D0(void) {
    s32 once_0;
    u32 n; u32 b; u32 k; s32 w; u32 byte;
    k = D_800D122C; b = D_800D1228; w = D_800D1214; n = k & 7; /*__repair_loop_weight*/do { k -= n; } while (0); b >>= n;
    while ((u32)k < 16) {
        if (D_800D1204 != 0 || D_800D1200-- > 0) {
            do { byte = *D_800D11F0++; } while (0);
        } else {
            do { byte = func_8006F704(); } while (0);
        }
        b |= byte << k;
        do { k += 8; } while (0);
    }
    n = b & 0xffff;
    b >>= 16;
    do { k -= 16; } while (0);
    while ((u32)k < 16) {
        if (D_800D1204 != 0 || D_800D1200-- > 0) {
            do { byte = *D_800D11F0++; } while (0);
        } else {
            do { byte = func_8006F704(); } while (0);
        }
        b |= byte << k;
        do { k += 8; } while (0);
    }
    if (n != ((~b) & 0xffff)) { return 3; }
    b >>= 16;
    do { k -= 16; } while (0);
    if (n > D_800D120C) {
        n = D_800D120C;
    }
join_0:
    D_800D120C -= n;
    while (n--) {
        while ((u32)k < 8) {
            if (D_800D1204 != 0 || D_800D1200-- > 0) {
                do { byte = *D_800D11F0++; } while (0);
            } else {
                do { byte = func_8006F704(); } while (0);
            }
            b |= byte << k;
            do { k += 8; } while (0);
        }
        *D_800D11F4++ = (u8)b; do { w++; } while (0); if (w == 0x8000) { D_800D1210 += w; do { w = 0; } while (0); }
        b >>= 8;
        do { k -= 8; } while (0);
    }
    D_800D1214 = w;
    D_800D1228 = b;
    D_800D122C = k;
    return D_800D120C == 0 ? 9 : 0;
    do { once_0 = 0; } while (0); if (once_0) goto join_0;
}

